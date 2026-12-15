<!-- index_readmes.py -->

# carved.elf · AArch64 · 370eadb9c5ed

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 4 · 未确认 4 · 截断正文 1 · 无正文 0 · 外部符号 0 · 控制流预警 3

- 分类：用户态程序
- 目录：\`370eadb9c5ed5838__carved.elf/functions/\`，共 4 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/370eadb9c5ed5838__carved.elf\`

## 建议阅读顺序

> 本目录共 4 个函数，建议先读下列入口。

- [0x100300](functions/0x100300.c) \`__kernel_gettimeofday\` — 功能未能确认；可见使用内存屏障、发起系统调用或异常请求的操作。
- [0x1003a0](functions/0x1003a0.c) \`__kernel_clock_gettime\` — 功能未能确认；可见使用内存屏障、同步指令流的操作。
- [0x100650](functions/0x100650.c) \`__kernel_clock_getres\` — 功能未能确认；可见发起系统调用或异常请求的操作。
- [0x1006c0](functions/0x1006c0.c) \`__kernel_rt_sigreturn\` — 功能未能确认；反编译遇到无效指令，控制流可能截断。

## 待复核

- 未确认功能：4 个；正文截断：1 个；控制流预警：3 个。
- [0x100300](functions/0x100300.c) — 未确认、全局起始猜测
- [0x1003a0](functions/0x1003a0.c) — 未确认、全局起始猜测
- [0x100650](functions/0x100650.c) — 未确认
- [0x1006c0](functions/0x1006c0.c) — 未确认、截断、坏指令控制流/坏指令截断
