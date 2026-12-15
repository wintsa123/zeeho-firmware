<!-- index_readmes.py -->

# libsdk_log.so · AArch64 · 7ae09e5340e0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 86 · 未确认 107 · 截断正文 50 · 无正文 1 · 外部符号 98 · 控制流预警 119

- 分类：共享库
- 目录：\`7ae09e5340e0cd4a__libsdk_log.so/functions/\`，共 185 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/7ae09e5340e0cd4a__libsdk_log.so\`

## 建议阅读顺序

> 本目录共 185 个函数，建议先读下列入口。

- [0x101a70](functions/0x101a70.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x103bb0](functions/0x103bb0.c) \`createLogState\` — 创建 LogState。
- [0x101ac0](functions/0x101ac0.c) \`android_closeEventTagMap\` — 将调用转交给 android_closeEventTagMap。
- [0x101ae0](functions/0x101ae0.c) \`android_log_addFilterString\` — 调用 android_log_addFilterString 并返回其结果。
- [0x101b30](functions/0x101b30.c) \`sdk_log_print\` — 调用 sdk_log_print 并返回其结果。
- [0x101b70](functions/0x101b70.c) \`android_log_addFilterRule\` — 调用 android_log_addFilterRule 并返回其结果。
- [0x101b90](functions/0x101b90.c) \`__android_log_print\` — 调用 __android_log_print 并返回其结果。
- [0x101c30](functions/0x101c30.c) \`android_log_format_new\` — 调用 android_log_format_new 并返回其结果。

## 调用线索

- [0x101a70](functions/0x101a70.c) → \`call_weak_fn\`
- [0x101ee0](functions/0x101ee0.c) → \`deregister_tm_clones\`
- [0x101f2c](functions/0x101f2c.c) → \`processFile\`、\`android_closeEventTagMap\`
- [0x102108](functions/0x102108.c) → \`android_closeEventTagMap\`
- [0x102154](functions/0x102154.c) → \`android_lookupEventTag\`
- [0x102318](functions/0x102318.c) → \`countMapLines\`、\`parseMapLines\`、\`sortTags\`
- [0x1023fc](functions/0x1023fc.c) → \`isCharDigit\`、\`isCharWhitespace\`
- [0x1024c8](functions/0x1024c8.c) → \`isCharDigit\`、\`isCharWhitespace\`、\`scanTagLine\`
- [0x102728](functions/0x102728.c) → \`isCharDigit\`、\`isCharWhitespace\`、\`isCharValidTag\`
- [0x10298c](functions/0x10298c.c) → \`compareEventTags\`
- [0x102ae4](functions/0x102ae4.c) → \`__android_log_print\`
- [0x102b74](functions/0x102b74.c) → \`android_closeEventTagMap\`
- [0x103cac](functions/0x103cac.c) → \`lock\`、\`fdToLogState\`、\`unlock\`
- [0x104308](functions/0x104308.c) → \`getPriorityString\`、\`fake_writev\`
- [0x104a7c](functions/0x104a7c.c) → \`lock\`、\`fdToLogState\`、\`unlock\`、\`showLog\`
- [0x104c24](functions/0x104c24.c) → \`deleteFakeFd\`
- [0x104c44](functions/0x104c44.c) → \`lock\`、\`createLogState\`、\`configureInitialState\`、\`unlock\`
- [0x104cb0](functions/0x104cb0.c) → \`logOpen\`、\`logClose\`、\`logWritev\`、\`fake_writev\`
- [0x104d78](functions/0x104d78.c) → \`setRedirects\`
- [0x104f38](functions/0x104f38.c) → \`__write_to_log_kernel\`、\`__write_to_log_null\`

## 待复核

- 未确认功能：107 个；正文截断：50 个；控制流预警：119 个。
- [0x101a90](functions/0x101a90.c) — 未确认
- [0x101ab0](functions/0x101ab0.c) — 调用约定未知
- [0x101ad0](functions/0x101ad0.c) — 调用约定未知
- [0x101af0](functions/0x101af0.c) — 调用约定未知
- [0x101b00](functions/0x101b00.c) — 调用约定未知
- [0x101b10](functions/0x101b10.c) — 调用约定未知
- [0x101b20](functions/0x101b20.c) — 调用约定未知
- [0x101b40](functions/0x101b40.c) — 调用约定未知
- [0x101b50](functions/0x101b50.c) — 调用约定未知
- [0x101b60](functions/0x101b60.c) — 调用约定未知
- [0x101b80](functions/0x101b80.c) — 调用约定未知
- [0x101ba0](functions/0x101ba0.c) — 调用约定未知/子程序不返回
- [0x101bb0](functions/0x101bb0.c) — 调用约定未知
- [0x101bc0](functions/0x101bc0.c) — 调用约定未知
- [0x101bd0](functions/0x101bd0.c) — 调用约定未知
