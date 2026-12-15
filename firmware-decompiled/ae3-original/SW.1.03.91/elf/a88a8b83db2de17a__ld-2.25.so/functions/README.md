<!-- index_readmes.py -->

# ld-2.25.so · AArch64 · a88a8b83db2d 函数索引

[上级组件](../README.md)

正文 247 · 未确认 209 · 截断正文 0 · 无正文 0 · 外部符号 0 · 控制流预警 101

地址分段：[0x100ad0–0x117540](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x100ad0](0x100ad0.c) | \`FUN\_00100ad0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x100af0](0x100af0.c) | \`malloc\` | 分配堆内存。 | 已注释 | — |
| [0x100b00](0x100b00.c) | \`\_\_tls\_get\_addr\` | 将调用转交给 \_\_tls\_get\_addr，不传入参数。 | 已注释 | — |
| [0x100b10](0x100b10.c) | \`calloc\` | 分配清零的内存。 | 已注释 | — |
| [0x100b20](0x100b20.c) | \`realloc\` | 调整已分配内存的大小。 | 已注释 | — |
| [0x100b30](0x100b30.c) | \`\_dl\_signal\_error\` | 功能未能确认；可见对 \_dl\_signal\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x100b40](0x100b40.c) | \`\_dl\_catch\_error\` | 将调用转交给 \_dl\_catch\_error，不传入参数。 | 已注释 | — |
| [0x100b50](0x100b50.c) | \`free\` | 释放堆内存。 | 已注释 | — |
| [0x100b80](0x100b80.c) | \`init\_tls\` | 初始化 tls。 | 已注释 | 子程序不返回 |
| [0x100ca4](0x100ca4.c) | \`oom\` | 功能未能确认；可见对 \_dl\_dprintf、\_exit 的调用。 | 未确认 | 子程序不返回 |
| [0x100d00](0x100d00.c) | \`\_start\` | 功能未能确认；可见对 \_dl\_start、\_dl\_init 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x100d0c](0x100d0c.c) | \`\_dl\_start\_user\` | 功能未能确认；可见对 \_dl\_init 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x100d90](0x100d90.c) | \`rtld\_lock\_default\_lock\_recursive\` | 功能未能确认。 | 未确认 | — |
| [0x100da0](0x100da0.c) | \`rtld\_lock\_default\_unlock\_recursive\` | 功能未能确认。 | 未确认 | — |
| [0x100db0](0x100db0.c) | \`lookup\_doit\` | 功能未能确认；可见对 \_dl\_lookup\_symbol\_x 的调用。 | 未确认 | — |
| [0x100e18](0x100e18.c) | \`dlmopen\_doit\` | 功能未能确认；可见对 \_dl\_open 的调用。 | 未确认 | — |
| [0x100e70](0x100e70.c) | \`print\_unresolved\` | 功能未能确认；可见对 \_dl\_dprintf 的调用。 | 未确认 | — |
| [0x100ea8](0x100ea8.c) | \`print\_missing\_version\` | 功能未能确认；可见对 \_dl\_dprintf 的调用。 | 未确认 | — |
| [0x100edc](0x100edc.c) | \`FUN\_00100edc\` | 功能未能确认；可见对 \_dl\_catch\_error、\_dl\_dprintf 的调用。 | 未确认 | — |
| [0x100ee0](0x100ee0.c) | \`do\_preload\` | 功能未能确认；可见对 \_dl\_catch\_error、\_dl\_dprintf 的调用。 | 未确认 | — |
| [0x100f80](0x100f80.c) | \`map\_doit\` | 功能未能确认；可见对 \_dl\_map\_object 的调用。 | 未确认 | — |
| [0x100fc0](0x100fc0.c) | \`relocate\_doit\` | 将调用转交给 \_dl\_relocate\_object。 | 已注释 | — |
| [0x100fd8](0x100fd8.c) | \`process\_dl\_debug\` | 功能未能确认；可见对 \_dl\_dprintf、\_exit 的调用。 | 未确认 | 子程序不返回 |
| [0x10122c](0x10122c.c) | \`FUN\_0010122c\` | 功能未能确认；可见对 strlen、memchr 的调用。 | 未确认 | — |
| [0x101230](0x101230.c) | \`dso\_name\_valid\_for\_suid\` | 功能未能确认；可见对 strlen、memchr 的调用。 | 未确认 | — |
| [0x101290](0x101290.c) | \`print\_statistics.isra.1\` | 功能未能确认；可见对 \_dl\_debug\_printf 的调用。 | 未确认 | — |
| [0x101354](0x101354.c) | \`FUN\_00101354\` | 功能未能确认；可见对 memcpy、\_dl\_setup\_hash 的调用。 | 未确认 | — |
| [0x101358](0x101358.c) | \`\_dl\_start\_final\` | 功能未能确认；可见对 memcpy、\_dl\_setup\_hash 的调用。 | 未确认 | — |
| [0x10143c](0x10143c.c) | \`FUN\_0010143c\` | 功能未能确认；可见对 \_dl\_check\_all\_versions、\_exit 的调用。 | 未确认 | 子程序不返回 |
| [0x101440](0x101440.c) | \`version\_check\_doit\` | 功能未能确认；可见对 \_dl\_check\_all\_versions、\_exit 的调用。 | 未确认 | 子程序不返回 |
| [0x101490](0x101490.c) | \`\_dl\_start\` | 功能未能确认；可见对 \_\_assert\_fail、\_dl\_start\_final 的调用。 | 未确认 | 移除不可达块、全局起始猜测、子程序不返回 |
| [0x101b18](0x101b18.c) | \`handle\_ld\_preload\` | 处理 ld\_preload。 | 已注释 | — |
| [0x101c00](0x101c00.c) | \`dl\_main\` | 功能未能确认；可见对 \_dl\_next\_ld\_env\_entry、memcmp 的调用。 | 未确认 | 移除不可达块、全局起始猜测、重跑延迟死代码、子程序不返回 |
| [0x1049f8](0x1049f8.c) | \`is\_dst\` | 判断是否为 dst。 | 已注释 | — |
| [0x104b08](0x104b08.c) | \`is\_trusted\_path\_normalize\` | 判断是否为 trusted\_path\_normalize。 | 已注释 | — |
| [0x104cc0](0x104cc0.c) | \`add\_name\_to\_object.isra.4\` | 功能未能确认；可见对 strlen、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x104dac](0x104dac.c) | \`FUN\_00104dac\` | 功能未能确认；可见对 close、\_dl\_debug\_state 的调用。 | 未确认 | 子程序不返回 |
| [0x104db0](0x104db0.c) | \`lose.isra.5\` | 功能未能确认；可见对 close、\_dl\_debug\_state 的调用。 | 未确认 | 子程序不返回 |
| [0x104e34](0x104e34.c) | \`FUN\_00104e34\` | 功能未能确认；可见对 \_dl\_debug\_initialize、\_\_fxstat 的调用。 | 未确认 | 重跑延迟死代码、子程序不返回 |
| [0x104e38](0x104e38.c) | \`\_dl\_map\_object\_from\_fd\` | 功能未能确认；可见对 \_dl\_debug\_initialize、\_\_fxstat 的调用。 | 未确认 | 重跑延迟死代码、子程序不返回 |
| [0x105e34](0x105e34.c) | \`FUN\_00105e34\` | 功能未能确认；可见对 open、read 的调用。 | 未确认 | 类型传播不收敛 |
| [0x105e38](0x105e38.c) | \`open\_verify.constprop.7\` | 功能未能确认；可见对 open、read 的调用。 | 未确认 | 类型传播不收敛 |
| [0x1063ac](0x1063ac.c) | \`FUN\_001063ac\` | 功能未能确认；可见对 \_dl\_debug\_printf、memcpy 的调用。 | 未确认 | 移除不可达块 |
| [0x1063b0](0x1063b0.c) | \`open\_path\` | 打开 path。 | 已注释 | 移除不可达块 |
| [0x106928](0x106928.c) | \`add\_path.isra.2.constprop.8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x106a20](0x106a20.c) | \`\_dl\_dst\_count\` | 功能未能确认；可见对 is\_dst、strchr 的调用。 | 未确认 | — |
| [0x106aec](0x106aec.c) | \`FUN\_00106aec\` | 功能未能确认；可见对 is\_trusted\_path\_normalize、is\_dst 的调用。 | 未确认 | 类型传播不收敛 |
| [0x106af0](0x106af0.c) | \`\_dl\_dst\_substitute\` | 功能未能确认；可见对 is\_trusted\_path\_normalize、is\_dst 的调用。 | 未确认 | 类型传播不收敛 |
| [0x106d34](0x106d34.c) | \`FUN\_00106d34\` | 功能未能确认；可见对 strchr、\_dl\_dst\_count 的调用。 | 未确认 | 子程序不返回 |
| [0x106d38](0x106d38.c) | \`expand\_dynamic\_string\_token\` | 功能未能确认；可见对 strchr、\_dl\_dst\_count 的调用。 | 未确认 | 子程序不返回 |
| [0x106e74](0x106e74.c) | \`FUN\_00106e74\` | 功能未能确认；可见对 strsep、expand\_dynamic\_string\_token 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x106e78](0x106e78.c) | \`fillin\_rpath\` | 功能未能确认；可见对 strsep、expand\_dynamic\_string\_token 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x107200](0x107200.c) | \`decompose\_rpath\` | 功能未能确认；可见对 strdup、fillin\_rpath 的调用。 | 未确认 | 子程序不返回 |
| [0x1073f0](0x1073f0.c) | \`cache\_rpath.part.6\` | 功能未能确认；可见对 decompose\_rpath 的调用。 | 未确认 | — |
| [0x107428](0x107428.c) | \`\_dl\_init\_paths\` | 功能未能确认；可见对 \_dl\_important\_hwcaps、\_\_assert\_fail 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x107758](0x107758.c) | \`\_dl\_map\_object\` | 功能未能确认；可见对 \_\_assert\_fail、\_dl\_name\_match\_p 的调用。 | 未确认 | 子程序不返回 |
| [0x10810c](0x10810c.c) | \`FUN\_0010810c\` | 功能未能确认；可见对 cache\_rpath\_part\_6、add\_path\_isra\_2\_constprop\_8 的调用。 | 未确认 | — |
| [0x108110](0x108110.c) | \`\_dl\_rtld\_di\_serinfo\` | 功能未能确认；可见对 cache\_rpath\_part\_6、add\_path\_isra\_2\_constprop\_8 的调用。 | 未确认 | — |
| [0x1082f8](0x1082f8.c) | \`check\_match\` | 检查 match。 | 已注释 | 子程序不返回 |
| [0x108488](0x108488.c) | \`do\_lookup\_x\` | 功能未能确认；可见对 \_dl\_debug\_printf、check\_match 的调用。 | 未确认 | 子程序不返回 |
| [0x108f3c](0x108f3c.c) | \`FUN\_00108f3c\` | 功能未能确认；可见对 \_\_assert\_fail、do\_lookup\_x 的调用。 | 未确认 | 子程序不返回 |
| [0x108f40](0x108f40.c) | \`\_dl\_lookup\_symbol\_x\` | 功能未能确认；可见对 \_\_assert\_fail、do\_lookup\_x 的调用。 | 未确认 | 子程序不返回 |
| [0x109e58](0x109e58.c) | \`\_dl\_setup\_hash\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x109f00](0x109f00.c) | \`\_dl\_add\_to\_namespace\_list\` | 功能未能确认；可见将 param\_1 写入 lVar1 偏移 0x18 处的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x109fbc](0x109fbc.c) | \`FUN\_00109fbc\` | 功能未能确认；可见对 strlen、calloc 的调用。 | 未确认 | — |
| [0x109fc0](0x109fc0.c) | \`\_dl\_new\_object\` | 功能未能确认；可见对 strlen、calloc 的调用。 | 未确认 | — |
| [0x10a290](0x10a290.c) | \`\_dl\_try\_allocate\_static\_tls\` | 功能未能确认；可见对 \_dl\_update\_slotinfo 的调用。 | 未确认 | — |
| [0x10a390](0x10a390.c) | \`\_dl\_allocate\_static\_tls\` | 功能未能确认；可见对 \_dl\_try\_allocate\_static\_tls、\_dl\_signal\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x10a3d8](0x10a3d8.c) | \`\_dl\_nothread\_init\_static\_tls\` | 调用 memcpy 复制指定字节数的内存；调用 memset 按字节填充内存。 | 已注释 | — |
| [0x10a428](0x10a428.c) | \`\_dl\_protect\_relro\` | 功能未能确认；可见对 mprotect、\_dl\_signal\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x10a4a8](0x10a4a8.c) | \`\_dl\_reloc\_bad\_type\` | 功能未能确认；可见对 stpcpy、\_dl\_signal\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x10a570](0x10a570.c) | \`\_dl\_relocate\_object\` | 功能未能确认；可见对 \_dl\_debug\_printf、mprotect 的调用。 | 未确认 | 子程序不返回 |
| [0x10b540](0x10b540.c) | \`\_dl\_build\_local\_scope\` | 功能未能确认；可见对 \_dl\_build\_local\_scope 的调用。 | 未确认 | — |
| [0x10b5bc](0x10b5bc.c) | \`FUN\_0010b5bc\` | 功能未能确认；可见对 \_dl\_map\_object 的调用。 | 未确认 | — |
| [0x10b5c0](0x10b5c0.c) | \`openaux\` | 功能未能确认；可见对 \_dl\_map\_object 的调用。 | 未确认 | — |
| [0x10b608](0x10b608.c) | \`\_dl\_map\_object\_deps\` | 功能未能确认；可见对 strchr、\_dl\_dst\_count 的调用。 | 未确认 | 重跑延迟死代码、子程序不返回 |
| [0x10c530](0x10c530.c) | \`\_dl\_important\_hwcaps\` | 功能未能确认；可见对 strlen、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10cbb8](0x10cbb8.c) | \`\_dl\_fixup\` | 功能未能确认；可见对 \_\_assert\_fail、DataMemoryBarrier 的调用。 | 未确认 | 子程序不返回 |
| [0x10cd7c](0x10cd7c.c) | \`FUN\_0010cd7c\` | 功能未能确认；可见对 \_dl\_fixup、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10cd80](0x10cd80.c) | \`\_dl\_profile\_fixup\` | 功能未能确认；可见对 \_dl\_fixup、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10d320](0x10d320.c) | \`\_dl\_call\_pltexit\` | 功能未能确认。 | 未确认 | — |
| [0x10d450](0x10d450.c) | \`call\_init.part.0\` | 功能未能确认；可见对 \_dl\_debug\_printf 的调用。 | 未确认 | — |
| [0x10d584](0x10d584.c) | \`FUN\_0010d584\` | 功能未能确认；可见对 call\_init\_part\_0、\_dl\_debug\_printf 的调用。 | 未确认 | — |
| [0x10d588](0x10d588.c) | \`\_dl\_init\` | 功能未能确认；可见对 call\_init\_part\_0、\_dl\_debug\_printf 的调用。 | 未确认 | — |
| [0x10d6d8](0x10d6d8.c) | \`\_dl\_sort\_fini\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x10d91c](0x10d91c.c) | \`FUN\_0010d91c\` | 功能未能确认；可见对 \_\_assert\_fail、\_dl\_sort\_fini 的调用。 | 未确认 | 子程序不返回 |
| [0x10d920](0x10d920.c) | \`\_dl\_fini\` | 功能未能确认；可见对 \_\_assert\_fail、\_dl\_sort\_fini 的调用。 | 未确认 | 子程序不返回 |
| [0x10dcf8](0x10dcf8.c) | \`\_dl\_debug\_state\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10dd00](0x10dd00.c) | \`\_dl\_debug\_initialize\` | 功能未能确认；可见将 param\_1 写入 puVar1 偏移 8 处的操作。 | 未确认 | — |
| [0x10dd98](0x10dd98.c) | \`\_dl\_debug\_vdprintf\` | 功能未能确认；可见对 CallSupervisor、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10e38c](0x10e38c.c) | \`FUN\_0010e38c\` | 功能未能确认；可见对 open、\_\_fxstat 的调用。 | 未确认 | — |
| [0x10e390](0x10e390.c) | \`\_dl\_sysdep\_read\_whole\_file\` | 功能未能确认；可见对 open、\_\_fxstat 的调用。 | 未确认 | — |
| [0x10e42c](0x10e42c.c) | \`FUN\_0010e42c\` | 功能未能确认；可见对 \_dl\_debug\_vdprintf 的调用。 | 未确认 | — |
| [0x10e430](0x10e430.c) | \`\_dl\_debug\_printf\` | 功能未能确认；可见对 \_dl\_debug\_vdprintf 的调用。 | 未确认 | — |
| [0x10e4c0](0x10e4c0.c) | \`\_dl\_debug\_printf\_c\` | 功能未能确认；可见对 \_dl\_debug\_vdprintf 的调用。 | 未确认 | — |
| [0x10e550](0x10e550.c) | \`\_dl\_dprintf\` | 功能未能确认；可见对 \_dl\_debug\_vdprintf 的调用。 | 未确认 | — |
| [0x10e5cc](0x10e5cc.c) | \`FUN\_0010e5cc\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x10e5d0](0x10e5d0.c) | \`\_dl\_name\_match\_p\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x10e630](0x10e630.c) | \`\_dl\_higher\_prime\_number\` | 功能未能确认。 | 未确认 | — |
| [0x10e6d0](0x10e6d0.c) | \`match\_symbol\` | 功能未能确认；可见对 \_dl\_debug\_printf、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x10eaac](0x10eaac.c) | \`FUN\_0010eaac\` | 功能未能确认；可见对 \_dl\_name\_match\_p、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10eab0](0x10eab0.c) | \`\_dl\_check\_map\_versions\` | 功能未能确认；可见对 \_dl\_name\_match\_p、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10eecc](0x10eecc.c) | \`FUN\_0010eecc\` | 功能未能确认；可见对 \_dl\_check\_map\_versions 的调用。 | 未确认 | — |
| [0x10eed0](0x10eed0.c) | \`\_dl\_check\_all\_versions\` | 功能未能确认；可见对 \_dl\_check\_map\_versions 的调用。 | 未确认 | — |
| [0x10ef60](0x10ef60.c) | \`\_dl\_start\_profile\` | 功能未能确认；可见对 \_\_profile\_frequency、strlen 的调用。 | 未确认 | 重跑延迟死代码、子程序不返回 |
| [0x10f608](0x10f608.c) | \`\_dl\_mcount\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x10f9d0](0x10f9d0.c) | \`\_dl\_resolve\_conflicts\` | 功能未能确认；可见对 \_dl\_debug\_printf、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10fb78](0x10fb78.c) | \`allocate\_dtv\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x10fbc8](0x10fbc8.c) | \`\_dl\_resize\_dtv\` | 功能未能确认；可见对 memcpy、realloc 的调用。 | 未确认 | 子程序不返回 |
| [0x10fc80](0x10fc80.c) | \`tls\_get\_addr\_tail\` | 功能未能确认；可见对 memcpy、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10fe60](0x10fe60.c) | \`\_dl\_next\_tls\_modid\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10ff60](0x10ff60.c) | \`\_dl\_count\_modids\` | 功能未能确认。 | 未确认 | — |
| [0x10ffc0](0x10ffc0.c) | \`\_dl\_determine\_tlsoffset\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x110168](0x110168.c) | \`\_dl\_get\_tls\_static\_info\` | 功能未能确认。 | 未确认 | — |
| [0x110184](0x110184.c) | \`FUN\_00110184\` | 功能未能确认；可见对 allocate\_dtv 的调用。 | 未确认 | — |
| [0x110188](0x110188.c) | \`\_dl\_allocate\_tls\_storage\` | 功能未能确认；可见对 allocate\_dtv 的调用。 | 未确认 | — |
| [0x110238](0x110238.c) | \`\_dl\_allocate\_tls\_init\` | 功能未能确认；可见对 \_dl\_resize\_dtv、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x110468](0x110468.c) | \`\_dl\_allocate\_tls\` | 功能未能确认；可见对 \_dl\_allocate\_tls\_storage、\_dl\_allocate\_tls\_init 的调用。 | 未确认 | — |
| [0x11048c](0x11048c.c) | \`FUN\_0011048c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x110490](0x110490.c) | \`\_dl\_deallocate\_tls\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x110520](0x110520.c) | \`\_dl\_update\_slotinfo\` | 功能未能确认；可见对 \_\_assert\_fail、\_dl\_resize\_dtv 的调用。 | 未确认 | 子程序不返回 |
| [0x110740](0x110740.c) | \`update\_get\_addr\` | 更新 get\_addr。 | 已注释 | — |
| [0x1107a0](0x1107a0.c) | \`\_\_tls\_get\_addr\` | 功能未能确认；可见对 update\_get\_addr、tls\_get\_addr\_tail 的调用。 | 未确认 | — |
| [0x1107e8](0x1107e8.c) | \`\_dl\_tls\_get\_addr\_soft\` | 功能未能确认。 | 未确认 | — |
| [0x110874](0x110874.c) | \`FUN\_00110874\` | 功能未能确认；可见对 \_\_assert\_fail、\_dl\_signal\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x110878](0x110878.c) | \`\_dl\_add\_to\_slotinfo\` | 功能未能确认；可见对 \_\_assert\_fail、\_dl\_signal\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x110980](0x110980.c) | \`\_dl\_get\_origin\` | 功能未能确认；可见对 CallSupervisor、strlen 的调用。 | 未确认 | 移除不可达块 |
| [0x110b58](0x110b58.c) | \`\_dl\_scope\_free\` | 功能未能确认；可见对 free、malloc 的调用。 | 未确认 | — |
| [0x110c48](0x110c48.c) | \`\_dl\_make\_stack\_executable\` | 功能未能确认；可见对 \_dl\_check\_caller、mprotect 的调用。 | 未确认 | — |
| [0x110d00](0x110d00.c) | \`\_dl\_check\_caller\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x110ee0](0x110ee0.c) | \`add\_to\_global\` | 添加 to\_global。 | 已注释 | 子程序不返回 |
| [0x111114](0x111114.c) | \`FUN\_00111114\` | 功能未能确认；可见对 \_dl\_addr\_inside\_object、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x111118](0x111118.c) | \`\_dl\_find\_dso\_for\_object\` | 功能未能确认；可见对 \_dl\_addr\_inside\_object、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x11120c](0x11120c.c) | \`FUN\_0011120c\` | 功能未能确认；可见对 \_dl\_signal\_error、\_dl\_debug\_initialize 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x111210](0x111210.c) | \`\_dl\_open\` | 功能未能确认；可见对 \_dl\_signal\_error、\_dl\_debug\_initialize 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x11157c](0x11157c.c) | \`FUN\_0011157c\` | 功能未能确认；可见对 \_dl\_debug\_printf、\_dl\_debug\_printf\_c 的调用。 | 未确认 | — |
| [0x111580](0x111580.c) | \`\_dl\_show\_scope\` | 功能未能确认；可见对 \_dl\_debug\_printf、\_dl\_debug\_printf\_c 的调用。 | 未确认 | — |
| [0x111704](0x111704.c) | \`FUN\_00111704\` | 功能未能确认；可见对 \_dl\_check\_caller、\_dl\_signal\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x111708](0x111708.c) | \`dl\_open\_worker\` | 功能未能确认；可见对 \_dl\_check\_caller、\_dl\_signal\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x111f70](0x111f70.c) | \`remove\_slotinfo\` | 移除 slotinfo。 | 已注释 | 子程序不返回 |
| [0x1120bc](0x1120bc.c) | \`FUN\_001120bc\` | 功能未能确认；可见对 \_\_assert\_fail、\_dl\_sort\_fini 的调用。 | 未确认 | 子程序不返回 |
| [0x1120c0](0x1120c0.c) | \`\_dl\_close\_worker\` | 功能未能确认；可见对 \_\_assert\_fail、\_dl\_sort\_fini 的调用。 | 未确认 | 子程序不返回 |
| [0x112ed8](0x112ed8.c) | \`\_dl\_close\` | 功能未能确认；可见对 \_dl\_signal\_error、\_dl\_close\_worker 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x112f60](0x112f60.c) | \`\_dl\_runtime\_resolve\` | 功能未能确认；可见对 \_dl\_fixup 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x112fd4](0x112fd4.c) | \`\_dl\_runtime\_profile\` | 功能未能确认；可见对 \_dl\_profile\_fixup、memcpy 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1130f8](0x1130f8.c) | \`\_dl\_cache\_libcmp\` | 功能未能确认；可见返回表达式 uVar6 - uVar7。 | 未确认 | — |
| [0x1131f0](0x1131f0.c) | \`\_dl\_load\_cache\_lookup\` | 功能未能确认；可见对 \_dl\_debug\_printf、\_dl\_sysdep\_read\_whole\_file 的调用。 | 未确认 | — |
| [0x11378c](0x11378c.c) | \`FUN\_0011378c\` | 功能未能确认；可见对 munmap 的调用。 | 未确认 | — |
| [0x113790](0x113790.c) | \`\_dl\_unload\_cache\` | 功能未能确认；可见对 munmap 的调用。 | 未确认 | — |
| [0x1137d0](0x1137d0.c) | \`\_dl\_var\_init\` | 将 \*(undefined8 \*)\*param\_1 写入 DAT\_0012bce0。 | 已注释 | — |
| [0x1137e8](0x1137e8.c) | \`\_dl\_make\_tlsdesc\_dynamic\` | 功能未能确认；可见对 calloc、\_dl\_higher\_prime\_number 的调用。 | 未确认 | — |
| [0x113ae8](0x113ae8.c) | \`\_dl\_tlsdesc\_resolve\_rela\_fixup\` | 功能未能确认；可见对 \_dl\_lookup\_symbol\_x、\_dl\_make\_tlsdesc\_dynamic 的调用。 | 未确认 | — |
| [0x113cd8](0x113cd8.c) | \`\_dl\_tlsdesc\_resolve\_hold\_fixup\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x113d24](0x113d24.c) | \`FUN\_00113d24\` | 功能未能确认；可见对 munmap 的调用。 | 未确认 | — |
| [0x113d28](0x113d28.c) | \`\_dl\_unmap\` | 功能未能确认；可见对 munmap 的调用。 | 未确认 | — |
| [0x113dc4](0x113dc4.c) | \`\_dl\_tlsdesc\_return\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x113dcc](0x113dcc.c) | \`\_dl\_tlsdesc\_return\_lazy\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x113dd8](0x113dd8.c) | \`\_dl\_tlsdesc\_undefweak\` | 功能未能确认。 | 未确认 | — |
| [0x113df4](0x113df4.c) | \`\_dl\_tlsdesc\_dynamic\` | 功能未能确认；可见对 \_\_tls\_get\_addr 的调用。 | 未确认 | — |
| [0x113f20](0x113f20.c) | \`\_dl\_tlsdesc\_resolve\_rela\` | 功能未能确认；可见对 \_dl\_tlsdesc\_resolve\_rela\_fixup 的调用。 | 未确认 | — |
| [0x11400c](0x11400c.c) | \`\_dl\_tlsdesc\_resolve\_hold\` | 功能未能确认；可见对 \_dl\_tlsdesc\_resolve\_hold\_fixup 的调用。 | 未确认 | — |
| [0x114100](0x114100.c) | \`\_dl\_sysdep\_start\` | 功能未能确认；可见对 brk、strlen 的调用。 | 未确认 | — |
| [0x114470](0x114470.c) | \`\_dl\_sysdep\_start\_cleanup\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x114474](0x114474.c) | \`FUN\_00114474\` | 功能未能确认；可见对 \_dl\_dprintf 的调用。 | 未确认 | — |
| [0x114478](0x114478.c) | \`\_dl\_show\_auxv\` | 功能未能确认；可见对 \_dl\_dprintf 的调用。 | 未确认 | — |
| [0x1145e8](0x1145e8.c) | \`\_dl\_discover\_osversion\` | 功能未能确认；可见对 uname、open 的调用。 | 未确认 | — |
| [0x1147f0](0x1147f0.c) | \`\_dl\_next\_ld\_env\_entry\` | 功能未能确认；可见返回表达式 pcVar1 + 3。 | 未确认 | — |
| [0x114840](0x114840.c) | \`unsetenv\` | 功能未能确认。 | 未确认 | — |
| [0x1148b8](0x1148b8.c) | \`malloc\` | 分配堆内存。 | 已注释 | — |
| [0x1149e8](0x1149e8.c) | \`calloc\` | 分配清零的内存。 | 已注释 | — |
| [0x114a1c](0x114a1c.c) | \`FUN\_00114a1c\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x114a20](0x114a20.c) | \`free\` | 释放堆内存。 | 已注释 | — |
| [0x114a70](0x114a70.c) | \`\_\_sigjmp\_save\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xb0 处的操作。 | 未确认 | — |
| [0x114a80](0x114a80.c) | \`\_\_strerror\_r\` | 功能未能确认；可见对 builtin\_strncpy 的调用。 | 未确认 | — |
| [0x114b84](0x114b84.c) | \`FUN\_00114b84\` | 功能未能确认；可见对 \_dl\_dprintf、\_exit 的调用。 | 未确认 | 子程序不返回 |
| [0x114b88](0x114b88.c) | \`\_\_libc\_fatal\` | 功能未能确认；可见对 \_dl\_dprintf、\_exit 的调用。 | 未确认 | 子程序不返回 |
| [0x114bac](0x114bac.c) | \`FUN\_00114bac\` | 功能未能确认；可见对 \_exit 的调用。 | 未确认 | 子程序不返回 |
| [0x114bb0](0x114bb0.c) | \`\_\_chk\_fail\` | 功能未能确认；可见对 \_exit 的调用。 | 未确认 | 子程序不返回 |
| [0x114bc0](0x114bc0.c) | \`\_\_assert\_fail\` | 功能未能确认；可见对 \_dl\_dprintf、\_exit 的调用。 | 未确认 | 子程序不返回 |
| [0x114c10](0x114c10.c) | \`realloc\` | 调整已分配内存的大小。 | 已注释 | 子程序不返回 |
| [0x114ca4](0x114ca4.c) | \`FUN\_00114ca4\` | 功能未能确认；可见对 \_\_strerror\_r、\_dl\_dprintf 的调用。 | 未确认 | 子程序不返回 |
| [0x114ca8](0x114ca8.c) | \`\_\_assert\_perror\_fail\` | 功能未能确认；可见对 \_\_strerror\_r、\_dl\_dprintf 的调用。 | 未确认 | 子程序不返回 |
| [0x114d18](0x114d18.c) | \`\_\_strtoul\_internal\` | 功能未能确认；可见对 \_\_assert\_fail、SUB168 的调用。 | 未确认 | 子程序不返回 |
| [0x114eb8](0x114eb8.c) | \`\_itoa\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x114f10](0x114f10.c) | \`strsep\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x114f98](0x114f98.c) | \`\_dl\_signal\_error\` | 功能未能确认；可见对 strlen、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x115138](0x115138.c) | \`\_dl\_signal\_cerror\` | 功能未能确认；可见对 \_dl\_debug\_printf、\_dl\_signal\_error 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x1151e0](0x1151e0.c) | \`\_dl\_catch\_error\` | 功能未能确认；可见对 \_\_GI\_\_\_sigsetjmp 的调用。 | 未确认 | — |
| [0x115280](0x115280.c) | \`\_dl\_receive\_error\` | 功能未能确认。 | 未确认 | — |
| [0x1152d0](0x1152d0.c) | \`\_\_read\_tp\` | 功能未能确认。 | 未确认 | — |
| [0x1152d8](0x1152d8.c) | \`brk\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | 移除不可达块 |
| [0x115310](0x115310.c) | \`sbrk\` | 功能未能确认；可见对 brk 的调用。 | 未确认 | — |
| [0x1153c0](0x1153c0.c) | \`getcwd\` | 功能未能确认；可见对 CallSupervisor、\_\_assert\_fail 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1158a0](0x1158a0.c) | \`openat64\` | 功能未能确认；可见对 \_\_assert\_fail、CallSupervisor 的调用。 | 未确认 | 子程序不返回 |
| [0x115910](0x115910.c) | \`\_\_alloc\_dir\` | 功能未能确认；可见对 fcntl、CallSupervisor 的调用。 | 未确认 | — |
| [0x1159f0](0x1159f0.c) | \`opendir\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | 移除不可达块 |
| [0x115ad8](0x115ad8.c) | \`\_\_GI\_\_\_fxstatat64\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x115b28](0x115b28.c) | \`check\_one\_fd\` | 检查 one\_fd。 | 已注释 | 移除不可达块、不返回 |
| [0x115c04](0x115c04.c) | \`FUN\_00115c04\` | 功能未能确认；可见对 check\_one\_fd 的调用。 | 未确认 | — |
| [0x115c08](0x115c08.c) | \`\_\_libc\_check\_standard\_fds\` | 功能未能确认；可见对 check\_one\_fd 的调用。 | 未确认 | — |
| [0x115c38](0x115c38.c) | \`closedir\` | 功能未能确认；可见对 CallSupervisor 的调用。 | 未确认 | — |
| [0x115c98](0x115c98.c) | \`readdir64\` | 功能未能确认；可见对 \_\_getdents64 的调用。 | 未确认 | — |
| [0x115d70](0x115d70.c) | \`rewinddir\` | 功能未能确认；可见对 lseek64 的调用。 | 未确认 | — |
| [0x115da8](0x115da8.c) | \`\_\_getdents64\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x115dd8](0x115dd8.c) | \`fdopendir\` | 功能未能确认；可见对 \_\_fxstat、fcntl 的调用。 | 未确认 | — |
| [0x115e88](0x115e88.c) | \`\_dl\_addr\_inside\_object\` | 功能未能确认。 | 未确认 | — |
| [0x115ee8](0x115ee8.c) | \`\_\_profil\_counter\` | 功能未能确认。 | 未确认 | — |
| [0x115f40](0x115f40.c) | \`profil\` | 功能未能确认；可见对 sigaction、\_\_profile\_frequency 的调用。 | 未确认 | 类型传播不收敛 |
| [0x115fe8](0x115fe8.c) | \`\_\_profile\_frequency\` | 返回全局数据 DAT\_0012bd00。 | 已注释 | — |
| [0x115ff8](0x115ff8.c) | \`\_\_xstat\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | 移除不可达块 |
| [0x116040](0x116040.c) | \`\_\_fxstat\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x116088](0x116088.c) | \`\_\_GI\_\_\_lxstat64\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | 移除不可达块 |
| [0x1160d0](0x1160d0.c) | \`open\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | 移除不可达块 |
| [0x116168](0x116168.c) | \`\_\_open\_nocancel\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | 移除不可达块 |
| [0x116200](0x116200.c) | \`read\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x116230](0x116230.c) | \`write\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x116258](0x116258.c) | \`lseek64\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x116288](0x116288.c) | \`access\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | 移除不可达块 |
| [0x1162c0](0x1162c0.c) | \`fcntl\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x116360](0x116360.c) | \`close\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x116388](0x116388.c) | \`mmap64\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x1163c0](0x1163c0.c) | \`munmap\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x1163f0](0x1163f0.c) | \`mprotect\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x116420](0x116420.c) | \`uname\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x116448](0x116448.c) | \`\_exit\` | 功能未能确认；可见发起系统调用或异常请求、触发软件断点的操作。 | 未确认 | 不返回 |
| [0x1164d0](0x1164d0.c) | \`getpid\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | 调用约定未知 |
| [0x1164e0](0x1164e0.c) | \`setjmp\` | 调用 \_\_GI\_\_\_sigsetjmp 并返回其结果。 | 已注释 | — |
| [0x1164f0](0x1164f0.c) | \`\_setjmp\` | 调用 \_\_GI\_\_\_sigsetjmp 并返回其结果。 | 已注释 | — |
| [0x116500](0x116500.c) | \`\_\_GI\_\_\_sigsetjmp\` | 功能未能确认。 | 未确认 | — |
| [0x116550](0x116550.c) | \`\_\_longjmp\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1165a8](0x1165a8.c) | \`\_\_libc\_sigaction\` | 功能未能确认；可见对 CallSupervisor、memcpy 的调用。 | 未确认 | — |
| [0x1166c0](0x1166c0.c) | \`sigaction\` | 功能未能确认；可见对 \_\_libc\_sigaction 的调用。 | 未确认 | — |
| [0x1166f0](0x1166f0.c) | \`strchr\` | 查找字符串中的字符。 | 已注释 | — |
| [0x116800](0x116800.c) | \`strcmp\` | 比较两个字符串。 | 已注释 | — |
| [0x1168a8](0x1168a8.c) | \`strcspn\` | 功能未能确认；可见对 strchrnul 的调用。 | 未确认 | — |
| [0x1169f0](0x1169f0.c) | \`strdup\` | 复制字符串并分配存储空间。 | 已注释 | — |
| [0x116a40](0x116a40.c) | \`strlen\` | 计算字符串长度。 | 已注释 | — |
| [0x116ba4](0x116ba4.c) | \`strnlen\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x116c70](0x116c70.c) | \`memchr\` | 功能未能确认；可见检测 64 位加法进位、计算前导零位数的操作。 | 未确认 | — |
| [0x116d80](0x116d80.c) | \`memcmp\` | 逐字节比较两段内存。 | 已注释 | — |
| [0x116e80](0x116e80.c) | \`memset\` | 按字节填充内存。 | 已注释 | — |
| [0x117080](0x117080.c) | \`stpcpy\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x117240](0x117240.c) | \`memmove\` | 移动可重叠的内存区间。 | 已注释 | — |
| [0x117250](0x117250.c) | \`memcpy\` | 复制指定字节数的内存。 | 已注释 | — |
| [0x117460](0x117460.c) | \`rawmemchr\` | 功能未能确认；可见对 strlen、memchr 的调用。 | 未确认 | — |
| [0x117480](0x117480.c) | \`strchrnul\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x117540](0x117540.c) | \`setitimer\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
