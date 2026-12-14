<!-- index_readmes.py -->

# ec_manager_service · ARM:LE:32:v8 · 0091543f0933

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 327 · 未确认 189 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 2 · 已解释 1 · 剩余疑点 1

原件路径 `filesystems/spsdk/bin/ec_manager_service`

原件 SHA-256 `0091543f09339a99ad44f7a95befdd8a09ddc4b5d861411cfd0271963a469af4`

分析输入 SHA-256 `0091543f09339a99ad44f7a95befdd8a09ddc4b5d861411cfd0271963a469af4`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0。以下功能依据静态注释推断。

- [0x12848](functions/0x12848.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x128ec](functions/0x128ec.c) ELF 退出清理，0x2b294 标记非零时直接返回，否则调用 0x1289c 并将该字节置 1。
- [0x12d00](functions/0x12d00.c) 复制 0x180 字节的复合记录，r0 是目的地址，r1 是源地址，返回目的地址。0x12eca 用栈上副本调用虚方法后经 0x12e4c 清理。

## 调用线索

[0x128ec](functions/0x128ec.c) → [0x1289c](functions/0x1289c.c) · [0x120dc](functions/0x120dc.c) → [0x12878](functions/0x12878.c) · [0x124e0](functions/0x124e0.c) → [0x13a38](functions/0x13a38.c) · [0x124e0](functions/0x124e0.c) → [0x173e4](functions/0x173e4.c) · [0x12c9c](functions/0x12c9c.c) → [0x12c56](functions/0x12c56.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
