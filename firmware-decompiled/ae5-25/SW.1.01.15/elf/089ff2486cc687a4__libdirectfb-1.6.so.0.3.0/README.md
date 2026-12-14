<!-- index_readmes.py -->

# libdirectfb-1.6.so.0.3.0 · ARM:LE:32:v8 · 089ff2486cc6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 2,631 · 未确认 1,348 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 64 · 已解释 0 · 剩余疑点 64

原件路径 `filesystems/spsdk/lib/libdirectfb-1.6.so.0.3.0`

原件 SHA-256 `089ff2486cc687a469ab318326450f4d8aed821ffc07bcfbcf7bb1eb53909414`

分析输入 SHA-256 `089ff2486cc687a469ab318326450f4d8aed821ffc07bcfbcf7bb1eb53909414`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、containers\_detach\_device、DirectFBUsageString。以下功能依据静态注释推断。

- [0x33d04](functions/0x33d04.c) ELF 退出清理，0xc0ba8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x33a94 调用 \_\_cxa\_finalize，再调用 0x33ca4 并将该字节置 1。
- [0x361d8](functions/0x361d8.c) 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。
- [0x36cc8](functions/0x36cc8.c) 将调用转交给 dfb\_config\_usage，不传入参数。

## 调用线索

[0x33d04](functions/0x33d04.c) → [0x33ca4](functions/0x33ca4.c) · [0x2fc90](functions/0x2fc90.c) → [0x33c80](functions/0x33c80.c) · [0x348ec](functions/0x348ec.c) → [0x33d6c](functions/0x33d6c.c) · [0x34f94](functions/0x34f94.c) → [0x34f58](functions/0x34f58.c) · [0x34f94](functions/0x34f94.c) → [0x33d6c](functions/0x33d6c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
