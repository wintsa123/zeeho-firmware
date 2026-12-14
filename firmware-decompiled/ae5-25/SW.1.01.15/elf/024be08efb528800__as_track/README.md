<!-- index_readmes.py -->

# as_track · ARM:LE:32:v8 · 024be08efb52

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 35 · 未确认 3 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/bin/as_track`

原件 SHA-256 `024be08efb528800fc4a30e67270f330566e28184aeff7ae544902974eb5f167`

分析输入 SHA-256 `024be08efb528800fc4a30e67270f330566e28184aeff7ae544902974eb5f167`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、setVolume。以下功能依据静态注释推断。

- [0x116fc](functions/0x116fc.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x117a0](functions/0x117a0.c) ELF 退出清理，0x22078 标记非零时直接返回，否则调用 0x11750 并将该字节置 1。
- [0x117bc](functions/0x117bc.c) AudioTrack：设置 音量。

## 调用线索

[0x117a0](functions/0x117a0.c) → [0x11750](functions/0x11750.c) · [0x108b4](functions/0x108b4.c) → [0x1172c](functions/0x1172c.c) · [0x117d8](functions/0x117d8.c) → [0x108b4](functions/0x108b4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
