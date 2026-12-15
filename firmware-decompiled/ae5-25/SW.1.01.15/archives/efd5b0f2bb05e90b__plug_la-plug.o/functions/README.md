<!-- index_readmes.py -->

# plug_la-plug.o · ARM:LE:32:v8 · efd5b0f2bb05 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 3 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 0 · 待运行验证 3

建议从 0x10000 → 0x10718 → 0x10728 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10000–0x10728](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10000](0x10000.c) | `FUN_00010000` | 处理 plug 的字节上限、开始缓冲、释放一批和持续释放，只有 limit 从 optarg 读取参数。 | 已确认（静态）、重点复核 | conditional 归档只保留调用点的占位编码，链接目标依据同包插件推定 对照 plug.so 0x1064c，本段 7 个自指 BL 为链接占位，外部符号按参数流与已链接调用位置推断 |
| [0x10718](0x10718.c) | `FUN_00010718` | plug 注册段按 .data+0x60 取队列描述符，推定调用 nl\_cli\_tc\_register。 | 已确认（静态）、重点复核 | conditional 归档只保留调用点的占位编码，链接目标依据同包插件推定 0x1071a 处的 B.W 为链接占位，动态插件的 0x1057a B.W 到 0x104d8，重定位符号为 nl\_cli\_tc\_register |
| [0x10728](0x10728.c) | `FUN_00010728` | plug 注销段按 .data+0x60 取队列描述符，推定调用 nl\_cli\_tc\_unregister。 | 已确认（静态）、重点复核 | conditional 归档只保留调用点的占位编码，链接目标依据同包插件推定 0x1072a 处的 B.W 为链接占位，动态插件的 0x1056a B.W 到 0x10548，重定位符号为 nl\_cli\_tc\_unregister |
