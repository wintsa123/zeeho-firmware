<!-- index_readmes.py -->

# sqlite3 · AArch64 · ca0a75d50aad

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 208 · 未确认 383 · 截断正文 190 · 无正文 1 · 外部符号 379 · 控制流预警 293

- 分类：用户态程序
- 目录：\`ca0a75d50aad2581__sqlite3/functions/\`，共 588 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/ca0a75d50aad2581__sqlite3\`

## 建议阅读顺序

> 本目录共 588 个函数，建议先读下列入口。

- [0x403cd8](functions/0x403cd8.c) \`_init\` — 调用 FUN_00405f78 并返回其结果。
- [0x405f30](functions/0x405f30.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x406028](functions/0x406028.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x4048e0](functions/0x4048e0.c) \`FUN_004048e0\` — 调用 fprintf 向文件流写入格式化内容。
- [0x405f78](functions/0x405f78.c) \`FUN_00405f78\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x405f90](functions/0x405f90.c) \`FUN_00405f90\` — 直接返回，伪代码中未见其他操作。
- [0x405fc0](functions/0x405fc0.c) \`FUN_00405fc0\` — 直接返回，伪代码中未见其他操作。
- [0x406d40](functions/0x406d40.c) \`FUN_00406d40\` — 通过表中偏移 0x10 处的函数指针转发调用。

## 调用线索

- [0x41a558](functions/0x41a558.c) → \`_init\`

## 待复核

- 未确认功能：383 个；正文截断：190 个；控制流预警：293 个。
- [0x403cf0](functions/0x403cf0.c) — 未确认
- [0x403d10](functions/0x403d10.c) — 调用约定未知
- [0x403d20](functions/0x403d20.c) — 调用约定未知
- [0x403d60](functions/0x403d60.c) — 调用约定未知
- [0x403d90](functions/0x403d90.c) — 调用约定未知
- [0x403dc0](functions/0x403dc0.c) — 调用约定未知/子程序不返回
- [0x403de0](functions/0x403de0.c) — 调用约定未知
- [0x403e60](functions/0x403e60.c) — 调用约定未知
- [0x403eb0](functions/0x403eb0.c) — 调用约定未知
- [0x403ec0](functions/0x403ec0.c) — 调用约定未知
- [0x403ef0](functions/0x403ef0.c) — 调用约定未知
- [0x403f00](functions/0x403f00.c) — 调用约定未知
- [0x403f50](functions/0x403f50.c) — 调用约定未知
- [0x403f90](functions/0x403f90.c) — 调用约定未知
- [0x403fd0](functions/0x403fd0.c) — 调用约定未知
