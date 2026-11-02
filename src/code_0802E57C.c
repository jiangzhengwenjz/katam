#include "global.h"
#include "code_0802E57C.h"
#include "data.h"
#include "main.h"
#include "malloc_vram.h"
#include "random.h"
#include "sprite.h"
#include "task.h"
#include "gba/m4a.h"
#include "constants/songs.h"

struct Unk_0802F8D8 {
    /* 0x00 */ struct Sprite sprite;
    /* 0x28 */ struct Unk_0802E57C *parent;
    /* 0x2C */ s32 x;
    /* 0x30 */ s32 y;
    /* 0x34 */ s16 xspeed;
    /* 0x36 */ s16 yspeed;
    /* 0x38 */ u16 unk38;
}; /* size = 0x3C */

extern const struct Unk_0802E57C_C_3C *const gUnk_08D60B24[];

static void sub_0802E71C(struct Task *);
static void sub_0802E78C(void);
static void sub_0802EA4C(struct Unk_0802E57C *);
static void sub_0802EBB0(struct Unk_0802E57C *);
static void sub_0802ED44(struct Unk_0802E57C *);
static void sub_0802EDC8(struct Unk_0802E57C *);
static void sub_0802EE54(struct Unk_0802E57C *);
static void sub_0802EF90(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_0802F088(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_0802F110(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_0802F1C4(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_0802F240(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_0802F2D0(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_0802F354(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_0802F464(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_0802F4BC(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_0802F810(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static struct Unk_0802F8D8 *sub_0802F8D8(struct Unk_0802E57C *, u16, u16, u32, s32, s32, s16, s16, u16);
static void sub_0802F9AC(void);
static struct Unk_0802F8D8 *sub_0802FA40(struct Unk_0802E57C *, u16, u16, u32, s32, s32, s16, s16, u16);
static void sub_0802FB0C(void);
static void sub_0802FC08(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_0802FC14(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_0802FC64(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_0802FCB4(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_0802FCDC(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_0802FD00(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_0802FD3C(struct Unk_0802E57C *);
static void sub_0802FDA4(struct Unk_0802E57C *);
static void sub_0802FDF4(struct Unk_0802E57C *);
static void sub_0802FE30(struct Unk_0802E57C *);
static void sub_0802FE4C(struct Unk_0802E57C *);
static void sub_0802FE5C(void);
static void sub_0802FE70(void);
static void sub_0802FE84(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_0802FEAC(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_0802FEC8(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_0802FF14(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_0802FF38(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_0802FF5C(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_0802FF9C(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_0802FFA8(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_0802FFDC(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_08030018(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_08030024(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_0803005C(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_08030068(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_080300A0(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_080300CC(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_0803010C(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_08030138(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_0803017C(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_080301B0(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_080301DC(struct Unk_0802E57C *, struct Unk_0802E57C_C *);
static void sub_0803020C(struct Unk_0802E57C *, struct Unk_0802E57C_C *);

static const s16 gUnk_082EB6DC[][2] = {
    { -0x40, 0x80 }, { 0x130, 0x80 }, { -0x60, 0x80 }, { 0x150, 0x80 },
};

static const bool32 gUnk_082EB6EC[] = { FALSE, TRUE, FALSE, TRUE };

static const struct S16Vec2 gUnk_082EB6FC = { 0x78, 0x50 };

static const struct Unk_0802E57C_174 gUnk_082EB700[] = {
    { -0x380, 0x280, 0, 0 },
    { 0x20, -0x13, 32, 0 },
    { 0xA, 0, 30, 0 },
    { 8, -0x20, 30, 0 },
    { 6, -0x30, 60, 0 },
    { 4, -0x40, 30, 0 },
    { 0, -0x50, 15, 0 },
    { 0, 0, 0, 1 },
};

static const struct Unk_0802E57C_174 gUnk_082EB740[] = {
    { 0, 0, 0, 0 },
    { 0x16, -0xC, 32, 0 },
    { -0x10, 0x18, 20, 0 },
    { -0x10, 0xC, 32, 0 },
    { -0x10, -0x14, 20, 0 },
    { -0x1C, -0x18, 10, 0 },
    { -8, -0x28, 15, 0 },
    { 0x10, 0x28, 5, 0 },
    { 0x1C, 0x28, 10, 0 },
    { 0x10, 0x28, 10, 0 },
    { 0x1C, 0x20, 10, 0 },
    { 0x20, -0x10, 10, 0 },
    { 0x1C, -0x20, 10, 0 },
    { 0x10, -0x28, 10, 0 },
    { 0x10, -0x18, 10, 0 },
    { 0, 0, 10, 0 },
    { 0x15, -0x15, 60, 0 },
    { 0, 0, 0, 1 },
};

static const Unk_0802E57C_CFunc gUnk_082EB7D0[] = {
    sub_0802FC08, sub_0802F088, sub_0802FC14, sub_0802FC64, sub_0802F1C4,
    sub_0802F2D0, sub_0802FCB4, sub_0802F4BC, sub_0802FCDC, sub_0802FD00,
};

static const struct Unk_0802E57C_C_3C gUnk_082EB7F8[] = { { 0xFFFF, 0xFFFF }, { 0xFFFF, 0xFFFF } };

static const struct Unk_0802E57C_C_3C gUnk_082EB800[] = { { 1, 0 }, { 0xFFFF, 0xFFFF } };

// TODO: add static to these arrays once gUnk_08D60B24 gets decompiled here
const struct Unk_0802E57C_C_3C gUnk_082EB808[] = {
    { 2, 60 }, { 4, 120 }, { 2, 60 }, { 4, 120 }, { 2, 60 }, { 4, 120 }, { 2, 120 }, { 0xFFFF, 0xFFFF },
};

const struct Unk_0802E57C_C_3C gUnk_082EB828[] = {
    { 2, 60 }, { 5, 60 }, { 2, 120 }, { 3, 240 }, { 2, 120 }, { 5, 60 }, { 2, 120 }, { 0xFFFF, 0xFFFF },
};

const struct Unk_0802E57C_C_3C gUnk_082EB848[] = {
    { 2, 60 }, { 7, 0 }, { 9, 240 }, { 8, 0 }, { 2, 120 }, { 6, 0 }, { 2, 120 }, { 0xFFFF, 0xFFFF },
};

const struct Unk_0802E57C_C_3C gUnk_082EB868[] = {
    { 2, 60 }, { 4, 120 }, { 2, 60 }, { 5, 60 }, { 2, 60 }, { 7, 0 }, { 9, 180 }, { 8, 0 }, { 2, 120 },
    { 0xFFFF, 0xFFFF },
};

const struct Unk_0802E57C_C_3C gUnk_082EB890[] = {
    { 2, 60 }, { 5, 120 }, { 7, 0 }, { 9, 120 }, { 8, 0 }, { 7, 0 }, { 9, 60 }, { 8, 0 }, { 2, 30 },
    { 0xFFFF, 0xFFFF },
};

const struct Unk_0802E57C_C_3C gUnk_082EB8B8[] = {
    { 2, 60 }, { 4, 120 }, { 5, 120 }, { 4, 180 }, { 5, 120 }, { 2, 60 }, { 6, 0 }, { 2, 30 }, { 0xFFFF, 0xFFFF },
};

const struct Unk_0802E57C_C_3C gUnk_082EB8DC[] = {
    { 2, 60 }, { 5, 60 }, { 7, 0 }, { 9, 60 }, { 8, 0 }, { 5, 60 }, { 7, 0 }, { 9, 60 }, { 8, 0 }, { 5, 60 },
    { 2, 60 }, { 4, 120 }, { 4, 180 }, { 2, 30 }, { 0xFFFF, 0xFFFF },
};

const struct Unk_0802E57C_C_3C gUnk_082EB918[] = {
    { 2, 60 }, { 4, 180 }, { 5, 120 }, { 5, 120 }, { 4, 180 }, { 7, 0 }, { 9, 120 }, { 8, 0 }, { 2, 30 }, { 7, 0 },
    { 9, 60 }, { 8, 0 }, { 5, 120 }, { 2, 30 }, { 0xFFFF, 0xFFFF },
};

static const u16 gUnk_082EB954[][2] = {
    { 0x291, 1 },
    { 0x291, 2 },
    { 0x291, 3 },
    { 0x291, 4 },
    { 0x291, 5 },
    { 0x291, 6 },
    { 0x291, 7 },
    { 0x291, 8 },
    { 0x291, 9 },
    { 0x291, 0xA },
    { 0x291, 0xB },
    { 0x291, 0xC },
};

static const u8 gUnk_082EB984[] = {
    4, 4, 4, 5, 5, 5, 0, 0, 0, 0, 6, 6, 6, 6, 7, 7, 7, 7, 1, 1, 1, 8, 8, 8, 9, 9, 9, 2, 2, 0xA, 0xB, 3,
};

struct Unk_0802E57C *sub_0802E57C(void) {
    struct Task *t = TaskCreate(sub_0802E78C, sizeof(struct Unk_0802E57C), 0x100, TASK_USE_IWRAM, sub_0802E71C);
    struct Unk_0802E57C *tmp = TaskGetStructPtr(t), *unk0802E57C = tmp;
    struct Sprite *sprite;
    u16 i;

    CpuFill16(0, unk0802E57C, sizeof(struct Unk_0802E57C));
    unk0802E57C->unk0 = t;
    unk0802E57C->unk4 = sub_0802FD3C;
    gDispCnt |= DISPCNT_OBJ_ON | DISPCNT_OBJ_1D_MAP;
    sprite = &unk0802E57C->unk14C;
    SpriteInitNoFunc(sprite, VramMalloc(0x10), 0x280, 0x2DE, 0, 0, 0xFF, 0x10, 0xB, 0, 0, 0);
    for (i = 0; i < ARRAY_COUNT(unk0802E57C->unkC); i++) {
        struct Unk_0802E57C_C *entry = &unk0802E57C->unkC[i];

        SpriteInitNoPointer2(&entry->unk0, 0, 0x100, 0x15, i, 0, 0xFF, 0x10, i + 0xC, 0, 0, 0x80000);
        SpriteInitNoFunc(&entry->unk0, VramMalloc(0x10), 0x100, 0, 0, 0, 0xFF, 0x10, i + 0xC, 0, 0, 0x40000);
        entry->unk2C |= 4;
        entry->unk46 = i;
    }
    return unk0802E57C;
}

void sub_0802E6C4(struct Unk_0802E57C *arg0) {
    struct Sprite sprite;

    arg0->unk4 = sub_0802EA4C;
    if (!arg0->unk8) {
        arg0->unk8 = VramMalloc(0x100);
        SpriteInitNoPointer(&sprite, arg0->unk8, 0, 0x292, 0, 0, 0xFF, 0x10, 0xB, 0, 0, 0);
    }
}

static void sub_0802E71C(struct Task *t) {
    struct Unk_0802E57C *tmp = TaskGetStructPtr(t), *unk0802E57C = tmp;
    u16 i;

    if (tmp->unk8) {
        VramFree(tmp->unk8);
        tmp->unk8 = 0;
    }
    if (tmp->unk14C.tilesVram) {
        VramFree(tmp->unk14C.tilesVram);
        tmp->unk14C.tilesVram = 0;
    }
    for (i = 0; i < ARRAY_COUNT(unk0802E57C->unkC); i++) {
        if (unk0802E57C->unkC[i].unk0.tilesVram) {
            VramFree(unk0802E57C->unkC[i].unk0.tilesVram);
            unk0802E57C->unkC[i].unk0.tilesVram = 0;
        }
    }
}

static void sub_0802E78C(void) {
    struct Unk_0802E57C *tmp = TaskGetStructPtr(gCurTask), *unk0802E57C = tmp;

    if (!(unk0802E57C->unk188 & 0x40000000)) {
        if (unk0802E57C->unk188 & 0x100 && !(unk0802E57C->unk18C & 0xF)) {
            u16 idx = Rand16() & 0x1F;
            u16 duration = (Rand16() & 0xF) + 50;
            s16 speed[2] = { -unk0802E57C->unk180, -unk0802E57C->unk182 };
            s32 pos[2];
            s16 diff;
            s16 r0 = 0; // TODO(match): fake var r0 is for using the other zero register

            pos[0] = unk0802E57C->unk178 + (((Rand16() & 0xF) - 8) * 0x100);
            pos[1] = unk0802E57C->unk17C + (((Rand16() & 0xF) - 8) * 0x100);
            diff = speed[0] > speed[1] ? speed[0] - speed[1] : speed[1] - speed[0];
            diff = diff < r0 ? r0 : diff;
            if ((u16)diff < 0x100) {
                speed[0] = 0;
                speed[1] = 0x80;
            } else {
                speed[0] = speed[0] < -0x400 ? -0x400 : (speed[0] > 0x400 ? 0x400 : speed[0]);
                speed[1] = speed[1] < -0x400 ? -0x400 : (speed[1] > 0x400 ? 0x400 : speed[1]);
            }
            sub_0802F8D8(unk0802E57C, gUnk_082EB954[gUnk_082EB984[idx]][0], gUnk_082EB954[gUnk_082EB984[idx]][1],
                         unk0802E57C->unk8, pos[0], pos[1], speed[0], speed[1], duration);
        }
        unk0802E57C->unk4(unk0802E57C);
        unk0802E57C->unk18C++;
    } else if (unk0802E57C->unk188 & 0x80000000) {
        TaskDestroy(gCurTask);
    } else {
        unk0802E57C->unk188 |= 0xA0000000;
    }
}

static void sub_0802E97C(struct Unk_0802E57C *arg0) {
    u16 i;

    for (i = 0; i < ARRAY_COUNT(arg0->unkC); i++) {
        struct Unk_0802E57C_C *entry = &arg0->unkC[i];

        if (entry->unk2C & 2) {
            entry->unk40++;
            if ((entry->unk3C[entry->unk40].unk0 & entry->unk3C[entry->unk40].unk2) == 0xFFFF) {
                entry->unk3C = gUnk_08D60B24[Rand16() & 7];
                entry->unk40 = 0;
            }
            entry->unk2C &= ~2;
            entry->unk42 = entry->unk3C[entry->unk40].unk0;
            entry->unk44 = entry->unk3C[entry->unk40].unk2;
            entry->unk28 = gUnk_082EB7D0[entry->unk42];
        }
        sub_0802EF90(arg0, entry);
    }
}

static void sub_0802EA4C(struct Unk_0802E57C *arg0) {
    struct Sprite *sprite;
    u16 i;

    arg0->unk178 = gUnk_082EB6FC.x * 0x100;
    arg0->unk17C = gUnk_082EB6FC.y * 0x100;
    sprite = &arg0->unk14C;
    sprite->animId = 0x2DE;
    sprite->variant = 0;
    sprite->unk1B = 0xFF;
    for (i = 0; i < ARRAY_COUNT(arg0->unkC); i++) {
        struct Unk_0802E57C_C *entry = &arg0->unkC[i];

        entry->unk0.animId = 4;
        entry->unk0.variant = 0;
        entry->unk0.unk1B = 0xFF;
        entry->unk2C &= ~8;
        entry->unk2C &= ~0x10;
        entry->unk3C = gUnk_082EB7F8;
        entry->unk40 = 0;
        entry->unk42 = 0;
        entry->unk44 = 0;
        switch (i) {
        case 0:
            entry->unk2C &= ~1;
            entry->unk30 = arg0->unk178 - 0x1400;
            entry->unk34 = 0x8000;
            entry->unk38 = 0x40;
            entry->unk3A = -0x400;
            break;
        case 1:
            entry->unk2C |= 1;
            entry->unk30 = arg0->unk178 + 0x1400;
            entry->unk34 = 0x8000;
            entry->unk38 = -0x40;
            entry->unk3A = -0x400;
            break;
        case 2:
            entry->unk2C |= 1;
            entry->unk30 = arg0->unk178 + 0x2800;
            entry->unk34 = 0x8000;
            entry->unk38 = -0xC0;
            entry->unk3A = -0x400;
            break;
        case 3:
            entry->unk2C &= ~1;
            entry->unk30 = arg0->unk178 - 0x2800;
            entry->unk34 = 0x8000;
            entry->unk38 = 0xC0;
            entry->unk3A = -0x400;
            break;
        }
        entry->unk28 = sub_0802FC08;
    }
    arg0->unk188 |= 0x100;
    arg0->unk4 = sub_0802EBB0;
    sub_0802EBB0(arg0);
}

static void sub_0802EBB0(struct Unk_0802E57C *arg0) {
    struct Sprite *sprite = &arg0->unk14C;
    u16 i;

    if (!sub_08155128(sprite)) {
        sprite->unk1B = 0xFF;
    }
    sprite->x = arg0->unk178 >> 8;
    sprite->y = arg0->unk17C >> 8;
    DisplaySprite(sprite);
    for (i = 0; i < ARRAY_COUNT(arg0->unkC); i++) {
        arg0->unkC[i].unk3A += 0x26;
        sub_0802EF90(arg0, &arg0->unkC[i]);
    }
    if (arg0->unkC[0].unk3A >= -0x10) {
        for (i = 0; i < ARRAY_COUNT(arg0->unkC); i++) {
            struct Unk_0802E57C_C *entry = &arg0->unkC[i];

            entry->unk0.animId = 0x2D;
            entry->unk0.variant = i;
            entry->unk0.unk1B = 0xFF;
            entry->unk0.unk1B = 0xFF;
            entry->unk2C &= ~8;
            entry->unk2C |= 0x10;
            entry->unk30 = arg0->unk178;
            entry->unk34 = arg0->unk17C;
            entry->unk38 = 0;
            entry->unk3A = 0;
            entry->unk2C &= ~1;
            entry->unk2C |= 0x80;
        }
        sub_0802FA40(arg0, 0x292, 0, arg0->unk8, arg0->unk178, arg0->unk17C, 0, 0, 1);
        m4aSongNumStart(SE_KIRBY_STAR_DESTROY);
        arg0->unk4 = sub_0802FE30;
    }
}

static void sub_0802ECBC(struct Unk_0802E57C *arg0) {
    struct Sprite *sprite = &arg0->unk14C;
    u16 i;

    if (!sub_08155128(sprite)) {
        sprite->unk1B = 0xFF;
    }
    sprite->x = arg0->unk178 >> 8;
    sprite->y = arg0->unk17C >> 8;
    DisplaySprite(sprite);
    for (i = 0; i < ARRAY_COUNT(arg0->unkC); i++) {
        struct Unk_0802E57C_C *entry = &arg0->unkC[i];

        entry->unk30 = arg0->unk178;
        entry->unk34 = arg0->unk17C;
        sub_0802EF90(arg0, entry);
    }
    if (arg0->unk190++ > 30) {
        arg0->unk4 = sub_0802ED44;
    }
}

static void sub_0802ED44(struct Unk_0802E57C *arg0) {
    struct Sprite *sprite = &arg0->unk14C;
    u16 i;

    if (!sub_08155128(sprite)) {
        sprite->unk1B = 0xFF;
    }
    sprite->x = arg0->unk178 >> 8;
    sprite->y = arg0->unk17C >> 8;
    DisplaySprite(sprite);
    for (i = 0; i < ARRAY_COUNT(arg0->unkC); i++) {
        struct Unk_0802E57C_C *entry = &arg0->unkC[i];

        entry->unk30 = arg0->unk178;
        entry->unk34 = arg0->unk17C;
        sub_0802EF90(arg0, entry);
    }
    if (arg0->unk188 & 0x200) {
        arg0->unk4 = sub_0802EDC8;
    }
}

static void sub_0802EDC8(struct Unk_0802E57C *arg0) {
    if (gMultiSioEnabled == TRUE) {
        arg0->unk174 = gUnk_082EB740;
    } else {
        arg0->unk174 = gUnk_082EB700;
    }
    arg0->unk184 = 1;
    arg0->unk186 = 0;
    arg0->unk180 = arg0->unk174->unk0;
    arg0->unk182 = arg0->unk174->unk2;
    if (gMultiSioEnabled == TRUE) {
        m4aSongNumStart(SE_08D5BE24);
    } else {
        m4aSongNumStart(SE_08D5C490);
    }
    arg0->unk4 = sub_0802EE54;
    sub_0802EE54(arg0);
}

static void sub_0802EE54(struct Unk_0802E57C *arg0) {
    struct Sprite *sprite;
    u16 i;

    if (arg0->unk174[arg0->unk184].unk6 & 1 || arg0->unk178 < -0x4000 || arg0->unk178 > 0x13000
        || arg0->unk17C < -0x4000 || arg0->unk17C > 0xE000) {
        arg0->unk188 &= ~0x100;
        arg0->unk4 = sub_0802FE4C;
        return;
    }
    if (arg0->unk174[arg0->unk184].unk4 < arg0->unk186++) {
        arg0->unk186 = 0;
        arg0->unk184++;
    }
    arg0->unk180 += arg0->unk174[arg0->unk184].unk0;
    arg0->unk182 += arg0->unk174[arg0->unk184].unk2;
    arg0->unk178 += arg0->unk180;
    arg0->unk17C += arg0->unk182;
    sprite = &arg0->unk14C;
    if (!sub_08155128(sprite)) {
        sprite->unk1B = 0xFF;
    }
    sprite->x = arg0->unk178 >> 8;
    sprite->y = arg0->unk17C >> 8;
    DisplaySprite(sprite);
    for (i = 0; i < ARRAY_COUNT(arg0->unkC); i++) {
        struct Unk_0802E57C_C *entry = &arg0->unkC[i];

        entry->unk30 = arg0->unk178;
        entry->unk34 = arg0->unk17C;
        sub_0802EF90(arg0, entry);
    }
}

static void sub_0802EF90(struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    struct Sprite *sprite;

    arg1->unk30 += arg1->unk38;
    arg1->unk34 += arg1->unk3A;
    if (!(arg1->unk2C & 0x80)) {
        if (arg1->unk30 < -0x8000) {
            arg1->unk30 = -0x8000;
        } else if (arg1->unk30 > 0x17000) {
            arg1->unk30 = 0x17000;
        }
        if (arg1->unk34 >= 0x8000) {
            arg1->unk2C &= ~0x40;
            arg1->unk34 = 0x8000;
            arg1->unk3A = 0;
        } else {
            arg1->unk2C |= 0x40;
            if (arg1->unk34 < -0x8000) {
                arg1->unk34 = -0x8000;
            }
        }
    }
    arg1->unk28(arg0, arg1);
    sprite = &arg1->unk0;
    if (arg1->unk2C & 1) {
        sprite->unk8 |= 0x400;
    } else {
        sprite->unk8 &= ~0x400;
    }
    if (!sub_08155128(sprite)) {
        arg1->unk2C |= 8;
    } else {
        arg1->unk2C &= ~8;
    }
    if (arg1->unk2C & 8) {
        if (arg1->unk2C & 0x10) {
            sprite->unk1B = 0xFF;
            arg0->unk188 &= ~8;
        }
    }
    sprite->x = arg1->unk30 >> 8;
    sprite->y = arg1->unk34 >> 8;
    DisplaySprite(sprite);
}

static void sub_0802F088(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    arg1->unk0.animId = 2;
    arg1->unk0.variant = 0;
    arg1->unk0.unk1B = 0xFF;
    arg1->unk2C &= ~8;
    arg1->unk2C |= 0x10;
    arg1->unk30 = gUnk_082EB6DC[arg1->unk46][0] * 0x100;
    arg1->unk34 = gUnk_082EB6DC[arg1->unk46][1] * 0x100;
    if (gUnk_082EB6EC[arg1->unk46]) {
        arg1->unk2C |= 1;
    } else {
        arg1->unk2C &= ~1;
    }
    arg1->unk48 = 0;
    arg1->unk4A = 0;
    arg1->unk28 = sub_0802F110;
}

static void sub_0802F110(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    if (arg1->unk48 > 80) {
        if (!arg1->unk4A) {
            arg1->unk0.animId = 0x33;
            arg1->unk0.variant = 0;
            arg1->unk0.unk1B = 0xFF;
            arg1->unk2C &= ~8;
            arg1->unk2C |= 0x10;
            arg1->unk4A = 1;
        }
        if (arg1->unk38 > 0) {
            arg1->unk38 -= 0x20;
            if (arg1->unk38 < 0) {
                arg1->unk38 = 0;
            }
        } else if (arg1->unk38 < 0) {
            arg1->unk38 += 0x20;
            if (arg1->unk38 > 0) {
                arg1->unk38 = 0;
            }
        }
        if (arg1->unk38 == 0) {
            arg1->unk2C |= 2;
        }
    } else {
        if (arg1->unk2C & 1) {
            arg1->unk38 -= 0x20;
        } else {
            arg1->unk38 += 0x20;
        }
        arg1->unk38 = arg1->unk38 < -0x1DC ? -0x1DC : (arg1->unk38 > 0x1DC ? 0x1DC : arg1->unk38);
        arg1->unk48++;
    }
}

static void sub_0802F1C4(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    arg1->unk0.animId = 1;
    arg1->unk0.variant = 0;
    arg1->unk0.unk1B = 0xFF;
    arg1->unk2C &= ~8;
    arg1->unk2C |= 0x10;
    if (arg1->unk30 < 0x5000) {
        arg1->unk2C &= ~1;
    } else if (arg1->unk30 > 0xA000) {
        arg1->unk2C |= 1;
    }
    arg1->unk34 = 0x8000;
    arg1->unk48 = Rand16() & 0x1F;
    arg1->unk28 = sub_0802F240;
}

static void sub_0802F240(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    if (arg1->unk44 < arg1->unk48) {
        if (arg1->unk38 > 0) {
            arg1->unk38 -= 0xE;
            if (arg1->unk38 < 0) {
                arg1->unk38 = 0;
            }
        } else if (arg1->unk38 < 0) {
            arg1->unk38 += 0xE;
            if (arg1->unk38 > 0) {
                arg1->unk38 = 0;
            }
        }
        if (arg1->unk38 == 0) {
            arg1->unk2C |= 2;
        }
    } else {
        if (arg1->unk2C & 1) {
            arg1->unk38 -= 0x20;
        } else {
            arg1->unk38 += 0x20;
        }
        arg1->unk38 = arg1->unk38 < -0x14C ? -0x14C : (arg1->unk38 > 0x14C ? 0x14C : arg1->unk38);
        arg1->unk48++;
    }
}

static void sub_0802F2D0(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    arg1->unk0.animId = 2;
    arg1->unk0.variant = 0;
    arg1->unk0.unk1B = 0xFF;
    arg1->unk2C &= ~8;
    arg1->unk2C |= 0x10;
    if (arg1->unk30 < 0x5000) {
        arg1->unk2C &= ~1;
    } else if (arg1->unk30 > 0xA000) {
        arg1->unk2C |= 1;
    }
    arg1->unk34 = 0x8000;
    arg1->unk48 = Rand16() & 0x1F;
    arg1->unk4A = 0;
    arg1->unk28 = sub_0802F354;
}

static void sub_0802F354(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    if (arg1->unk44 < arg1->unk48) {
        if (!arg1->unk4A) {
            arg1->unk0.animId = 0x33;
            arg1->unk0.variant = 0;
            arg1->unk0.unk1B = 0xFF;
            arg1->unk2C &= ~8;
            arg1->unk2C |= 0x10;
            arg1->unk4A = 1;
        }
        if (arg1->unk38 > 0) {
            arg1->unk38 -= 0x20;
            if (arg1->unk38 < 0) {
                arg1->unk38 = 0;
            }
        } else if (arg1->unk38 < 0) {
            arg1->unk38 += 0x20;
            if (arg1->unk38 > 0) {
                arg1->unk38 = 0;
            }
        }
        if (arg1->unk38 == 0) {
            arg1->unk2C |= 2;
        }
    } else {
        if (arg1->unk2C & 1) {
            arg1->unk38 -= 0x20;
        } else {
            arg1->unk38 += 0x20;
        }
        arg1->unk38 = arg1->unk38 < -0x1DC ? -0x1DC : (arg1->unk38 > 0x1DC ? 0x1DC : arg1->unk38);
        arg1->unk48++;
    }
}

static void sub_0802F40C(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    arg1->unk3A += 0x26;
    arg1->unk3A = arg1->unk3A < -0x280 ? -0x280 : (arg1->unk3A > 0x280 ? 0x280 : arg1->unk3A);
    if (arg1->unk3A >= 0) {
        arg1->unk0.animId = 0x185;
        arg1->unk0.variant = 3;
        arg1->unk0.unk1B = 0xFF;
        arg1->unk2C &= ~8;
        arg1->unk2C &= ~0x10;
        arg1->unk28 = sub_0802F464;
    }
}

static void sub_0802F464(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    if (arg1->unk2C & 0x40) {
        arg1->unk3A += 0x26;
        arg1->unk3A = arg1->unk3A < -0x280 ? -0x280 : (arg1->unk3A > 0x280 ? 0x280 : arg1->unk3A);
    } else {
        arg1->unk0.animId = 0;
        arg1->unk0.variant = 0;
        arg1->unk0.unk1B = 0xFF;
        arg1->unk2C &= ~8;
        arg1->unk2C |= 0x10;
        arg1->unk28 = sub_08030018;
    }
}

static void sub_0802F4BC(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    arg1->unk0.animId = 6;
    arg1->unk0.variant = 5;
    arg1->unk0.unk1B = 0xFF;
    arg1->unk2C &= ~8;
    arg1->unk2C &= ~0x10;
    if (arg1->unk30 < 0x5000) {
        arg1->unk2C &= ~1;
    } else if (arg1->unk30 > 0xA000) {
        arg1->unk2C |= 1;
    }
    arg1->unk34 = 0x8000;
    arg1->unk48 = 0;
    arg1->unk4A = 0;
    arg1->unk28 = sub_08030024;
}

static void sub_0802F51C(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    if (arg1->unk38 > 0) {
        arg1->unk38 -= 0xE;
        if (arg1->unk38 < 0) {
            arg1->unk38 = 0;
        }
    } else if (arg1->unk38 < 0) {
        arg1->unk38 += 0xE;
        if (arg1->unk38 > 0) {
            arg1->unk38 = 0;
        }
    }
    if (arg1->unk2C & 0x40) {
        arg1->unk3A += 0x26;
        arg1->unk3A = arg1->unk3A < -0x150 ? -0x150 : (arg1->unk3A > 0x280 ? 0x280 : arg1->unk3A);
    }
    if (arg1->unk2C & 8) {
        arg1->unk0.animId = 7;
        arg1->unk0.variant = 0;
        arg1->unk0.unk1B = 0xFF;
        arg1->unk2C &= ~8;
        arg1->unk2C |= 0x10;
        if (arg1->unk2C & 0x40) {
            arg1->unk28 = sub_08030068;
        } else {
            arg1->unk28 = sub_080301DC;
        }
    }
}

static void sub_0802F5B8(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    if (arg1->unk38 > 0) {
        arg1->unk38 -= 0xE;
        if (arg1->unk38 < 0) {
            arg1->unk38 = 0;
        }
    } else if (arg1->unk38 < 0) {
        arg1->unk38 += 0xE;
        if (arg1->unk38 > 0) {
            arg1->unk38 = 0;
        }
    }
    if (arg1->unk2C & 0x40) {
        arg1->unk3A += 0x26;
        arg1->unk3A = arg1->unk3A < -0x150 ? -0x150 : (arg1->unk3A > 0x280 ? 0x280 : arg1->unk3A);
        if (arg1->unk48++ > 30) {
            arg1->unk28 = sub_080300A0;
        }
    } else {
        arg1->unk28 = sub_0803010C;
    }
}

static void sub_0802F638(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    if (arg1->unk2C & 0x40) {
        arg1->unk3A += 0x26;
        arg1->unk3A = arg1->unk3A < -0x150 ? -0x150 : (arg1->unk3A > 0x280 ? 0x280 : arg1->unk3A);
        if (arg1->unk2C & 8) {
            arg1->unk0.animId = 4;
            arg1->unk0.variant = 4;
            arg1->unk0.unk1B = 0xFF;
            arg1->unk2C &= ~8;
            arg1->unk2C &= ~0x10;
            arg1->unk28 = sub_080300CC;
        }
    } else {
        arg1->unk28 = sub_0803017C;
    }
}

static void sub_0802F6A0(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    if (arg1->unk38 > 0) {
        arg1->unk38 -= 0xE;
        if (arg1->unk38 < 0) {
            arg1->unk38 = 0;
        }
    } else if (arg1->unk38 < 0) {
        arg1->unk38 += 0xE;
        if (arg1->unk38 > 0) {
            arg1->unk38 = 0;
        }
    }
    if (arg1->unk2C & 0x40) {
        arg1->unk3A += 0x26;
        arg1->unk3A = arg1->unk3A < -0x280 ? -0x280 : (arg1->unk3A > 0x280 ? 0x280 : arg1->unk3A);
    }
    if (arg1->unk2C & 8) {
        arg1->unk28 = sub_080301B0;
    }
}

static void sub_0802F714(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    if (arg1->unk38 > 0) {
        arg1->unk38 -= 0xE;
        if (arg1->unk38 < 0) {
            arg1->unk38 = 0;
        }
    } else if (arg1->unk38 < 0) {
        arg1->unk38 += 0xE;
        if (arg1->unk38 > 0) {
            arg1->unk38 = 0;
        }
    }
    if (arg1->unk2C & 0x40) {
        arg1->unk3A += 0x26;
        arg1->unk3A = arg1->unk3A < -0x280 ? -0x280 : (arg1->unk3A > 0x280 ? 0x280 : arg1->unk3A);
    } else {
        arg1->unk28 = sub_0803010C;
    }
}

static void sub_0802F77C(struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    u16 v = arg1->unk34 >> 12;

    arg1->unk4A = Rand16() & 7;
    if (v >= arg1->unk4A) {
        arg1->unk0.animId = 7;
        arg1->unk0.variant = 0;
        arg1->unk0.unk1B = 0xFF;
        arg1->unk2C &= ~8;
        arg1->unk2C |= 0x10;
    } else {
        arg1->unk0.animId = 7;
        arg1->unk0.variant = 1;
        arg1->unk0.unk1B = 0xFF;
        arg1->unk2C &= ~8;
        arg1->unk2C |= 0x10;
    }
    if (arg1->unk30 < 0x5000) {
        arg1->unk2C &= ~1;
    } else if (arg1->unk30 > 0xA000) {
        arg1->unk2C |= 1;
    }
    arg1->unk28 = sub_0802F810;
    sub_0802F810(arg0, arg1);
}

static void sub_0802F810(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    if (arg1->unk44 < arg1->unk48) {
        arg1->unk2C |= 2;
    } else {
        u16 v = arg1->unk34 >> 12;

        arg1->unk3A += 0x16;
        arg1->unk3A = arg1->unk3A < -0x150 ? -0x150 : (arg1->unk3A > 0x120 ? 0x120 : arg1->unk3A);
        if (v >= arg1->unk4A) {
            arg1->unk3A -= 0x78;
            arg1->unk3A = arg1->unk3A < -0x150 ? -0x150 : (arg1->unk3A > 0x120 ? 0x120 : arg1->unk3A);
        }
        if (arg1->unk2C & 1) {
            arg1->unk38 -= 0x16;
        } else {
            arg1->unk38 += 0x16;
        }
        arg1->unk38 = arg1->unk38 < -0x110 ? -0x110 : (arg1->unk38 > 0x110 ? 0x110 : arg1->unk38);
        if (v == arg1->unk4A) {
            arg1->unk28 = sub_0802F77C;
        }
        arg1->unk48++;
    }
}

static struct Unk_0802F8D8 *sub_0802F8D8(struct Unk_0802E57C *arg0, u16 animId, u16 variant, u32 tiles, s32 x, s32 y,
                                         s16 xspeed, s16 yspeed, u16 arg8) {
    struct Task *t = TaskCreate(sub_0802F9AC, sizeof(struct Unk_0802F8D8), 0x101, TASK_USE_IWRAM, NULL);
    struct Unk_0802F8D8 *s = TaskGetStructPtr(t);

    s->parent = arg0;
    s->x = x;
    s->y = y;
    s->xspeed = xspeed;
    s->yspeed = yspeed;
    s->unk38 = arg8;

    s->sprite.tilesVram = tiles;
    SpriteInitNoTilesVram(&s->sprite, 0x340, animId, variant, 0, 0xFF, 0x10, 0xB, x >> 8, y >> 8, 0x80000);
    s->sprite.unk8 |= 0x40000;
    return s;
}

static void sub_0802F9AC(void) {
    struct Unk_0802F8D8 *tmp = TaskGetStructPtr(gCurTask), *s = tmp;

    s->x += s->xspeed;
    s->y += s->yspeed;
    if (s->unk38) {
        s->unk38--;
        if (s->unk38 == 0) {
            gCurTask->main = sub_0802FE5C;
        }
    }
    if (s->parent->unk188 & 0x20000000) {
        gCurTask->main = sub_0802FE5C;
    }
    s->sprite.x = s->x >> 8;
    s->sprite.y = s->y >> 8;
    sub_08155128(&s->sprite);
    s->sprite.unk1B = 0xFF;
    DisplaySprite(&s->sprite);
}

static struct Unk_0802F8D8 *sub_0802FA40(struct Unk_0802E57C *arg0, u16 animId, u16 variant, u32 tiles, s32 x, s32 y,
                                         s16 xspeed, s16 yspeed, u16 arg8) {
    struct Task *t = TaskCreate(sub_0802FB0C, sizeof(struct Unk_0802F8D8), 0x101, TASK_USE_IWRAM, NULL);
    struct Unk_0802F8D8 *s = TaskGetStructPtr(t);

    s->parent = arg0;
    s->x = x;
    s->y = y;
    s->xspeed = xspeed;
    s->yspeed = yspeed;
    s->unk38 = arg8;

    SpriteInit(&s->sprite, tiles, 0, animId, variant, 0, 0xFF, 0x10, 0xB, x >> 8, y >> 8, 0x80000);
    s->sprite.unk8 |= 0x40000;
    return s;
}

static void sub_0802FB0C(void) {
    struct Unk_0802F8D8 *tmp = TaskGetStructPtr(gCurTask), *s = tmp;
    struct Sprite *sprite = &s->sprite;

    sprite->x = s->x >> 8;
    sprite->y = s->y >> 8;
    if (!sub_08155128(sprite)) {
        if (s->unk38) {
            if (--s->unk38 == 0) {
                gCurTask->main = sub_0802FE70;
            } else {
                sprite->unk1B = 0xFF;
            }
        } else {
            sprite->unk1B = 0xFF;
        }
    }
    DisplaySprite(sprite);
    s->x += s->xspeed;
    s->y += s->yspeed;
    if (sprite->x < -0x40 || sprite->x > 0x130 || sprite->y < -0x40 || sprite->y > 0xE0) {
        gCurTask->main = sub_0802FE70;
    }
    if (s->parent->unk188 & 0x20000000) {
        gCurTask->main = sub_0802FE70;
    }
}

void sub_0802FBE0(struct Unk_0802E57C *arg0) {
    arg0->unk188 |= 0x40000000;
}

void sub_0802FBF4(struct Unk_0802E57C *arg0) {
    arg0->unk188 |= 0x200;
}

static void sub_0802FC08(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    arg1->unk2C |= 2;
}

static void sub_0802FC14(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    arg1->unk0.animId = 0;
    arg1->unk0.variant = 0;
    arg1->unk0.unk1B = 0xFF;
    arg1->unk2C &= ~8;
    arg1->unk2C |= 0x10;
    arg1->unk34 = 0x8000;
    arg1->unk48 = Rand16() & 0x1F;
    arg1->unk28 = sub_0802FE84;
}

static void sub_0802FC64(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    arg1->unk0.animId = 0x49;
    arg1->unk0.variant = 1;
    arg1->unk0.unk1B = 0xFF;
    arg1->unk2C &= ~8;
    arg1->unk2C &= ~0x10;
    if (arg1->unk30 < 0x5000) {
        arg1->unk2C &= ~1;
    } else if (arg1->unk30 > 0xA000) {
        arg1->unk2C |= 1;
    }
    arg1->unk34 = 0x8000;
    arg1->unk28 = sub_0802FEAC;
}

static void sub_0802FCB4(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    arg1->unk0.animId = 0x185;
    arg1->unk0.variant = 0;
    arg1->unk0.unk1B = 0xFF;
    arg1->unk2C &= ~8;
    arg1->unk2C &= ~0x10;
    arg1->unk28 = sub_0802FFA8;
}

static void sub_0802FCDC(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    arg1->unk0.animId = 6;
    arg1->unk0.variant = 6;
    arg1->unk0.unk1B = 0xFF;
    arg1->unk2C &= ~8;
    arg1->unk2C &= ~0x10;
    arg1->unk28 = sub_0802F51C;
}

static void sub_0802FD00(struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    arg1->unk48 = Rand16() & 0x1F;
    arg1->unk28 = sub_0802F77C;
    sub_0802F77C(arg0, arg1);
}

static void sub_0802FD3C(struct Unk_0802E57C *arg0) {
    u16 i;

    for (i = 0; i < ARRAY_COUNT(arg0->unkC); i++) {
        struct Unk_0802E57C_C *entry = &arg0->unkC[i];

        entry->unk3C = gUnk_082EB800;
        entry->unk42 = entry->unk3C[entry->unk40].unk0;
        entry->unk44 = entry->unk3C[entry->unk40].unk2;
        entry->unk28 = gUnk_082EB7D0[entry->unk42];
    }
    arg0->unk4 = sub_0802FDA4;
}

static void sub_0802FDA4(struct Unk_0802E57C *arg0) {
    bool16 flag = TRUE;
    u16 i;

    for (i = 0; i < ARRAY_COUNT(arg0->unkC); i++) {
        sub_0802EF90(arg0, &arg0->unkC[i]);
        if (!(arg0->unkC[i].unk2C & 2)) {
            flag = FALSE;
        }
    }
    if (flag) {
        arg0->unk4 = sub_0802FDF4;
        sub_0802FDF4(arg0);
    }
}

static void sub_0802FDF4(struct Unk_0802E57C *arg0) {
    u16 i;

    for (i = 0; i < ARRAY_COUNT(arg0->unkC); i++) {
        struct Unk_0802E57C_C *entry = &arg0->unkC[i];

        entry->unk3C = gUnk_082EB7F8;
        entry->unk40 = 0;
    }
    arg0->unk4 = sub_0802E97C;
    sub_0802E97C(arg0);
}

static void sub_0802FE30(struct Unk_0802E57C *arg0) {
    arg0->unk190 = 0;
    arg0->unk4 = sub_0802ECBC;
    sub_0802ECBC(arg0);
}

static void sub_0802FE4C(struct Unk_0802E57C *arg0) {
    arg0->unk188 |= 1;
}

static void sub_0802FE5C(void) {
    TaskDestroy(gCurTask);
}

static void sub_0802FE70(void) {
    TaskDestroy(gCurTask);
}

static void sub_0802FE84(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    if (arg1->unk44 < arg1->unk48) {
        arg1->unk2C |= 2;
    } else {
        arg1->unk48++;
    }
}

static void sub_0802FEAC(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    if (arg1->unk2C & 8) {
        arg1->unk28 = sub_0802FEC8;
    }
}

static void sub_0802FEC8(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    arg1->unk0.animId = 0x49;
    arg1->unk0.variant = 0;
    arg1->unk0.unk1B = 0xFF;
    arg1->unk2C &= ~8;
    arg1->unk2C |= 0x10;
    arg1->unk48 = Rand16() & 0x1F;
    arg1->unk28 = sub_0802FF14;
}

static void sub_0802FF14(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    if (arg1->unk44 < arg1->unk48) {
        arg1->unk28 = sub_0802FF38;
    } else {
        arg1->unk48++;
    }
}

static void sub_0802FF38(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    arg1->unk0.animId = 0x49;
    arg1->unk0.variant = 2;
    arg1->unk0.unk1B = 0xFF;
    arg1->unk2C &= ~8;
    arg1->unk2C &= ~0x10;
    arg1->unk28 = sub_0802FF5C;
}

static void sub_0802FF5C(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    if (arg1->unk44 < arg1->unk48) {
        arg1->unk0.animId = 0;
        arg1->unk0.variant = 0;
        arg1->unk0.unk1B = 0xFF;
        arg1->unk2C &= ~8;
        arg1->unk2C |= 0x10;
        arg1->unk28 = sub_0802FF9C;
    } else {
        arg1->unk48++;
    }
}

static void sub_0802FF9C(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    arg1->unk2C |= 2;
}

static void sub_0802FFA8(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    if (arg1->unk2C & 8) {
        arg1->unk0.animId = 0x185;
        arg1->unk0.variant = 1;
        arg1->unk0.unk1B = 0xFF;
        arg1->unk2C &= ~8;
        arg1->unk2C &= ~0x10;
        arg1->unk28 = sub_0802FFDC;
    }
}

static void sub_0802FFDC(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    if (arg1->unk2C & 8) {
        arg1->unk0.animId = 0x185;
        arg1->unk0.variant = 2;
        arg1->unk0.unk1B = 0xFF;
        arg1->unk2C &= ~8;
        arg1->unk2C |= 0x10;
        arg1->unk3A = -0x200;
        arg1->unk28 = sub_0802F40C;
    }
}

static void sub_08030018(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    arg1->unk2C |= 2;
}

static void sub_08030024(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    if (arg1->unk2C & 8) {
        arg1->unk0.animId = 7;
        arg1->unk0.variant = 0;
        arg1->unk0.unk1B = 0xFF;
        arg1->unk2C &= ~8;
        arg1->unk2C |= 0x10;
        arg1->unk2C |= 0x20;
        arg1->unk28 = sub_0803005C;
    }
}

static void sub_0803005C(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    arg1->unk2C |= 2;
}

static void sub_08030068(struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    arg1->unk0.animId = 4;
    arg1->unk0.variant = 2;
    arg1->unk0.unk1B = 0xFF;
    arg1->unk2C &= ~8;
    arg1->unk2C |= 0x10;
    arg1->unk48 = 0;
    arg1->unk28 = sub_0802F5B8;
    sub_0802F5B8(arg0, arg1);
}

static void sub_080300A0(struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    arg1->unk0.animId = 4;
    arg1->unk0.variant = 3;
    arg1->unk0.unk1B = 0xFF;
    arg1->unk2C &= ~8;
    arg1->unk2C &= ~0x10;
    arg1->unk28 = sub_0802F638;
    sub_0802F638(arg0, arg1);
}

static void sub_080300CC(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    if (arg1->unk2C & 0x40) {
        arg1->unk3A += 0x26;
        arg1->unk3A = arg1->unk3A < -0x150 ? -0x150 : (arg1->unk3A > 0x280 ? 0x280 : arg1->unk3A);
    } else {
        arg1->unk28 = sub_0803017C;
    }
}

static void sub_0803010C(struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    arg1->unk0.animId = 0;
    arg1->unk0.variant = 1;
    arg1->unk0.unk1B = 0xFF;
    arg1->unk2C &= ~8;
    arg1->unk2C &= ~0x10;
    arg1->unk28 = sub_08030138;
    sub_08030138(arg0, arg1);
}

static void sub_08030138(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    if (arg1->unk38 > 0) {
        arg1->unk38 -= 0xE;
        if (arg1->unk38 < 0) {
            arg1->unk38 = 0;
        }
    } else if (arg1->unk38 < 0) {
        arg1->unk38 += 0xE;
        if (arg1->unk38 > 0) {
            arg1->unk38 = 0;
        }
    }
    if (arg1->unk2C & 8) {
        arg1->unk28 = sub_080301DC;
    }
}

static void sub_0803017C(struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    arg1->unk0.animId = 4;
    arg1->unk0.variant = 5;
    arg1->unk0.unk1B = 0xFF;
    arg1->unk2C &= ~8;
    arg1->unk2C &= ~0x10;
    arg1->unk3A = -0x200;
    arg1->unk28 = sub_0802F6A0;
    sub_0802F6A0(arg0, arg1);
}

static void sub_080301B0(struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    arg1->unk0.animId = 4;
    arg1->unk0.variant = 2;
    arg1->unk0.unk1B = 0xFF;
    arg1->unk2C &= ~8;
    arg1->unk2C &= ~0x10;
    arg1->unk28 = sub_0802F714;
    sub_0802F714(arg0, arg1);
}

static void sub_080301DC(struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    arg1->unk0.animId = 0;
    arg1->unk0.variant = 0;
    arg1->unk0.unk1B = 0xFF;
    arg1->unk2C &= ~8;
    arg1->unk2C |= 0x10;
    arg1->unk2C &= ~0x20;
    arg1->unk28 = sub_0803020C;
    sub_0803020C(arg0, arg1);
}

static void sub_0803020C(UNUSED struct Unk_0802E57C *arg0, struct Unk_0802E57C_C *arg1) {
    if (arg1->unk38 > 0) {
        arg1->unk38 -= 0xE;
        if (arg1->unk38 < 0) {
            arg1->unk38 = 0;
        }
    } else if (arg1->unk38 < 0) {
        arg1->unk38 += 0xE;
        if (arg1->unk38 > 0) {
            arg1->unk38 = 0;
        }
    }
    if (arg1->unk38 == 0) {
        arg1->unk2C |= 2;
    }
}
