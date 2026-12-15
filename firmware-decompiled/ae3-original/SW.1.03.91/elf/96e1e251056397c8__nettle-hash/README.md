<!-- index_readmes.py -->

# nettle-hash · AArch64 · 96e1e2510563

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 15 · 未确认 33 · 截断正文 24 · 无正文 1 · 外部符号 48 · 控制流预警 50

- 分类：用户态程序
- 目录：\`96e1e251056397c8__nettle-hash/functions/\`，共 64 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/96e1e251056397c8__nettle-hash\`

## 建议阅读顺序

> 本目录共 64 个函数，建议先读下列入口。

- [0x400ae8](functions/0x400ae8.c) \`_DT_INIT\` — 将调用转交给 FUN_00400fe0，不传入参数。
- [0x400f98](functions/0x400f98.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401090](functions/0x401090.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x400fe0](functions/0x400fe0.c) \`FUN_00400fe0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x400ff8](functions/0x400ff8.c) \`FUN_00400ff8\` — 直接返回，伪代码中未见其他操作。
- [0x401028](functions/0x401028.c) \`FUN_00401028\` — 直接返回，伪代码中未见其他操作。
- [0x401060](functions/0x401060.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00400ff8。
- [0x400b00](functions/0x400b00.c) \`FUN_00400b00\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x401398](functions/0x401398.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：33 个；正文截断：24 个；控制流预警：50 个。
- [0x400b00](functions/0x400b00.c) — 未确认
- [0x400b20](functions/0x400b20.c) — 调用约定未知
- [0x400b30](functions/0x400b30.c) — 调用约定未知/子程序不返回
- [0x400b40](functions/0x400b40.c) — 调用约定未知
- [0x400b50](functions/0x400b50.c) — 调用约定未知
- [0x400b60](functions/0x400b60.c) — 调用约定未知
- [0x400b90](functions/0x400b90.c) — 调用约定未知
- [0x400bb0](functions/0x400bb0.c) — 调用约定未知/子程序不返回
- [0x400bc0](functions/0x400bc0.c) — 调用约定未知
- [0x400bd0](functions/0x400bd0.c) — 调用约定未知
- [0x400c00](functions/0x400c00.c) — 调用约定未知
- [0x400c20](functions/0x400c20.c) — 调用约定未知
- [0x400c30](functions/0x400c30.c) — 调用约定未知
- [0x400c40](functions/0x400c40.c) — 调用约定未知
- [0x400c50](functions/0x400c50.c) — 调用约定未知
