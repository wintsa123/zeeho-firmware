<!-- index_readmes.py -->

# aplay · AArch64 · 5bb2e77f6ed0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 50 · 未确认 204 · 截断正文 162 · 无正文 1 · 外部符号 324 · 控制流预警 249

- 分类：用户态程序
- 目录：\`5bb2e77f6ed0a577__aplay/functions/\`，共 375 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/5bb2e77f6ed0a577__aplay\`

## 建议阅读顺序

> 本目录共 375 个函数，建议先读下列入口。

- [0x403560](functions/0x403560.c) \`_init\` — 调用 FUN_0040a038 并返回其结果。
- [0x409ff0](functions/0x409ff0.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x40a0e8](functions/0x40a0e8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x40a038](functions/0x40a038.c) \`FUN_0040a038\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x40a050](functions/0x40a050.c) \`FUN_0040a050\` — 直接返回，伪代码中未见其他操作。
- [0x40a080](functions/0x40a080.c) \`FUN_0040a080\` — 直接返回，伪代码中未见其他操作。
- [0x40ae00](functions/0x40ae00.c) \`FUN_0040ae00\` — 调用 __fxstat64 并返回其结果。
- [0x40ae10](functions/0x40ae10.c) \`FUN_0040ae10\` — 调用 __lxstat64 并返回其结果。

## 调用线索

- [0x40ad78](functions/0x40ad78.c) → \`_init\`

## 待复核

- 未确认功能：204 个；正文截断：162 个；控制流预警：249 个。
- [0x403580](functions/0x403580.c) — 未确认
- [0x4035a0](functions/0x4035a0.c) — 调用约定未知
- [0x4035c0](functions/0x4035c0.c) — 调用约定未知
- [0x4035e0](functions/0x4035e0.c) — 调用约定未知
- [0x4035f0](functions/0x4035f0.c) — 调用约定未知
- [0x403600](functions/0x403600.c) — 调用约定未知/子程序不返回
- [0x403630](functions/0x403630.c) — 调用约定未知
- [0x403690](functions/0x403690.c) — 调用约定未知
- [0x4036e0](functions/0x4036e0.c) — 调用约定未知
- [0x4036f0](functions/0x4036f0.c) — 调用约定未知
- [0x403700](functions/0x403700.c) — 调用约定未知
- [0x403710](functions/0x403710.c) — 调用约定未知
- [0x403780](functions/0x403780.c) — 调用约定未知
- [0x4037a0](functions/0x4037a0.c) — 调用约定未知
- [0x4037b0](functions/0x4037b0.c) — 调用约定未知
