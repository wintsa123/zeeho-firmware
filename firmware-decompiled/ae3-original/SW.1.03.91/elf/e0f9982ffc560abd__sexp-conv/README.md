<!-- index_readmes.py -->

# sexp-conv · AArch64 · e0f9982ffc56

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 39 · 未确认 57 · 截断正文 24 · 无正文 1 · 外部符号 48 · 控制流预警 66

- 分类：用户态程序
- 目录：\`e0f9982ffc560abd__sexp-conv/functions/\`，共 88 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/e0f9982ffc560abd__sexp-conv\`

## 建议阅读顺序

> 本目录共 88 个函数，建议先读下列入口。

- [0x400df8](functions/0x400df8.c) \`_init\` — 调用 FUN_00401410 并返回其结果。
- [0x4013c8](functions/0x4013c8.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x4014c0](functions/0x4014c0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x401410](functions/0x401410.c) \`FUN_00401410\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401428](functions/0x401428.c) \`FUN_00401428\` — 直接返回，伪代码中未见其他操作。
- [0x401458](functions/0x401458.c) \`FUN_00401458\` — 直接返回，伪代码中未见其他操作。
- [0x401490](functions/0x401490.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00401428。
- [0x400e10](functions/0x400e10.c) \`FUN_00400e10\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x402970](functions/0x402970.c) → \`_init\`

## 待复核

- 未确认功能：57 个；正文截断：24 个；控制流预警：66 个。
- [0x400e10](functions/0x400e10.c) — 未确认
- [0x400e40](functions/0x400e40.c) — 调用约定未知
- [0x400e50](functions/0x400e50.c) — 调用约定未知/子程序不返回
- [0x400e70](functions/0x400e70.c) — 调用约定未知
- [0x400e90](functions/0x400e90.c) — 调用约定未知
- [0x400ea0](functions/0x400ea0.c) — 调用约定未知
- [0x400ed0](functions/0x400ed0.c) — 调用约定未知/子程序不返回
- [0x400ee0](functions/0x400ee0.c) — 调用约定未知
- [0x400ef0](functions/0x400ef0.c) — 调用约定未知
- [0x400f10](functions/0x400f10.c) — 调用约定未知
- [0x400f20](functions/0x400f20.c) — 调用约定未知
- [0x400f30](functions/0x400f30.c) — 调用约定未知
- [0x400f40](functions/0x400f40.c) — 调用约定未知
- [0x400f60](functions/0x400f60.c) — 调用约定未知
- [0x400f70](functions/0x400f70.c) — 调用约定未知
