<!-- index_readmes.py -->

# libpanel.so.6.1 · AArch64 · cfa49ccb0fd4 函数索引

[上级组件](../README.md)

正文 29 · 未确认 26 · 截断正文 12 · 无正文 1 · 外部符号 22 · 控制流预警 23

地址分段：[0x100b90–0x114060](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x100b90](0x100b90.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x100bb0](0x100bb0.c) | \`FUN\_00100bb0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x100bd0](0x100bd0.c) | \`&lt;EXTERNAL&gt;::wtouchln\` | 将调用转发给外部函数 wtouchln。 | 外部符号 | — |
| [0x100be0](0x100be0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x100bf0](0x100bf0.c) | \`ground\_panel\` | 将调用转交给 ground\_panel，不传入参数。 | 已注释 | — |
| [0x100c00](0x100c00.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x100c10](0x100c10.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x100c20](0x100c20.c) | \`&lt;EXTERNAL&gt;::is\_linetouched\` | 将调用转发给外部函数 is\_linetouched。 | 外部符号 | — |
| [0x100c30](0x100c30.c) | \`&lt;EXTERNAL&gt;::wnoutrefresh\` | 将调用转发给外部函数 wnoutrefresh。 | 外部符号 | — |
| [0x100c40](0x100c40.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x100c50](0x100c50.c) | \`show\_panel\` | 显示 panel。 | 已注释 | — |
| [0x100c60](0x100c60.c) | \`update\_panels\_sp\` | 更新 panels\_sp。 | 已注释 | — |
| [0x100c70](0x100c70.c) | \`ceiling\_panel\` | 将调用转交给 ceiling\_panel，不传入参数。 | 已注释 | — |
| [0x100c80](0x100c80.c) | \`&lt;EXTERNAL&gt;::\_nc\_panelhook\_sp\` | 将调用转发给外部函数 \_nc\_panelhook\_sp。 | 外部符号 | — |
| [0x100c90](0x100c90.c) | \`&lt;EXTERNAL&gt;::mvwin\` | 将调用转发给外部函数 mvwin。 | 外部符号 | — |
| [0x100ca0](0x100ca0.c) | \`&lt;EXTERNAL&gt;::\_nc\_screen\_of\` | 将调用转发给外部函数 \_nc\_screen\_of。 | 外部符号 | — |
| [0x100cb0](0x100cb0.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x100cc8](0x100cc8.c) | \`FUN\_00100cc8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100cf8](0x100cf8.c) | \`FUN\_00100cf8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100d30](0x100d30.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00100cc8。 | 未确认 | — |
| [0x100d78](0x100d78.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100d7c](0x100d7c.c) | \`ground\_panel\` | 功能未能确认；可见对 \_nc\_panelhook\_sp 的调用。 | 未确认 | 全局起始猜测 |
| [0x100dc4](0x100dc4.c) | \`panel\_above\` | 功能未能确认；可见对 ground\_panel 的调用。 | 未确认 | 全局起始猜测 |
| [0x100de0](0x100de0.c) | \`ceiling\_panel\` | 功能未能确认；可见对 \_nc\_panelhook\_sp 的调用。 | 未确认 | 全局起始猜测 |
| [0x100e24](0x100e24.c) | \`panel\_below\` | 功能未能确认；可见对 ceiling\_panel、\_nc\_screen\_of 的调用。 | 未确认 | 全局起始猜测 |
| [0x100e78](0x100e78.c) | \`bottom\_panel\` | 功能未能确认；可见对 \_nc\_screen\_of、\_nc\_panelhook\_sp 的调用。 | 未确认 | — |
| [0x1010f4](0x1010f4.c) | \`del\_panel\` | 功能未能确认；可见对 \_nc\_screen\_of、\_nc\_panelhook\_sp 的调用。 | 未确认 | — |
| [0x101340](0x101340.c) | \`hide\_panel\` | 隐藏 panel。 | 已注释 | — |
| [0x10157c](0x10157c.c) | \`panel\_hidden\` | 功能未能确认；可见对 \_nc\_screen\_of、\_nc\_panelhook\_sp 的调用。 | 未确认 | — |
| [0x1015d4](0x1015d4.c) | \`move\_panel\` | 功能未能确认；可见对 \_nc\_screen\_of、\_nc\_panelhook\_sp 的调用。 | 未确认 | — |
| [0x1017cc](0x1017cc.c) | \`new\_panel\` | 功能未能确认；可见对 \_nc\_screen\_of、\_nc\_panelhook\_sp 的调用。 | 未确认 | — |
| [0x10186c](0x10186c.c) | \`replace\_panel\` | 功能未能确认；可见对 \_nc\_screen\_of、\_nc\_panelhook\_sp 的调用。 | 未确认 | — |
| [0x101a5c](0x101a5c.c) | \`show\_panel\` | 显示 panel。 | 已注释 | — |
| [0x101cb4](0x101cb4.c) | \`top\_panel\` | 将调用转交给 show\_panel，不传入参数。 | 已注释 | — |
| [0x101cb8](0x101cb8.c) | \`update\_panels\_sp\` | 更新 panels\_sp。 | 已注释 | — |
| [0x101e74](0x101e74.c) | \`update\_panels\` | 更新 panels。 | 已注释 | 全局起始猜测 |
| [0x101e84](0x101e84.c) | \`set\_panel\_userptr\` | 设置 panel\_userptr。 | 已注释 | — |
| [0x101e9c](0x101e9c.c) | \`panel\_userptr\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x101eb0](0x101eb0.c) | \`panel\_window\` | 功能未能确认。 | 未确认 | — |
| [0x101ec4](0x101ec4.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x114000](0x114000.c) | \`&lt;EXTERNAL&gt;::wtouchln\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114008](0x114008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114018](0x114018.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114020](0x114020.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114028](0x114028.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114030](0x114030.c) | \`&lt;EXTERNAL&gt;::is\_linetouched\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114038](0x114038.c) | \`&lt;EXTERNAL&gt;::wnoutrefresh\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114040](0x114040.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114048](0x114048.c) | \`&lt;EXTERNAL&gt;::\_nc\_panelhook\_sp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114050](0x114050.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114058](0x114058.c) | \`&lt;EXTERNAL&gt;::mvwin\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114060](0x114060.c) | \`&lt;EXTERNAL&gt;::\_nc\_screen\_of\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
