<!-- index_readmes.py -->

# libip6t_srh.so · AArch64 · 7da33c48a6be 函数索引

[上级组件](../README.md)

正文 14 · 未确认 18 · 截断正文 10 · 无正文 1 · 外部符号 18 · 控制流预警 16

地址分段：[0x100b68–0x114048](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x100b68](0x100b68.c) | \`\_init\` | 调用 FUN\_00100c30 并返回其结果。 | 已注释 | — |
| [0x100b80](0x100b80.c) | \`FUN\_00100b80\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x100ba0](0x100ba0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x100bb0](0x100bb0.c) | \`&lt;EXTERNAL&gt;::xtables\_option\_parse\` | 将调用转发给外部函数 xtables\_option\_parse。 | 外部符号 | — |
| [0x100bc0](0x100bc0.c) | \`&lt;EXTERNAL&gt;::xtables\_register\_matches\` | 将调用转发给外部函数 xtables\_register\_matches。 | 外部符号 | — |
| [0x100bd0](0x100bd0.c) | \`&lt;EXTERNAL&gt;::xtables\_ip6addr\_to\_numeric\` | 将调用转发给外部函数 xtables\_ip6addr\_to\_numeric。 | 外部符号 | — |
| [0x100be0](0x100be0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x100bf0](0x100bf0.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x100c00](0x100c00.c) | \`&lt;EXTERNAL&gt;::xtables\_ip6mask\_to\_cidr\` | 将调用转发给外部函数 xtables\_ip6mask\_to\_cidr。 | 外部符号 | — |
| [0x100c10](0x100c10.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x100c20](0x100c20.c) | \`libip6t\_srh\_init\` | 将调用转交给 xtables\_register\_matches。 | 已注释 | — |
| [0x100c30](0x100c30.c) | \`FUN\_00100c30\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x100c48](0x100c48.c) | \`FUN\_00100c48\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100c78](0x100c78.c) | \`FUN\_00100c78\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100cb0](0x100cb0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00100c48。 | 未确认 | — |
| [0x100cf8](0x100cf8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100d04](0x100d04.c) | \`FUN\_00100d04\` | 功能未能确认；可见对 xtables\_option\_parse 的调用。 | 未确认 | — |
| [0x100ed8](0x100ed8.c) | \`FUN\_00100ed8\` | 功能未能确认；可见对 xtables\_option\_parse 的调用。 | 未确认 | — |
| [0x101034](0x101034.c) | \`FUN\_00101034\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x101294](0x101294.c) | \`FUN\_00101294\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x101504](0x101504.c) | \`FUN\_00101504\` | 功能未能确认；可见对 xtables\_ip6addr\_to\_numeric、xtables\_ip6mask\_to\_cidr 的调用。 | 未确认 | — |
| [0x101864](0x101864.c) | \`FUN\_00101864\` | 功能未能确认；可见对 xtables\_ip6addr\_to\_numeric、xtables\_ip6mask\_to\_cidr 的调用。 | 未确认 | — |
| [0x101bfc](0x101bfc.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x114000](0x114000.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114008](0x114008.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114010](0x114010.c) | \`&lt;EXTERNAL&gt;::xtables\_option\_parse\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114018](0x114018.c) | \`&lt;EXTERNAL&gt;::xtables\_register\_matches\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114020](0x114020.c) | \`&lt;EXTERNAL&gt;::xtables\_ip6addr\_to\_numeric\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114028](0x114028.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114030](0x114030.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114038](0x114038.c) | \`&lt;EXTERNAL&gt;::xtables\_ip6mask\_to\_cidr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114040](0x114040.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114048](0x114048.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
