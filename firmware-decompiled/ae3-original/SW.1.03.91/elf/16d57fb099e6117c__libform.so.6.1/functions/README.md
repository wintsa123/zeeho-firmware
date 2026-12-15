<!-- index_readmes.py -->

# libform.so.6.1 · AArch64 · 16d57fb099e6 函数索引

[上级组件](../README.md)

正文 227 · 未确认 223 · 截断正文 47 · 无正文 1 · 外部符号 92 · 控制流预警 91

地址分段：[0x103190–0x11c180](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x103190](0x103190.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x1031b0](0x1031b0.c) | \`FUN\_001031b0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x1031d0](0x1031d0.c) | \`&lt;EXTERNAL&gt;::winnstr\` | 将调用转发给外部函数 winnstr。 | 外部符号 | — |
| [0x1031e0](0x1031e0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x1031f0](0x1031f0.c) | \`&lt;EXTERNAL&gt;::wtouchln\` | 将调用转发给外部函数 wtouchln。 | 外部符号 | — |
| [0x103200](0x103200.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x103210](0x103210.c) | \`\_nc\_Position\_Form\_Cursor\` | 将调用转交给 \_nc\_Position\_Form\_Cursor，不传入参数。 | 已注释 | — |
| [0x103220](0x103220.c) | \`\_nc\_Synchronize\_Options\` | 将调用转交给 \_nc\_Synchronize\_Options，不传入参数。 | 已注释 | — |
| [0x103230](0x103230.c) | \`&lt;EXTERNAL&gt;::winsdelln\` | 将调用转发给外部函数 winsdelln。 | 外部符号 | — |
| [0x103240](0x103240.c) | \`&lt;EXTERNAL&gt;::waddch\` | 将调用转发给外部函数 waddch。 | 外部符号 | — |
| [0x103250](0x103250.c) | \`\_nc\_Set\_Current\_Field\` | 将调用转交给 \_nc\_Set\_Current\_Field，不传入参数。 | 已注释 | — |
| [0x103260](0x103260.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x103270](0x103270.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x103280](0x103280.c) | \`&lt;EXTERNAL&gt;::waddnstr\` | 将调用转发给外部函数 waddnstr。 | 外部符号 | — |
| [0x103290](0x103290.c) | \`\_nc\_Copy\_Type\` | 将调用转交给 \_nc\_Copy\_Type，不传入参数。 | 已注释 | — |
| [0x1032a0](0x1032a0.c) | \`&lt;EXTERNAL&gt;::wsyncup\` | 将调用转发给外部函数 wsyncup。 | 外部符号 | — |
| [0x1032b0](0x1032b0.c) | \`&lt;EXTERNAL&gt;::localeconv\` | 将调用转发给外部函数 localeconv。 | 外部符号 | 调用约定未知 |
| [0x1032c0](0x1032c0.c) | \`&lt;EXTERNAL&gt;::wdelch\` | 将调用转发给外部函数 wdelch。 | 外部符号 | — |
| [0x1032d0](0x1032d0.c) | \`&lt;EXTERNAL&gt;::wclrtoeol\` | 将调用转发给外部函数 wclrtoeol。 | 外部符号 | — |
| [0x1032e0](0x1032e0.c) | \`&lt;EXTERNAL&gt;::wbkgdset\` | 将调用转发给外部函数 wbkgdset。 | 外部符号 | — |
| [0x1032f0](0x1032f0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x103300](0x103300.c) | \`\_nc\_Synchronize\_Attributes\` | 将调用转交给 \_nc\_Synchronize\_Attributes，不传入参数。 | 已注释 | — |
| [0x103310](0x103310.c) | \`&lt;EXTERNAL&gt;::wcursyncup\` | 将调用转发给外部函数 wcursyncup。 | 外部符号 | — |
| [0x103320](0x103320.c) | \`&lt;EXTERNAL&gt;::winsch\` | 将调用转发给外部函数 winsch。 | 外部符号 | — |
| [0x103330](0x103330.c) | \`\_nc\_Refresh\_Current\_Field\` | 将调用转交给 \_nc\_Refresh\_Current\_Field，不传入参数。 | 已注释 | — |
| [0x103340](0x103340.c) | \`\_nc\_Unset\_Current\_Field\` | 将调用转交给 \_nc\_Unset\_Current\_Field，不传入参数。 | 已注释 | — |
| [0x103350](0x103350.c) | \`&lt;EXTERNAL&gt;::atof\` | 将调用转发给外部函数 atof。 | 外部符号 | 调用约定未知 |
| [0x103360](0x103360.c) | \`form\_driver\` | 将调用转交给 form\_driver，不传入参数。 | 已注释 | — |
| [0x103370](0x103370.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 将调用转发给外部函数 sscanf。 | 外部符号 | 调用约定未知 |
| [0x103380](0x103380.c) | \`set\_field\_buffer\` | 设置 field\_buffer。 | 已注释 | — |
| [0x103390](0x103390.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x1033a0](0x1033a0.c) | \`&lt;EXTERNAL&gt;::winsnstr\` | 将调用转发给外部函数 winsnstr。 | 外部符号 | — |
| [0x1033b0](0x1033b0.c) | \`\_nc\_Make\_Argument\` | 将调用转交给 \_nc\_Make\_Argument，不传入参数。 | 已注释 | — |
| [0x1033c0](0x1033c0.c) | \`&lt;EXTERNAL&gt;::wenclose\` | 将调用转发给外部函数 wenclose。 | 外部符号 | — |
| [0x1033d0](0x1033d0.c) | \`&lt;EXTERNAL&gt;::winch\` | 将调用转发给外部函数 winch。 | 外部符号 | — |
| [0x1033e0](0x1033e0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_toupper\_loc\` | 将调用转发给外部函数 \_\_ctype\_toupper\_loc。 | 外部符号 | 调用约定未知 |
| [0x1033f0](0x1033f0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x103400](0x103400.c) | \`&lt;EXTERNAL&gt;::atol\` | 将调用转发给外部函数 atol。 | 外部符号 | 调用约定未知 |
| [0x103410](0x103410.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x103420](0x103420.c) | \`&lt;EXTERNAL&gt;::getmouse\` | 将调用转发给外部函数 getmouse。 | 外部符号 | — |
| [0x103430](0x103430.c) | \`&lt;EXTERNAL&gt;::delwin\` | 将调用转发给外部函数 delwin。 | 外部符号 | — |
| [0x103440](0x103440.c) | \`free\_form\` | 将调用转交给 free\_form，不传入参数。 | 已注释 | — |
| [0x103450](0x103450.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x103460](0x103460.c) | \`\_nc\_First\_Active\_Field\` | 将调用转交给 \_nc\_First\_Active\_Field，不传入参数。 | 已注释 | — |
| [0x103470](0x103470.c) | \`&lt;EXTERNAL&gt;::is\_linetouched\` | 将调用转发给外部函数 is\_linetouched。 | 外部符号 | — |
| [0x103480](0x103480.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x103490](0x103490.c) | \`field\_buffer\` | 将调用转交给 field\_buffer，不传入参数。 | 已注释 | — |
| [0x1034a0](0x1034a0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x1034b0](0x1034b0.c) | \`&lt;EXTERNAL&gt;::wclrtobot\` | 将调用转发给外部函数 wclrtobot。 | 外部符号 | — |
| [0x1034c0](0x1034c0.c) | \`free\_field\` | 将调用转交给 free\_field，不传入参数。 | 已注释 | — |
| [0x1034d0](0x1034d0.c) | \`\_nc\_Internal\_Validation\` | 将调用转交给 \_nc\_Internal\_Validation，不传入参数。 | 已注释 | — |
| [0x1034e0](0x1034e0.c) | \`&lt;EXTERNAL&gt;::newpad\` | 将调用转发给外部函数 newpad。 | 外部符号 | — |
| [0x1034f0](0x1034f0.c) | \`\_nc\_Copy\_Argument\` | 将调用转交给 \_nc\_Copy\_Argument，不传入参数。 | 已注释 | — |
| [0x103500](0x103500.c) | \`&lt;EXTERNAL&gt;::wmouse\_trafo\` | 将调用转发给外部函数 wmouse\_trafo。 | 外部符号 | — |
| [0x103510](0x103510.c) | \`\_nc\_get\_fieldbuffer\` | 将调用转交给 \_nc\_get\_fieldbuffer，不传入参数。 | 已注释 | — |
| [0x103520](0x103520.c) | \`&lt;EXTERNAL&gt;::regexec\` | 将调用转发给外部函数 regexec。 | 外部符号 | 调用约定未知 |
| [0x103530](0x103530.c) | \`&lt;EXTERNAL&gt;::regfree\` | 将调用转发给外部函数 regfree。 | 外部符号 | 调用约定未知 |
| [0x103540](0x103540.c) | \`&lt;EXTERNAL&gt;::regcomp\` | 将调用转发给外部函数 regcomp。 | 外部符号 | 调用约定未知 |
| [0x103550](0x103550.c) | \`&lt;EXTERNAL&gt;::wmove\` | 将调用转发给外部函数 wmove。 | 外部符号 | — |
| [0x103560](0x103560.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x103570](0x103570.c) | \`\_nc\_Free\_Type\` | 将调用转交给 \_nc\_Free\_Type，不传入参数。 | 已注释 | — |
| [0x103580](0x103580.c) | \`&lt;EXTERNAL&gt;::copywin\` | 将调用转发给外部函数 copywin。 | 外部符号 | — |
| [0x103590](0x103590.c) | \`\_nc\_Set\_Form\_Page\` | 将调用转交给 \_nc\_Set\_Form\_Page，不传入参数。 | 已注释 | — |
| [0x1035a0](0x1035a0.c) | \`&lt;EXTERNAL&gt;::werase\` | 将调用转发给外部函数 werase。 | 外部符号 | — |
| [0x1035b0](0x1035b0.c) | \`new\_form\_sp\` | 将调用转交给 new\_form\_sp，不传入参数。 | 已注释 | — |
| [0x1035c0](0x1035c0.c) | \`&lt;EXTERNAL&gt;::derwin\` | 将调用转发给外部函数 derwin。 | 外部符号 | — |
| [0x1035d0](0x1035d0.c) | \`\_nc\_Free\_Argument\` | 将调用转交给 \_nc\_Free\_Argument，不传入参数。 | 已注释 | — |
| [0x1035e0](0x1035e0.c) | \`&lt;EXTERNAL&gt;::\_nc\_screen\_of\` | 将调用转发给外部函数 \_nc\_screen\_of。 | 外部符号 | — |
| [0x1035f0](0x1035f0.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x103608](0x103608.c) | \`FUN\_00103608\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x103638](0x103638.c) | \`FUN\_00103638\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x103670](0x103670.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00103608。 | 未确认 | — |
| [0x1036b8](0x1036b8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1036bc](0x1036bc.c) | \`set\_fieldtype\_arg\` | 设置 fieldtype\_arg。 | 已注释 | — |
| [0x103738](0x103738.c) | \`field\_arg\` | 功能未能确认。 | 未确认 | — |
| [0x103750](0x103750.c) | \`set\_field\_fore\` | 设置 field\_fore。 | 已注释 | — |
| [0x1037c0](0x1037c0.c) | \`field\_fore\` | 功能未能确认。 | 未确认 | — |
| [0x1037dc](0x1037dc.c) | \`set\_field\_back\` | 设置 field\_back。 | 已注释 | — |
| [0x10384c](0x10384c.c) | \`field\_back\` | 功能未能确认。 | 未确认 | — |
| [0x103868](0x103868.c) | \`set\_current\_field\` | 设置 current\_field。 | 已注释 | — |
| [0x103a10](0x103a10.c) | \`unfocus\_current\_field\` | 功能未能确认；可见对 \_\_errno\_location、\_nc\_Unset\_Current\_Field 的调用。 | 未确认 | — |
| [0x103a64](0x103a64.c) | \`current\_field\` | 功能未能确认。 | 未确认 | — |
| [0x103a7c](0x103a7c.c) | \`field\_index\` | 功能未能确认。 | 未确认 | — |
| [0x103a98](0x103a98.c) | \`\_nc\_Make\_Argument\` | 功能未能确认；可见对 \_nc\_Make\_Argument 的调用。 | 未确认 | — |
| [0x103b3c](0x103b3c.c) | \`\_nc\_Copy\_Argument\` | 功能未能确认；可见对 \_nc\_Copy\_Argument 的调用。 | 未确认 | — |
| [0x103bec](0x103bec.c) | \`\_nc\_Free\_Argument\` | 功能未能确认；可见对 \_nc\_Free\_Argument 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x103c50](0x103c50.c) | \`\_nc\_Copy\_Type\` | 功能未能确认；可见对 \_nc\_Copy\_Argument 的调用。 | 未确认 | 移除不可达块 |
| [0x103cc8](0x103cc8.c) | \`\_nc\_Free\_Type\` | 功能未能确认；可见对 \_nc\_Free\_Argument 的调用。 | 未确认 | — |
| [0x103cec](0x103cec.c) | \`free\_field\` | 功能未能确认；可见对 \_\_errno\_location、\_nc\_Free\_Type 的调用。 | 未确认 | — |
| [0x103d80](0x103d80.c) | \`new\_field\` | 功能未能确认；可见对 memcpy、\_nc\_Copy\_Type 的调用。 | 未确认 | — |
| [0x103ee8](0x103ee8.c) | \`dup\_field\` | 功能未能确认；可见对 memcpy、\_nc\_Copy\_Type 的调用。 | 未确认 | — |
| [0x104040](0x104040.c) | \`set\_fieldtype\_choice\` | 设置 fieldtype\_choice。 | 已注释 | — |
| [0x1040b0](0x1040b0.c) | \`link\_fieldtype\` | 功能未能确认；可见对 \_\_errno\_location、memcpy 的调用。 | 未确认 | — |
| [0x104188](0x104188.c) | \`field\_info\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x10423c](0x10423c.c) | \`dynamic\_field\_info\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x1042b0](0x1042b0.c) | \`set\_field\_just\` | 设置 field\_just。 | 已注释 | — |
| [0x104314](0x104314.c) | \`field\_just\` | 功能未能确认。 | 未确认 | — |
| [0x10432c](0x10432c.c) | \`link\_field\` | 功能未能确认；可见对 memcpy、\_nc\_Copy\_Type 的调用。 | 未确认 | — |
| [0x104454](0x104454.c) | \`set\_max\_field\` | 设置 max\_field。 | 已注释 | — |
| [0x104518](0x104518.c) | \`move\_field\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x10458c](0x10458c.c) | \`new\_fieldtype\` | 功能未能确认；可见对 \_\_errno\_location、memcpy 的调用。 | 未确认 | — |
| [0x10460c](0x10460c.c) | \`free\_fieldtype\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x104694](0x104694.c) | \`set\_field\_opts\` | 设置 field\_opts。 | 已注释 | — |
| [0x1046d4](0x1046d4.c) | \`field\_opts\` | 功能未能确认。 | 未确认 | — |
| [0x1046f0](0x1046f0.c) | \`field\_opts\_on\` | 功能未能确认；可见对 \_nc\_Synchronize\_Options、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x104738](0x104738.c) | \`field\_opts\_off\` | 功能未能确认；可见对 \_nc\_Synchronize\_Options、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x104780](0x104780.c) | \`set\_field\_pad\` | 设置 field\_pad。 | 已注释 | — |
| [0x104800](0x104800.c) | \`field\_pad\` | 功能未能确认。 | 未确认 | — |
| [0x104818](0x104818.c) | \`set\_new\_page\` | 设置 new\_page。 | 已注释 | — |
| [0x104888](0x104888.c) | \`new\_page\` | 功能未能确认。 | 未确认 | — |
| [0x1048a4](0x1048a4.c) | \`set\_field\_status\` | 设置 field\_status。 | 已注释 | — |
| [0x1048ec](0x1048ec.c) | \`field\_status\` | 功能未能确认。 | 未确认 | — |
| [0x104908](0x104908.c) | \`set\_field\_type\` | 设置 field\_type。 | 已注释 | — |
| [0x1049e8](0x1049e8.c) | \`field\_type\` | 功能未能确认。 | 未确认 | — |
| [0x104a00](0x104a00.c) | \`set\_field\_userptr\` | 设置 field\_userptr。 | 已注释 | — |
| [0x104a30](0x104a30.c) | \`field\_userptr\` | 功能未能确认。 | 未确认 | — |
| [0x104a48](0x104a48.c) | \`pos\_form\_cursor\` | 功能未能确认；可见对 \_nc\_Position\_Form\_Cursor、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x104a90](0x104a90.c) | \`FUN\_00104a90\` | 功能未能确认；可见对 wmove、winch 的调用。 | 未确认 | — |
| [0x104b24](0x104b24.c) | \`data\_behind\` | 功能未能确认。 | 未确认 | — |
| [0x104b6c](0x104b6c.c) | \`data\_ahead\` | 功能未能确认；可见对 wmove 的调用。 | 未确认 | — |
| [0x104c88](0x104c88.c) | \`FUN\_00104c88\` | 功能未能确认；可见将 0 写入 lVar2 偏移 0x50 处的操作。 | 未确认 | — |
| [0x104cf0](0x104cf0.c) | \`FUN\_00104cf0\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x104f10](0x104f10.c) | \`free\_form\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x104f78](0x104f78.c) | \`new\_form\_sp\` | 功能未能确认；可见对 memcpy、form\_driver 的调用。 | 未确认 | — |
| [0x105048](0x105048.c) | \`new\_form\` | 将调用转交给 new\_form\_sp。 | 已注释 | 全局起始猜测 |
| [0x10505c](0x10505c.c) | \`set\_form\_fields\` | 设置 form\_fields。 | 已注释 | — |
| [0x105110](0x105110.c) | \`form\_fields\` | 功能未能确认。 | 未确认 | — |
| [0x105128](0x105128.c) | \`field\_count\` | 功能未能确认。 | 未确认 | — |
| [0x105140](0x105140.c) | \`FUN\_00105140\` | 功能未能确认。 | 未确认 | — |
| [0x105170](0x105170.c) | \`FUN\_00105170\` | 功能未能确认。 | 未确认 | — |
| [0x105198](0x105198.c) | \`FUN\_00105198\` | 功能未能确认。 | 未确认 | — |
| [0x1051c0](0x1051c0.c) | \`FUN\_001051c0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x105478](0x105478.c) | \`FUN\_00105478\` | 功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x105530](0x105530.c) | \`FUN\_00105530\` | 功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1055e8](0x1055e8.c) | \`FUN\_001055e8\` | 功能未能确认；检查 \*param\_2 与掩码 1 按位与的结果是否为零。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1056c8](0x1056c8.c) | \`FUN\_001056c8\` | 功能未能确认；可见调用方 \_nc\_First\_Active\_Field。 | 未确认 | — |
| [0x105728](0x105728.c) | \`FUN\_00105728\` | 功能未能确认。 | 未确认 | — |
| [0x105788](0x105788.c) | \`FUN\_00105788\` | 功能未能确认。 | 未确认 | — |
| [0x1057ac](0x1057ac.c) | \`FUN\_001057ac\` | 功能未能确认。 | 未确认 | — |
| [0x1057d0](0x1057d0.c) | \`FUN\_001057d0\` | 功能未能确认；可见对 werase 的调用。 | 未确认 | — |
| [0x1057f0](0x1057f0.c) | \`FUN\_001057f0\` | 功能未能确认；可见对 wmove、waddnstr 的调用。 | 未确认 | — |
| [0x1058a4](0x1058a4.c) | \`FUN\_001058a4\` | 功能未能确认；可见对 wmove、waddnstr 的调用。 | 未确认 | — |
| [0x10596c](0x10596c.c) | \`FUN\_0010596c\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x105a58](0x105a58.c) | \`FUN\_00105a58\` | 功能未能确认；可见对 wmove、wclrtobot 的调用。 | 未确认 | — |
| [0x105a8c](0x105a8c.c) | \`FUN\_00105a8c\` | 功能未能确认；可见对 wmove、wclrtoeol 的调用。 | 未确认 | — |
| [0x105ac0](0x105ac0.c) | \`FUN\_00105ac0\` | 功能未能确认；可见对 winsdelln 的调用。 | 未确认 | — |
| [0x105ae4](0x105ae4.c) | \`FUN\_00105ae4\` | 功能未能确认；可见对 wmove、wdelch 的调用。 | 未确认 | — |
| [0x105b18](0x105b18.c) | \`FUN\_00105b18\` | 功能未能确认；可见对 wmove、winch 的调用。 | 未确认 | — |
| [0x105c24](0x105c24.c) | \`FUN\_00105c24\` | 功能未能确认；可见对 wmove、waddnstr 的调用。 | 未确认 | — |
| [0x105ce8](0x105ce8.c) | \`FUN\_00105ce8\` | 功能未能确认；可见对 derwin、wbkgdset 的调用。 | 未确认 | 全局起始猜测 |
| [0x105e14](0x105e14.c) | \`\_nc\_get\_fieldbuffer\` | 功能未能确认；可见对 wmove、winnstr 的调用。 | 未确认 | — |
| [0x105ef4](0x105ef4.c) | \`FUN\_00105ef4\` | 功能未能确认；可见对 \_nc\_get\_fieldbuffer、wmove 的调用。 | 未确认 | — |
| [0x105f3c](0x105f3c.c) | \`FUN\_00105f3c\` | 功能未能确认；函数体调用了 FUN\_00105ef4、FUN\_00105530。 | 未确认 | — |
| [0x105f80](0x105f80.c) | \`FUN\_00105f80\` | 功能未能确认；函数体调用了 FUN\_00105ef4、FUN\_00105478。 | 未确认 | — |
| [0x105fc4](0x105fc4.c) | \`FUN\_00105fc4\` | 功能未能确认；可见对 wmove、wclrtoeol 的调用。 | 未确认 | — |
| [0x1060cc](0x1060cc.c) | \`FUN\_001060cc\` | 功能未能确认；可见对 wmove、winsdelln 的调用。 | 未确认 | — |
| [0x10620c](0x10620c.c) | \`FUN\_0010620c\` | 功能未能确认；可见返回表达式 lVar2 == lVar1。 | 未确认 | — |
| [0x106250](0x106250.c) | \`FUN\_00106250\` | 功能未能确认；可见对 newpad、delwin 的调用。 | 未确认 | — |
| [0x106540](0x106540.c) | \`FUN\_00106540\` | 功能未能确认；可见对 winsdelln 的调用。 | 未确认 | — |
| [0x1065f8](0x1065f8.c) | \`FUN\_001065f8\` | 功能未能确认；可见对 wmove、wclrtoeol 的调用。 | 未确认 | — |
| [0x1067e0](0x1067e0.c) | \`FUN\_001067e0\` | 功能未能确认；函数体调用了 FUN\_00106250。 | 未确认 | — |
| [0x10683c](0x10683c.c) | \`FUN\_0010683c\` | 功能未能确认；函数体调用了 FUN\_00106250。 | 未确认 | — |
| [0x106938](0x106938.c) | \`FUN\_00106938\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xc 处的操作。 | 未确认 | — |
| [0x106a04](0x106a04.c) | \`FUN\_00106a04\` | 功能未能确认；函数体调用了 FUN\_00105ef4、FUN\_00105170。 | 未确认 | — |
| [0x106a6c](0x106a6c.c) | \`FUN\_00106a6c\` | 功能未能确认；函数体调用了 FUN\_00105ef4、FUN\_00105140。 | 未确认 | — |
| [0x106ac0](0x106ac0.c) | \`FUN\_00106ac0\` | 功能未能确认；函数体调用了 FUN\_00105ef4、FUN\_00105170。 | 未确认 | — |
| [0x106b18](0x106b18.c) | \`FUN\_00106b18\` | 功能未能确认；函数体调用了 FUN\_00105ef4、FUN\_00105140。 | 未确认 | — |
| [0x106b5c](0x106b5c.c) | \`FUN\_00106b5c\` | 功能未能确认；函数体调用了 FUN\_00105ef4、FUN\_00105170。 | 未确认 | — |
| [0x106bf4](0x106bf4.c) | \`FUN\_00106bf4\` | 功能未能确认；函数体调用了 FUN\_00105ef4、FUN\_00105140。 | 未确认 | — |
| [0x106c98](0x106c98.c) | \`FUN\_00106c98\` | 功能未能确认；可见对 \_nc\_get\_fieldbuffer、wmove 的调用。 | 未确认 | — |
| [0x106df0](0x106df0.c) | \`FUN\_00106df0\` | 功能未能确认；可见对 winsch 的调用。 | 未确认 | — |
| [0x106e8c](0x106e8c.c) | \`\_nc\_Position\_Form\_Cursor\` | 功能未能确认；可见对 wmove、wcursyncup 的调用。 | 未确认 | 全局起始猜测 |
| [0x106f64](0x106f64.c) | \`\_nc\_Refresh\_Current\_Field\` | 功能未能确认；可见对 \_\_errno\_location、copywin 的调用。 | 未确认 | 全局起始猜测 |
| [0x1071f8](0x1071f8.c) | \`FUN\_001071f8\` | 功能未能确认；可见对 werase、\_nc\_Refresh\_Current\_Field 的调用。 | 未确认 | — |
| [0x1072ec](0x1072ec.c) | \`FUN\_001072ec\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10735c](0x10735c.c) | \`\_nc\_Synchronize\_Attributes\` | 功能未能确认；可见对 wbkgdset、werase 的调用。 | 未确认 | 全局起始猜测 |
| [0x1074fc](0x1074fc.c) | \`\_nc\_Synchronize\_Options\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x10765c](0x10765c.c) | \`\_nc\_Unset\_Current\_Field\` | 功能未能确认；可见对 \_nc\_Refresh\_Current\_Field、\_nc\_get\_fieldbuffer 的调用。 | 未确认 | 全局起始猜测 |
| [0x1077ac](0x1077ac.c) | \`\_nc\_Set\_Current\_Field\` | 功能未能确认；可见对 \_nc\_Unset\_Current\_Field、newpad 的调用。 | 未确认 | 全局起始猜测 |
| [0x1079b0](0x1079b0.c) | \`FUN\_001079b0\` | 功能未能确认；可见对 \_nc\_Set\_Current\_Field 的调用。 | 未确认 | — |
| [0x1079e8](0x1079e8.c) | \`FUN\_001079e8\` | 功能未能确认；可见对 \_nc\_Set\_Current\_Field 的调用。 | 未确认 | — |
| [0x107a54](0x107a54.c) | \`FUN\_00107a54\` | 功能未能确认；可见对 \_nc\_Set\_Current\_Field 的调用。 | 未确认 | — |
| [0x107ac0](0x107ac0.c) | \`FUN\_00107ac0\` | 功能未能确认；可见对 \_nc\_Set\_Current\_Field 的调用。 | 未确认 | — |
| [0x107af8](0x107af8.c) | \`FUN\_00107af8\` | 功能未能确认；可见对 \_nc\_Set\_Current\_Field 的调用。 | 未确认 | — |
| [0x107b30](0x107b30.c) | \`FUN\_00107b30\` | 功能未能确认；可见对 \_nc\_Set\_Current\_Field 的调用。 | 未确认 | — |
| [0x107b34](0x107b34.c) | \`FUN\_00107b34\` | 功能未能确认；可见对 \_nc\_Set\_Current\_Field 的调用。 | 未确认 | — |
| [0x107b68](0x107b68.c) | \`FUN\_00107b68\` | 功能未能确认；可见对 \_nc\_Set\_Current\_Field 的调用。 | 未确认 | — |
| [0x107b6c](0x107b6c.c) | \`FUN\_00107b6c\` | 功能未能确认；可见对 \_nc\_Set\_Current\_Field 的调用。 | 未确认 | — |
| [0x107ba0](0x107ba0.c) | \`FUN\_00107ba0\` | 功能未能确认；可见对 \_nc\_Set\_Current\_Field 的调用。 | 未确认 | — |
| [0x107bc4](0x107bc4.c) | \`FUN\_00107bc4\` | 功能未能确认；可见对 \_nc\_Set\_Current\_Field 的调用。 | 未确认 | — |
| [0x107be8](0x107be8.c) | \`FUN\_00107be8\` | 功能未能确认；可见对 \_nc\_Set\_Current\_Field 的调用。 | 未确认 | — |
| [0x107c20](0x107c20.c) | \`FUN\_00107c20\` | 功能未能确认；可见对 \_nc\_Set\_Current\_Field 的调用。 | 未确认 | — |
| [0x107c44](0x107c44.c) | \`FUN\_00107c44\` | 功能未能确认；可见对 \_nc\_Set\_Current\_Field 的调用。 | 未确认 | — |
| [0x107c68](0x107c68.c) | \`\_nc\_Internal\_Validation\` | 功能未能确认；函数体调用了 FUN\_00105ef4、FUN\_001055e8。 | 未确认 | — |
| [0x107ce8](0x107ce8.c) | \`FUN\_00107ce8\` | 功能未能确认；可见对 \_nc\_Internal\_Validation 的调用。 | 未确认 | — |
| [0x107d08](0x107d08.c) | \`FUN\_00107d08\` | 功能未能确认；可见对 \_nc\_Internal\_Validation 的调用。 | 未确认 | — |
| [0x107da8](0x107da8.c) | \`FUN\_00107da8\` | 功能未能确认；可见对 wmove、wclrtoeol 的调用。 | 未确认 | — |
| [0x108028](0x108028.c) | \`FUN\_00108028\` | 功能未能确认；可见对 \_nc\_Internal\_Validation 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x108128](0x108128.c) | \`\_nc\_First\_Active\_Field\` | 功能未能确认；函数体调用了 FUN\_001056c8。 | 未确认 | — |
| [0x1081bc](0x1081bc.c) | \`\_nc\_Set\_Form\_Page\` | 功能未能确认；可见对 werase、\_nc\_Set\_Current\_Field 的调用。 | 未确认 | 全局起始猜测 |
| [0x1082e8](0x1082e8.c) | \`form\_driver\` | 功能未能确认；可见对 \_\_errno\_location、\_nc\_First\_Active\_Field 的调用。 | 未确认 | 全局起始猜测 |
| [0x108794](0x108794.c) | \`set\_field\_buffer\` | 设置 field\_buffer。 | 已注释 | — |
| [0x1088e8](0x1088e8.c) | \`field\_buffer\` | 功能未能确认。 | 未确认 | — |
| [0x108920](0x108920.c) | \`set\_field\_init\` | 设置 field\_init。 | 已注释 | — |
| [0x108950](0x108950.c) | \`field\_init\` | 功能未能确认。 | 未确认 | — |
| [0x108968](0x108968.c) | \`set\_field\_term\` | 设置 field\_term。 | 已注释 | — |
| [0x108998](0x108998.c) | \`field\_term\` | 功能未能确认。 | 未确认 | — |
| [0x1089b0](0x1089b0.c) | \`set\_form\_init\` | 设置 form\_init。 | 已注释 | — |
| [0x1089e0](0x1089e0.c) | \`form\_init\` | 功能未能确认。 | 未确认 | — |
| [0x1089f8](0x1089f8.c) | \`set\_form\_term\` | 设置 form\_term。 | 已注释 | — |
| [0x108a28](0x108a28.c) | \`form\_term\` | 功能未能确认。 | 未确认 | — |
| [0x108a40](0x108a40.c) | \`set\_form\_opts\` | 设置 form\_opts。 | 已注释 | — |
| [0x108a74](0x108a74.c) | \`form\_opts\` | 功能未能确认。 | 未确认 | — |
| [0x108a90](0x108a90.c) | \`form\_opts\_on\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x108acc](0x108acc.c) | \`form\_opts\_off\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x108b08](0x108b08.c) | \`set\_form\_page\` | 设置 form\_page。 | 已注释 | — |
| [0x108c5c](0x108c5c.c) | \`form\_page\` | 功能未能确认。 | 未确认 | — |
| [0x108c74](0x108c74.c) | \`post\_form\` | 功能未能确认；可见对 \_\_errno\_location、\_nc\_Set\_Form\_Page 的调用。 | 未确认 | 全局起始猜测 |
| [0x108dbc](0x108dbc.c) | \`unpost\_form\` | 功能未能确认；可见对 \_\_errno\_location、werase 的调用。 | 未确认 | 全局起始猜测 |
| [0x108e9c](0x108e9c.c) | \`form\_request\_name\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x108edc](0x108edc.c) | \`form\_request\_by\_name\` | 功能未能确认；可见对 strlen、memcpy 的调用。 | 未确认 | — |
| [0x108f9c](0x108f9c.c) | \`scale\_form\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x109010](0x109010.c) | \`set\_form\_sub\` | 设置 form\_sub。 | 已注释 | 全局起始猜测 |
| [0x109094](0x109094.c) | \`form\_sub\` | 功能未能确认。 | 未确认 | 全局起始猜测 |
| [0x1090cc](0x1090cc.c) | \`set\_form\_userptr\` | 设置 form\_userptr。 | 已注释 | — |
| [0x1090fc](0x1090fc.c) | \`form\_userptr\` | 功能未能确认。 | 未确认 | — |
| [0x109114](0x109114.c) | \`set\_form\_win\` | 设置 form\_win。 | 已注释 | 全局起始猜测 |
| [0x109198](0x109198.c) | \`form\_win\` | 功能未能确认。 | 未确认 | 全局起始猜测 |
| [0x1091c4](0x1091c4.c) | \`FUN\_001091c4\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x109200](0x109200.c) | \`FUN\_00109200\` | 功能未能确认；函数体调用了 FUN\_001091c4。 | 未确认 | — |
| [0x109254](0x109254.c) | \`FUN\_00109254\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x109284](0x109284.c) | \`FUN\_00109284\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x1092b4](0x1092b4.c) | \`FUN\_001092b4\` | 功能未能确认；可见对 field\_buffer 的调用。 | 未确认 | — |
| [0x109364](0x109364.c) | \`\_nc\_TYPE\_ALNUM\` | 功能未能确认。 | 未确认 | — |
| [0x109374](0x109374.c) | \`FUN\_00109374\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x1093b0](0x1093b0.c) | \`FUN\_001093b0\` | 功能未能确认；函数体调用了 FUN\_00109374。 | 未确认 | — |
| [0x109404](0x109404.c) | \`FUN\_00109404\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x109434](0x109434.c) | \`FUN\_00109434\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x109464](0x109464.c) | \`FUN\_00109464\` | 功能未能确认；可见对 field\_buffer 的调用。 | 未确认 | — |
| [0x109514](0x109514.c) | \`\_nc\_TYPE\_ALPHA\` | 功能未能确认。 | 未确认 | — |
| [0x109524](0x109524.c) | \`FUN\_00109524\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x1095e8](0x1095e8.c) | \`FUN\_001095e8\` | 功能未能确认；函数体调用了 FUN\_00109524。 | 未确认 | — |
| [0x1096b4](0x1096b4.c) | \`FUN\_001096b4\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x109748](0x109748.c) | \`FUN\_00109748\` | 功能未能确认；可见对 \_\_ctype\_toupper\_loc 的调用。 | 未确认 | — |
| [0x109828](0x109828.c) | \`FUN\_00109828\` | 功能未能确认；可见对 field\_buffer、set\_field\_buffer 的调用。 | 未确认 | — |
| [0x10990c](0x10990c.c) | \`FUN\_0010990c\` | 功能未能确认；可见对 field\_buffer、set\_field\_buffer 的调用。 | 未确认 | — |
| [0x1099cc](0x1099cc.c) | \`FUN\_001099cc\` | 功能未能确认；可见对 field\_buffer、set\_field\_buffer 的调用。 | 未确认 | — |
| [0x109a90](0x109a90.c) | \`FUN\_00109a90\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x109aec](0x109aec.c) | \`\_nc\_TYPE\_ENUM\` | 功能未能确认。 | 未确认 | — |
| [0x109b00](0x109b00.c) | \`FUN\_00109b00\` | 功能未能确认；检查 \*param\_1 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x109bd0](0x109bd0.c) | \`\_nc\_generic\_fieldtype\` | 功能未能确认；可见对 memcpy、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x109c80](0x109c80.c) | \`\_nc\_set\_generic\_fieldtype\` | 功能未能确认；可见对 \_nc\_Free\_Type、\_nc\_Free\_Argument 的调用。 | 未确认 | — |
| [0x109d24](0x109d24.c) | \`\_nc\_form\_cursor\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x109d6c](0x109d6c.c) | \`FUN\_00109d6c\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x109db0](0x109db0.c) | \`FUN\_00109db0\` | 功能未能确认；函数体调用了 FUN\_00109d6c。 | 未确认 | — |
| [0x109e7c](0x109e7c.c) | \`FUN\_00109e7c\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x109ec0](0x109ec0.c) | \`FUN\_00109ec0\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x109f00](0x109f00.c) | \`FUN\_00109f00\` | 功能未能确认；可见对 field\_buffer、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x10a010](0x10a010.c) | \`\_nc\_TYPE\_INTEGER\` | 功能未能确认。 | 未确认 | — |
| [0x10a020](0x10a020.c) | \`FUN\_0010a020\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x10a060](0x10a060.c) | \`FUN\_0010a060\` | 功能未能确认；可见对 field\_buffer、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x10a12c](0x10a12c.c) | \`\_nc\_TYPE\_IPV4\` | 功能未能确认。 | 未确认 | — |
| [0x10a13c](0x10a13c.c) | \`FUN\_0010a13c\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x10a180](0x10a180.c) | \`FUN\_0010a180\` | 功能未能确认；可见对 localeconv 的调用。 | 未确认 | — |
| [0x10a1dc](0x10a1dc.c) | \`FUN\_0010a1dc\` | 功能未能确认；函数体调用了 FUN\_0010a180。 | 未确认 | — |
| [0x10a2a8](0x10a2a8.c) | \`FUN\_0010a2a8\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x10a318](0x10a318.c) | \`FUN\_0010a318\` | 功能未能确认；可见对 field\_buffer、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x10a478](0x10a478.c) | \`\_nc\_TYPE\_NUMERIC\` | 功能未能确认。 | 未确认 | — |
| [0x10a4a0](0x10a4a0.c) | \`FUN\_0010a4a0\` | 功能未能确认；可见对 calloc、regcomp 的调用。 | 未确认 | — |
| [0x10a56c](0x10a56c.c) | \`FUN\_0010a56c\` | 功能未能确认；可见对 field\_buffer、regexec 的调用。 | 未确认 | — |
| [0x10a5c8](0x10a5c8.c) | \`FUN\_0010a5c8\` | 功能未能确认；可见对 regfree 的调用。 | 未确认 | — |
| [0x10a62c](0x10a62c.c) | \`\_nc\_TYPE\_REGEXP\` | 功能未能确认。 | 未确认 | — |
| [0x10a63c](0x10a63c.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x11c000](0x11c000.c) | \`&lt;EXTERNAL&gt;::winnstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c008](0x11c008.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11c010](0x11c010.c) | \`&lt;EXTERNAL&gt;::wtouchln\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c018](0x11c018.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11c020](0x11c020.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c028](0x11c028.c) | \`&lt;EXTERNAL&gt;::winsdelln\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c038](0x11c038.c) | \`&lt;EXTERNAL&gt;::waddch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c040](0x11c040.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c048](0x11c048.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11c050](0x11c050.c) | \`&lt;EXTERNAL&gt;::waddnstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c058](0x11c058.c) | \`&lt;EXTERNAL&gt;::wsyncup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c060](0x11c060.c) | \`&lt;EXTERNAL&gt;::localeconv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11c068](0x11c068.c) | \`&lt;EXTERNAL&gt;::wdelch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c070](0x11c070.c) | \`&lt;EXTERNAL&gt;::wclrtoeol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c078](0x11c078.c) | \`&lt;EXTERNAL&gt;::wbkgdset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c080](0x11c080.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11c088](0x11c088.c) | \`&lt;EXTERNAL&gt;::wcursyncup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c090](0x11c090.c) | \`&lt;EXTERNAL&gt;::winsch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c098](0x11c098.c) | \`&lt;EXTERNAL&gt;::atof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11c0a0](0x11c0a0.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11c0a8](0x11c0a8.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11c0b0](0x11c0b0.c) | \`&lt;EXTERNAL&gt;::winsnstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c0b8](0x11c0b8.c) | \`&lt;EXTERNAL&gt;::wenclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c0c0](0x11c0c0.c) | \`&lt;EXTERNAL&gt;::winch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c0c8](0x11c0c8.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_toupper\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11c0d0](0x11c0d0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11c0d8](0x11c0d8.c) | \`&lt;EXTERNAL&gt;::atol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11c0e0](0x11c0e0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c0e8](0x11c0e8.c) | \`&lt;EXTERNAL&gt;::getmouse\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c0f0](0x11c0f0.c) | \`&lt;EXTERNAL&gt;::delwin\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c0f8](0x11c0f8.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11c100](0x11c100.c) | \`&lt;EXTERNAL&gt;::is\_linetouched\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c108](0x11c108.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11c118](0x11c118.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11c120](0x11c120.c) | \`&lt;EXTERNAL&gt;::wclrtobot\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c128](0x11c128.c) | \`&lt;EXTERNAL&gt;::newpad\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c130](0x11c130.c) | \`&lt;EXTERNAL&gt;::wmouse\_trafo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c138](0x11c138.c) | \`&lt;EXTERNAL&gt;::regexec\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11c140](0x11c140.c) | \`&lt;EXTERNAL&gt;::regfree\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11c148](0x11c148.c) | \`&lt;EXTERNAL&gt;::regcomp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11c150](0x11c150.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c158](0x11c158.c) | \`&lt;EXTERNAL&gt;::wmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c160](0x11c160.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11c168](0x11c168.c) | \`&lt;EXTERNAL&gt;::copywin\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c170](0x11c170.c) | \`&lt;EXTERNAL&gt;::werase\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c178](0x11c178.c) | \`&lt;EXTERNAL&gt;::derwin\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c180](0x11c180.c) | \`&lt;EXTERNAL&gt;::\_nc\_screen\_of\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
