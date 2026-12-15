<!-- index_readmes.py -->

# slabtop · AArch64 · 94caf14d347f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 25 · 未确认 57 · 截断正文 40 · 无正文 1 · 外部符号 80 · 控制流预警 70

- 分类：用户态程序
- 目录：\`94caf14d347f8671__slabtop/functions/\`，共 106 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/94caf14d347f8671__slabtop\`

## 建议阅读顺序

> 本目录共 106 个函数，建议先读下列入口。

- [0x4011d0](functions/0x4011d0.c) \`_init\` — 调用 FUN_00401ab0 并返回其结果。
- [0x401a68](functions/0x401a68.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401b60](functions/0x401b60.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x401ab0](functions/0x401ab0.c) \`FUN_00401ab0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401ac8](functions/0x401ac8.c) \`FUN_00401ac8\` — 直接返回，伪代码中未见其他操作。
- [0x401af8](functions/0x401af8.c) \`FUN_00401af8\` — 直接返回，伪代码中未见其他操作。
- [0x401cec](functions/0x401cec.c) \`FUN_00401cec\` — 调用 strcmp 比较两个字符串。
- [0x404590](functions/0x404590.c) \`FUN_00404590\` — 登记退出时的清理函数（__cxa_atexit）。

## 调用线索

- [0x404508](functions/0x404508.c) → \`_init\`

## 待复核

- 未确认功能：57 个；正文截断：40 个；控制流预警：70 个。
- [0x4011f0](functions/0x4011f0.c) — 未确认
- [0x401210](functions/0x401210.c) — 调用约定未知/子程序不返回
- [0x401220](functions/0x401220.c) — 调用约定未知
- [0x401230](functions/0x401230.c) — 调用约定未知/子程序不返回
- [0x401250](functions/0x401250.c) — 调用约定未知
- [0x401280](functions/0x401280.c) — 调用约定未知
- [0x4012b0](functions/0x4012b0.c) — 调用约定未知
- [0x4012c0](functions/0x4012c0.c) — 调用约定未知
- [0x4012d0](functions/0x4012d0.c) — 调用约定未知
- [0x401320](functions/0x401320.c) — 调用约定未知
- [0x401340](functions/0x401340.c) — 调用约定未知/子程序不返回
- [0x401370](functions/0x401370.c) — 调用约定未知
- [0x401380](functions/0x401380.c) — 调用约定未知
- [0x401390](functions/0x401390.c) — 调用约定未知
- [0x4013d0](functions/0x4013d0.c) — 调用约定未知
