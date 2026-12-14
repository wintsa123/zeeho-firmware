<!-- index_readmes.py -->

# libpthread-2.30.so · ARM:LE:32:v8 · 0888314e70ff

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 367 · 未确认 237 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 7 · 已解释 0 · 剩余疑点 7

原件路径 `filesystems/rootfs/lib/libpthread-2.30.so`

原件 SHA-256 `0888314e70ff6a4e34b473e4e96fb702b5662df1d7be96e4009c8c9ce6ff6be3`

分析输入 SHA-256 `0888314e70ff6a4e34b473e4e96fb702b5662df1d7be96e4009c8c9ce6ff6be3`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、pthread\_create。以下功能依据静态注释推断。

- [0x420f4ed4](functions/0x420f4ed4.c) 功能未能确认；可见对 write、\_exit 的调用。
- [0x420f4a14](functions/0x420f4a14.c) ELF 退出清理，0x421122d4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x420f45ac 调用 \_\_cxa\_finalize，再调用 0x420f49b4 并将该字节置 1。
- [0x420f5fa0](functions/0x420f5fa0.c) 创建线程。

## 调用线索

[0x420f4a14](functions/0x420f4a14.c) → [0x420f49b4](functions/0x420f49b4.c) · [0x420f4ed4](functions/0x420f4ed4.c) → [0x420fdbe4](functions/0x420fdbe4.c) · [0x420f5fa0](functions/0x420f5fa0.c) → [0x420fdabc](functions/0x420fdabc.c) · [0x420f5fa0](functions/0x420f5fa0.c) → [0x420ffc30](functions/0x420ffc30.c) · [0x420f5fa0](functions/0x420f5fa0.c) → [0x420f4ef0](functions/0x420f4ef0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
