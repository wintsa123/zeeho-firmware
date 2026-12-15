<!-- index_readmes.py -->

# push · AArch64 · ccb9e47576ef 函数索引

[上级组件](../README.md)

正文 8 · 未确认 28 · 截断正文 25 · 无正文 1 · 外部符号 48 · 控制流预警 34

地址分段：[0x100dc0–0x1130d8](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x100dc0](0x100dc0.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x100de0](0x100de0.c) | \`FUN\_00100de0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x100e00](0x100e00.c) | \`&lt;EXTERNAL&gt;::cleanup\_the\_pipeline\` | 将调用转发给外部函数 cleanup\_the\_pipeline。 | 外部符号 | — |
| [0x100e10](0x100e10.c) | \`&lt;EXTERNAL&gt;::builtin\_error\` | 将调用转发给外部函数 builtin\_error。 | 外部符号 | — |
| [0x100e20](0x100e20.c) | \`&lt;EXTERNAL&gt;::reader\_loop\` | 将调用转发给外部函数 reader\_loop。 | 外部符号 | — |
| [0x100e30](0x100e30.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x100e40](0x100e40.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x100e50](0x100e50.c) | \`&lt;EXTERNAL&gt;::xmalloc\` | 将调用转发给外部函数 xmalloc。 | 外部符号 | — |
| [0x100e60](0x100e60.c) | \`&lt;EXTERNAL&gt;::builtin\_usage\` | 将调用转发给外部函数 builtin\_usage。 | 外部符号 | — |
| [0x100e70](0x100e70.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x100e80](0x100e80.c) | \`&lt;EXTERNAL&gt;::initialize\_job\_signals\` | 将调用转发给外部函数 initialize\_job\_signals。 | 外部符号 | — |
| [0x100e90](0x100e90.c) | \`&lt;EXTERNAL&gt;::adjust\_shell\_level\` | 将调用转发给外部函数 adjust\_shell\_level。 | 外部符号 | — |
| [0x100ea0](0x100ea0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x100eb0](0x100eb0.c) | \`&lt;EXTERNAL&gt;::delete\_all\_jobs\` | 将调用转发给外部函数 delete\_all\_jobs。 | 外部符号 | — |
| [0x100ec0](0x100ec0.c) | \`&lt;EXTERNAL&gt;::set\_ppid\` | 将调用转发给外部函数 set\_ppid。 | 外部符号 | — |
| [0x100ed0](0x100ed0.c) | \`&lt;EXTERNAL&gt;::internal\_getopt\` | 将调用转发给外部函数 internal\_getopt。 | 外部符号 | — |
| [0x100ee0](0x100ee0.c) | \`&lt;EXTERNAL&gt;::reset\_internal\_getopt\` | 将调用转发给外部函数 reset\_internal\_getopt。 | 外部符号 | — |
| [0x100ef0](0x100ef0.c) | \`&lt;EXTERNAL&gt;::initialize\_job\_control\` | 将调用转发给外部函数 initialize\_job\_control。 | 外部符号 | — |
| [0x100f00](0x100f00.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x100f10](0x100f10.c) | \`&lt;EXTERNAL&gt;::exit\_shell\` | 将调用转发给外部函数 exit\_shell。 | 外部符号 | — |
| [0x100f20](0x100f20.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x100f30](0x100f30.c) | \`&lt;EXTERNAL&gt;::stop\_making\_children\` | 将调用转发给外部函数 stop\_making\_children。 | 外部符号 | — |
| [0x100f40](0x100f40.c) | \`&lt;EXTERNAL&gt;::wait\_for\` | 将调用转发给外部函数 wait\_for。 | 外部符号 | — |
| [0x100f50](0x100f50.c) | \`&lt;EXTERNAL&gt;::stop\_pipeline\` | 将调用转发给外部函数 stop\_pipeline。 | 外部符号 | — |
| [0x100f60](0x100f60.c) | \`&lt;EXTERNAL&gt;::make\_child\` | 将调用转发给外部函数 make\_child。 | 外部符号 | — |
| [0x100f70](0x100f70.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x100f88](0x100f88.c) | \`FUN\_00100f88\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100fb8](0x100fb8.c) | \`FUN\_00100fb8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100ff0](0x100ff0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00100f88。 | 未确认 | — |
| [0x101038](0x101038.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10103c](0x10103c.c) | \`push\_builtin\` | 功能未能确认；可见对 reset\_internal\_getopt、internal\_getopt 的调用。 | 未确认 | 全局起始猜测 |
| [0x101144](0x101144.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x113000](0x113000.c) | \`&lt;EXTERNAL&gt;::cleanup\_the\_pipeline\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113008](0x113008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113010](0x113010.c) | \`&lt;EXTERNAL&gt;::builtin\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113018](0x113018.c) | \`&lt;EXTERNAL&gt;::reader\_loop\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113020](0x113020.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113028](0x113028.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113030](0x113030.c) | \`&lt;EXTERNAL&gt;::xmalloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113038](0x113038.c) | \`&lt;EXTERNAL&gt;::builtin\_usage\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113040](0x113040.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113048](0x113048.c) | \`&lt;EXTERNAL&gt;::initialize\_job\_signals\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113050](0x113050.c) | \`&lt;EXTERNAL&gt;::adjust\_shell\_level\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113058](0x113058.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113070](0x113070.c) | \`&lt;EXTERNAL&gt;::delete\_all\_jobs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113078](0x113078.c) | \`&lt;EXTERNAL&gt;::set\_ppid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113080](0x113080.c) | \`&lt;EXTERNAL&gt;::internal\_getopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113088](0x113088.c) | \`&lt;EXTERNAL&gt;::reset\_internal\_getopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113090](0x113090.c) | \`&lt;EXTERNAL&gt;::initialize\_job\_control\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113098](0x113098.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1130a0](0x1130a0.c) | \`&lt;EXTERNAL&gt;::exit\_shell\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1130a8](0x1130a8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1130b0](0x1130b0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1130b8](0x1130b8.c) | \`&lt;EXTERNAL&gt;::stop\_making\_children\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1130c0](0x1130c0.c) | \`&lt;EXTERNAL&gt;::wait\_for\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1130c8](0x1130c8.c) | \`&lt;EXTERNAL&gt;::stop\_pipeline\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1130d8](0x1130d8.c) | \`&lt;EXTERNAL&gt;::make\_child\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
