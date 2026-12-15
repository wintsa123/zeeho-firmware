<!-- index_readmes.py -->

# libxt_recent.so · AArch64 · 4bc782e7be69 函数索引

[上级组件](../README.md)

正文 12 · 未确认 17 · 截断正文 11 · 无正文 1 · 外部符号 20 · 控制流预警 18

地址分段：[0x100cc0–0x114058](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x100cc0](0x100cc0.c) | \`\_init\` | 调用 FUN\_00100da0 并返回其结果。 | 已注释 | — |
| [0x100ce0](0x100ce0.c) | \`FUN\_00100ce0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x100d00](0x100d00.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x100d10](0x100d10.c) | \`&lt;EXTERNAL&gt;::xtables\_option\_parse\` | 将调用转发给外部函数 xtables\_option\_parse。 | 外部符号 | — |
| [0x100d20](0x100d20.c) | \`&lt;EXTERNAL&gt;::xtables\_ipaddr\_to\_numeric\` | 将调用转发给外部函数 xtables\_ipaddr\_to\_numeric。 | 外部符号 | — |
| [0x100d30](0x100d30.c) | \`&lt;EXTERNAL&gt;::xtables\_register\_matches\` | 将调用转发给外部函数 xtables\_register\_matches。 | 外部符号 | — |
| [0x100d40](0x100d40.c) | \`&lt;EXTERNAL&gt;::xtables\_ip6addr\_to\_numeric\` | 将调用转发给外部函数 xtables\_ip6addr\_to\_numeric。 | 外部符号 | — |
| [0x100d50](0x100d50.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x100d60](0x100d60.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x100d70](0x100d70.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x100d80](0x100d80.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x100d90](0x100d90.c) | \`libxt\_recent\_init\` | 将调用转交给 xtables\_register\_matches。 | 已注释 | — |
| [0x100da0](0x100da0.c) | \`FUN\_00100da0\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x100db8](0x100db8.c) | \`FUN\_00100db8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100de8](0x100de8.c) | \`FUN\_00100de8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100e20](0x100e20.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00100db8。 | 未确认 | — |
| [0x100e68](0x100e68.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100e6c](0x100e6c.c) | \`FUN\_00100e6c\` | 功能未能确认；可见对 xtables\_option\_parse 的调用。 | 未确认 | — |
| [0x100f6c](0x100f6c.c) | \`FUN\_00100f6c\` | 功能未能确认；可见对 xtables\_ipaddr\_to\_numeric、xtables\_ip6addr\_to\_numeric 的调用。 | 未确认 | — |
| [0x10127c](0x10127c.c) | \`FUN\_0010127c\` | 功能未能确认；可见对 strncpy 的调用。 | 未确认 | — |
| [0x1012c0](0x1012c0.c) | \`FUN\_001012c0\` | 功能未能确认；可见对 strncpy 的调用。 | 未确认 | — |
| [0x1012f4](0x1012f4.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x114008](0x114008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114010](0x114010.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114018](0x114018.c) | \`&lt;EXTERNAL&gt;::xtables\_option\_parse\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114020](0x114020.c) | \`&lt;EXTERNAL&gt;::xtables\_ipaddr\_to\_numeric\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114028](0x114028.c) | \`&lt;EXTERNAL&gt;::xtables\_register\_matches\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114030](0x114030.c) | \`&lt;EXTERNAL&gt;::xtables\_ip6addr\_to\_numeric\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114038](0x114038.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114040](0x114040.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114048](0x114048.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114050](0x114050.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114058](0x114058.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
