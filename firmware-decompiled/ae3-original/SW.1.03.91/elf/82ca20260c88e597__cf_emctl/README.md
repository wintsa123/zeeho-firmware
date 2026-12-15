<!-- index_readmes.py -->

# cf_emctl · AArch64 · 82ca20260c88

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 12 · 未确认 24 · 截断正文 18 · 无正文 1 · 外部符号 36 · 控制流预警 39

- 分类：用户态程序
- 目录：\`82ca20260c88e597__cf_emctl/functions/\`，共 49 个伪代码文件
- 职责：事件管理器客户端（连接 /var/run/cfem/ctl.sock）
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/82ca20260c88e597__cf_emctl\`

## 建议阅读顺序

> 82ca20260c88e597__cf_emctl 的角色：事件管理器客户端（连接 /var/run/cfem/ctl.sock）；本目录共 49 个函数，建议先读下列入口。

- [0x400c20](functions/0x400c20.c) \`_DT_INIT\` — 将调用转交给 FUN_00400dc8，不传入参数。
- [0x400d80](functions/0x400d80.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x400e78](functions/0x400e78.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x400dc8](functions/0x400dc8.c) \`FUN_00400dc8\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x400de0](functions/0x400de0.c) \`FUN_00400de0\` — 直接返回，伪代码中未见其他操作。
- [0x400e10](functions/0x400e10.c) \`FUN_00400e10\` — 直接返回，伪代码中未见其他操作。
- [0x400e48](functions/0x400e48.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00400de0。
- [0x400c40](functions/0x400c40.c) \`FUN_00400c40\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x4014c8](functions/0x4014c8.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：24 个；正文截断：18 个；控制流预警：39 个。
- [0x400c40](functions/0x400c40.c) — 未确认
- [0x400c60](functions/0x400c60.c) — 调用约定未知
- [0x400c70](functions/0x400c70.c) — 调用约定未知
- [0x400c80](functions/0x400c80.c) — 调用约定未知
- [0x400c90](functions/0x400c90.c) — 调用约定未知
- [0x400ca0](functions/0x400ca0.c) — 调用约定未知
- [0x400cb0](functions/0x400cb0.c) — 调用约定未知
- [0x400cc0](functions/0x400cc0.c) — 调用约定未知
- [0x400ce0](functions/0x400ce0.c) — 调用约定未知
- [0x400cf0](functions/0x400cf0.c) — 调用约定未知
- [0x400d00](functions/0x400d00.c) — 调用约定未知
- [0x400d10](functions/0x400d10.c) — 调用约定未知
- [0x400d20](functions/0x400d20.c) — 调用约定未知
- [0x400d30](functions/0x400d30.c) — 调用约定未知
- [0x400d40](functions/0x400d40.c) — 调用约定未知/子程序不返回
