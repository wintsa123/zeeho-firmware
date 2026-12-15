<!-- index_readmes.py -->

# fusermount · AArch64 · fe05bc95bb0b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 32 · 未确认 96 · 截断正文 73 · 无正文 1 · 外部符号 146 · 控制流预警 148

- 分类：用户态程序
- 目录：\`fe05bc95bb0bcf10__fusermount/functions/\`，共 179 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/fe05bc95bb0bcf10__fusermount\`

## 建议阅读顺序

> 本目录共 179 个函数，建议先读下列入口。

- [0x401648](functions/0x401648.c) \`_DT_INIT\` — 将调用转交给 FUN_00403588，不传入参数。
- [0x403540](functions/0x403540.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x403638](functions/0x403638.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x403588](functions/0x403588.c) \`FUN_00403588\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x4035a0](functions/0x4035a0.c) \`FUN_004035a0\` — 直接返回，伪代码中未见其他操作。
- [0x4035d0](functions/0x4035d0.c) \`FUN_004035d0\` — 直接返回，伪代码中未见其他操作。
- [0x403698](functions/0x403698.c) \`FUN_00403698\` — 调用 strlen 计算字符串长度；调用 strncmp 在给定长度内比较字符串。
- [0x4049b0](functions/0x4049b0.c) \`FUN_004049b0\` — 调用 __fxstat64 并返回其结果。

## 调用线索

- [0x404928](functions/0x404928.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：96 个；正文截断：73 个；控制流预警：148 个。
- [0x401660](functions/0x401660.c) — 未确认
- [0x401680](functions/0x401680.c) — 调用约定未知
- [0x401690](functions/0x401690.c) — 调用约定未知
- [0x4016a0](functions/0x4016a0.c) — 调用约定未知
- [0x4016b0](functions/0x4016b0.c) — 调用约定未知
- [0x4016c0](functions/0x4016c0.c) — 调用约定未知
- [0x4016d0](functions/0x4016d0.c) — 调用约定未知/子程序不返回
- [0x4016e0](functions/0x4016e0.c) — 调用约定未知
- [0x4016f0](functions/0x4016f0.c) — 调用约定未知
- [0x401700](functions/0x401700.c) — 调用约定未知
- [0x401710](functions/0x401710.c) — 调用约定未知
- [0x401720](functions/0x401720.c) — 调用约定未知
- [0x401730](functions/0x401730.c) — 调用约定未知
- [0x401740](functions/0x401740.c) — 调用约定未知
- [0x401750](functions/0x401750.c) — 调用约定未知
