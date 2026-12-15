<!-- index_readmes.py -->

# fc-cat · AArch64 · c322875860ca

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 12 · 未确认 46 · 截断正文 40 · 无正文 1 · 外部符号 80 · 控制流预警 61

- 分类：用户态程序
- 目录：\`c322875860ca8831__fc-cat/functions/\`，共 93 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/c322875860ca8831__fc-cat\`

## 建议阅读顺序

> 本目录共 93 个函数，建议先读下列入口。

- [0x4011e8](functions/0x4011e8.c) \`_init\` — 调用 FUN_004019d0 并返回其结果。
- [0x401988](functions/0x401988.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401a80](functions/0x401a80.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x4019d0](functions/0x4019d0.c) \`FUN_004019d0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x4019e8](functions/0x4019e8.c) \`FUN_004019e8\` — 直接返回，伪代码中未见其他操作。
- [0x401a18](functions/0x401a18.c) \`FUN_00401a18\` — 直接返回，伪代码中未见其他操作。
- [0x401a50](functions/0x401a50.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_004019e8。
- [0x401200](functions/0x401200.c) \`FUN_00401200\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x401bf8](functions/0x401bf8.c) → \`_init\`

## 待复核

- 未确认功能：46 个；正文截断：40 个；控制流预警：61 个。
- [0x401200](functions/0x401200.c) — 未确认
- [0x401220](functions/0x401220.c) — 调用约定未知
- [0x401230](functions/0x401230.c) — 调用约定未知
- [0x401250](functions/0x401250.c) — 调用约定未知/子程序不返回
- [0x401270](functions/0x401270.c) — 调用约定未知
- [0x4012a0](functions/0x4012a0.c) — 调用约定未知
- [0x4012b0](functions/0x4012b0.c) — 调用约定未知
- [0x401300](functions/0x401300.c) — 调用约定未知
- [0x401380](functions/0x401380.c) — 调用约定未知/子程序不返回
- [0x401390](functions/0x401390.c) — 调用约定未知
- [0x401430](functions/0x401430.c) — 调用约定未知
- [0x401450](functions/0x401450.c) — 调用约定未知
- [0x401460](functions/0x401460.c) — 调用约定未知
- [0x401480](functions/0x401480.c) — 调用约定未知
- [0x401490](functions/0x401490.c) — 调用约定未知
