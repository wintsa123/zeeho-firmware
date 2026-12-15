<!-- index_readmes.py -->

# libogg.so.0.8.3 · AArch64 · 1b709c89ea3b 函数索引

[上级组件](../README.md)

正文 110 · 未确认 63 · 截断正文 12 · 无正文 1 · 外部符号 22 · 控制流预警 25

地址分段：[0x101808–0x116058](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101808](0x101808.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x101820](0x101820.c) | \`FUN\_00101820\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101840](0x101840.c) | \`ogg\_stream\_reset\` | 将调用转交给 ogg\_stream\_reset，不传入参数。 | 已注释 | — |
| [0x101850](0x101850.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x101860](0x101860.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x101870](0x101870.c) | \`ogg\_sync\_clear\` | 将调用转交给 ogg\_sync\_clear，不传入参数。 | 已注释 | — |
| [0x101880](0x101880.c) | \`ogg\_page\_bos\` | 将调用转交给 ogg\_page\_bos，不传入参数。 | 已注释 | — |
| [0x101890](0x101890.c) | \`oggpack\_readinit\` | 将调用转交给 oggpack\_readinit，不传入参数。 | 已注释 | — |
| [0x1018a0](0x1018a0.c) | \`ogg\_stream\_clear\` | 将调用转交给 ogg\_stream\_clear，不传入参数。 | 已注释 | — |
| [0x1018b0](0x1018b0.c) | \`oggpack\_adv1\` | 将调用转交给 oggpack\_adv1，不传入参数。 | 已注释 | — |
| [0x1018c0](0x1018c0.c) | \`ogg\_page\_pageno\` | 将调用转交给 ogg\_page\_pageno，不传入参数。 | 已注释 | — |
| [0x1018d0](0x1018d0.c) | \`oggpackB\_write\` | 将调用转交给 oggpackB\_write，不传入参数。 | 已注释 | — |
| [0x1018e0](0x1018e0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x1018f0](0x1018f0.c) | \`ogg\_stream\_iovecin\` | 将调用转交给 ogg\_stream\_iovecin，不传入参数。 | 已注释 | — |
| [0x101900](0x101900.c) | \`oggpack\_bytes\` | 将调用转交给 oggpack\_bytes，不传入参数。 | 已注释 | — |
| [0x101910](0x101910.c) | \`ogg\_page\_checksum\_set\` | 将调用转交给 ogg\_page\_checksum\_set，不传入参数。 | 已注释 | — |
| [0x101920](0x101920.c) | \`oggpack\_adv\` | 将调用转交给 oggpack\_adv，不传入参数。 | 已注释 | — |
| [0x101930](0x101930.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x101940](0x101940.c) | \`oggpack\_writeclear\` | 将调用转交给 oggpack\_writeclear，不传入参数。 | 已注释 | — |
| [0x101950](0x101950.c) | \`oggpack\_writecheck\` | 将调用转交给 oggpack\_writecheck，不传入参数。 | 已注释 | — |
| [0x101960](0x101960.c) | \`oggpack\_get\_buffer\` | 将调用转交给 oggpack\_get\_buffer，不传入参数。 | 已注释 | — |
| [0x101970](0x101970.c) | \`ogg\_page\_version\` | 将调用转交给 ogg\_page\_version，不传入参数。 | 已注释 | — |
| [0x101980](0x101980.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x101990](0x101990.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x1019a0](0x1019a0.c) | \`oggpack\_reset\` | 将调用转交给 oggpack\_reset，不传入参数。 | 已注释 | — |
| [0x1019b0](0x1019b0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x1019c0](0x1019c0.c) | \`ogg\_page\_granulepos\` | 将调用转交给 ogg\_page\_granulepos，不传入参数。 | 已注释 | — |
| [0x1019d0](0x1019d0.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x1019e0](0x1019e0.c) | \`ogg\_sync\_check\` | 将调用转交给 ogg\_sync\_check，不传入参数。 | 已注释 | — |
| [0x1019f0](0x1019f0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x101a00](0x101a00.c) | \`ogg\_sync\_pageseek\` | 将调用转交给 ogg\_sync\_pageseek，不传入参数。 | 已注释 | — |
| [0x101a10](0x101a10.c) | \`oggpack\_writeinit\` | 将调用转交给 oggpack\_writeinit，不传入参数。 | 已注释 | — |
| [0x101a20](0x101a20.c) | \`oggpack\_write\` | 将调用转交给 oggpack\_write，不传入参数。 | 已注释 | — |
| [0x101a30](0x101a30.c) | \`&lt;EXTERNAL&gt;::memchr\` | 将调用转发给外部函数 memchr。 | 外部符号 | 调用约定未知 |
| [0x101a40](0x101a40.c) | \`ogg\_page\_serialno\` | 将调用转交给 ogg\_page\_serialno，不传入参数。 | 已注释 | — |
| [0x101a50](0x101a50.c) | \`ogg\_page\_continued\` | 将调用转交给 ogg\_page\_continued，不传入参数。 | 已注释 | — |
| [0x101a60](0x101a60.c) | \`ogg\_page\_eos\` | 将调用转交给 ogg\_page\_eos，不传入参数。 | 已注释 | — |
| [0x101a70](0x101a70.c) | \`oggpack\_bits\` | 将调用转交给 oggpack\_bits，不传入参数。 | 已注释 | — |
| [0x101a80](0x101a80.c) | \`ogg\_stream\_check\` | 将调用转交给 ogg\_stream\_check，不传入参数。 | 已注释 | — |
| [0x101a90](0x101a90.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x101aa8](0x101aa8.c) | \`FUN\_00101aa8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101ad8](0x101ad8.c) | \`FUN\_00101ad8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101b10](0x101b10.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00101aa8。 | 未确认 | — |
| [0x101b58](0x101b58.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101b5c](0x101b5c.c) | \`FUN\_00101b5c\` | 功能未能确认；检查 uVar1 与掩码 0x200 按位与的结果是否为零。 | 未确认 | — |
| [0x101c60](0x101c60.c) | \`ogg\_page\_version\` | 返回表达式 \*(undefined1 \*)(\*param\_1 + 4) 的值。 | 已注释 | — |
| [0x101c6c](0x101c6c.c) | \`ogg\_page\_continued\` | 返回表达式 \*(byte \*)(\*param\_1 + 5) &amp; 1 的值。 | 已注释 | — |
| [0x101c7c](0x101c7c.c) | \`ogg\_page\_bos\` | 返回表达式 \*(byte \*)(\*param\_1 + 5) &amp; 2 的值。 | 已注释 | — |
| [0x101c8c](0x101c8c.c) | \`ogg\_page\_eos\` | 返回表达式 \*(byte \*)(\*param\_1 + 5) &amp; 4 的值。 | 已注释 | — |
| [0x101c9c](0x101c9c.c) | \`ogg\_page\_granulepos\` | 返回表达式 \*(undefined8 \*)(\*param\_1 + 6) 的值。 | 已注释 | — |
| [0x101cc8](0x101cc8.c) | \`ogg\_page\_serialno\` | 返回表达式 \*(undefined4 \*)(\*param\_1 + 0xe) 的值。 | 已注释 | — |
| [0x101cd4](0x101cd4.c) | \`ogg\_page\_pageno\` | 返回表达式 (long)\*(int \*)(\*param\_1 + 0x12) 的值。 | 已注释 | — |
| [0x101ce0](0x101ce0.c) | \`ogg\_page\_packets\` | 功能未能确认。 | 未确认 | — |
| [0x101d10](0x101d10.c) | \`ogg\_stream\_check\` | 功能未能确认。 | 未确认 | — |
| [0x101d2c](0x101d2c.c) | \`ogg\_stream\_clear\` | 功能未能确认；可见对 free、memset 的调用。 | 未确认 | — |
| [0x101d8c](0x101d8c.c) | \`ogg\_stream\_init\` | 功能未能确认；可见对 ogg\_stream\_clear 的调用。 | 未确认 | — |
| [0x101e28](0x101e28.c) | \`FUN\_00101e28\` | 功能未能确认；可见对 realloc、ogg\_stream\_clear 的调用。 | 未确认 | — |
| [0x101eac](0x101eac.c) | \`FUN\_00101eac\` | 功能未能确认；可见对 realloc、ogg\_stream\_clear 的调用。 | 未确认 | — |
| [0x101f44](0x101f44.c) | \`ogg\_stream\_destroy\` | 功能未能确认；可见对 ogg\_stream\_clear 的调用。 | 未确认 | — |
| [0x101f7c](0x101f7c.c) | \`ogg\_page\_checksum\_set\` | 功能未能确认。 | 未确认 | — |
| [0x102038](0x102038.c) | \`FUN\_00102038\` | 功能未能确认；可见对 ogg\_stream\_check、memmove 的调用。 | 未确认 | — |
| [0x1022c8](0x1022c8.c) | \`ogg\_stream\_iovecin\` | 功能未能确认；可见对 ogg\_stream\_check、memmove 的调用。 | 未确认 | — |
| [0x102488](0x102488.c) | \`ogg\_stream\_packetin\` | 功能未能确认；可见对 ogg\_stream\_iovecin 的调用。 | 未确认 | — |
| [0x1024b8](0x1024b8.c) | \`ogg\_stream\_flush\` | 将调用转交给 FUN\_00102038。 | 已注释 | — |
| [0x1024c4](0x1024c4.c) | \`ogg\_stream\_flush\_fill\` | 将调用转交给 FUN\_00102038。 | 已注释 | — |
| [0x1024d0](0x1024d0.c) | \`ogg\_stream\_pageout\` | 功能未能确认；可见对 ogg\_stream\_check 的调用。 | 未确认 | — |
| [0x10253c](0x10253c.c) | \`ogg\_stream\_pageout\_fill\` | 功能未能确认；可见对 ogg\_stream\_check 的调用。 | 未确认 | — |
| [0x1025b8](0x1025b8.c) | \`ogg\_stream\_eos\` | 功能未能确认；可见对 ogg\_stream\_check 的调用。 | 未确认 | — |
| [0x1025e8](0x1025e8.c) | \`ogg\_sync\_init\` | 功能未能确认。 | 未确认 | — |
| [0x1025fc](0x1025fc.c) | \`ogg\_sync\_clear\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10263c](0x10263c.c) | \`ogg\_sync\_destroy\` | 功能未能确认；可见对 ogg\_sync\_clear 的调用。 | 未确认 | — |
| [0x102674](0x102674.c) | \`ogg\_sync\_check\` | 返回表达式 \*(int \*)(param\_1 + 8) &gt;&gt; 0x1f 的值。 | 已注释 | — |
| [0x102680](0x102680.c) | \`ogg\_sync\_buffer\` | 功能未能确认；可见对 ogg\_sync\_check、memmove 的调用。 | 未确认 | — |
| [0x10273c](0x10273c.c) | \`ogg\_sync\_wrote\` | 功能未能确认；可见对 ogg\_sync\_check 的调用。 | 未确认 | — |
| [0x102788](0x102788.c) | \`ogg\_sync\_pageseek\` | 功能未能确认；可见对 ogg\_sync\_check、memcmp 的调用。 | 未确认 | — |
| [0x102914](0x102914.c) | \`ogg\_sync\_pageout\` | 功能未能确认；可见对 ogg\_sync\_check、ogg\_sync\_pageseek 的调用。 | 未确认 | — |
| [0x102978](0x102978.c) | \`ogg\_stream\_pagein\` | 功能未能确认；可见对 ogg\_page\_version、ogg\_page\_continued 的调用。 | 未确认 | — |
| [0x102ca8](0x102ca8.c) | \`ogg\_sync\_reset\` | 功能未能确认；可见对 ogg\_sync\_check 的调用。 | 未确认 | — |
| [0x102ce0](0x102ce0.c) | \`ogg\_stream\_reset\` | 功能未能确认；可见对 ogg\_stream\_check 的调用。 | 未确认 | — |
| [0x102d30](0x102d30.c) | \`ogg\_stream\_reset\_serialno\` | 功能未能确认；可见对 ogg\_stream\_check、ogg\_stream\_reset 的调用。 | 未确认 | — |
| [0x102d7c](0x102d7c.c) | \`ogg\_stream\_packetout\` | 功能未能确认；可见对 ogg\_stream\_check 的调用。 | 未确认 | — |
| [0x102dc0](0x102dc0.c) | \`ogg\_stream\_packetpeek\` | 功能未能确认；可见对 ogg\_stream\_check 的调用。 | 未确认 | — |
| [0x102e04](0x102e04.c) | \`ogg\_packet\_clear\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x102e34](0x102e34.c) | \`oggpack\_writeinit\` | 调用 malloc 分配堆内存。 | 已注释 | — |
| [0x102e6c](0x102e6c.c) | \`oggpackB\_writeinit\` | 将调用转交给 oggpack\_writeinit，不传入参数。 | 已注释 | — |
| [0x102e70](0x102e70.c) | \`oggpack\_writecheck\` | 功能未能确认。 | 未确认 | — |
| [0x102e90](0x102e90.c) | \`oggpackB\_writecheck\` | 将调用转交给 oggpack\_writecheck，不传入参数。 | 已注释 | — |
| [0x102e94](0x102e94.c) | \`oggpack\_writetrunc\` | 功能未能确认；检查条件 param\_1\[3\] != 0。 | 未确认 | — |
| [0x102ed4](0x102ed4.c) | \`oggpackB\_writetrunc\` | 功能未能确认；检查条件 param\_1\[3\] != 0。 | 未确认 | — |
| [0x102f18](0x102f18.c) | \`oggpack\_reset\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x102f38](0x102f38.c) | \`oggpackB\_reset\` | 将调用转交给 oggpack\_reset，不传入参数。 | 已注释 | — |
| [0x102f3c](0x102f3c.c) | \`oggpack\_writeclear\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x102f70](0x102f70.c) | \`oggpack\_write\` | 功能未能确认；可见对 oggpack\_writeclear、realloc 的调用。 | 未确认 | — |
| [0x1030f0](0x1030f0.c) | \`oggpack\_writealign\` | 功能未能确认；可见对 oggpack\_write 的调用。 | 未确认 | — |
| [0x103110](0x103110.c) | \`oggpackB\_write\` | 功能未能确认；可见对 oggpack\_writeclear、realloc 的调用。 | 未确认 | — |
| [0x103290](0x103290.c) | \`oggpackB\_writealign\` | 功能未能确认；可见对 oggpackB\_write 的调用。 | 未确认 | — |
| [0x1032b0](0x1032b0.c) | \`FUN\_001032b0\` | 功能未能确认；可见对 memmove、realloc 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x103420](0x103420.c) | \`oggpack\_writecopy\` | 将调用转交给 FUN\_001032b0，不传入参数。 | 已注释 | — |
| [0x103430](0x103430.c) | \`oggpackB\_writecopy\` | 将调用转交给 FUN\_001032b0，不传入参数。 | 已注释 | — |
| [0x103440](0x103440.c) | \`oggpackB\_writeclear\` | 将调用转交给 oggpack\_writeclear，不传入参数。 | 已注释 | — |
| [0x103444](0x103444.c) | \`oggpack\_readinit\` | 功能未能确认。 | 未确认 | — |
| [0x103458](0x103458.c) | \`oggpackB\_readinit\` | 将调用转交给 oggpack\_readinit，不传入参数。 | 已注释 | — |
| [0x10345c](0x10345c.c) | \`oggpack\_look\` | 功能未能确认。 | 未确认 | — |
| [0x103550](0x103550.c) | \`oggpackB\_look\` | 功能未能确认。 | 未确认 | — |
| [0x10364c](0x10364c.c) | \`oggpack\_look1\` | 功能未能确认。 | 未确认 | — |
| [0x10367c](0x10367c.c) | \`oggpackB\_look1\` | 功能未能确认。 | 未确认 | — |
| [0x1036b4](0x1036b4.c) | \`oggpack\_adv\` | 功能未能确认。 | 未确认 | — |
| [0x103714](0x103714.c) | \`oggpackB\_adv\` | 将调用转交给 oggpack\_adv，不传入参数。 | 已注释 | — |
| [0x103718](0x103718.c) | \`oggpack\_adv1\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x103750](0x103750.c) | \`oggpackB\_adv1\` | 将调用转交给 oggpack\_adv1，不传入参数。 | 已注释 | — |
| [0x103754](0x103754.c) | \`oggpack\_read\` | 功能未能确认；可见将 1 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x103880](0x103880.c) | \`oggpackB\_read\` | 功能未能确认；可见将 1 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1039b4](0x1039b4.c) | \`oggpack\_read1\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x103a20](0x103a20.c) | \`oggpackB\_read1\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x103a94](0x103a94.c) | \`oggpack\_bytes\` | 返回表达式 \*param\_1 + (long)(((int)param\_1\[1\] + 7) / 8) 的值。 | 已注释 | — |
| [0x103ab0](0x103ab0.c) | \`oggpack\_bits\` | 返回表达式 (long)(int)param\_1\[1\] + \*param\_1 \* 8 的值。 | 已注释 | — |
| [0x103ac0](0x103ac0.c) | \`oggpackB\_bytes\` | 将调用转交给 oggpack\_bytes，不传入参数。 | 已注释 | — |
| [0x103ac4](0x103ac4.c) | \`oggpackB\_bits\` | 将调用转交给 oggpack\_bits，不传入参数。 | 已注释 | — |
| [0x103ac8](0x103ac8.c) | \`oggpack\_get\_buffer\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x103ad0](0x103ad0.c) | \`oggpackB\_get\_buffer\` | 将调用转交给 oggpack\_get\_buffer，不传入参数。 | 已注释 | — |
| [0x103ad4](0x103ad4.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x116000](0x116000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116008](0x116008.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116010](0x116010.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116018](0x116018.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116020](0x116020.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116028](0x116028.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116030](0x116030.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116038](0x116038.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116040](0x116040.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116048](0x116048.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116050](0x116050.c) | \`&lt;EXTERNAL&gt;::memchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116058](0x116058.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
