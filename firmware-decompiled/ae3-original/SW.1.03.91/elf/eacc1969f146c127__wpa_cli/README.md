<!-- index_readmes.py -->

# wpa_cli · AArch64 · eacc1969f146

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 195 · 未确认 273 · 截断正文 101 · 无正文 3 · 外部符号 204 · 控制流预警 195

- 分类：用户态程序
- 目录：\`eacc1969f146c127__wpa_cli/functions/\`，共 402 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/eacc1969f146c127__wpa_cli\`

## 建议阅读顺序

> 本目录共 402 个函数，建议先读下列入口。

- [0x402108](functions/0x402108.c) \`_init\` — 调用 FUN_00402cb8 并返回其结果。
- [0x402c70](functions/0x402c70.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x402d68](functions/0x402d68.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x402cb8](functions/0x402cb8.c) \`FUN_00402cb8\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x402cd0](functions/0x402cd0.c) \`FUN_00402cd0\` — 直接返回，伪代码中未见其他操作。
- [0x402d00](functions/0x402d00.c) \`FUN_00402d00\` — 直接返回，伪代码中未见其他操作。
- [0x402d70](functions/0x402d70.c) \`FUN_00402d70\` — 调用 printf 向标准输出写入格式化内容。
- [0x403540](functions/0x403540.c) \`FUN_00403540\` — 将调用转交给 FUN_004033ec。

## 调用线索

- [0x40bbe0](functions/0x40bbe0.c) → \`_init\`

## 待复核

- 未确认功能：273 个；正文截断：101 个；控制流预警：195 个。
- [0x402120](functions/0x402120.c) — 未确认
- [0x402140](functions/0x402140.c) — 调用约定未知
- [0x402150](functions/0x402150.c) — 调用约定未知
- [0x402160](functions/0x402160.c) — 调用约定未知
- [0x402170](functions/0x402170.c) — 调用约定未知
- [0x402190](functions/0x402190.c) — 调用约定未知
- [0x4021a0](functions/0x4021a0.c) — 调用约定未知/子程序不返回
- [0x4021b0](functions/0x4021b0.c) — 调用约定未知
- [0x4021c0](functions/0x4021c0.c) — 调用约定未知
- [0x4021d0](functions/0x4021d0.c) — 调用约定未知
- [0x4021f0](functions/0x4021f0.c) — 调用约定未知
- [0x402200](functions/0x402200.c) — 调用约定未知
- [0x402220](functions/0x402220.c) — 调用约定未知
- [0x402230](functions/0x402230.c) — 调用约定未知
- [0x402260](functions/0x402260.c) — 调用约定未知
