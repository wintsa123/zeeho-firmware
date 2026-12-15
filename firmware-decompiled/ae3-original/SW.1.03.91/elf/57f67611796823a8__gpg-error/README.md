<!-- index_readmes.py -->

# gpg-error · AArch64 · 57f676117968

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 16 · 未确认 39 · 截断正文 29 · 无正文 1 · 外部符号 58 · 控制流预警 51

- 分类：用户态程序
- 目录：\`57f67611796823a8__gpg-error/functions/\`，共 75 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/57f67611796823a8__gpg-error\`

## 建议阅读顺序

> 本目录共 75 个函数，建议先读下列入口。

- [0x400bc0](functions/0x400bc0.c) \`_DT_INIT\` — 将调用转交给 FUN_004013e8，不传入参数。
- [0x4013a0](functions/0x4013a0.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401498](functions/0x401498.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x4013e8](functions/0x4013e8.c) \`FUN_004013e8\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401400](functions/0x401400.c) \`FUN_00401400\` — 直接返回，伪代码中未见其他操作。
- [0x401430](functions/0x401430.c) \`FUN_00401430\` — 直接返回，伪代码中未见其他操作。
- [0x401468](functions/0x401468.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00401400。
- [0x400be0](functions/0x400be0.c) \`FUN_00400be0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x401a68](functions/0x401a68.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：39 个；正文截断：29 个；控制流预警：51 个。
- [0x400be0](functions/0x400be0.c) — 未确认
- [0x400c00](functions/0x400c00.c) — 调用约定未知
- [0x400c10](functions/0x400c10.c) — 调用约定未知
- [0x400c20](functions/0x400c20.c) — 调用约定未知/子程序不返回
- [0x400c60](functions/0x400c60.c) — 调用约定未知
- [0x400c80](functions/0x400c80.c) — 调用约定未知
- [0x400c90](functions/0x400c90.c) — 调用约定未知
- [0x400cb0](functions/0x400cb0.c) — 调用约定未知/子程序不返回
- [0x400cd0](functions/0x400cd0.c) — 调用约定未知
- [0x400ce0](functions/0x400ce0.c) — 调用约定未知
- [0x400d10](functions/0x400d10.c) — 调用约定未知
- [0x400d20](functions/0x400d20.c) — 调用约定未知
- [0x400d40](functions/0x400d40.c) — 调用约定未知
- [0x400d90](functions/0x400d90.c) — 调用约定未知
- [0x400da0](functions/0x400da0.c) — 调用约定未知
