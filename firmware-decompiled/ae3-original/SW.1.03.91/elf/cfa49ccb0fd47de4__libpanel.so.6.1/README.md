<!-- index_readmes.py -->

# libpanel.so.6.1 · AArch64 · cfa49ccb0fd4

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 29 · 未确认 26 · 截断正文 12 · 无正文 1 · 外部符号 22 · 控制流预警 23

- 分类：共享库
- 目录：\`cfa49ccb0fd47de4__libpanel.so.6.1/functions/\`，共 52 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/cfa49ccb0fd47de4__libpanel.so.6.1\`

## 建议阅读顺序

> 本目录共 52 个函数，建议先读下列入口。

- [0x100b90](functions/0x100b90.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100bf0](functions/0x100bf0.c) \`ground_panel\` — 将调用转交给 ground_panel，不传入参数。
- [0x100c50](functions/0x100c50.c) \`show_panel\` — 显示 panel。
- [0x100c60](functions/0x100c60.c) \`update_panels_sp\` — 更新 panels_sp。
- [0x100c70](functions/0x100c70.c) \`ceiling_panel\` — 将调用转交给 ceiling_panel，不传入参数。
- [0x100cb0](functions/0x100cb0.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100d78](functions/0x100d78.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x101340](functions/0x101340.c) \`hide_panel\` — 隐藏 panel。

## 调用线索

- [0x100b90](functions/0x100b90.c) → \`entry\`
- [0x100d7c](functions/0x100d7c.c) → \`ground_panel\`
- [0x100dc4](functions/0x100dc4.c) → \`ground_panel\`
- [0x100de0](functions/0x100de0.c) → \`ceiling_panel\`
- [0x100e24](functions/0x100e24.c) → \`ceiling_panel\`
- [0x1017cc](functions/0x1017cc.c) → \`show_panel\`
- [0x101a5c](functions/0x101a5c.c) → \`show_panel\`
- [0x101cb4](functions/0x101cb4.c) → \`show_panel\`
- [0x101cb8](functions/0x101cb8.c) → \`update_panels_sp\`
- [0x101e74](functions/0x101e74.c) → \`update_panels_sp\`

## 待复核

- 未确认功能：26 个；正文截断：12 个；控制流预警：23 个。
- [0x100bb0](functions/0x100bb0.c) — 未确认
- [0x100c00](functions/0x100c00.c) — 调用约定未知
- [0x100c40](functions/0x100c40.c) — 调用约定未知
- [0x100cb0](functions/0x100cb0.c) — 移除不可达块
- [0x100cc8](functions/0x100cc8.c) — 移除不可达块
- [0x100cf8](functions/0x100cf8.c) — 移除不可达块
- [0x100d30](functions/0x100d30.c) — 未确认
- [0x100d78](functions/0x100d78.c) — 移除不可达块
- [0x100d7c](functions/0x100d7c.c) — 未确认、全局起始猜测
- [0x100dc4](functions/0x100dc4.c) — 未确认、全局起始猜测
- [0x100de0](functions/0x100de0.c) — 未确认、全局起始猜测
- [0x100e24](functions/0x100e24.c) — 未确认、全局起始猜测
- [0x100e78](functions/0x100e78.c) — 未确认
- [0x1010f4](functions/0x1010f4.c) — 未确认
- [0x10157c](functions/0x10157c.c) — 未确认
