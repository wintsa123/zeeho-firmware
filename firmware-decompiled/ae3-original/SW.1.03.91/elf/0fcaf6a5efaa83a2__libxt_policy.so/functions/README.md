<!-- index_readmes.py -->

# libxt_policy.so · AArch64 · 0fcaf6a5efaa 函数索引

[上级组件](../README.md)

正文 17 · 未确认 27 · 截断正文 16 · 无正文 1 · 外部符号 30 · 控制流预警 27

地址分段：[0x100c20–0x114080](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x100c20](0x100c20.c) | \`\_init\` | 调用 FUN\_00100d50 并返回其结果。 | 已注释 | — |
| [0x100c40](0x100c40.c) | \`FUN\_00100c40\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x100c60](0x100c60.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x100c70](0x100c70.c) | \`&lt;EXTERNAL&gt;::xtables\_option\_parse\` | 将调用转发给外部函数 xtables\_option\_parse。 | 外部符号 | — |
| [0x100c80](0x100c80.c) | \`&lt;EXTERNAL&gt;::xtables\_ipaddr\_to\_numeric\` | 将调用转发给外部函数 xtables\_ipaddr\_to\_numeric。 | 外部符号 | — |
| [0x100c90](0x100c90.c) | \`&lt;EXTERNAL&gt;::xtables\_register\_matches\` | 将调用转发给外部函数 xtables\_register\_matches。 | 外部符号 | — |
| [0x100ca0](0x100ca0.c) | \`&lt;EXTERNAL&gt;::xtables\_ip6mask\_to\_numeric\` | 将调用转发给外部函数 xtables\_ip6mask\_to\_numeric。 | 外部符号 | — |
| [0x100cb0](0x100cb0.c) | \`&lt;EXTERNAL&gt;::xtables\_ip6addr\_to\_numeric\` | 将调用转发给外部函数 xtables\_ip6addr\_to\_numeric。 | 外部符号 | — |
| [0x100cc0](0x100cc0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x100cd0](0x100cd0.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x100ce0](0x100ce0.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x100cf0](0x100cf0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x100d00](0x100d00.c) | \`&lt;EXTERNAL&gt;::xtables\_ipmask\_to\_numeric\` | 将调用转发给外部函数 xtables\_ipmask\_to\_numeric。 | 外部符号 | — |
| [0x100d10](0x100d10.c) | \`&lt;EXTERNAL&gt;::getprotobynumber\` | 将调用转发给外部函数 getprotobynumber。 | 外部符号 | 调用约定未知 |
| [0x100d20](0x100d20.c) | \`&lt;EXTERNAL&gt;::xt\_xlate\_add\` | 将调用转发给外部函数 xt\_xlate\_add。 | 外部符号 | — |
| [0x100d30](0x100d30.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x100d40](0x100d40.c) | \`libxt\_policy\_init\` | 将调用转交给 xtables\_register\_matches。 | 已注释 | — |
| [0x100d50](0x100d50.c) | \`FUN\_00100d50\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x100d68](0x100d68.c) | \`FUN\_00100d68\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100d98](0x100d98.c) | \`FUN\_00100d98\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100dd0](0x100dd0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00100d68。 | 未确认 | — |
| [0x100e18](0x100e18.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100e1c](0x100e1c.c) | \`FUN\_00100e1c\` | 功能未能确认。 | 未确认 | 全局起始猜测 |
| [0x100f58](0x100f58.c) | \`FUN\_00100f58\` | 功能未能确认；可见对 memcmp、xt\_xlate\_add 的调用。 | 未确认 | — |
| [0x100ff0](0x100ff0.c) | \`FUN\_00100ff0\` | 功能未能确认；可见对 xtables\_option\_parse、strcmp 的调用。 | 未确认 | 全局起始猜测 |
| [0x101410](0x101410.c) | \`FUN\_00101410\` | 功能未能确认；检查 \*param\_2 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x101498](0x101498.c) | \`FUN\_00101498\` | 功能未能确认；可见对 getprotobynumber、xtables\_ip6addr\_to\_numeric 的调用。 | 未确认 | — |
| [0x1016d4](0x1016d4.c) | \`FUN\_001016d4\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x101768](0x101768.c) | \`FUN\_00101768\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x101810](0x101810.c) | \`FUN\_00101810\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x1018a4](0x1018a4.c) | \`FUN\_001018a4\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x10194c](0x10194c.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x114008](0x114008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114010](0x114010.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114018](0x114018.c) | \`&lt;EXTERNAL&gt;::xtables\_option\_parse\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114020](0x114020.c) | \`&lt;EXTERNAL&gt;::xtables\_ipaddr\_to\_numeric\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114028](0x114028.c) | \`&lt;EXTERNAL&gt;::xtables\_register\_matches\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114030](0x114030.c) | \`&lt;EXTERNAL&gt;::xtables\_ip6mask\_to\_numeric\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114038](0x114038.c) | \`&lt;EXTERNAL&gt;::xtables\_ip6addr\_to\_numeric\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114040](0x114040.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114048](0x114048.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114050](0x114050.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114058](0x114058.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114060](0x114060.c) | \`&lt;EXTERNAL&gt;::xtables\_ipmask\_to\_numeric\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114068](0x114068.c) | \`&lt;EXTERNAL&gt;::getprotobynumber\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114070](0x114070.c) | \`&lt;EXTERNAL&gt;::xt\_xlate\_add\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114078](0x114078.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114080](0x114080.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
