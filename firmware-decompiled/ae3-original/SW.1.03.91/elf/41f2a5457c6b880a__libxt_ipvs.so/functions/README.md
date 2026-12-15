<!-- index_readmes.py -->

# libxt_ipvs.so · AArch64 · 41f2a5457c6b 函数索引

[上级组件](../README.md)

正文 11 · 未确认 21 · 截断正文 16 · 无正文 1 · 外部符号 30 · 控制流预警 24

地址分段：[0x100bc8–0x113080](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x100bc8](0x100bc8.c) | \`\_init\` | 调用 FUN\_00100cf0 并返回其结果。 | 已注释 | — |
| [0x100be0](0x100be0.c) | \`FUN\_00100be0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x100c00](0x100c00.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x100c10](0x100c10.c) | \`&lt;EXTERNAL&gt;::xtables\_option\_parse\` | 将调用转发给外部函数 xtables\_option\_parse。 | 外部符号 | — |
| [0x100c20](0x100c20.c) | \`&lt;EXTERNAL&gt;::xtables\_ipaddr\_to\_numeric\` | 将调用转发给外部函数 xtables\_ipaddr\_to\_numeric。 | 外部符号 | — |
| [0x100c30](0x100c30.c) | \`&lt;EXTERNAL&gt;::xtables\_register\_matches\` | 将调用转发给外部函数 xtables\_register\_matches。 | 外部符号 | — |
| [0x100c40](0x100c40.c) | \`&lt;EXTERNAL&gt;::xtables\_ip6mask\_to\_numeric\` | 将调用转发给外部函数 xtables\_ip6mask\_to\_numeric。 | 外部符号 | — |
| [0x100c50](0x100c50.c) | \`&lt;EXTERNAL&gt;::xtables\_ip6addr\_to\_numeric\` | 将调用转发给外部函数 xtables\_ip6addr\_to\_numeric。 | 外部符号 | — |
| [0x100c60](0x100c60.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 将调用转发给外部函数 strcasecmp。 | 外部符号 | 调用约定未知 |
| [0x100c70](0x100c70.c) | \`&lt;EXTERNAL&gt;::xtables\_ip6addr\_to\_anyname\` | 将调用转发给外部函数 xtables\_ip6addr\_to\_anyname。 | 外部符号 | — |
| [0x100c80](0x100c80.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x100c90](0x100c90.c) | \`&lt;EXTERNAL&gt;::xtables\_ipaddr\_to\_anyname\` | 将调用转发给外部函数 xtables\_ipaddr\_to\_anyname。 | 外部符号 | — |
| [0x100ca0](0x100ca0.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x100cb0](0x100cb0.c) | \`&lt;EXTERNAL&gt;::xtables\_ipmask\_to\_numeric\` | 将调用转发给外部函数 xtables\_ipmask\_to\_numeric。 | 外部符号 | — |
| [0x100cc0](0x100cc0.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x100cd0](0x100cd0.c) | \`&lt;EXTERNAL&gt;::xtables\_param\_act\` | 将调用转发给外部函数 xtables\_param\_act。 | 外部符号 | — |
| [0x100ce0](0x100ce0.c) | \`libxt\_ipvs\_init\` | 将调用转交给 xtables\_register\_matches。 | 已注释 | — |
| [0x100cf0](0x100cf0.c) | \`FUN\_00100cf0\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x100d08](0x100d08.c) | \`FUN\_00100d08\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100d38](0x100d38.c) | \`FUN\_00100d38\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100d70](0x100d70.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00100d08。 | 未确认 | — |
| [0x100db8](0x100db8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100dbc](0x100dbc.c) | \`FUN\_00100dbc\` | 功能未能确认；可见对 xtables\_option\_parse、strcasecmp 的调用。 | 未确认 | — |
| [0x100f5c](0x100f5c.c) | \`FUN\_00100f5c\` | 功能未能确认。 | 未确认 | 全局起始猜测 |
| [0x100fd0](0x100fd0.c) | \`FUN\_00100fd0\` | 功能未能确认；可见对 xtables\_ipaddr\_to\_anyname、xtables\_ipaddr\_to\_numeric 的调用。 | 未确认 | — |
| [0x1012b8](0x1012b8.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x113008](0x113008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113010](0x113010.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113018](0x113018.c) | \`&lt;EXTERNAL&gt;::xtables\_option\_parse\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113020](0x113020.c) | \`&lt;EXTERNAL&gt;::xtables\_ipaddr\_to\_numeric\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113028](0x113028.c) | \`&lt;EXTERNAL&gt;::xtables\_register\_matches\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113030](0x113030.c) | \`&lt;EXTERNAL&gt;::xtables\_ip6mask\_to\_numeric\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113038](0x113038.c) | \`&lt;EXTERNAL&gt;::xtables\_ip6addr\_to\_numeric\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113040](0x113040.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113048](0x113048.c) | \`&lt;EXTERNAL&gt;::xtables\_ip6addr\_to\_anyname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113050](0x113050.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113058](0x113058.c) | \`&lt;EXTERNAL&gt;::xtables\_ipaddr\_to\_anyname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113060](0x113060.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113068](0x113068.c) | \`&lt;EXTERNAL&gt;::xtables\_ipmask\_to\_numeric\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113070](0x113070.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113078](0x113078.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113080](0x113080.c) | \`&lt;EXTERNAL&gt;::xtables\_param\_act\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
