<!-- index_readmes.py -->

# libdirectfb-1.6.so.0.3.0 · ARM:LE:32:v8 · 089ff2486cc6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 2,680 · 未确认 1,298 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 113 · 已解释 0 · 剩余疑点 113

原件路径 `filesystems/spsdk/lib/libdirectfb-1.6.so.0.3.0`

原件 SHA-256 `089ff2486cc687a469ab318326450f4d8aed821ffc07bcfbcf7bb1eb53909414`

分析输入 SHA-256 `089ff2486cc687a469ab318326450f4d8aed821ffc07bcfbcf7bb1eb53909414`

## 建议阅读顺序

共享库 · CreateState、CoreGraphicsStateClient\_Flush、CoreGraphicsStateClient\_ReleaseSource。以下功能依据静态注释推断。

- [0x3825c](functions/0x3825c.c) 从首参数 +4 取出转发对象，保留 r1 至 r3，经 0x33674 尾跳到 dfb\_graphics\_state\_create，本件目标 0x4e840。伪代码可能省略透传参数。
- [0x3c37c](functions/0x3c37c.c) 从首参数 +0xc 取出转发对象，保留 r1 至 r3，经 0x338e0 尾跳到 CoreGraphicsState\_Flush，本件目标 0x3aa7c。伪代码可能省略透传参数。
- [0x3c408](functions/0x3c408.c) 从首参数 +0xc 取出转发对象，保留 r1 至 r3，经 0x300c4 尾跳到 CoreGraphicsState\_ReleaseSource，本件目标 0x3aad8。伪代码可能省略透传参数。

## 调用线索

[0x2fc90](functions/0x2fc90.c) → [0x33c80](functions/0x33c80.c) · [0x33d04](functions/0x33d04.c) → [0x33ca4](functions/0x33ca4.c) · [0x348ec](functions/0x348ec.c) → [0x33d6c](functions/0x33d6c.c) · [0x34f94](functions/0x34f94.c) → [0x34f58](functions/0x34f58.c) · [0x34f94](functions/0x34f94.c) → [0x33d6c](functions/0x33d6c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `089ff2486cc687a4` 和地址查找待复核项。
