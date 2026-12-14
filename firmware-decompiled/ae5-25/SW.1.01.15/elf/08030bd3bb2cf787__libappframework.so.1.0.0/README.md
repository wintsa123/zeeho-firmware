<!-- index_readmes.py -->

# libappframework.so.1.0.0 · ARM:LE:32:v8 · 08030bd3bb2c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,131 · 未确认 216 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 21 · 已解释 0 · 剩余疑点 21

原件路径 `filesystems/spapp/lib/libappframework.so.1.0.0`

原件 SHA-256 `08030bd3bb2cf78770847593ec5726ab0bd319f796e5585bcc8df6d440272af1`

分析输入 SHA-256 `08030bd3bb2cf78770847593ec5726ab0bd319f796e5585bcc8df6d440272af1`

## 建议阅读顺序

应用、系统库和驱动 · entry、stop、\_FINI\_0。以下功能依据静态注释推断。

- [0x41f978e0](functions/0x41f978e0.c) 功能未能确认；可见对 QEvent::registerEventType 的调用。
- [0x41fa5980](functions/0x41fa5980.c) 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x41f9612c 尾跳到 spappframework::AnimationPrivate::stop()，本件目标 0x41fa5974。伪代码可能省略透传参数。
- [0x41f97b34](functions/0x41f97b34.c) ELF 退出清理，0x41fbe214 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x41f97818 调用 \_\_cxa\_finalize，再调用 0x41f97ad4 并将该字节置 1。

## 调用线索

[0x41f97b34](functions/0x41f97b34.c) → [0x41f97ad4](functions/0x41f97ad4.c) · [0x41f95ea4](functions/0x41f95ea4.c) → [0x41f97ab0](functions/0x41f97ab0.c) · [0x41f96d2c](functions/0x41f96d2c.c) → [0x41fa299c](functions/0x41fa299c.c) · [0x41f97474](functions/0x41f97474.c) → [0x41fa4efc](functions/0x41fa4efc.c) · [0x41f97e76](functions/0x41f97e76.c) → [0x41f97dd6](functions/0x41f97dd6.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
