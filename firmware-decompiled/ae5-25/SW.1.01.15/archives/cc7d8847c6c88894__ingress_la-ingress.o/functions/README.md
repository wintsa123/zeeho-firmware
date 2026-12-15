<!-- index_readmes.py -->

# ingress_la-ingress.o · ARM:LE:32:v8 · cc7d8847c6c8 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 3 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 0 · 待运行验证 3

建议从 0x10000 → 0x10158 → 0x10168 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10000–0x10168](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10000](0x10000.c) | `FUN_00010000` | 解析 ingress 入口队列的帮助选项，遇到 -h 或 --help 时打印后返回。 | 已确认（静态）、重点复核 | conditional 归档只保留调用点的占位编码，链接目标依据同包插件推定 对照 ingress.so 0x104b8，本段 2 个自指 BL 为链接占位，外部符号按参数流与已链接调用位置推断 |
| [0x10158](0x10158.c) | `FUN_00010158` | ingress 注册段按 .data+0x20 取队列描述符，推定调用 nl\_cli\_tc\_register。 | 已确认（静态）、重点复核 | conditional 归档只保留调用点的占位编码，链接目标依据同包插件推定 0x1015a 处的 B.W 为链接占位，动态插件的 0x103e6 B.W 到 0x10380，重定位符号为 nl\_cli\_tc\_register |
| [0x10168](0x10168.c) | `FUN_00010168` | ingress 注销段按 .data+0x20 取队列描述符，推定调用 nl\_cli\_tc\_unregister。 | 已确认（静态）、重点复核 | conditional 归档只保留调用点的占位编码，链接目标依据同包插件推定 0x1016a 处的 B.W 为链接占位，动态插件的 0x103d6 B.W 到 0x103c0，重定位符号为 nl\_cli\_tc\_unregister |
