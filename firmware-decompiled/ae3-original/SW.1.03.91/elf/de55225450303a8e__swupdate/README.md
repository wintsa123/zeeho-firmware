<!-- index_readmes.py -->

# swupdate · AArch64 · de5522545030

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 293 · 未确认 408 · 截断正文 158 · 无正文 1 · 外部符号 318 · 控制流预警 313

- 分类：用户态程序
- 目录：\`de55225450303a8e__swupdate/functions/\`，共 612 个伪代码文件
- 职责：系统包升级服务
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/de55225450303a8e__swupdate\`

## 建议阅读顺序

> de55225450303a8e__swupdate 的角色：系统包升级服务；本目录共 612 个函数，建议先读下列入口。

- [0x403000](functions/0x403000.c) \`_init\` — 调用 FUN_004077e0 并返回其结果。
- [0x4044fc](functions/0x4044fc.c) \`_INIT_1\` — 将调用转交给 FUN_0040a488。
- [0x404518](functions/0x404518.c) \`_INIT_2\` — 将调用转交给 FUN_0040a488。
- [0x404534](functions/0x404534.c) \`_INIT_3\` — 将调用转交给 FUN_0040a488。
- [0x404550](functions/0x404550.c) \`_INIT_4\` — 将调用转交给 FUN_0040a488。
- [0x40456c](functions/0x40456c.c) \`_INIT_5\` — 将调用转交给 FUN_0040a488。
- [0x404588](functions/0x404588.c) \`_INIT_6\` — 将调用转交给 FUN_0040a488。
- [0x4045a4](functions/0x4045a4.c) \`_INIT_7\` — 将调用转交给 FUN_0040a488。

## 调用线索

- [0x4057f0](functions/0x4057f0.c) → \`thunk_FUN_00404c2c\`
- [0x4058e0](functions/0x4058e0.c) → \`thunk_FUN_00404c2c\`
- [0x405a3c](functions/0x405a3c.c) → \`thunk_FUN_00404c2c\`
- [0x405a40](functions/0x405a40.c) → \`thunk_FUN_00404c2c\`
- [0x407718](functions/0x407718.c) → \`_init\`
- [0x416b6c](functions/0x416b6c.c) → \`entry\`
- [0x419024](functions/0x419024.c) → \`entry\`
- [0x419a28](functions/0x419a28.c) → \`entry\`
- [0x41a600](functions/0x41a600.c) → \`entry\`
- [0x41b150](functions/0x41b150.c) → \`entry\`

## 待复核

- 未确认功能：408 个；正文截断：158 个；控制流预警：313 个。
- [0x403020](functions/0x403020.c) — 未确认
- [0x403040](functions/0x403040.c) — 调用约定未知
- [0x403050](functions/0x403050.c) — 调用约定未知
- [0x403060](functions/0x403060.c) — 调用约定未知
- [0x403070](functions/0x403070.c) — 调用约定未知
- [0x403080](functions/0x403080.c) — 调用约定未知
- [0x403090](functions/0x403090.c) — 调用约定未知
- [0x4030a0](functions/0x4030a0.c) — 调用约定未知
- [0x4030b0](functions/0x4030b0.c) — 调用约定未知
- [0x4030c0](functions/0x4030c0.c) — 调用约定未知
- [0x4030d0](functions/0x4030d0.c) — 调用约定未知/子程序不返回
- [0x4030e0](functions/0x4030e0.c) — 调用约定未知
- [0x4030f0](functions/0x4030f0.c) — 调用约定未知
- [0x403110](functions/0x403110.c) — 调用约定未知
- [0x403120](functions/0x403120.c) — 调用约定未知
