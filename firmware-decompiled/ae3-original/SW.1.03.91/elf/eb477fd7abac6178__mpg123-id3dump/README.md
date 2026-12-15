<!-- index_readmes.py -->

# mpg123-id3dump · AArch64 · eb477fd7abac

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 37 · 未确认 80 · 截断正文 53 · 无正文 1 · 外部符号 107 · 控制流预警 100

- 分类：用户态程序
- 目录：\`eb477fd7abac6178__mpg123-id3dump/functions/\`，共 145 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/eb477fd7abac6178__mpg123-id3dump\`

## 建议阅读顺序

> 本目录共 145 个函数，建议先读下列入口。

- [0x401440](functions/0x401440.c) \`_init\` — 调用 FUN_00401b88 并返回其结果。
- [0x401b40](functions/0x401b40.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401c38](functions/0x401c38.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x401b88](functions/0x401b88.c) \`FUN_00401b88\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401ba0](functions/0x401ba0.c) \`FUN_00401ba0\` — 直接返回，伪代码中未见其他操作。
- [0x401bd0](functions/0x401bd0.c) \`FUN_00401bd0\` — 直接返回，伪代码中未见其他操作。
- [0x401d24](functions/0x401d24.c) \`FUN_00401d24\` — 调用 memcpy 复制指定字节数的内存；调用 printf 向标准输出写入格式化内容。
- [0x401d70](functions/0x401d70.c) \`FUN_00401d70\` — 调用 printf 向标准输出写入格式化内容。

## 调用线索

- [0x402bd0](functions/0x402bd0.c) → \`_init\`

## 待复核

- 未确认功能：80 个；正文截断：53 个；控制流预警：100 个。
- [0x401460](functions/0x401460.c) — 未确认
- [0x401480](functions/0x401480.c) — 调用约定未知
- [0x4014a0](functions/0x4014a0.c) — 调用约定未知
- [0x4014b0](functions/0x4014b0.c) — 调用约定未知
- [0x4014c0](functions/0x4014c0.c) — 调用约定未知/子程序不返回
- [0x4014e0](functions/0x4014e0.c) — 调用约定未知
- [0x4014f0](functions/0x4014f0.c) — 调用约定未知
- [0x401500](functions/0x401500.c) — 调用约定未知
- [0x401540](functions/0x401540.c) — 调用约定未知
- [0x401550](functions/0x401550.c) — 调用约定未知
- [0x401560](functions/0x401560.c) — 调用约定未知
- [0x401570](functions/0x401570.c) — 调用约定未知
- [0x401590](functions/0x401590.c) — 调用约定未知
- [0x4015d0](functions/0x4015d0.c) — 调用约定未知
- [0x401600](functions/0x401600.c) — 调用约定未知
