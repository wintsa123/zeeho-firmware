<!-- index_readmes.py -->

# pgrep · AArch64 · 2ea880584fa6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 31 · 未确认 80 · 截断正文 58 · 无正文 1 · 外部符号 116 · 控制流预警 111

- 分类：用户态程序
- 目录：\`2ea880584fa6d617__pgrep/functions/\`，共 148 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/2ea880584fa6d617__pgrep\`

## 建议阅读顺序

> 本目录共 148 个函数，建议先读下列入口。

- [0x401520](functions/0x401520.c) \`_DT_INIT\` — 将调用转交给 FUN_004021b0，不传入参数。
- [0x402168](functions/0x402168.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x402260](functions/0x402260.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x4021b0](functions/0x4021b0.c) \`FUN_004021b0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x4021c8](functions/0x4021c8.c) \`FUN_004021c8\` — 直接返回，伪代码中未见其他操作。
- [0x4021f8](functions/0x4021f8.c) \`FUN_004021f8\` — 直接返回，伪代码中未见其他操作。
- [0x403410](functions/0x403410.c) \`FUN_00403410\` — 登记退出时的清理函数（__cxa_atexit）。
- [0x403430](functions/0x403430.c) \`FUN_00403430\` — 调用 __xstat64 并返回其结果。

## 调用线索

- [0x403388](functions/0x403388.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：80 个；正文截断：58 个；控制流预警：111 个。
- [0x401540](functions/0x401540.c) — 未确认
- [0x401570](functions/0x401570.c) — 调用约定未知
- [0x401590](functions/0x401590.c) — 调用约定未知/子程序不返回
- [0x4015a0](functions/0x4015a0.c) — 调用约定未知
- [0x4015b0](functions/0x4015b0.c) — 调用约定未知
- [0x4015c0](functions/0x4015c0.c) — 调用约定未知
- [0x4015d0](functions/0x4015d0.c) — 调用约定未知
- [0x4015e0](functions/0x4015e0.c) — 调用约定未知/子程序不返回
- [0x401610](functions/0x401610.c) — 调用约定未知
- [0x401620](functions/0x401620.c) — 调用约定未知
- [0x401630](functions/0x401630.c) — 调用约定未知
- [0x401650](functions/0x401650.c) — 调用约定未知
- [0x401660](functions/0x401660.c) — 调用约定未知
- [0x401680](functions/0x401680.c) — 调用约定未知
- [0x401690](functions/0x401690.c) — 调用约定未知
