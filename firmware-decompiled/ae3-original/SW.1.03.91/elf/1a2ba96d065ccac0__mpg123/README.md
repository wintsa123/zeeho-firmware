<!-- index_readmes.py -->

# mpg123 · AArch64 · 1a2ba96d065c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 122 · 未确认 287 · 截断正文 176 · 无正文 1 · 外部符号 354 · 控制流预警 270

- 分类：用户态程序
- 目录：\`1a2ba96d065ccac0__mpg123/functions/\`，共 477 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/1a2ba96d065ccac0__mpg123\`

## 建议阅读顺序

> 本目录共 477 个函数，建议先读下列入口。

- [0x403720](functions/0x403720.c) \`_init\` — 调用 FUN_004054d8 并返回其结果。
- [0x405490](functions/0x405490.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x405588](functions/0x405588.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x4054d8](functions/0x4054d8.c) \`FUN_004054d8\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x4054f0](functions/0x4054f0.c) \`FUN_004054f0\` — 直接返回，伪代码中未见其他操作。
- [0x405520](functions/0x405520.c) \`FUN_00405520\` — 直接返回，伪代码中未见其他操作。
- [0x409d84](functions/0x409d84.c) \`FUN_00409d84\` — 调用 fprintf 向文件流写入格式化内容。
- [0x40b284](functions/0x40b284.c) \`FUN_0040b284\` — 调用 fprintf 向文件流写入格式化内容。

## 调用线索

- [0x40c51c](functions/0x40c51c.c) → \`entry\`
- [0x40e258](functions/0x40e258.c) → \`_init\`

## 待复核

- 未确认功能：287 个；正文截断：176 个；控制流预警：270 个。
- [0x403740](functions/0x403740.c) — 未确认
- [0x403760](functions/0x403760.c) — 调用约定未知
- [0x403780](functions/0x403780.c) — 调用约定未知
- [0x403790](functions/0x403790.c) — 调用约定未知
- [0x4037a0](functions/0x4037a0.c) — 调用约定未知
- [0x4037c0](functions/0x4037c0.c) — 调用约定未知
- [0x4037e0](functions/0x4037e0.c) — 调用约定未知
- [0x403800](functions/0x403800.c) — 调用约定未知
- [0x403810](functions/0x403810.c) — 调用约定未知
- [0x403820](functions/0x403820.c) — 调用约定未知/子程序不返回
- [0x403840](functions/0x403840.c) — 调用约定未知
- [0x403880](functions/0x403880.c) — 调用约定未知
- [0x4038e0](functions/0x4038e0.c) — 调用约定未知
- [0x4038f0](functions/0x4038f0.c) — 调用约定未知
- [0x403930](functions/0x403930.c) — 调用约定未知
