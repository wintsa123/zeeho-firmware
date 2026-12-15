<!-- index_readmes.py -->

# w · AArch64 · 4f56621482e6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 20 · 未确认 53 · 截断正文 41 · 无正文 1 · 外部符号 82 · 控制流预警 76

- 分类：用户态程序
- 目录：\`4f56621482e6601f__w/functions/\`，共 103 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/4f56621482e6601f__w\`

## 建议阅读顺序

> 本目录共 103 个函数，建议先读下列入口。

- [0x401098](functions/0x401098.c) \`_DT_INIT\` — 将调用转交给 FUN_00401748，不传入参数。
- [0x401700](functions/0x401700.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x4017f8](functions/0x4017f8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x401748](functions/0x401748.c) \`FUN_00401748\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401760](functions/0x401760.c) \`FUN_00401760\` — 直接返回，伪代码中未见其他操作。
- [0x401790](functions/0x401790.c) \`FUN_00401790\` — 直接返回，伪代码中未见其他操作。
- [0x4023f8](functions/0x4023f8.c) \`FUN_004023f8\` — 登记退出时的清理函数（__cxa_atexit）。
- [0x402418](functions/0x402418.c) \`FUN_00402418\` — 调用 __xstat64 并返回其结果。

## 调用线索

- [0x402370](functions/0x402370.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：53 个；正文截断：41 个；控制流预警：76 个。
- [0x4010b0](functions/0x4010b0.c) — 未确认
- [0x4010d0](functions/0x4010d0.c) — 调用约定未知/子程序不返回
- [0x4010e0](functions/0x4010e0.c) — 调用约定未知
- [0x4010f0](functions/0x4010f0.c) — 调用约定未知
- [0x401100](functions/0x401100.c) — 调用约定未知/子程序不返回
- [0x401140](functions/0x401140.c) — 调用约定未知
- [0x401160](functions/0x401160.c) — 调用约定未知
- [0x401180](functions/0x401180.c) — 调用约定未知
- [0x4011b0](functions/0x4011b0.c) — 调用约定未知
- [0x4011c0](functions/0x4011c0.c) — 调用约定未知
- [0x4011d0](functions/0x4011d0.c) — 调用约定未知
- [0x4011e0](functions/0x4011e0.c) — 调用约定未知
- [0x4011f0](functions/0x4011f0.c) — 调用约定未知
- [0x401220](functions/0x401220.c) — 调用约定未知
- [0x401250](functions/0x401250.c) — 调用约定未知/子程序不返回
