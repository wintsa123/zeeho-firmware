<!-- index_readmes.py -->

# libOmxCore.so · AArch64 · 802856b58106

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 47 · 未确认 45 · 截断正文 13 · 无正文 1 · 外部符号 24 · 控制流预警 49

- 分类：共享库
- 目录：\`802856b58106ef9a__libOmxCore.so/functions/\`，共 72 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/802856b58106ef9a__libOmxCore.so\`

## 建议阅读顺序

> 本目录共 72 个函数，建议先读下列入口。

- [0x101690](functions/0x101690.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x1016d0](functions/0x1016d0.c) \`AwOmxComponentDeinit\` — 调用 AwOmxComponentDeinit 并返回其结果。
- [0x1016e0](functions/0x1016e0.c) \`AwOmxComponentInit\` — 调用 AwOmxComponentInit 并返回其结果。
- [0x101700](functions/0x101700.c) \`AwOmxComponentSetCallbacks\` — 调用 AwOmxComponentSetCallbacks 并返回其结果。
- [0x101710](functions/0x101710.c) \`AwOmxComponentDestrory\` — 将调用转交给 AwOmxComponentDestrory。
- [0x1017c0](functions/0x1017c0.c) \`call_weak_fn\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1017d8](functions/0x1017d8.c) \`deregister_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x101808](functions/0x101808.c) \`register_tm_clones\` — 直接返回，伪代码中未见其他操作。

## 调用线索

- [0x101690](functions/0x101690.c) → \`call_weak_fn\`
- [0x101840](functions/0x101840.c) → \`deregister_tm_clones\`
- [0x10188c](functions/0x10188c.c) → \`AwOmxComponentDestrory\`
- [0x1018cc](functions/0x1018cc.c) → \`AwOmxComponentInit\`、\`AwOmxComponentDestrory\`
- [0x101980](functions/0x101980.c) → \`AwOmxComponentDeinit\`、\`AwOmxComponentDestrory\`
- [0x102328](functions/0x102328.c) → \`AwOmxComponentSetCallbacks\`
- [0x102f44](functions/0x102f44.c) → \`getComponentIndex\`、\`loadComponentLib\`、\`AwOmxComponentInit\`、\`AwOmxComponentSetCallbacks\`、\`setComponentHandle\`、\`AwOmxComponentDeinit\`
- [0x103204](functions/0x103204.c) → \`isCompHandleExists\`、\`AwOmxComponentDeinit\`、\`clearCompHandle\`、\`checkLibUnload\`
- [0x1033c4](functions/0x1033c4.c) → \`strlcpy_local\`
- [0x1034a4](functions/0x1034a4.c) → \`strlcpy_local\`
- [0x103750](functions/0x103750.c) → \`strlcpy_local\`

## 待复核

- 未确认功能：45 个；正文截断：13 个；控制流预警：49 个。
- [0x1016b0](functions/0x1016b0.c) — 未确认
- [0x101770](functions/0x101770.c) — 调用约定未知
- [0x101780](functions/0x101780.c) — 调用约定未知
- [0x101790](functions/0x101790.c) — 调用约定未知
- [0x1017a0](functions/0x1017a0.c) — 调用约定未知
- [0x1017b0](functions/0x1017b0.c) — 调用约定未知
- [0x1017c0](functions/0x1017c0.c) — 移除不可达块
- [0x1017d8](functions/0x1017d8.c) — 移除不可达块
- [0x101808](functions/0x101808.c) — 移除不可达块
- [0x101840](functions/0x101840.c) — 未确认
- [0x101888](functions/0x101888.c) — 移除不可达块
- [0x10188c](functions/0x10188c.c) — 未确认
- [0x1018cc](functions/0x1018cc.c) — 未确认、全局起始猜测
- [0x101980](functions/0x101980.c) — 未确认、全局起始猜测
- [0x101a80](functions/0x101a80.c) — 未确认、全局起始猜测
