<!-- index_readmes.py -->

# fc-conflist · AArch64 · f19b829402ce

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11 · 未确认 21 · 截断正文 16 · 无正文 1 · 外部符号 32 · 控制流预警 30

- 分类：用户态程序
- 目录：\`f19b829402cedd4f__fc-conflist/functions/\`，共 44 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/f19b829402cedd4f__fc-conflist\`

## 建议阅读顺序

> 本目录共 44 个函数，建议先读下列入口。

- [0x400b08](functions/0x400b08.c) \`_init\` — 调用 FUN_00400e28 并返回其结果。
- [0x400de0](functions/0x400de0.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x400ed8](functions/0x400ed8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x400e28](functions/0x400e28.c) \`FUN_00400e28\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x400e40](functions/0x400e40.c) \`FUN_00400e40\` — 直接返回，伪代码中未见其他操作。
- [0x400e70](functions/0x400e70.c) \`FUN_00400e70\` — 直接返回，伪代码中未见其他操作。
- [0x400ea8](functions/0x400ea8.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00400e40。
- [0x400b20](functions/0x400b20.c) \`FUN_00400b20\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x400ee0](functions/0x400ee0.c) → \`_init\`

## 待复核

- 未确认功能：21 个；正文截断：16 个；控制流预警：30 个。
- [0x400b20](functions/0x400b20.c) — 未确认
- [0x400b40](functions/0x400b40.c) — 调用约定未知
- [0x400b50](functions/0x400b50.c) — 调用约定未知/子程序不返回
- [0x400b80](functions/0x400b80.c) — 调用约定未知
- [0x400bd0](functions/0x400bd0.c) — 调用约定未知/子程序不返回
- [0x400c10](functions/0x400c10.c) — 调用约定未知
- [0x400c20](functions/0x400c20.c) — 调用约定未知
- [0x400c30](functions/0x400c30.c) — 调用约定未知
- [0x400c40](functions/0x400c40.c) — 未确认、子程序不返回
- [0x400cc0](functions/0x400cc0.c) — 未确认、子程序不返回
- [0x400de0](functions/0x400de0.c) — 子程序不返回
- [0x400e28](functions/0x400e28.c) — 移除不可达块
- [0x400e40](functions/0x400e40.c) — 移除不可达块
- [0x400e70](functions/0x400e70.c) — 移除不可达块
- [0x400ea8](functions/0x400ea8.c) — 未确认
