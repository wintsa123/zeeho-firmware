<!-- index_readmes.py -->

# libmenu.so.6.1 · AArch64 · 962510de16b6 函数索引

[上级组件](../README.md)

正文 102 · 未确认 90 · 截断正文 34 · 无正文 1 · 外部符号 66 · 控制流预警 61

地址分段：[0x101d58–0x117120](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101d58](0x101d58.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x101d70](0x101d70.c) | \`FUN\_00101d70\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101d90](0x101d90.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x101da0](0x101da0.c) | \`&lt;EXTERNAL&gt;::wtouchln\` | 将调用转发给外部函数 wtouchln。 | 外部符号 | — |
| [0x101db0](0x101db0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x101dc0](0x101dc0.c) | \`&lt;EXTERNAL&gt;::wattr\_on\` | 将调用转发给外部函数 wattr\_on。 | 外部符号 | — |
| [0x101dd0](0x101dd0.c) | \`&lt;EXTERNAL&gt;::waddch\` | 将调用转发给外部函数 waddch。 | 外部符号 | — |
| [0x101de0](0x101de0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x101df0](0x101df0.c) | \`&lt;EXTERNAL&gt;::waddnstr\` | 将调用转发给外部函数 waddnstr。 | 外部符号 | — |
| [0x101e00](0x101e00.c) | \`menu\_driver\` | 将调用转交给 menu\_driver，不传入参数。 | 已注释 | — |
| [0x101e10](0x101e10.c) | \`&lt;EXTERNAL&gt;::wsyncup\` | 将调用转发给外部函数 wsyncup。 | 外部符号 | — |
| [0x101e20](0x101e20.c) | \`&lt;EXTERNAL&gt;::wbkgdset\` | 将调用转发给外部函数 wbkgdset。 | 外部符号 | — |
| [0x101e30](0x101e30.c) | \`\_nc\_Show\_Menu\` | 将调用转交给 \_nc\_Show\_Menu，不传入参数。 | 已注释 | — |
| [0x101e40](0x101e40.c) | \`set\_menu\_opts\` | 设置 menu\_opts。 | 已注释 | — |
| [0x101e50](0x101e50.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x101e60](0x101e60.c) | \`&lt;EXTERNAL&gt;::wcursyncup\` | 将调用转发给外部函数 wcursyncup。 | 外部符号 | — |
| [0x101e70](0x101e70.c) | \`&lt;EXTERNAL&gt;::wattr\_off\` | 将调用转发给外部函数 wattr\_off。 | 外部符号 | — |
| [0x101e80](0x101e80.c) | \`new\_menu\_sp\` | 将调用转交给 new\_menu\_sp，不传入参数。 | 已注释 | — |
| [0x101e90](0x101e90.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x101ea0](0x101ea0.c) | \`&lt;EXTERNAL&gt;::wenclose\` | 将调用转发给外部函数 wenclose。 | 外部符号 | — |
| [0x101eb0](0x101eb0.c) | \`\_nc\_Match\_Next\_Character\_In\_Item\_Name\` | 将调用转交给 \_nc\_Match\_Next\_Character\_In\_Item\_Name，不传入参数。 | 已注释 | — |
| [0x101ec0](0x101ec0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_toupper\_loc\` | 将调用转发给外部函数 \_\_ctype\_toupper\_loc。 | 外部符号 | 调用约定未知 |
| [0x101ed0](0x101ed0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x101ee0](0x101ee0.c) | \`\_nc\_menu\_cursor\_pos\` | 将调用转交给 \_nc\_menu\_cursor\_pos，不传入参数。 | 已注释 | — |
| [0x101ef0](0x101ef0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x101f00](0x101f00.c) | \`\_nc\_Draw\_Menu\` | 将调用转交给 \_nc\_Draw\_Menu，不传入参数。 | 已注释 | — |
| [0x101f10](0x101f10.c) | \`&lt;EXTERNAL&gt;::getmouse\` | 将调用转发给外部函数 getmouse。 | 外部符号 | — |
| [0x101f20](0x101f20.c) | \`&lt;EXTERNAL&gt;::delwin\` | 将调用转发给外部函数 delwin。 | 外部符号 | — |
| [0x101f30](0x101f30.c) | \`&lt;EXTERNAL&gt;::subpad\` | 将调用转发给外部函数 subpad。 | 外部符号 | — |
| [0x101f40](0x101f40.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x101f50](0x101f50.c) | \`\_nc\_Connect\_Items\` | 将调用转交给 \_nc\_Connect\_Items，不传入参数。 | 已注释 | — |
| [0x101f60](0x101f60.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x101f70](0x101f70.c) | \`&lt;EXTERNAL&gt;::mvderwin\` | 将调用转发给外部函数 mvderwin。 | 外部符号 | — |
| [0x101f80](0x101f80.c) | \`\_nc\_Link\_Items\` | 将调用转交给 \_nc\_Link\_Items，不传入参数。 | 已注释 | — |
| [0x101f90](0x101f90.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x101fa0](0x101fa0.c) | \`\_nc\_Calculate\_Text\_Width\` | 将调用转交给 \_nc\_Calculate\_Text\_Width，不传入参数。 | 已注释 | — |
| [0x101fb0](0x101fb0.c) | \`\_nc\_Disconnect\_Items\` | 将调用转交给 \_nc\_Disconnect\_Items，不传入参数。 | 已注释 | — |
| [0x101fc0](0x101fc0.c) | \`&lt;EXTERNAL&gt;::newpad\` | 将调用转发给外部函数 newpad。 | 外部符号 | — |
| [0x101fd0](0x101fd0.c) | \`pos\_menu\_cursor\` | 将调用转交给 pos\_menu\_cursor，不传入参数。 | 已注释 | — |
| [0x101fe0](0x101fe0.c) | \`&lt;EXTERNAL&gt;::wmouse\_trafo\` | 将调用转发给外部函数 wmouse\_trafo。 | 外部符号 | — |
| [0x101ff0](0x101ff0.c) | \`\_nc\_New\_TopRow\_and\_CurrentItem\` | 将调用转交给 \_nc\_New\_TopRow\_and\_CurrentItem，不传入参数。 | 已注释 | — |
| [0x102000](0x102000.c) | \`\_nc\_Post\_Item\` | 将调用转交给 \_nc\_Post\_Item，不传入参数。 | 已注释 | — |
| [0x102010](0x102010.c) | \`set\_menu\_format\` | 设置 menu\_format。 | 已注释 | — |
| [0x102020](0x102020.c) | \`\_nc\_Calculate\_Item\_Length\_and\_Width\` | 将调用转交给 \_nc\_Calculate\_Item\_Length\_and\_Width，不传入参数。 | 已注释 | — |
| [0x102030](0x102030.c) | \`&lt;EXTERNAL&gt;::ungetmouse\` | 将调用转发给外部函数 ungetmouse。 | 外部符号 | — |
| [0x102040](0x102040.c) | \`&lt;EXTERNAL&gt;::wmove\` | 将调用转发给外部函数 wmove。 | 外部符号 | — |
| [0x102050](0x102050.c) | \`set\_item\_opts\` | 设置 item\_opts。 | 已注释 | — |
| [0x102060](0x102060.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x102070](0x102070.c) | \`&lt;EXTERNAL&gt;::copywin\` | 将调用转发给外部函数 copywin。 | 外部符号 | — |
| [0x102080](0x102080.c) | \`&lt;EXTERNAL&gt;::werase\` | 将调用转发给外部函数 werase。 | 外部符号 | — |
| [0x102090](0x102090.c) | \`&lt;EXTERNAL&gt;::\_nc\_screen\_of\` | 将调用转发给外部函数 \_nc\_screen\_of。 | 外部符号 | — |
| [0x1020a0](0x1020a0.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x1020b8](0x1020b8.c) | \`FUN\_001020b8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1020e8](0x1020e8.c) | \`FUN\_001020e8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102120](0x102120.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_001020b8。 | 未确认 | — |
| [0x102168](0x102168.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10216c](0x10216c.c) | \`set\_menu\_fore\` | 设置 menu\_fore。 | 已注释 | — |
| [0x1021fc](0x1021fc.c) | \`menu\_fore\` | 功能未能确认。 | 未确认 | — |
| [0x102210](0x102210.c) | \`set\_menu\_back\` | 设置 menu\_back。 | 已注释 | — |
| [0x1022a0](0x1022a0.c) | \`menu\_back\` | 功能未能确认。 | 未确认 | — |
| [0x1022b4](0x1022b4.c) | \`set\_menu\_grey\` | 设置 menu\_grey。 | 已注释 | — |
| [0x102344](0x102344.c) | \`menu\_grey\` | 功能未能确认。 | 未确认 | — |
| [0x102358](0x102358.c) | \`\_nc\_menu\_cursor\_pos\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x1023c0](0x1023c0.c) | \`pos\_menu\_cursor\` | 功能未能确认；可见对 \_nc\_menu\_cursor\_pos、wmove 的调用。 | 未确认 | 全局起始猜测 |
| [0x1024a4](0x1024a4.c) | \`\_nc\_Match\_Next\_Character\_In\_Item\_Name\` | 功能未能确认；可见对 \_\_errno\_location、\_\_ctype\_toupper\_loc 的调用。 | 未确认 | — |
| [0x10269c](0x10269c.c) | \`menu\_driver\` | 功能未能确认；可见对 \_\_errno\_location、\_\_ctype\_b\_loc 的调用。 | 未确认 | 全局起始猜测 |
| [0x102c90](0x102c90.c) | \`set\_menu\_format\` | 设置 menu\_format。 | 已注释 | 全局起始猜测 |
| [0x102dc8](0x102dc8.c) | \`menu\_format\` | 功能未能确认。 | 未确认 | — |
| [0x102e04](0x102e04.c) | \`FUN\_00102e04\` | 功能未能确认；可见将 0 写入 lVar1 偏移 0x34 处的操作。 | 未确认 | — |
| [0x102e54](0x102e54.c) | \`\_nc\_Disconnect\_Items\` | 功能未能确认；函数体调用了 FUN\_00102e04。 | 未确认 | — |
| [0x102e68](0x102e68.c) | \`\_nc\_Calculate\_Text\_Width\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x102e70](0x102e70.c) | \`\_nc\_Connect\_Items\` | 功能未能确认；可见对 \_nc\_Calculate\_Text\_Width、set\_menu\_format 的调用。 | 未确认 | — |
| [0x102f98](0x102f98.c) | \`\_nc\_Calculate\_Item\_Length\_and\_Width\` | 功能未能确认。 | 未确认 | — |
| [0x102ffc](0x102ffc.c) | \`\_nc\_Link\_Items\` | 功能未能确认。 | 未确认 | — |
| [0x103288](0x103288.c) | \`\_nc\_Show\_Menu\` | 功能未能确认；可见对 mvderwin、copywin 的调用。 | 未确认 | 全局起始猜测 |
| [0x103358](0x103358.c) | \`\_nc\_New\_TopRow\_and\_CurrentItem\` | 功能未能确认；可见对 pos\_menu\_cursor、wmove 的调用。 | 未确认 | — |
| [0x103574](0x103574.c) | \`set\_menu\_init\` | 设置 menu\_init。 | 已注释 | — |
| [0x1035a0](0x1035a0.c) | \`menu\_init\` | 功能未能确认。 | 未确认 | — |
| [0x1035b4](0x1035b4.c) | \`set\_menu\_term\` | 设置 menu\_term。 | 已注释 | — |
| [0x1035e0](0x1035e0.c) | \`menu\_term\` | 功能未能确认。 | 未确认 | — |
| [0x1035f4](0x1035f4.c) | \`set\_item\_init\` | 设置 item\_init。 | 已注释 | — |
| [0x103620](0x103620.c) | \`item\_init\` | 功能未能确认。 | 未确认 | — |
| [0x103634](0x103634.c) | \`set\_item\_term\` | 设置 item\_term。 | 已注释 | — |
| [0x103660](0x103660.c) | \`item\_term\` | 功能未能确认。 | 未确认 | — |
| [0x103674](0x103674.c) | \`set\_current\_item\` | 设置 current\_item。 | 已注释 | — |
| [0x103760](0x103760.c) | \`current\_item\` | 功能未能确认。 | 未确认 | — |
| [0x10377c](0x10377c.c) | \`item\_index\` | 功能未能确认。 | 未确认 | — |
| [0x103798](0x103798.c) | \`item\_name\` | 功能未能确认。 | 未确认 | — |
| [0x1037ac](0x1037ac.c) | \`item\_description\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1037c0](0x1037c0.c) | \`FUN\_001037c0\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x10380c](0x10380c.c) | \`new\_item\` | 功能未能确认；可见对 \_\_errno\_location、calloc 的调用。 | 未确认 | — |
| [0x1038e0](0x1038e0.c) | \`free\_item\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x103934](0x103934.c) | \`set\_menu\_mark\` | 设置 menu\_mark。 | 已注释 | — |
| [0x103a78](0x103a78.c) | \`menu\_mark\` | 功能未能确认。 | 未确认 | — |
| [0x103a8c](0x103a8c.c) | \`set\_item\_opts\` | 设置 item\_opts。 | 已注释 | — |
| [0x103b38](0x103b38.c) | \`item\_opts\_off\` | 功能未能确认；可见对 \_\_errno\_location、set\_item\_opts 的调用。 | 未确认 | — |
| [0x103b7c](0x103b7c.c) | \`item\_opts\_on\` | 功能未能确认；可见对 set\_item\_opts 的调用。 | 未确认 | — |
| [0x103b9c](0x103b9c.c) | \`item\_opts\` | 功能未能确认。 | 未确认 | — |
| [0x103bb4](0x103bb4.c) | \`set\_top\_row\` | 设置 top\_row。 | 已注释 | — |
| [0x103c88](0x103c88.c) | \`top\_row\` | 功能未能确认。 | 未确认 | — |
| [0x103cac](0x103cac.c) | \`set\_item\_userptr\` | 设置 item\_userptr。 | 已注释 | — |
| [0x103cd8](0x103cd8.c) | \`item\_userptr\` | 功能未能确认。 | 未确认 | — |
| [0x103cec](0x103cec.c) | \`set\_item\_value\` | 设置 item\_value。 | 已注释 | — |
| [0x103db0](0x103db0.c) | \`item\_value\` | 功能未能确认。 | 未确认 | — |
| [0x103dc4](0x103dc4.c) | \`item\_visible\` | 功能未能确认。 | 未确认 | — |
| [0x103e04](0x103e04.c) | \`set\_menu\_items\` | 设置 menu\_items。 | 已注释 | — |
| [0x103ea8](0x103ea8.c) | \`menu\_items\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x103ebc](0x103ebc.c) | \`item\_count\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x103ed0](0x103ed0.c) | \`new\_menu\_sp\` | 功能未能确认；可见对 calloc、memcpy 的调用。 | 未确认 | — |
| [0x103f80](0x103f80.c) | \`new\_menu\` | 将调用转交给 new\_menu\_sp。 | 已注释 | 全局起始猜测 |
| [0x103f94](0x103f94.c) | \`free\_menu\` | 功能未能确认；可见对 \_\_errno\_location、\_nc\_Disconnect\_Items 的调用。 | 未确认 | — |
| [0x10400c](0x10400c.c) | \`set\_menu\_opts\` | 设置 menu\_opts。 | 已注释 | 全局起始猜测 |
| [0x1040d4](0x1040d4.c) | \`menu\_opts\_off\` | 功能未能确认；可见对 set\_menu\_opts 的调用。 | 未确认 | — |
| [0x1040f4](0x1040f4.c) | \`menu\_opts\_on\` | 功能未能确认；可见对 set\_menu\_opts 的调用。 | 未确认 | — |
| [0x104114](0x104114.c) | \`menu\_opts\` | 功能未能确认。 | 未确认 | — |
| [0x10412c](0x10412c.c) | \`set\_menu\_pad\` | 设置 menu\_pad。 | 已注释 | — |
| [0x1041bc](0x1041bc.c) | \`menu\_pad\` | 功能未能确认。 | 未确认 | — |
| [0x1041d0](0x1041d0.c) | \`menu\_pattern\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1041f0](0x1041f0.c) | \`set\_menu\_pattern\` | 设置 menu\_pattern。 | 已注释 | — |
| [0x104344](0x104344.c) | \`\_nc\_Post\_Item\` | 功能未能确认；可见对 wattr\_on、waddch 的调用。 | 未确认 | — |
| [0x10477c](0x10477c.c) | \`\_nc\_Draw\_Menu\` | 功能未能确认；可见对 wbkgdset、werase 的调用。 | 未确认 | — |
| [0x1048f8](0x1048f8.c) | \`post\_menu\` | 功能未能确认；可见对 \_\_errno\_location、newpad 的调用。 | 未确认 | 全局起始猜测 |
| [0x104a9c](0x104a9c.c) | \`unpost\_menu\` | 功能未能确认；可见对 \_\_errno\_location、werase 的调用。 | 未确认 | 全局起始猜测 |
| [0x104b9c](0x104b9c.c) | \`menu\_request\_name\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x104bdc](0x104bdc.c) | \`menu\_request\_by\_name\` | 功能未能确认；可见对 strlen、memcpy 的调用。 | 未确认 | — |
| [0x104c9c](0x104c9c.c) | \`scale\_menu\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x104d18](0x104d18.c) | \`set\_menu\_spacing\` | 设置 menu\_spacing。 | 已注释 | 全局起始猜测 |
| [0x104df4](0x104df4.c) | \`menu\_spacing\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x104e40](0x104e40.c) | \`set\_menu\_sub\` | 设置 menu\_sub。 | 已注释 | 全局起始猜测 |
| [0x104ebc](0x104ebc.c) | \`menu\_sub\` | 功能未能确认。 | 未确认 | 全局起始猜测 |
| [0x104ef0](0x104ef0.c) | \`set\_menu\_userptr\` | 设置 menu\_userptr。 | 已注释 | — |
| [0x104f1c](0x104f1c.c) | \`menu\_userptr\` | 功能未能确认。 | 未确认 | — |
| [0x104f30](0x104f30.c) | \`set\_menu\_win\` | 设置 menu\_win。 | 已注释 | 全局起始猜测 |
| [0x104fac](0x104fac.c) | \`menu\_win\` | 功能未能确认。 | 未确认 | 全局起始猜测 |
| [0x104fd4](0x104fd4.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x117000](0x117000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117008](0x117008.c) | \`&lt;EXTERNAL&gt;::wtouchln\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117010](0x117010.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117018](0x117018.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117028](0x117028.c) | \`&lt;EXTERNAL&gt;::wattr\_on\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117030](0x117030.c) | \`&lt;EXTERNAL&gt;::waddch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117038](0x117038.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117040](0x117040.c) | \`&lt;EXTERNAL&gt;::waddnstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117048](0x117048.c) | \`&lt;EXTERNAL&gt;::wsyncup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117050](0x117050.c) | \`&lt;EXTERNAL&gt;::wbkgdset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117058](0x117058.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117060](0x117060.c) | \`&lt;EXTERNAL&gt;::wcursyncup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117068](0x117068.c) | \`&lt;EXTERNAL&gt;::wattr\_off\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117070](0x117070.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117078](0x117078.c) | \`&lt;EXTERNAL&gt;::wenclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117080](0x117080.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_toupper\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117088](0x117088.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117090](0x117090.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117098](0x117098.c) | \`&lt;EXTERNAL&gt;::getmouse\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1170a0](0x1170a0.c) | \`&lt;EXTERNAL&gt;::delwin\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1170a8](0x1170a8.c) | \`&lt;EXTERNAL&gt;::subpad\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1170b0](0x1170b0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1170b8](0x1170b8.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1170c8](0x1170c8.c) | \`&lt;EXTERNAL&gt;::mvderwin\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1170d0](0x1170d0.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1170d8](0x1170d8.c) | \`&lt;EXTERNAL&gt;::newpad\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1170e0](0x1170e0.c) | \`&lt;EXTERNAL&gt;::wmouse\_trafo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1170f0](0x1170f0.c) | \`&lt;EXTERNAL&gt;::ungetmouse\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1170f8](0x1170f8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117100](0x117100.c) | \`&lt;EXTERNAL&gt;::wmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117108](0x117108.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117110](0x117110.c) | \`&lt;EXTERNAL&gt;::copywin\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117118](0x117118.c) | \`&lt;EXTERNAL&gt;::werase\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117120](0x117120.c) | \`&lt;EXTERNAL&gt;::\_nc\_screen\_of\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
