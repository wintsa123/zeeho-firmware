<!-- index_readmes.py -->

# libvideoengine.so · AArch64 · 17d2434ed331 函数索引

[上级组件](../README.md)

正文 44 · 未确认 67 · 截断正文 33 · 无正文 1 · 外部符号 64 · 控制流预警 72

地址分段：[0x101398–0x118110](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101398](0x101398.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x1013b0](0x1013b0.c) | \`FUN\_001013b0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x1013d0](0x1013d0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x1013e0](0x1013e0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x1013f0](0x1013f0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x101400](0x101400.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x101410](0x101410.c) | \`&lt;EXTERNAL&gt;::dlclose\` | 将调用转发给外部函数 dlclose。 | 外部符号 | — |
| [0x101420](0x101420.c) | \`&lt;EXTERNAL&gt;::dlopen\` | 将调用转发给外部函数 dlopen。 | 外部符号 | — |
| [0x101430](0x101430.c) | \`&lt;EXTERNAL&gt;::GetVeOpsS\` | 将调用转发给外部函数 GetVeOpsS。 | 外部符号 | — |
| [0x101440](0x101440.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x101450](0x101450.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x101460](0x101460.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x101470](0x101470.c) | \`&lt;EXTERNAL&gt;::dlerror\` | 将调用转发给外部函数 dlerror。 | 外部符号 | — |
| [0x101480](0x101480.c) | \`&lt;EXTERNAL&gt;::dlsym\` | 将调用转发给外部函数 dlsym。 | 外部符号 | — |
| [0x101490](0x101490.c) | \`&lt;EXTERNAL&gt;::open\` | 将调用转发给外部函数 open。 | 外部符号 | 调用约定未知 |
| [0x1014a0](0x1014a0.c) | \`&lt;EXTERNAL&gt;::strcat\` | 将调用转发给外部函数 strcat。 | 外部符号 | 调用约定未知 |
| [0x1014b0](0x1014b0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x1014c0](0x1014c0.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 将调用转发给外部函数 cdc\_malloc。 | 外部符号 | — |
| [0x1014d0](0x1014d0.c) | \`AddVDPluginSingle\` | 将调用转交给 AddVDPluginSingle。 | 已注释 | — |
| [0x1014e0](0x1014e0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x1014f0](0x1014f0.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x101500](0x101500.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x101510](0x101510.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x101520](0x101520.c) | \`&lt;EXTERNAL&gt;::scandir\` | 将调用转发给外部函数 scandir。 | 外部符号 | 调用约定未知 |
| [0x101530](0x101530.c) | \`RotateHw1663\` | 调用 RotateHw1663 并返回其结果。 | 已注释 | — |
| [0x101540](0x101540.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x101550](0x101550.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x101560](0x101560.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x101570](0x101570.c) | \`&lt;EXTERNAL&gt;::usleep\` | 将调用转发给外部函数 usleep。 | 外部符号 | 调用约定未知 |
| [0x101580](0x101580.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x101590](0x101590.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 将调用转发给外部函数 cdc\_free。 | 外部符号 | — |
| [0x1015a0](0x1015a0.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x1015b0](0x1015b0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x1015c0](0x1015c0.c) | \`&lt;EXTERNAL&gt;::fgets\` | 将调用转发给外部函数 fgets。 | 外部符号 | 调用约定未知 |
| [0x1015d0](0x1015d0.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x1015e0](0x1015e0.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x1015f8](0x1015f8.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101628](0x101628.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101660](0x101660.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x1016a8](0x1016a8.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1016ac](0x1016ac.c) | \`CdcMemGetPhysicAddressCpu\` | 功能未能确认。 | 未确认 | — |
| [0x1016d4](0x1016d4.c) | \`CdcVeInit\` | 功能未能确认。 | 未确认 | — |
| [0x1016fc](0x1016fc.c) | \`CdcVeRelease\` | 功能未能确认。 | 未确认 | — |
| [0x101728](0x101728.c) | \`CdcVeLock\` | 功能未能确认。 | 未确认 | — |
| [0x101750](0x101750.c) | \`CdcVeUnLock\` | 功能未能确认。 | 未确认 | — |
| [0x101778](0x101778.c) | \`CdcVeReset\` | 功能未能确认。 | 未确认 | — |
| [0x1017a4](0x1017a4.c) | \`CdcVeWaitInterrupt\` | 功能未能确认。 | 未确认 | — |
| [0x1017cc](0x1017cc.c) | \`CdcVeGetChipId\` | 功能未能确认。 | 未确认 | — |
| [0x1017f4](0x1017f4.c) | \`CdcVeGetIcVeVersion\` | 功能未能确认。 | 未确认 | — |
| [0x10181c](0x10181c.c) | \`CdcVeGetGroupRegAddr\` | 功能未能确认。 | 未确认 | — |
| [0x10184c](0x10184c.c) | \`CdcVeEnableVe\` | 功能未能确认。 | 未确认 | — |
| [0x101878](0x101878.c) | \`CdcVeDisableVe\` | 功能未能确认。 | 未确认 | — |
| [0x1018a4](0x1018a4.c) | \`SbmDestroy\` | 功能未能确认。 | 未确认 | — |
| [0x1018cc](0x1018cc.c) | \`\_\_DecoderListAdd\` | 功能未能确认。 | 未确认 | — |
| [0x101918](0x101918.c) | \`DecoderListAdd\` | 功能未能确认；可见对 \_\_DecoderListAdd 的调用。 | 未确认 | — |
| [0x10194c](0x10194c.c) | \`VDecoderRegister\` | 功能未能确认；可见对 strlen、pthread\_mutex\_init 的调用。 | 未确认 | 全局起始猜测 |
| [0x101c70](0x101c70.c) | \`enableVe\` | 启用 Ve。 | 已注释 | — |
| [0x101cd0](0x101cd0.c) | \`disableVe\` | 禁用 Ve。 | 已注释 | — |
| [0x101d30](0x101d30.c) | \`checkOutputFixelFormat\` | 检查 OutputFixelFormat。 | 已注释 | 全局起始猜测 |
| [0x101f9c](0x101f9c.c) | \`VideoEngineCreate\` | 功能未能确认；可见对 cdc\_malloc、memcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x102c44](0x102c44.c) | \`VideoEngineDestroy\` | 功能未能确认；可见对 ioctl、close 的调用。 | 未确认 | 全局起始猜测 |
| [0x102ea4](0x102ea4.c) | \`VideoEngineReopen\` | 功能未能确认；可见对 enableVe、cdc\_free 的调用。 | 未确认 | 全局起始猜测 |
| [0x1032fc](0x1032fc.c) | \`VideoEngineReset\` | 功能未能确认；可见对 enableVe、disableVe 的调用。 | 未确认 | — |
| [0x10333c](0x10333c.c) | \`VideoEngineSetSbm\` | 功能未能确认；可见对 enableVe、disableVe 的调用。 | 未确认 | — |
| [0x1033b8](0x1033b8.c) | \`VideoEngineGetFbmNum\` | 功能未能确认。 | 未确认 | — |
| [0x1033ec](0x1033ec.c) | \`VideoEngineGetFbm\` | 功能未能确认。 | 未确认 | — |
| [0x103428](0x103428.c) | \`VideoEngineRotatePicture\` | 功能未能确认；可见对 RotateHw1663、open 的调用。 | 未确认 | 全局起始猜测 |
| [0x103e00](0x103e00.c) | \`VideoEngineDecode\` | 功能未能确认；可见对 enableVe、disableVe 的调用。 | 未确认 | — |
| [0x103e64](0x103e64.c) | \`CheckVeVersionAndLib\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | 全局起始猜测 |
| [0x104480](0x104480.c) | \`CreateSpecificDecoder\` | 功能未能确认；可见对 CheckVeVersionAndLib 的调用。 | 未确认 | 全局起始猜测 |
| [0x10465c](0x10465c.c) | \`GetBufferSize\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x104930](0x104930.c) | \`RotateHw1663\` | 功能未能确认；可见对 CdcVeGetGroupRegAddr、CdcVeLock 的调用。 | 未确认 | 全局起始猜测 |
| [0x104c30](0x104c30.c) | \`GetLocalPathFromProcessMaps\` | 功能未能确认；可见对 getpid、sprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x104f04](0x104f04.c) | \`AddVDPluginSingle\` | 功能未能确认；可见对 dlopen、dlerror 的调用。 | 未确认 | 全局起始猜测 |
| [0x1050c4](0x1050c4.c) | \`AddVDPlugin\` | 功能未能确认；可见对 GetLocalPathFromProcessMaps、scandir 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x105420](0x105420.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x118000](0x118000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118008](0x118008.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118010](0x118010.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118018](0x118018.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118020](0x118020.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118028](0x118028.c) | \`&lt;EXTERNAL&gt;::dlclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118030](0x118030.c) | \`&lt;EXTERNAL&gt;::dlopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118038](0x118038.c) | \`&lt;EXTERNAL&gt;::GetVeOpsS\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118040](0x118040.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118048](0x118048.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118050](0x118050.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118058](0x118058.c) | \`&lt;EXTERNAL&gt;::dlerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118060](0x118060.c) | \`&lt;EXTERNAL&gt;::dlsym\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118068](0x118068.c) | \`&lt;EXTERNAL&gt;::open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118070](0x118070.c) | \`&lt;EXTERNAL&gt;::strcat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118078](0x118078.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118088](0x118088.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118090](0x118090.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118098](0x118098.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180a0](0x1180a0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180b0](0x1180b0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180b8](0x1180b8.c) | \`&lt;EXTERNAL&gt;::scandir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180c0](0x1180c0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180c8](0x1180c8.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180d0](0x1180d0.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180d8](0x1180d8.c) | \`&lt;EXTERNAL&gt;::usleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180e0](0x1180e0.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180e8](0x1180e8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180f0](0x1180f0.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180f8](0x1180f8.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118100](0x118100.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118108](0x118108.c) | \`&lt;EXTERNAL&gt;::fgets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118110](0x118110.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
