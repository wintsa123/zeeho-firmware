<!-- index_readmes.py -->

# libip6t_dst.so · AArch64 · a552305e66a8

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 13 · 未确认 20 · 截断正文 13 · 无正文 1 · 外部符号 24 · 控制流预警 26

- 分类：共享库
- 目录：\`a552305e66a8eee6__libip6t_dst.so/functions/\`，共 38 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/a552305e66a8eee6__libip6t_dst.so\`

## 建议阅读顺序

> 本目录共 38 个函数，建议先读下列入口。

- [0x100948](functions/0x100948.c) \`_init\` — 调用 FUN_00100a3c 并返回其结果。
- [0x100a30](functions/0x100a30.c) \`libip6t_dst_init\` — 将调用转交给 xtables_register_match。
- [0x100b00](functions/0x100b00.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100a3c](functions/0x100a3c.c) \`FUN_00100a3c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100a50](functions/0x100a50.c) \`FUN_00100a50\` — 直接返回，伪代码中未见其他操作。
- [0x100a80](functions/0x100a80.c) \`FUN_00100a80\` — 直接返回，伪代码中未见其他操作。
- [0x100ab8](functions/0x100ab8.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100a50。
- [0x100960](functions/0x100960.c) \`FUN_00100960\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：20 个；正文截断：13 个；控制流预警：26 个。
- [0x100960](functions/0x100960.c) — 未确认
- [0x100980](functions/0x100980.c) — 调用约定未知
- [0x1009c0](functions/0x1009c0.c) — 调用约定未知
- [0x1009e0](functions/0x1009e0.c) — 调用约定未知
- [0x1009f0](functions/0x1009f0.c) — 调用约定未知
- [0x100a00](functions/0x100a00.c) — 调用约定未知
- [0x100a10](functions/0x100a10.c) — 调用约定未知
- [0x100a20](functions/0x100a20.c) — 调用约定未知
- [0x100a3c](functions/0x100a3c.c) — 移除不可达块
- [0x100a50](functions/0x100a50.c) — 移除不可达块
- [0x100a80](functions/0x100a80.c) — 移除不可达块
- [0x100ab8](functions/0x100ab8.c) — 未确认
- [0x100b00](functions/0x100b00.c) — 移除不可达块
- [0x100b04](functions/0x100b04.c) — 未确认、全局起始猜测
- [0x100be4](functions/0x100be4.c) — 未确认、全局起始猜测
