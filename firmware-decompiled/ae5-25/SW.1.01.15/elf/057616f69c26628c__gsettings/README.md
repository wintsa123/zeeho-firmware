<!-- index_readmes.py -->

# gsettings · ARM:LE:32:v8 · 057616f69c26

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 105 · 未确认 31 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/bin/gsettings`

原件 SHA-256 `057616f69c26628ca04607a3bec064e5766cdcb1af6f2dcfc97000bdc848c79e`

分析输入 SHA-256 `057616f69c26628ca04607a3bec064e5766cdcb1af6f2dcfc97000bdc848c79e`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、\_init。以下功能依据静态注释推断。

- [0x9734](functions/0x9734.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x980c](functions/0x980c.c) ELF 退出清理，0x157ec 标记非零时直接返回，否则调用 0x9794 并将该字节置 1。
- [0x93f0](functions/0x93f0.c) 调用 FUN\_00009770 并返回其结果。

## 调用线索

[0x93f0](functions/0x93f0.c) → [0x9770](functions/0x9770.c) · [0x980c](functions/0x980c.c) → [0x9794](functions/0x9794.c) · [0x98a0](functions/0x98a0.c) → [0x9868](functions/0x9868.c) · [0x992c](functions/0x992c.c) → [0x9868](functions/0x9868.c) · [0x9b5c](functions/0x9b5c.c) → [0x9ab0](functions/0x9ab0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
