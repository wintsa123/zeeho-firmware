<!-- index_readmes.py -->

# nettle-pbkdf2 · AArch64 · 0a94370fd358

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 13 · 未确认 32 · 截断正文 26 · 无正文 1 · 外部符号 52 · 控制流预警 51

- 分类：用户态程序
- 目录：\`0a94370fd35897a1__nettle-pbkdf2/functions/\`，共 66 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/0a94370fd35897a1__nettle-pbkdf2\`

## 建议阅读顺序

> 本目录共 66 个函数，建议先读下列入口。

- [0x400b98](functions/0x400b98.c) \`_DT_INIT\` — 将调用转交给 FUN_004010f0，不传入参数。
- [0x4010a8](functions/0x4010a8.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x4011a0](functions/0x4011a0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x4010f0](functions/0x4010f0.c) \`FUN_004010f0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401108](functions/0x401108.c) \`FUN_00401108\` — 直接返回，伪代码中未见其他操作。
- [0x401138](functions/0x401138.c) \`FUN_00401138\` — 直接返回，伪代码中未见其他操作。
- [0x4011a4](functions/0x4011a4.c) \`FUN_004011a4\` — 向文件流写入格式化内容 并返回调用结果。
- [0x401170](functions/0x401170.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00401108。

## 调用线索

- [0x4012f0](functions/0x4012f0.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：32 个；正文截断：26 个；控制流预警：51 个。
- [0x400bb0](functions/0x400bb0.c) — 未确认
- [0x400bd0](functions/0x400bd0.c) — 调用约定未知
- [0x400be0](functions/0x400be0.c) — 调用约定未知
- [0x400bf0](functions/0x400bf0.c) — 调用约定未知/子程序不返回
- [0x400c20](functions/0x400c20.c) — 调用约定未知
- [0x400c30](functions/0x400c30.c) — 调用约定未知
- [0x400c70](functions/0x400c70.c) — 调用约定未知
- [0x400c80](functions/0x400c80.c) — 调用约定未知
- [0x400ca0](functions/0x400ca0.c) — 调用约定未知/子程序不返回
- [0x400cb0](functions/0x400cb0.c) — 调用约定未知
- [0x400cd0](functions/0x400cd0.c) — 调用约定未知
- [0x400ce0](functions/0x400ce0.c) — 调用约定未知
- [0x400cf0](functions/0x400cf0.c) — 调用约定未知
- [0x400d00](functions/0x400d00.c) — 调用约定未知
- [0x400d20](functions/0x400d20.c) — 调用约定未知
