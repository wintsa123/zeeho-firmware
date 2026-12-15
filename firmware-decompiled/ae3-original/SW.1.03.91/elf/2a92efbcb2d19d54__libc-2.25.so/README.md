<!-- index_readmes.py -->

# libc-2.25.so · AArch64 · 2a92efbcb2d1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 2935 · 未确认 2641 · 截断正文 2 · 无正文 3 · 外部符号 4 · 控制流预警 678

- 分类：共享库
- 目录：\`2a92efbcb2d19d54__libc-2.25.so/functions/\`，共 2942 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/2a92efbcb2d19d54__libc-2.25.so\`

## 建议阅读顺序

> 本目录共 2942 个函数，建议先读下列入口。

- [0x1ec478](functions/0x1ec478.c) \`switchD_001ec4bc::caseD_0\` — 直接返回常量 0。
- [0x11f640](functions/0x11f640.c) \`__libc_start_main\` — 启动 C 运行时并调用主函数。
- [0x167880](functions/0x167880.c) \`open_wmemstream\` — 打开 wmemstream。
- [0x168518](functions/0x168518.c) \`open_memstream\` — 打开 memstream。
- [0x177b20](functions/0x177b20.c) \`__libc_alloc_buffer_create_failure\` — 调用 snprintf 向有长度限制的缓冲区写入格式化文本。
- [0x1bbc58](functions/0x1bbc58.c) \`posix_spawnattr_init\` — 调用 memset 按字节填充内存。
- [0x1bcaa8](functions/0x1bcaa8.c) \`open\` — 打开文件并返回描述符。
- [0x1c6b30](functions/0x1c6b30.c) \`hcreate\` — 调用 hcreate_r 并返回其结果。

## 调用线索

- [0x11f200](functions/0x11f200.c) → \`__libc_dlopen_mode\`、\`__libc_dlsym\`、\`__libc_fatal\`
- [0x11f28c](functions/0x11f28c.c) → \`backtrace\`、\`backtrace_symbols_fd\`
- [0x11f484](functions/0x11f484.c) → \`__assert_fail\`、\`__ctype_init\`
- [0x11f488](functions/0x11f488.c) → \`__assert_fail\`、\`__ctype_init\`
- [0x11f630](functions/0x11f630.c) → \`abort\`
- [0x11f640](functions/0x11f640.c) → \`__cxa_atexit\`、\`_setjmp\`、\`exit\`
- [0x11f830](functions/0x11f830.c) → \`write\`、\`free\`
- [0x11f864](functions/0x11f864.c) → \`_Exit\`
- [0x11f868](functions/0x11f868.c) → \`_Exit\`
- [0x11f880](functions/0x11f880.c) → \`fcntl\`
- [0x11fb48](functions/0x11fb48.c) → \`strlen\`、\`__libc_alloca_cutoff\`、\`malloc\`、\`free\`
- [0x11fd78](functions/0x11fd78.c) → \`__assert_fail\`
- [0x11ffb0](functions/0x11ffb0.c) → \`strchr\`、\`memcpy\`、\`strlen\`、\`strtok_r\`、\`strcasecmp_l\`、\`malloc\`
- [0x120430](functions/0x120430.c) → \`__assert_fail\`、\`_dl_mcount_wrapper_check\`
- [0x120640](functions/0x120640.c) → \`free\`
- [0x1206b4](functions/0x1206b4.c) → \`strcmp\`
- [0x1206b8](functions/0x1206b8.c) → \`strcmp\`
- [0x12071c](functions/0x12071c.c) → \`__assert_fail\`、\`step\`、\`_dl_mcount_wrapper_check\`
- [0x120720](functions/0x120720.c) → \`__assert_fail\`、\`step\`、\`_dl_mcount_wrapper_check\`
- [0x1207bc](functions/0x1207bc.c) → \`tfind\`、\`_dl_mcount_wrapper_check\`、\`strlen\`、\`strcmp\`、\`malloc\`、\`strdup\`

## 待复核

- 未确认功能：2641 个；正文截断：2 个；控制流预警：678 个。
- [0x11f160](functions/0x11f160.c) — 未确认
- [0x11f200](functions/0x11f200.c) — 未确认、全局起始猜测/子程序不返回
- [0x11f28c](functions/0x11f28c.c) — 未确认、移除不可达块
- [0x11f430](functions/0x11f430.c) — 未确认、子程序不返回
- [0x11f484](functions/0x11f484.c) — 未确认、全局起始猜测/子程序不返回
- [0x11f488](functions/0x11f488.c) — 未确认、全局起始猜测/子程序不返回
- [0x11f630](functions/0x11f630.c) — 未确认、子程序不返回
- [0x11f640](functions/0x11f640.c) — 全局起始猜测/子程序不返回
- [0x11f810](functions/0x11f810.c) — 未确认
- [0x11f848](functions/0x11f848.c) — 未确认
- [0x11f864](functions/0x11f864.c) — 未确认、不返回
- [0x11f868](functions/0x11f868.c) — 未确认、不返回
- [0x11f880](functions/0x11f880.c) — 未确认、移除不可达块/不返回
- [0x11f964](functions/0x11f964.c) — 未确认
- [0x11f998](functions/0x11f998.c) — 未确认、全局起始猜测
