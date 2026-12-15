<!-- index_readmes.py -->

# libxt_HMARK.so · AArch64 · d0ab97a27005 函数索引

[上级组件](../README.md)

正文 17 · 未确认 25 · 截断正文 14 · 无正文 1 · 外部符号 26 · 控制流预警 25

地址分段：[0x100b98–0x114070](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x100b98](0x100b98.c) | \`\_init\` | 调用 FUN\_00100ca0 并返回其结果。 | 已注释 | — |
| [0x100bb0](0x100bb0.c) | \`FUN\_00100bb0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x100bd0](0x100bd0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x100be0](0x100be0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x100bf0](0x100bf0.c) | \`&lt;EXTERNAL&gt;::xtables\_option\_parse\` | 将调用转发给外部函数 xtables\_option\_parse。 | 外部符号 | — |
| [0x100c00](0x100c00.c) | \`&lt;EXTERNAL&gt;::xtables\_ip6mask\_to\_numeric\` | 将调用转发给外部函数 xtables\_ip6mask\_to\_numeric。 | 外部符号 | — |
| [0x100c10](0x100c10.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x100c20](0x100c20.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x100c30](0x100c30.c) | \`&lt;EXTERNAL&gt;::xtables\_ip6mask\_to\_cidr\` | 将调用转发给外部函数 xtables\_ip6mask\_to\_cidr。 | 外部符号 | — |
| [0x100c40](0x100c40.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 将调用转发给外部函数 strncasecmp。 | 外部符号 | 调用约定未知 |
| [0x100c50](0x100c50.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x100c60](0x100c60.c) | \`&lt;EXTERNAL&gt;::xtables\_register\_targets\` | 将调用转发给外部函数 xtables\_register\_targets。 | 外部符号 | — |
| [0x100c70](0x100c70.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x100c80](0x100c80.c) | \`&lt;EXTERNAL&gt;::xtables\_ipmask\_to\_cidr\` | 将调用转发给外部函数 xtables\_ipmask\_to\_cidr。 | 外部符号 | — |
| [0x100c90](0x100c90.c) | \`libxt\_HMARK\_init\` | 将调用转交给 xtables\_register\_targets。 | 已注释 | — |
| [0x100ca0](0x100ca0.c) | \`FUN\_00100ca0\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x100cb8](0x100cb8.c) | \`FUN\_00100cb8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100ce8](0x100ce8.c) | \`FUN\_00100ce8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100d20](0x100d20.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00100cb8。 | 未确认 | — |
| [0x100d68](0x100d68.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100d6c](0x100d6c.c) | \`FUN\_00100d6c\` | 功能未能确认；检查 uVar1 与掩码 0x11ff 按位与的结果是否为零。 | 未确认 | 全局起始猜测 |
| [0x100e14](0x100e14.c) | \`FUN\_00100e14\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x100f64](0x100f64.c) | \`FUN\_00100f64\` | 功能未能确认；可见对 xtables\_ip6mask\_to\_cidr 的调用。 | 未确认 | — |
| [0x100fc8](0x100fc8.c) | \`FUN\_00100fc8\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x1010d4](0x1010d4.c) | \`FUN\_001010d4\` | 功能未能确认；可见对 xtables\_ip6mask\_to\_numeric 的调用。 | 未确认 | — |
| [0x101188](0x101188.c) | \`FUN\_00101188\` | 功能未能确认；可见对 xtables\_ipmask\_to\_cidr 的调用。 | 未确认 | — |
| [0x1011ec](0x1011ec.c) | \`FUN\_001011ec\` | 功能未能确认；可见对 xtables\_ipmask\_to\_cidr 的调用。 | 未确认 | — |
| [0x1012ac](0x1012ac.c) | \`FUN\_001012ac\` | 功能未能确认；可见对 strncasecmp 的调用。 | 未确认 | — |
| [0x10146c](0x10146c.c) | \`FUN\_0010146c\` | 功能未能确认；可见对 xtables\_option\_parse、strchr 的调用。 | 未确认 | 全局起始猜测 |
| [0x1016a4](0x1016a4.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x114008](0x114008.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114010](0x114010.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114018](0x114018.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114020](0x114020.c) | \`&lt;EXTERNAL&gt;::xtables\_option\_parse\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114028](0x114028.c) | \`&lt;EXTERNAL&gt;::xtables\_ip6mask\_to\_numeric\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114030](0x114030.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114038](0x114038.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114040](0x114040.c) | \`&lt;EXTERNAL&gt;::xtables\_ip6mask\_to\_cidr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114048](0x114048.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114050](0x114050.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114058](0x114058.c) | \`&lt;EXTERNAL&gt;::xtables\_register\_targets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114060](0x114060.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114068](0x114068.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114070](0x114070.c) | \`&lt;EXTERNAL&gt;::xtables\_ipmask\_to\_cidr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
