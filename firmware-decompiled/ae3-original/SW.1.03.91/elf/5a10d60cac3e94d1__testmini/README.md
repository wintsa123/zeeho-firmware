<!-- index_readmes.py -->

# testmini · AArch64 · 5a10d60cac3e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 17 · 未确认 18 · 截断正文 9 · 无正文 1 · 外部符号 19 · 控制流预警 22

- 分类：用户态程序
- 目录：\`5a10d60cac3e94d1__testmini/functions/\`，共 37 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/5a10d60cac3e94d1__testmini\`

## 建议阅读顺序

> 本目录共 37 个函数，建议先读下列入口。

- [0x400520](functions/0x400520.c) \`_DT_INIT\` — 将调用转交给 FUN_004007e8，不传入参数。
- [0x4007a0](functions/0x4007a0.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x400898](functions/0x400898.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x4007e8](functions/0x4007e8.c) \`FUN_004007e8\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x400800](functions/0x400800.c) \`FUN_00400800\` — 直接返回，伪代码中未见其他操作。
- [0x400830](functions/0x400830.c) \`FUN_00400830\` — 直接返回，伪代码中未见其他操作。
- [0x40089c](functions/0x40089c.c) \`FUN_0040089c\` — 返回表达式 param_1 + param_2 的值。
- [0x400bc8](functions/0x400bc8.c) \`FUN_00400bc8\` — 返回表达式 &DAT_00401e45 的值。

## 调用线索

- [0x401b70](functions/0x401b70.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：18 个；正文截断：9 个；控制流预警：22 个。
- [0x400540](functions/0x400540.c) — 未确认
- [0x400560](functions/0x400560.c) — 调用约定未知
- [0x400570](functions/0x400570.c) — 调用约定未知
- [0x400590](functions/0x400590.c) — 调用约定未知
- [0x4005b0](functions/0x4005b0.c) — 调用约定未知/子程序不返回
- [0x4005c0](functions/0x4005c0.c) — 调用约定未知
- [0x4005d0](functions/0x4005d0.c) — 调用约定未知
- [0x4005e0](functions/0x4005e0.c) — 调用约定未知
- [0x4007a0](functions/0x4007a0.c) — 子程序不返回
- [0x4007e8](functions/0x4007e8.c) — 移除不可达块
- [0x400800](functions/0x400800.c) — 移除不可达块
- [0x400830](functions/0x400830.c) — 移除不可达块
- [0x400868](functions/0x400868.c) — 未确认
- [0x400898](functions/0x400898.c) — 移除不可达块
- [0x4008a4](functions/0x4008a4.c) — 未确认
