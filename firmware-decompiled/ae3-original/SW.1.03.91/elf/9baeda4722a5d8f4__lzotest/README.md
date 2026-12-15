<!-- index_readmes.py -->

# lzotest · AArch64 · 9baeda4722a5

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 58 · 未确认 144 · 截断正文 110 · 无正文 1 · 外部符号 220 · 控制流预警 158

- 分类：用户态程序
- 目录：\`9baeda4722a5d8f4__lzotest/functions/\`，共 279 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/9baeda4722a5d8f4__lzotest\`

## 建议阅读顺序

> 本目录共 279 个函数，建议先读下列入口。

- [0x4024c8](functions/0x4024c8.c) \`_init\` — 调用 FUN_00403aa0 并返回其结果。
- [0x403a58](functions/0x403a58.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x403b50](functions/0x403b50.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x403aa0](functions/0x403aa0.c) \`FUN_00403aa0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x403ab8](functions/0x403ab8.c) \`FUN_00403ab8\` — 直接返回，伪代码中未见其他操作。
- [0x403ae8](functions/0x403ae8.c) \`FUN_00403ae8\` — 直接返回，伪代码中未见其他操作。
- [0x403fa4](functions/0x403fa4.c) \`FUN_00403fa4\` — 将调用转交给 lzo1y_999_compress_level，不传入参数。
- [0x403fdc](functions/0x403fdc.c) \`FUN_00403fdc\` — 将调用转交给 lzo1y_999_compress_level，不传入参数。

## 调用线索

- [0x4065c0](functions/0x4065c0.c) → \`_init\`

## 待复核

- 未确认功能：144 个；正文截断：110 个；控制流预警：158 个。
- [0x4024e0](functions/0x4024e0.c) — 未确认
- [0x402530](functions/0x402530.c) — 调用约定未知
- [0x402540](functions/0x402540.c) — 调用约定未知
- [0x402550](functions/0x402550.c) — 调用约定未知
- [0x402560](functions/0x402560.c) — 调用约定未知/子程序不返回
- [0x402580](functions/0x402580.c) — 调用约定未知
- [0x4025e0](functions/0x4025e0.c) — 调用约定未知
- [0x402600](functions/0x402600.c) — 调用约定未知
- [0x402610](functions/0x402610.c) — 调用约定未知
- [0x402620](functions/0x402620.c) — 调用约定未知
- [0x402690](functions/0x402690.c) — 调用约定未知
- [0x4026a0](functions/0x4026a0.c) — 调用约定未知
- [0x4026c0](functions/0x4026c0.c) — 调用约定未知
- [0x4026d0](functions/0x4026d0.c) — 调用约定未知
- [0x402730](functions/0x402730.c) — 调用约定未知
