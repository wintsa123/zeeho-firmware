<!-- index_readmes.py -->

# fq_codel_la-fq_codel.o · ARM:LE:32:v8 · d173732cc0bf 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 3 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 2 · 待运行验证 1

建议从 0x10000 → 0x10398 → 0x103a8 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10000–0x103a8](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10000](0x10000.c) | `FUN_00010000` | 按五项字节跳表分派 fq\_codel 的 limit、quantum、flows、interval 和 target，各值先解析为无符号整数。 | 已确认（静态）、重点复核 | conditional 归档只保留调用点的占位编码，链接目标依据同包插件推定 对照 fq\_codel.so 0x106b0，本段 12 个自指 BL 为链接占位，外部符号按参数流与已链接调用位置推断 |
| [0x10398](0x10398.c) | `FUN_00010398` | fq\_codel 注册段按 .data+0x70 取队列描述符，推定调用 nl\_cli\_tc\_register。 | 已确认（静态）、重点复核 | resolved 归档只保留调用点的占位编码，链接目标依据同包插件推定 归档成员无链接后地址，本入口的分支占位由已链接插件消解：0x1039a 处的 B.W 为链接占位，动态插件的 0x105de B.W 到 0x1053c，重定位符号为 nl\_cli\_tc\_register。重定位符号 nl\_cli\_tc\_register 为外部函数名，目标在链接后唯一确定，静态即可定向，不再属于未恢复间接跳转。 |
| [0x103a8](0x103a8.c) | `FUN_000103a8` | fq\_codel 注销段按 .data+0x70 取队列描述符，推定调用 nl\_cli\_tc\_unregister。 | 已确认（静态）、重点复核 | resolved 归档只保留调用点的占位编码，链接目标依据同包插件推定 归档成员无链接后地址，本入口的分支占位由已链接插件消解：0x103aa 处的 B.W 为链接占位，动态插件的 0x105ce B.W 到 0x105b8，重定位符号为 nl\_cli\_tc\_unregister。重定位符号 nl\_cli\_tc\_unregister 为外部函数名，目标在链接后唯一确定，静态即可定向，不再属于未恢复间接跳转。 |
