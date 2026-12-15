<!-- index_readmes.py -->

# libipt_realm.so · AArch64 · b039c6a2feac 函数索引

[上级组件](../README.md)

正文 12 · 未确认 23 · 截断正文 16 · 无正文 1 · 外部符号 30 · 控制流预警 26

地址分段：[0x100a38–0x113080](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x100a38](0x100a38.c) | \`\_init\` | 调用 FUN\_00100bc4 并返回其结果。 | 已注释 | — |
| [0x100a50](0x100a50.c) | \`FUN\_00100a50\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x100a70](0x100a70.c) | \`&lt;EXTERNAL&gt;::xtables\_parse\_val\_mask\` | 将调用转发给外部函数 xtables\_parse\_val\_mask。 | 外部符号 | — |
| [0x100a80](0x100a80.c) | \`&lt;EXTERNAL&gt;::xtables\_lmap\_id2name\` | 将调用转发给外部函数 xtables\_lmap\_id2name。 | 外部符号 | — |
| [0x100a90](0x100a90.c) | \`&lt;EXTERNAL&gt;::xtables\_lmap\_init\` | 将调用转发给外部函数 xtables\_lmap\_init。 | 外部符号 | — |
| [0x100aa0](0x100aa0.c) | \`&lt;EXTERNAL&gt;::xtables\_register\_match\` | 将调用转发给外部函数 xtables\_register\_match。 | 外部符号 | — |
| [0x100ab0](0x100ab0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x100ac0](0x100ac0.c) | \`&lt;EXTERNAL&gt;::xtables\_option\_parse\` | 将调用转发给外部函数 xtables\_option\_parse。 | 外部符号 | — |
| [0x100ad0](0x100ad0.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x100ae0](0x100ae0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x100af0](0x100af0.c) | \`&lt;EXTERNAL&gt;::xtables\_print\_val\_mask\` | 将调用转发给外部函数 xtables\_print\_val\_mask。 | 外部符号 | — |
| [0x100b00](0x100b00.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x100b10](0x100b10.c) | \`&lt;EXTERNAL&gt;::xt\_xlate\_add\` | 将调用转发给外部函数 xt\_xlate\_add。 | 外部符号 | — |
| [0x100b20](0x100b20.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x100b30](0x100b30.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x100b40](0x100b40.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x100b50](0x100b50.c) | \`libipt\_realm\_init\` | 功能未能确认；可见对 xtables\_lmap\_init、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x100bc4](0x100bc4.c) | \`FUN\_00100bc4\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x100bd8](0x100bd8.c) | \`FUN\_00100bd8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100c08](0x100c08.c) | \`FUN\_00100c08\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100c40](0x100c40.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00100bd8。 | 未确认 | — |
| [0x100c88](0x100c88.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100c8c](0x100c8c.c) | \`FUN\_00100c8c\` | 功能未能确认；可见对 xtables\_option\_parse、xtables\_parse\_val\_mask 的调用。 | 未确认 | — |
| [0x100ce8](0x100ce8.c) | \`FUN\_00100ce8\` | 功能未能确认；可见对 xtables\_print\_val\_mask 的调用。 | 未确认 | — |
| [0x100d38](0x100d38.c) | \`FUN\_00100d38\` | 功能未能确认；可见对 xtables\_print\_val\_mask 的调用。 | 未确认 | — |
| [0x100da8](0x100da8.c) | \`FUN\_00100da8\` | 功能未能确认；可见对 xt\_xlate\_add、xtables\_lmap\_id2name 的调用。 | 未确认 | — |
| [0x100e94](0x100e94.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x113000](0x113000.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113008](0x113008.c) | \`&lt;EXTERNAL&gt;::xtables\_parse\_val\_mask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113010](0x113010.c) | \`&lt;EXTERNAL&gt;::xtables\_lmap\_id2name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113018](0x113018.c) | \`&lt;EXTERNAL&gt;::xtables\_lmap\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113020](0x113020.c) | \`&lt;EXTERNAL&gt;::xtables\_register\_match\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113028](0x113028.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113030](0x113030.c) | \`&lt;EXTERNAL&gt;::xtables\_option\_parse\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113040](0x113040.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113048](0x113048.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113050](0x113050.c) | \`&lt;EXTERNAL&gt;::xtables\_print\_val\_mask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113058](0x113058.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113060](0x113060.c) | \`&lt;EXTERNAL&gt;::xt\_xlate\_add\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113068](0x113068.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113070](0x113070.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113078](0x113078.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113080](0x113080.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
