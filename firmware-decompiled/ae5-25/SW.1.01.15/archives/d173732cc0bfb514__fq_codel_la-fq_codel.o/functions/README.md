<!-- index_readmes.py -->

# fq_codel_la-fq_codel.o · ARM:LE:32:v8 · d173732cc0bf 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 3 · 未确认 3 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

建议从 0x10000 → 0x10398 → 0x103a8 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10000–0x103a8](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10000](0x10000.c) | `FUN_00010000` | 功能未能确认；代码段的 Thumb 入口，缺少重定位信息，自指分支不能证明递归或死循环。 | 待确认 | unresolved 独立指定 Thumb 节入口，调用目标缺少重定位信息 .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, lr}。比对链接后重定位目标 |
| [0x10398](0x10398.c) | `FUN_00010398` | 功能未能确认；初始化段的 Thumb 入口，缺少重定位信息，自指分支不能证明递归或死循环。 | 待确认 | unresolved 独立指定 Thumb 节入口，调用目标缺少重定位信息 .text.startup Thumb，入口 ldr r0, \[pc, #4\]。比对链接后重定位目标 |
| [0x103a8](0x103a8.c) | `FUN_000103a8` | 功能未能确认；清理段的 Thumb 入口，缺少重定位信息，自指分支不能证明递归或死循环。 | 待确认 | unresolved 独立指定 Thumb 节入口，调用目标缺少重定位信息 .text.exit Thumb，入口 ldr r0, \[pc, #4\]。比对链接后重定位目标 |
