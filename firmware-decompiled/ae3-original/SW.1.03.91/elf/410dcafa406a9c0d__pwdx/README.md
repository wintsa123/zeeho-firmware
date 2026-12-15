<!-- index_readmes.py -->

# pwdx · AArch64 · 410dcafa406a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 15 · 未确认 32 · 截断正文 25 · 无正文 1 · 外部符号 50 · 控制流预警 52

- 分类：用户态程序
- 目录：\`410dcafa406a9c0d__pwdx/functions/\`，共 66 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/410dcafa406a9c0d__pwdx\`

## 建议阅读顺序

> 本目录共 66 个函数，建议先读下列入口。

- [0x400b58](functions/0x400b58.c) \`_DT_INIT\` — 将调用转交给 FUN_00401078，不传入参数。
- [0x401030](functions/0x401030.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401128](functions/0x401128.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x400d20](functions/0x400d20.c) \`FUN_00400d20\` — 调用 fprintf 向文件流写入格式化内容。
- [0x401078](functions/0x401078.c) \`FUN_00401078\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401090](functions/0x401090.c) \`FUN_00401090\` — 直接返回，伪代码中未见其他操作。
- [0x4010c0](functions/0x4010c0.c) \`FUN_004010c0\` — 直接返回，伪代码中未见其他操作。
- [0x401330](functions/0x401330.c) \`FUN_00401330\` — 登记退出时的清理函数（__cxa_atexit）。

## 调用线索

- [0x4012a8](functions/0x4012a8.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：32 个；正文截断：25 个；控制流预警：52 个。
- [0x400b70](functions/0x400b70.c) — 未确认
- [0x400b90](functions/0x400b90.c) — 调用约定未知/子程序不返回
- [0x400ba0](functions/0x400ba0.c) — 调用约定未知
- [0x400bb0](functions/0x400bb0.c) — 调用约定未知
- [0x400bc0](functions/0x400bc0.c) — 调用约定未知/子程序不返回
- [0x400be0](functions/0x400be0.c) — 调用约定未知
- [0x400c10](functions/0x400c10.c) — 调用约定未知
- [0x400c20](functions/0x400c20.c) — 调用约定未知
- [0x400c30](functions/0x400c30.c) — 调用约定未知
- [0x400c40](functions/0x400c40.c) — 调用约定未知
- [0x400c60](functions/0x400c60.c) — 调用约定未知
- [0x400c70](functions/0x400c70.c) — 调用约定未知
- [0x400c90](functions/0x400c90.c) — 调用约定未知/子程序不返回
- [0x400cb0](functions/0x400cb0.c) — 调用约定未知
- [0x400cc0](functions/0x400cc0.c) — 调用约定未知
