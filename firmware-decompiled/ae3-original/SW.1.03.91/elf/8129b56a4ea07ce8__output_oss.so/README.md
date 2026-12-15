<!-- index_readmes.py -->

# output_oss.so · AArch64 · 8129b56a4ea0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 13 · 未确认 20 · 截断正文 13 · 无正文 1 · 外部符号 24 · 控制流预警 28

- 分类：共享库
- 目录：\`8129b56a4ea07ce8__output_oss.so/functions/\`，共 38 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/8129b56a4ea07ce8__output_oss.so\`

## 建议阅读顺序

> 本目录共 38 个函数，建议先读下列入口。

- [0x100800](functions/0x100800.c) \`_DT_INIT\` — 将调用转交给 entry，不传入参数。
- [0x1008f0](functions/0x1008f0.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1009b8](functions/0x1009b8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100908](functions/0x100908.c) \`FUN_00100908\` — 直接返回，伪代码中未见其他操作。
- [0x100938](functions/0x100938.c) \`FUN_00100938\` — 直接返回，伪代码中未见其他操作。
- [0x100a78](functions/0x100a78.c) \`FUN_00100a78\` — 将调用转交给 write。
- [0x100970](functions/0x100970.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100908。
- [0x100820](functions/0x100820.c) \`FUN_00100820\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x100800](functions/0x100800.c) → \`entry\`

## 待复核

- 未确认功能：20 个；正文截断：13 个；控制流预警：28 个。
- [0x100820](functions/0x100820.c) — 未确认
- [0x100840](functions/0x100840.c) — 调用约定未知
- [0x100850](functions/0x100850.c) — 调用约定未知
- [0x100870](functions/0x100870.c) — 调用约定未知
- [0x100880](functions/0x100880.c) — 调用约定未知
- [0x100890](functions/0x100890.c) — 调用约定未知
- [0x1008b0](functions/0x1008b0.c) — 调用约定未知
- [0x1008c0](functions/0x1008c0.c) — 调用约定未知
- [0x1008d0](functions/0x1008d0.c) — 调用约定未知
- [0x1008e0](functions/0x1008e0.c) — 调用约定未知
- [0x1008f0](functions/0x1008f0.c) — 移除不可达块
- [0x100908](functions/0x100908.c) — 移除不可达块
- [0x100938](functions/0x100938.c) — 移除不可达块
- [0x100970](functions/0x100970.c) — 未确认
- [0x1009b8](functions/0x1009b8.c) — 移除不可达块
