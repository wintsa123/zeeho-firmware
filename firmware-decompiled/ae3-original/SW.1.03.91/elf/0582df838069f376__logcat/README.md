<!-- index_readmes.py -->

# logcat · AArch64 · 0582df838069

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 81 · 未确认 110 · 截断正文 58 · 无正文 1 · 外部符号 116 · 控制流预警 133

- 分类：用户态程序
- 目录：\`0582df838069f376__logcat/functions/\`，共 198 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/0582df838069f376__logcat\`

## 建议阅读顺序

> 本目录共 198 个函数，建议先读下列入口。

- [0x401ea0](functions/0x401ea0.c) \`android::openLogFile\` — android：打开 LogFile。
- [0x4023b8](functions/0x4023b8.c) \`android::skipNextEntry\` — 调用 operator_delete 释放对象存储空间。
- [0x402460](functions/0x402460.c) \`android::readLogLines\` — android：读取 LogLines。
- [0x402900](functions/0x402900.c) \`android::clearLog\` — android：清除 Log。
- [0x402920](functions/0x402920.c) \`android::getLogSize\` — android：读取 LogSize。
- [0x402940](functions/0x402940.c) \`android::getLogReadableSize\` — android：读取 LogReadableSize。
- [0x402a08](functions/0x402a08.c) \`android::show_help\` — android：显示 help。
- [0x403798](functions/0x403798.c) \`queued_entry_t::queued_entry_t\` — 构造 queued_entry_t 对象。

## 调用线索

- [0x401978](functions/0x401978.c) → \`call_weak_fn\`
- [0x401d50](functions/0x401d50.c) → \`main\`、\`__libc_csu_init\`、\`__libc_csu_fini\`
- [0x401e18](functions/0x401e18.c) → \`deregister_tm_clones\`
- [0x4020a0](functions/0x4020a0.c) → \`android_log_processLogBuffer\`、\`android_log_processBinaryLogBuffer\`、\`android_log_shouldPrintLine\`、\`android_log_printLogLine\`
- [0x402460](functions/0x402460.c) → \`queued_entry_t::queued_entry_t\`、\`log_device_t::enqueue\`
- [0x402960](functions/0x402960.c) → \`__fstat\`
- [0x402a08](functions/0x402a08.c) → \`main\`
- [0x402a8c](functions/0x402a8c.c) → \`android_log_formatFromString\`、\`android_log_setPrintFormat\`
- [0x402afc](functions/0x402afc.c) → \`android_log_format_new\`、\`logprint_run_tests\`、\`android::show_help\`、\`log_device_t::log_device_t\`、\`android::setupOutput\`、\`setLogFormat\`
- [0x4038cc](functions/0x4038cc.c) → \`processFile\`、\`android_closeEventTagMap\`
- [0x403cb8](functions/0x403cb8.c) → \`countMapLines\`、\`parseMapLines\`、\`sortTags\`
- [0x403d9c](functions/0x403d9c.c) → \`isCharDigit\`、\`isCharWhitespace\`
- [0x403e68](functions/0x403e68.c) → \`isCharDigit\`、\`isCharWhitespace\`、\`scanTagLine\`
- [0x4040c8](functions/0x4040c8.c) → \`isCharDigit\`、\`isCharWhitespace\`、\`isCharValidTag\`
- [0x40432c](functions/0x40432c.c) → \`compareEventTags\`
- [0x40464c](functions/0x40464c.c) → \`lock\`、\`fdToLogState\`、\`unlock\`
- [0x404ca8](functions/0x404ca8.c) → \`getPriorityString\`、\`fake_writev\`
- [0x40541c](functions/0x40541c.c) → \`lock\`、\`fdToLogState\`、\`unlock\`、\`showLog\`
- [0x4055c4](functions/0x4055c4.c) → \`deleteFakeFd\`
- [0x4055e4](functions/0x4055e4.c) → \`lock\`、\`createLogState\`、\`configureInitialState\`、\`unlock\`

## 待复核

- 未确认功能：110 个；正文截断：58 个；控制流预警：133 个。
- [0x401990](functions/0x401990.c) — 未确认
- [0x4019b0](functions/0x4019b0.c) — 调用约定未知
- [0x4019c0](functions/0x4019c0.c) — 调用约定未知
- [0x4019d0](functions/0x4019d0.c) — 调用约定未知
- [0x4019e0](functions/0x4019e0.c) — 调用约定未知
- [0x4019f0](functions/0x4019f0.c) — 调用约定未知
- [0x401a00](functions/0x401a00.c) — 调用约定未知
- [0x401a10](functions/0x401a10.c) — 调用约定未知
- [0x401a20](functions/0x401a20.c) — 调用约定未知
- [0x401a30](functions/0x401a30.c) — 调用约定未知
- [0x401a40](functions/0x401a40.c) — 调用约定未知
- [0x401a50](functions/0x401a50.c) — 调用约定未知
- [0x401a60](functions/0x401a60.c) — 调用约定未知
- [0x401a70](functions/0x401a70.c) — 调用约定未知
- [0x401a80](functions/0x401a80.c) — 调用约定未知
