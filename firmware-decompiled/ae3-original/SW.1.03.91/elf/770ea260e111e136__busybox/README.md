<!-- index_readmes.py -->

# busybox · AArch64 · 770ea260e111

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1788 · 未确认 1993 · 截断正文 350 · 无正文 2 · 外部符号 702 · 控制流预警 1120

- 分类：用户态程序
- 目录：\`770ea260e111e136__busybox/functions/\`，共 2492 个伪代码文件
- 职责：BusyBox 多合一工具箱
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/770ea260e111e136__busybox\`

## 建议阅读顺序

> 770ea260e111e136__busybox 的角色：BusyBox 多合一工具箱；本目录共 2492 个函数，建议先读下列入口。

- [0x405f20](functions/0x405f20.c) \`_DT_INIT\` — 将调用转交给 FUN_00407708，不传入参数。
- [0x407540](functions/0x407540.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x407620](functions/0x407620.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x407588](functions/0x407588.c) \`FUN_00407588\` — 直接返回，伪代码中未见其他操作。
- [0x4075b8](functions/0x4075b8.c) \`FUN_004075b8\` — 直接返回，伪代码中未见其他操作。
- [0x4076b0](functions/0x4076b0.c) \`FUN_004076b0\` — 调用 __xstat64 并返回其结果。
- [0x4076c0](functions/0x4076c0.c) \`FUN_004076c0\` — 调用 __fxstat64 并返回其结果。
- [0x4076d0](functions/0x4076d0.c) \`FUN_004076d0\` — 调用 __lxstat64 并返回其结果。

## 调用线索

- [0x407628](functions/0x407628.c) → \`_DT_INIT\`
- [0x40bfa8](functions/0x40bfa8.c) → \`entry\`
- [0x4174ac](functions/0x4174ac.c) → \`entry\`
- [0x420544](functions/0x420544.c) → \`thunk_FUN_0042ae2c\`
- [0x42579c](functions/0x42579c.c) → \`thunk_FUN_0042ae2c\`
- [0x427fa0](functions/0x427fa0.c) → \`thunk_FUN_0042ae2c\`
- [0x441d54](functions/0x441d54.c) → \`entry\`
- [0x444330](functions/0x444330.c) → \`entry\`
- [0x478a94](functions/0x478a94.c) → \`entry\`

## 待复核

- 未确认功能：1993 个；正文截断：350 个；控制流预警：1120 个。
- [0x405f40](functions/0x405f40.c) — 未确认
- [0x405f60](functions/0x405f60.c) — 调用约定未知
- [0x405f70](functions/0x405f70.c) — 调用约定未知
- [0x405f80](functions/0x405f80.c) — 调用约定未知
- [0x405f90](functions/0x405f90.c) — 调用约定未知
- [0x405fa0](functions/0x405fa0.c) — 调用约定未知
- [0x405fb0](functions/0x405fb0.c) — 调用约定未知
- [0x405fc0](functions/0x405fc0.c) — 调用约定未知
- [0x405fd0](functions/0x405fd0.c) — 调用约定未知
- [0x405fe0](functions/0x405fe0.c) — 调用约定未知/子程序不返回
- [0x405ff0](functions/0x405ff0.c) — 调用约定未知
- [0x406000](functions/0x406000.c) — 调用约定未知
- [0x406010](functions/0x406010.c) — 调用约定未知
- [0x406020](functions/0x406020.c) — 调用约定未知
- [0x406030](functions/0x406030.c) — 调用约定未知
