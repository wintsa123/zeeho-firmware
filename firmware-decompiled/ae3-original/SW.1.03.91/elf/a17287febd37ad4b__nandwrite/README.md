<!-- index_readmes.py -->

# nandwrite · AArch64 · a17287febd37

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 47 · 未确认 75 · 截断正文 39 · 无正文 1 · 外部符号 78 · 控制流预警 83

- 分类：用户态程序
- 目录：\`a17287febd37ad4b__nandwrite/functions/\`，共 126 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/a17287febd37ad4b__nandwrite\`

## 建议阅读顺序

> 本目录共 126 个函数，建议先读下列入口。

- [0x400de0](functions/0x400de0.c) \`_DT_INIT\` — 将调用转交给 FUN_004020b0，不传入参数。
- [0x402068](functions/0x402068.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x402160](functions/0x402160.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x4020b0](functions/0x4020b0.c) \`FUN_004020b0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x4020c8](functions/0x4020c8.c) \`FUN_004020c8\` — 直接返回，伪代码中未见其他操作。
- [0x4020f8](functions/0x4020f8.c) \`FUN_004020f8\` — 直接返回，伪代码中未见其他操作。
- [0x402b90](functions/0x402b90.c) \`FUN_00402b90\` — 调用 fprintf 向文件流写入格式化内容。
- [0x403064](functions/0x403064.c) \`FUN_00403064\` — 调用 free 释放堆内存。

## 调用线索

- [0x402274](functions/0x402274.c) → \`entry\`
- [0x402dc4](functions/0x402dc4.c) → \`entry\`
- [0x4053a8](functions/0x4053a8.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：75 个；正文截断：39 个；控制流预警：83 个。
- [0x400e00](functions/0x400e00.c) — 未确认
- [0x400e20](functions/0x400e20.c) — 调用约定未知
- [0x400e30](functions/0x400e30.c) — 调用约定未知
- [0x400e40](functions/0x400e40.c) — 调用约定未知
- [0x400e50](functions/0x400e50.c) — 调用约定未知/子程序不返回
- [0x400e60](functions/0x400e60.c) — 调用约定未知
- [0x400e70](functions/0x400e70.c) — 调用约定未知
- [0x400e80](functions/0x400e80.c) — 调用约定未知
- [0x400e90](functions/0x400e90.c) — 调用约定未知
- [0x400ea0](functions/0x400ea0.c) — 调用约定未知
- [0x400eb0](functions/0x400eb0.c) — 调用约定未知
- [0x400ec0](functions/0x400ec0.c) — 调用约定未知
- [0x400ee0](functions/0x400ee0.c) — 调用约定未知
- [0x400ef0](functions/0x400ef0.c) — 调用约定未知
- [0x400f00](functions/0x400f00.c) — 调用约定未知
