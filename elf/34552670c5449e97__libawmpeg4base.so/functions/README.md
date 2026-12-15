<!-- index_readmes.py -->

# libawmpeg4base.so · AArch64 · 34552670c544 函数索引

[上级组件](../README.md)

正文 63 · 未确认 52 · 截断正文 5 · 无正文 1 · 外部符号 8 · 控制流预警 19

地址分段：[0x102c08–0x12c020](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x102c08](0x102c08.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x102c20](0x102c20.c) | \`FUN\_00102c20\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x102c40](0x102c40.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x102c50](0x102c50.c) | \`Mp4Bytealigned\` | 调用 Mp4Bytealigned 并返回其结果。 | 已注释 | — |
| [0x102c60](0x102c60.c) | \`Mp4Flushbits\` | 将调用转交给 Mp4Flushbits。 | 已注释 | — |
| [0x102c70](0x102c70.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x102c80](0x102c80.c) | \`Mp4Getbits\` | 调用 Mp4Getbits 并返回其结果。 | 已注释 | — |
| [0x102c90](0x102c90.c) | \`Mp4NextStartCode\` | 将调用转交给 Mp4NextStartCode。 | 已注释 | — |
| [0x102ca0](0x102ca0.c) | \`Mp4Bytealign\` | 调用 Mp4Bytealign 并返回其结果。 | 已注释 | — |
| [0x102cb0](0x102cb0.c) | \`Mp4Bitpos\` | 调用 Mp4Bitpos 并返回其结果。 | 已注释 | — |
| [0x102cc0](0x102cc0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x102cd0](0x102cd0.c) | \`Mp4Showbits\` | 调用 Mp4Showbits 并返回其结果。 | 已注释 | — |
| [0x102ce0](0x102ce0.c) | \`Mp4CheckStuffingcode\` | 调用 Mp4CheckStuffingcode 并返回其结果。 | 已注释 | — |
| [0x102cf0](0x102cf0.c) | \`Mp4Getbits1\` | 调用 Mp4Getbits1 并返回其结果。 | 已注释 | — |
| [0x102d00](0x102d00.c) | \`Mp4SetInternalIntrEnableBits\` | 将调用转交给 Mp4SetInternalIntrEnableBits。 | 已注释 | — |
| [0x102d10](0x102d10.c) | \`Mp4Showbits1\` | 调用 Mp4Showbits1 并返回其结果。 | 已注释 | — |
| [0x102d20](0x102d20.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x102d38](0x102d38.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102d68](0x102d68.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102da0](0x102da0.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x102de8](0x102de8.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102dec](0x102dec.c) | \`divround\` | 功能未能确认。 | 未确认 | — |
| [0x102e24](0x102e24.c) | \`strnum\` | 功能未能确认。 | 未确认 | — |
| [0x102ea0](0x102ea0.c) | \`STR\_STR\` | 功能未能确认。 | 未确认 | — |
| [0x102f3c](0x102f3c.c) | \`Mp4GetUseIntraDcVlc\` | 功能未能确认。 | 未确认 | — |
| [0x103078](0x103078.c) | \`Mp4Initbits\` | 功能未能确认。 | 未确认 | — |
| [0x103594](0x103594.c) | \`Mp4SetSlice\` | 功能未能确认。 | 未确认 | — |
| [0x103a8c](0x103a8c.c) | \`Mp4Flushbits\` | 功能未能确认。 | 未确认 | — |
| [0x103c44](0x103c44.c) | \`Mp4Showbits\` | 功能未能确认。 | 未确认 | — |
| [0x103d00](0x103d00.c) | \`Mp4Showbits1\` | 功能未能确认。 | 未确认 | — |
| [0x103d40](0x103d40.c) | \`Mp4Bitpos\` | 功能未能确认。 | 未确认 | — |
| [0x103d6c](0x103d6c.c) | \`Mp4Getbits\` | 功能未能确认；可见对 Mp4Showbits、Mp4Flushbits 的调用。 | 未确认 | — |
| [0x103da4](0x103da4.c) | \`Mp4Getbits1\` | 功能未能确认；可见对 Mp4Showbits1、Mp4Flushbits 的调用。 | 未确认 | — |
| [0x103dd4](0x103dd4.c) | \`Mp4Nextbits\` | 功能未能确认；可见对 Mp4Showbits 的调用。 | 未确认 | — |
| [0x103e00](0x103e00.c) | \`Mp4Bytealigned\` | 功能未能确认。 | 未确认 | — |
| [0x103e40](0x103e40.c) | \`Mp4Bytealign\` | 功能未能确认；可见对 Mp4Bytealigned、Mp4Flushbits 的调用。 | 未确认 | — |
| [0x103ea4](0x103ea4.c) | \`Mp4GetLeftData\` | 功能未能确认；可见对 Mp4Bitpos 的调用。 | 未确认 | — |
| [0x103f18](0x103f18.c) | \`Mp4CheckStuffingcode\` | 功能未能确认；可见对 Mp4Showbits 的调用。 | 未确认 | — |
| [0x103fa8](0x103fa8.c) | \`Mp4SetldOffset\` | 功能未能确认。 | 未确认 | — |
| [0x10446c](0x10446c.c) | \`Mp4ResetSwBitsStatus\` | 功能未能确认；可见对 memcpy、SUB84 的调用。 | 未确认 | — |
| [0x104928](0x104928.c) | \`Mp4NextStartCode\` | 功能未能确认；可见对 Mp4Getbits、Mp4Bytealign 的调用。 | 未确认 | — |
| [0x10495c](0x10495c.c) | \`Mp4NextResyncMarker\` | 功能未能确认；可见对 Mp4NextStartCode 的调用。 | 未确认 | — |
| [0x10497c](0x10497c.c) | \`Mp4NextbitsBytealigned\` | 功能未能确认；可见对 Mp4Bytealigned、Mp4Showbits 的调用。 | 未确认 | — |
| [0x104a7c](0x104a7c.c) | \`Mp4ReadDmvLength\` | 功能未能确认；可见对 Mp4Getbits、Mp4Getbits1 的调用。 | 未确认 | — |
| [0x104b28](0x104b28.c) | \`Mp4ReadDmvCode\` | 功能未能确认；可见对 Mp4Getbits1、Mp4Getbits 的调用。 | 未确认 | — |
| [0x104bc8](0x104bc8.c) | \`CdcVeReset\` | 功能未能确认。 | 未确认 | — |
| [0x104bf4](0x104bf4.c) | \`CdcVeGetGroupRegAddr\` | 功能未能确认。 | 未确认 | — |
| [0x104c24](0x104c24.c) | \`Mp4ResetVeCore\` | 功能未能确认；可见对 CdcVeReset 的调用。 | 未确认 | — |
| [0x104c58](0x104c58.c) | \`Mp4CheckMcFree\` | 功能未能确认；检查 dwVal 与掩码 0x1000 按位与的结果是否为零。 | 未确认 | 调用约定未知 |
| [0x104cd0](0x104cd0.c) | \`Mp4CheckIdctInEmpty\` | 功能未能确认；检查 dwVal 与掩码 0x4000 按位与的结果是否为零。 | 未确认 | 调用约定未知 |
| [0x104d48](0x104d48.c) | \`Mp4CheckVEFree\` | 功能未能确认；检查 dwVal 与掩码 0x2000 按位与的结果是否为零。 | 未确认 | 调用约定未知 |
| [0x104dc0](0x104dc0.c) | \`Mp4CheckFinishFlag\` | 功能未能确认；检查 dwVal 与掩码 1 按位与的结果是否为零。 | 未确认 | 调用约定未知 |
| [0x104e94](0x104e94.c) | \`Mp4SetInternalIntrEnableBits\` | 功能未能确认；可见对 CdcVeGetGroupRegAddr 的调用。 | 未确认 | — |
| [0x104f88](0x104f88.c) | \`Mp4ClearStatusReg\` | 功能未能确认；可见对 CdcVeGetGroupRegAddr、Mp4SetInternalIntrEnableBits 的调用。 | 未确认 | — |
| [0x105084](0x105084.c) | \`Mp4VeModeSelect\` | 功能未能确认；可见对 CdcVeGetGroupRegAddr 的调用。 | 未确认 | — |
| [0x105138](0x105138.c) | \`Mp4Log2ceil\` | 功能未能确认。 | 未确认 | — |
| [0x105194](0x105194.c) | \`Mp4GetMba\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1051c0](0x1051c0.c) | \`Mp4GetBitoffset\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1051ec](0x1051ec.c) | \`Mp4CheckVEBusy\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10522c](0x10522c.c) | \`Mp4InitGlobalVariable\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x105514](0x105514.c) | \`Mp4VERegWriteD\` | 功能未能确认。 | 未确认 | — |
| [0x10554c](0x10554c.c) | \`Mp4CheckIqisInEmpty\` | 功能未能确认；检查 dwVal 与掩码 0x8000 按位与的结果是否为零。 | 未确认 | 调用约定未知 |
| [0x1055c4](0x1055c4.c) | \`Mp4VldTableI2\` | 功能未能确认；可见对 Mp4Flushbits 的调用。 | 未确认 | — |
| [0x10569c](0x10569c.c) | \`Mp4VldTableB17\` | 功能未能确认；可见对 Mp4Flushbits 的调用。 | 未确认 | — |
| [0x105774](0x105774.c) | \`Mp4VldTableB20\` | 功能未能确认。 | 未确认 | — |
| [0x105854](0x105854.c) | \`Mp4VldTableB22\` | 功能未能确认。 | 未确认 | — |
| [0x105934](0x105934.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x12c000](0x12c000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c008](0x12c008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c010](0x12c010.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c018](0x12c018.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c020](0x12c020.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
