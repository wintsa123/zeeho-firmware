<!-- index_readmes.py -->

# tcpdump · AArch64 · 76ea08573208

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 555 · 未确认 634 · 截断正文 117 · 无正文 2 · 外部符号 234 · 控制流预警 348

- 分类：用户态程序
- 目录：\`76ea0857320887e4__tcpdump/functions/\`，共 791 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/76ea0857320887e4__tcpdump\`

## 建议阅读顺序

> 本目录共 791 个函数，建议先读下列入口。

- [0x402610](functions/0x402610.c) \`_init\` — 调用 FUN_0040ede0 并返回其结果。
- [0x40ed98](functions/0x40ed98.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x40ee90](functions/0x40ee90.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x404f4c](functions/0x404f4c.c) \`FUN_00404f4c\` — 通过表中偏移 0x98 处的函数指针转发调用。
- [0x405018](functions/0x405018.c) \`FUN_00405018\` — 通过表中偏移 0x98 处的函数指针转发调用。
- [0x40504c](functions/0x40504c.c) \`FUN_0040504c\` — 通过表中偏移 0x98 处的函数指针转发调用。
- [0x405068](functions/0x405068.c) \`FUN_00405068\` — 通过表中偏移 0x98 处的函数指针转发调用。
- [0x40508c](functions/0x40508c.c) \`FUN_0040508c\` — 通过表中偏移 0x98 处的函数指针转发调用。

## 调用线索

- [0x410f24](functions/0x410f24.c) → \`thunk_FUN_00425bb4\`
- [0x4122c4](functions/0x4122c4.c) → \`thunk_FUN_00411564\`
- [0x42a08c](functions/0x42a08c.c) → \`switchD_0045887c::caseD_98\`
- [0x46cb00](functions/0x46cb00.c) → \`_init\`

## 待复核

- 未确认功能：634 个；正文截断：117 个；控制流预警：348 个。
- [0x402630](functions/0x402630.c) — 未确认
- [0x402650](functions/0x402650.c) — 调用约定未知
- [0x402660](functions/0x402660.c) — 调用约定未知
- [0x402670](functions/0x402670.c) — 调用约定未知
- [0x4026a0](functions/0x4026a0.c) — 调用约定未知
- [0x4026b0](functions/0x4026b0.c) — 调用约定未知
- [0x4026d0](functions/0x4026d0.c) — 调用约定未知
- [0x4026e0](functions/0x4026e0.c) — 调用约定未知/子程序不返回
- [0x402730](functions/0x402730.c) — 调用约定未知
- [0x402740](functions/0x402740.c) — 调用约定未知
- [0x402750](functions/0x402750.c) — 调用约定未知
- [0x402770](functions/0x402770.c) — 调用约定未知
- [0x402780](functions/0x402780.c) — 调用约定未知
- [0x402790](functions/0x402790.c) — 调用约定未知
- [0x4027b0](functions/0x4027b0.c) — 调用约定未知
