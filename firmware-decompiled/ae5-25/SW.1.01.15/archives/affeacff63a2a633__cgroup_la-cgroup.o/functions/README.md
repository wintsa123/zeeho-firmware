<!-- index_readmes.py -->

# cgroup_la-cgroup.o · ARM:LE:32:v8 · affeacff63a2 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 3 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 0 · 待运行验证 3

建议从 0x10000 → 0x101a0 → 0x101b0 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10000–0x101b0](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10000](0x10000.c) | `FUN_00010000` | 解析 cgroup 分类器的扩展匹配表达式，把解析结果传给 rtnl\_cgroup\_set\_ematch，帮助路径打印并退出。 | 已确认（静态）、重点复核 | conditional 归档只保留调用点的占位编码，链接目标依据同包插件推定 对照 cgroup.so 0x10598，本段 5 个自指 BL 为链接占位，外部符号按参数流与已链接调用位置推断 |
| [0x101a0](0x101a0.c) | `FUN_000101a0` | cgroup 注册段按 .data+0x30 取分类器描述符，推定调用 nl\_cli\_tc\_register。 | 已确认（静态）、重点复核 | conditional 归档只保留调用点的占位编码，链接目标依据同包插件推定 0x101a2 处的 B.W 为链接占位，动态插件的 0x104c6 B.W 到 0x1043c，重定位符号为 nl\_cli\_tc\_register |
| [0x101b0](0x101b0.c) | `FUN_000101b0` | cgroup 注销段按 .data+0x30 取分类器描述符，推定调用 nl\_cli\_tc\_unregister。 | 已确认（静态）、重点复核 | conditional 归档只保留调用点的占位编码，链接目标依据同包插件推定 0x101b2 处的 B.W 为链接占位，动态插件的 0x104b6 B.W 到 0x104a0，重定位符号为 nl\_cli\_tc\_unregister |
