<!-- index_readmes.py -->

# hfsc_la-hfsc.o · ARM:LE:32:v8 · 27737bb895b3 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 4 · 未确认 4 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 4 · 已解释 0 · 剩余疑点 4

建议从 0x10000 → 0x100fc → 0x106f8 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10000–0x1071c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10000](0x10000.c) | `FUN_00010000` | 功能未能确认；代码段的 Thumb 入口，缺少重定位信息，自指分支不能证明递归或死循环。 | 待确认 | unresolved 独立指定 Thumb 节入口，调用目标缺少重定位信息 .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, lr}。比对链接后重定位目标 |
| [0x100fc](0x100fc.c) | `FUN_000100fc` | 功能未能确认；代码段的 Thumb 入口，缺少重定位信息，自指分支不能证明递归或死循环。 | 待确认 | unresolved 跳转目标未完全恢复（0x00010274） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。比对链接后重定位目标 |
| [0x106f8](0x106f8.c) | `FUN_000106f8` | 功能未能确认；初始化段的 Thumb 入口，缺少重定位信息，自指分支不能证明递归或死循环。 | 待确认 | unresolved 独立指定 Thumb 节入口，调用目标缺少重定位信息 .text.startup Thumb，入口 push {r4, lr}。比对链接后重定位目标 |
| [0x1071c](0x1071c.c) | `FUN_0001071c` | 功能未能确认；清理段的 Thumb 入口，缺少重定位信息，自指分支不能证明递归或死循环。 | 待确认 | unresolved 独立指定 Thumb 节入口，调用目标缺少重定位信息 .text.exit Thumb，入口 push {r4, lr}。比对链接后重定位目标 |
