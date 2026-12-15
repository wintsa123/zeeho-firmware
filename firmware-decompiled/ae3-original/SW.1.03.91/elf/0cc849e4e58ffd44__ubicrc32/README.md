<!-- index_readmes.py -->

# ubicrc32 · AArch64 · 0cc849e4e58f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 10 · 未确认 20 · 截断正文 16 · 无正文 1 · 外部符号 32 · 控制流预警 34

- 分类：用户态程序
- 目录：\`0cc849e4e58ffd44__ubicrc32/functions/\`，共 43 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/0cc849e4e58ffd44__ubicrc32\`

## 建议阅读顺序

> 本目录共 43 个函数，建议先读下列入口。

- [0x4007b8](functions/0x4007b8.c) \`_DT_INIT\` — 将调用转交给 FUN_00400ba0，不传入参数。
- [0x400b58](functions/0x400b58.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x400c50](functions/0x400c50.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x400ba0](functions/0x400ba0.c) \`FUN_00400ba0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x400bb8](functions/0x400bb8.c) \`FUN_00400bb8\` — 直接返回，伪代码中未见其他操作。
- [0x400be8](functions/0x400be8.c) \`FUN_00400be8\` — 直接返回，伪代码中未见其他操作。
- [0x400c20](functions/0x400c20.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00400bb8。
- [0x4007d0](functions/0x4007d0.c) \`FUN_004007d0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x400c90](functions/0x400c90.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：20 个；正文截断：16 个；控制流预警：34 个。
- [0x4007d0](functions/0x4007d0.c) — 未确认
- [0x4007f0](functions/0x4007f0.c) — 调用约定未知
- [0x400800](functions/0x400800.c) — 调用约定未知/子程序不返回
- [0x400810](functions/0x400810.c) — 调用约定未知
- [0x400830](functions/0x400830.c) — 调用约定未知
- [0x400850](functions/0x400850.c) — 调用约定未知/子程序不返回
- [0x400860](functions/0x400860.c) — 调用约定未知
- [0x400870](functions/0x400870.c) — 调用约定未知
- [0x400890](functions/0x400890.c) — 调用约定未知
- [0x4008a0](functions/0x4008a0.c) — 调用约定未知
- [0x4008b0](functions/0x4008b0.c) — 调用约定未知
- [0x4008c0](functions/0x4008c0.c) — 调用约定未知
- [0x4008d0](functions/0x4008d0.c) — 调用约定未知
- [0x4008e0](functions/0x4008e0.c) — 调用约定未知
- [0x400b58](functions/0x400b58.c) — 子程序不返回
