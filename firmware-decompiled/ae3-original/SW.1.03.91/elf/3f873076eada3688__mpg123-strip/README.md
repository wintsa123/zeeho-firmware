<!-- index_readmes.py -->

# mpg123-strip · AArch64 · 3f873076eada

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 19 · 未确认 38 · 截断正文 25 · 无正文 1 · 外部符号 50 · 控制流预警 47

- 分类：用户态程序
- 目录：\`3f873076eada3688__mpg123-strip/functions/\`，共 70 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/3f873076eada3688__mpg123-strip\`

## 建议阅读顺序

> 本目录共 70 个函数，建议先读下列入口。

- [0x400d80](functions/0x400d80.c) \`_init\` — 调用 FUN_004011b0 并返回其结果。
- [0x401168](functions/0x401168.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401260](functions/0x401260.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x4011b0](functions/0x4011b0.c) \`FUN_004011b0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x4011c8](functions/0x4011c8.c) \`FUN_004011c8\` — 直接返回，伪代码中未见其他操作。
- [0x4011f8](functions/0x4011f8.c) \`FUN_004011f8\` — 直接返回，伪代码中未见其他操作。
- [0x401158](functions/0x401158.c) \`_INIT_1\` — 功能未能确认。
- [0x401230](functions/0x401230.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_004011c8。

## 调用线索

- [0x4017b0](functions/0x4017b0.c) → \`_init\`

## 待复核

- 未确认功能：38 个；正文截断：25 个；控制流预警：47 个。
- [0x400da0](functions/0x400da0.c) — 未确认
- [0x400dc0](functions/0x400dc0.c) — 调用约定未知
- [0x400de0](functions/0x400de0.c) — 调用约定未知
- [0x400df0](functions/0x400df0.c) — 调用约定未知
- [0x400e00](functions/0x400e00.c) — 调用约定未知/子程序不返回
- [0x400e20](functions/0x400e20.c) — 调用约定未知
- [0x400e30](functions/0x400e30.c) — 调用约定未知
- [0x400e80](functions/0x400e80.c) — 调用约定未知
- [0x400ea0](functions/0x400ea0.c) — 调用约定未知
- [0x400eb0](functions/0x400eb0.c) — 调用约定未知
- [0x400ed0](functions/0x400ed0.c) — 调用约定未知
- [0x400ee0](functions/0x400ee0.c) — 调用约定未知/子程序不返回
- [0x400ef0](functions/0x400ef0.c) — 调用约定未知
- [0x400f40](functions/0x400f40.c) — 调用约定未知
- [0x400f50](functions/0x400f50.c) — 未确认、子程序不返回
