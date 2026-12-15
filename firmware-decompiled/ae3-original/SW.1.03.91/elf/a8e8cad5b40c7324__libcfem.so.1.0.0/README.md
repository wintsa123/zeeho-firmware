<!-- index_readmes.py -->

# libcfem.so.1.0.0 · AArch64 · a8e8cad5b40c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 10 · 未确认 19 · 截断正文 14 · 无正文 1 · 外部符号 26 · 控制流预警 28

- 分类：共享库
- 目录：\`a8e8cad5b40c7324__libcfem.so.1.0.0/functions/\`，共 37 个伪代码文件
- 职责：事件管理器（抽象 Unix socket 服务端）
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/a8e8cad5b40c7324__libcfem.so.1.0.0\`

## 建议阅读顺序

> a8e8cad5b40c7324__libcfem.so.1.0.0 的角色：事件管理器（抽象 Unix socket 服务端）；本目录共 37 个函数，建议先读下列入口。

- [0x100c78](functions/0x100c78.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100d70](functions/0x100d70.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100e38](functions/0x100e38.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100d88](functions/0x100d88.c) \`FUN_00100d88\` — 直接返回，伪代码中未见其他操作。
- [0x100db8](functions/0x100db8.c) \`FUN_00100db8\` — 直接返回，伪代码中未见其他操作。
- [0x100e3c](functions/0x100e3c.c) \`cd_notify_init\` — 功能未能确认；可见对 socket、strncpy 的调用。
- [0x100ed4](functions/0x100ed4.c) \`cd_notify_deinit\` — 功能未能确认；可见对 close 的调用。
- [0x100df0](functions/0x100df0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100d88。

## 调用线索

- [0x100c78](functions/0x100c78.c) → \`entry\`

## 待复核

- 未确认功能：19 个；正文截断：14 个；控制流预警：28 个。
- [0x100c90](functions/0x100c90.c) — 未确认
- [0x100cb0](functions/0x100cb0.c) — 调用约定未知
- [0x100cc0](functions/0x100cc0.c) — 调用约定未知
- [0x100cd0](functions/0x100cd0.c) — 调用约定未知
- [0x100ce0](functions/0x100ce0.c) — 调用约定未知
- [0x100d00](functions/0x100d00.c) — 调用约定未知
- [0x100d10](functions/0x100d10.c) — 调用约定未知
- [0x100d20](functions/0x100d20.c) — 调用约定未知
- [0x100d30](functions/0x100d30.c) — 调用约定未知
- [0x100d40](functions/0x100d40.c) — 调用约定未知
- [0x100d50](functions/0x100d50.c) — 调用约定未知
- [0x100d70](functions/0x100d70.c) — 移除不可达块
- [0x100d88](functions/0x100d88.c) — 移除不可达块
- [0x100db8](functions/0x100db8.c) — 移除不可达块
- [0x100df0](functions/0x100df0.c) — 未确认
