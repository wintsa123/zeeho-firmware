<!-- index_readmes.py -->

# asn1Parser · AArch64 · fb864def2f48

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 20 · 未确认 34 · 截断正文 23 · 无正文 1 · 外部符号 46 · 控制流预警 50

- 分类：用户态程序
- 目录：\`fb864def2f4854f1__asn1Parser/functions/\`，共 67 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/fb864def2f4854f1__asn1Parser\`

## 建议阅读顺序

> 本目录共 67 个函数，建议先读下列入口。

- [0x400d78](functions/0x400d78.c) \`_DT_INIT\` — 将调用转交给 FUN_00401280，不传入参数。
- [0x401238](functions/0x401238.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401330](functions/0x401330.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x401280](functions/0x401280.c) \`FUN_00401280\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401298](functions/0x401298.c) \`FUN_00401298\` — 直接返回，伪代码中未见其他操作。
- [0x4012c8](functions/0x4012c8.c) \`FUN_004012c8\` — 直接返回，伪代码中未见其他操作。
- [0x401748](functions/0x401748.c) \`FUN_00401748\` — 将调用转交给 FUN_004016d0，不传入参数。
- [0x4017b8](functions/0x4017b8.c) \`FUN_004017b8\` — 调用 printf 向标准输出写入格式化内容。

## 调用线索

- [0x4024b8](functions/0x4024b8.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：34 个；正文截断：23 个；控制流预警：50 个。
- [0x400d90](functions/0x400d90.c) — 未确认
- [0x400db0](functions/0x400db0.c) — 调用约定未知
- [0x400dd0](functions/0x400dd0.c) — 调用约定未知
- [0x400de0](functions/0x400de0.c) — 调用约定未知/子程序不返回
- [0x400df0](functions/0x400df0.c) — 调用约定未知
- [0x400e10](functions/0x400e10.c) — 调用约定未知
- [0x400e30](functions/0x400e30.c) — 调用约定未知
- [0x400e50](functions/0x400e50.c) — 调用约定未知
- [0x400e70](functions/0x400e70.c) — 调用约定未知/子程序不返回
- [0x400e80](functions/0x400e80.c) — 调用约定未知
- [0x400e90](functions/0x400e90.c) — 调用约定未知
- [0x400ea0](functions/0x400ea0.c) — 调用约定未知
- [0x400eb0](functions/0x400eb0.c) — 调用约定未知
- [0x400ec0](functions/0x400ec0.c) — 调用约定未知
- [0x400ed0](functions/0x400ed0.c) — 调用约定未知
