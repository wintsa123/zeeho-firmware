<!-- index_readmes.py -->

# lzopack · AArch64 · 5ffb3d4cbc73

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 19 · 未确认 37 · 截断正文 26 · 无正文 1 · 外部符号 52 · 控制流预警 53

- 分类：用户态程序
- 目录：\`5ffb3d4cbc739d49__lzopack/functions/\`，共 72 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/5ffb3d4cbc739d49__lzopack\`

## 建议阅读顺序

> 本目录共 72 个函数，建议先读下列入口。

- [0x400c88](functions/0x400c88.c) \`_init\` — 调用 FUN_004014a0 并返回其结果。
- [0x401458](functions/0x401458.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401550](functions/0x401550.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x400e60](functions/0x400e60.c) \`FUN_00400e60\` — 调用 printf 向标准输出写入格式化内容。
- [0x400ea8](functions/0x400ea8.c) \`FUN_00400ea8\` — 调用 printf 向标准输出写入格式化内容。
- [0x4014a0](functions/0x4014a0.c) \`FUN_004014a0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x4014b8](functions/0x4014b8.c) \`FUN_004014b8\` — 直接返回，伪代码中未见其他操作。
- [0x4014e8](functions/0x4014e8.c) \`FUN_004014e8\` — 直接返回，伪代码中未见其他操作。

## 调用线索

- [0x401ac0](functions/0x401ac0.c) → \`_init\`

## 待复核

- 未确认功能：37 个；正文截断：26 个；控制流预警：53 个。
- [0x400ca0](functions/0x400ca0.c) — 未确认
- [0x400cc0](functions/0x400cc0.c) — 调用约定未知/子程序不返回
- [0x400cf0](functions/0x400cf0.c) — 调用约定未知
- [0x400d00](functions/0x400d00.c) — 调用约定未知
- [0x400d30](functions/0x400d30.c) — 调用约定未知
- [0x400d50](functions/0x400d50.c) — 调用约定未知/子程序不返回
- [0x400d70](functions/0x400d70.c) — 调用约定未知
- [0x400d80](functions/0x400d80.c) — 调用约定未知
- [0x400d90](functions/0x400d90.c) — 调用约定未知
- [0x400da0](functions/0x400da0.c) — 调用约定未知
- [0x400dc0](functions/0x400dc0.c) — 调用约定未知
- [0x400de0](functions/0x400de0.c) — 调用约定未知
- [0x400e00](functions/0x400e00.c) — 调用约定未知
- [0x400e20](functions/0x400e20.c) — 调用约定未知
- [0x400e30](functions/0x400e30.c) — 调用约定未知
