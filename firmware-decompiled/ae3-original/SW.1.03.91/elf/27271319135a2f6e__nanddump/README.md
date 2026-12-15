<!-- index_readmes.py -->

# nanddump · AArch64 · 27271319135a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 45 · 未确认 75 · 截断正文 40 · 无正文 1 · 外部符号 80 · 控制流预警 86

- 分类：用户态程序
- 目录：\`27271319135a2f6e__nanddump/functions/\`，共 126 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/27271319135a2f6e__nanddump\`

## 建议阅读顺序

> 本目录共 126 个函数，建议先读下列入口。

- [0x400e18](functions/0x400e18.c) \`_DT_INIT\` — 将调用转交给 FUN_00401d00，不传入参数。
- [0x401cb8](functions/0x401cb8.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401db0](functions/0x401db0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x401d00](functions/0x401d00.c) \`FUN_00401d00\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401d18](functions/0x401d18.c) \`FUN_00401d18\` — 直接返回，伪代码中未见其他操作。
- [0x401d48](functions/0x401d48.c) \`FUN_00401d48\` — 直接返回，伪代码中未见其他操作。
- [0x40299c](functions/0x40299c.c) \`FUN_0040299c\` — 调用 fprintf 向文件流写入格式化内容。
- [0x402e70](functions/0x402e70.c) \`FUN_00402e70\` — 调用 free 释放堆内存。

## 调用线索

- [0x402080](functions/0x402080.c) → \`entry\`
- [0x402bd0](functions/0x402bd0.c) → \`entry\`
- [0x4051b0](functions/0x4051b0.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：75 个；正文截断：40 个；控制流预警：86 个。
- [0x400e30](functions/0x400e30.c) — 未确认
- [0x400e50](functions/0x400e50.c) — 调用约定未知
- [0x400e60](functions/0x400e60.c) — 调用约定未知
- [0x400e70](functions/0x400e70.c) — 调用约定未知
- [0x400e80](functions/0x400e80.c) — 调用约定未知/子程序不返回
- [0x400e90](functions/0x400e90.c) — 调用约定未知
- [0x400ea0](functions/0x400ea0.c) — 调用约定未知
- [0x400eb0](functions/0x400eb0.c) — 调用约定未知
- [0x400ec0](functions/0x400ec0.c) — 调用约定未知
- [0x400ed0](functions/0x400ed0.c) — 调用约定未知
- [0x400ee0](functions/0x400ee0.c) — 调用约定未知
- [0x400f00](functions/0x400f00.c) — 调用约定未知
- [0x400f10](functions/0x400f10.c) — 调用约定未知
- [0x400f20](functions/0x400f20.c) — 调用约定未知
- [0x400f30](functions/0x400f30.c) — 调用约定未知
