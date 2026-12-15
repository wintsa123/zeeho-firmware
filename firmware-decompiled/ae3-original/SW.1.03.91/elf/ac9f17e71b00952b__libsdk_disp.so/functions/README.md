<!-- index_readmes.py -->

# libsdk_disp.so · AArch64 · ac9f17e71b00 函数索引

[上级组件](../README.md)

正文 63 · 未确认 60 · 截断正文 26 · 无正文 1 · 外部符号 50 · 控制流预警 52

地址分段：[0x1019e8–0x1180c8](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1019e8](0x1019e8.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x101a00](0x101a00.c) | \`FUN\_00101a00\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101a20](0x101a20.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x101a30](0x101a30.c) | \`android::HwDisplay::hwd\_screen1\_init\` | 将调用转交给 hwd\_screen1\_init。 | 已注释 | — |
| [0x101a40](0x101a40.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x101a50](0x101a50.c) | \`android::HwDisplay::hwd\_init\` | 将调用转交给 hwd\_init。 | 已注释 | — |
| [0x101a60](0x101a60.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x101a70](0x101a70.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x101a80](0x101a80.c) | \`android::HwDisplay::aut\_hwd\_layer\_close\` | 将调用转交给 aut\_hwd\_layer\_close。 | 已注释 | — |
| [0x101a90](0x101a90.c) | \`&lt;EXTERNAL&gt;::open\` | 将调用转发给外部函数 open。 | 外部符号 | 调用约定未知 |
| [0x101aa0](0x101aa0.c) | \`android::HwDisplay::getInstance\` | 将调用转交给 getInstance，不传入参数。 | 已注释 | — |
| [0x101ab0](0x101ab0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x101ac0](0x101ac0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x101ad0](0x101ad0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x101ae0](0x101ae0.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x101af0](0x101af0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x101b00](0x101b00.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x101b10](0x101b10.c) | \`android::HwDisplay::aut\_hwd\_layer\_request\` | 将调用转交给 aut\_hwd\_layer\_request。 | 已注释 | — |
| [0x101b20](0x101b20.c) | \`android::HwDisplay::aut\_hwd\_layer\_set\_rect\` | 将调用转交给 aut\_hwd\_layer\_set\_rect。 | 已注释 | — |
| [0x101b30](0x101b30.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x101b40](0x101b40.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x101b50](0x101b50.c) | \`getDispOp\` | 将调用转交给 getDispOp，不传入参数。 | 已注释 | — |
| [0x101b60](0x101b60.c) | \`android::HwDisplay::hwd\_screen1\_deinit\` | 将调用转交给 hwd\_screen1\_deinit。 | 已注释 | — |
| [0x101b70](0x101b70.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x101b80](0x101b80.c) | \`android::HwDisplay::hwd\_setfbcfg\` | 将调用转交给 hwd\_setfbcfg。 | 已注释 | — |
| [0x101b90](0x101b90.c) | \`android::HwDisplay::aut\_hwd\_layer\_set\_src\` | 将调用转交给 aut\_hwd\_layer\_set\_src。 | 已注释 | — |
| [0x101ba0](0x101ba0.c) | \`android::HwDisplay::aut\_hwd\_layer\_sufaceview\` | 将调用转交给 aut\_hwd\_layer\_sufaceview。 | 已注释 | — |
| [0x101bb0](0x101bb0.c) | \`android::HwDisplay::hwd\_other\_screen\` | 将调用转交给 hwd\_other\_screen。 | 已注释 | — |
| [0x101bc0](0x101bc0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x101bd0](0x101bd0.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 将调用转发给外部函数 strtoul。 | 外部符号 | 调用约定未知 |
| [0x101be0](0x101be0.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x101bf0](0x101bf0.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x101c00](0x101c00.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x101c10](0x101c10.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x101c20](0x101c20.c) | \`android::HwDisplay::HwDisplay\` | 构造 HwDisplay 对象。 | 已注释 | — |
| [0x101c30](0x101c30.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x101c40](0x101c40.c) | \`&lt;EXTERNAL&gt;::lseek\` | 将调用转发给外部函数 lseek。 | 外部符号 | 调用约定未知 |
| [0x101c50](0x101c50.c) | \`android::HwDisplay::aut\_hwd\_layer\_open\` | 将调用转交给 aut\_hwd\_layer\_open。 | 已注释 | — |
| [0x101c60](0x101c60.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x101c70](0x101c70.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x101c80](0x101c80.c) | \`android::HwDisplay::hwd\_exit\` | 将调用转交给 hwd\_exit。 | 已注释 | — |
| [0x101c90](0x101c90.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x101ca8](0x101ca8.c) | \`FUN\_00101ca8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101cd8](0x101cd8.c) | \`FUN\_00101cd8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101d10](0x101d10.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00101ca8。 | 未确认 | — |
| [0x101d58](0x101d58.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101d5c](0x101d5c.c) | \`FUN\_00101d5c\` | 功能未能确认；可见对 lseek、strlen 的调用。 | 未确认 | — |
| [0x101e58](0x101e58.c) | \`FUN\_00101e58\` | 功能未能确认；可见对 lseek、snprintf 的调用。 | 未确认 | — |
| [0x101ef8](0x101ef8.c) | \`FUN\_00101ef8\` | 功能未能确认；函数体调用了 FUN\_00101d5c、FUN\_00101e58。 | 未确认 | — |
| [0x102030](0x102030.c) | \`FUN\_00102030\` | 功能未能确认；函数体调用了 FUN\_00101d5c、FUN\_00101e58。 | 未确认 | — |
| [0x102120](0x102120.c) | \`FUN\_00102120\` | 功能未能确认；可见对 open、close 的调用。 | 未确认 | — |
| [0x1024a4](0x1024a4.c) | \`getAWChipSerial\` | 读取 AWChipSerial。 | 已注释 | — |
| [0x102528](0x102528.c) | \`isDisp2\` | 判断是否为 Disp2。 | 已注释 | — |
| [0x1025b8](0x1025b8.c) | \`getDispOp\` | 读取 DispOp。 | 已注释 | — |
| [0x1025cc](0x1025cc.c) | \`android::HwDisplay::getInstance\` | HwDisplay：读取 Instance。 | 已注释 | — |
| [0x10270c](0x10270c.c) | \`android::HwDisplay::hwd\_exit\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x102768](0x102768.c) | \`android::HwDisplay::hwd\_other\_screen\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x102824](0x102824.c) | \`android::HwDisplay::hwd\_tvout\` | 功能未能确认；可见对 hwd\_other\_screen、hwd\_setfbcfg 的调用。 | 未确认 | — |
| [0x10285c](0x10285c.c) | \`android::HwDisplay::hwd\_hdmiout\` | 功能未能确认；可见对 hwd\_other\_screen、hwd\_setfbcfg 的调用。 | 未确认 | — |
| [0x102894](0x102894.c) | \`android::HwDisplay::aut\_hwd\_layer\_fb\_mode\` | 功能未能确认；可见对 hwd\_other\_screen、hwd\_setfbcfg 的调用。 | 未确认 | — |
| [0x1028e8](0x1028e8.c) | \`android::HwDisplay::hwd\_setfbcfg\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x102c38](0x102c38.c) | \`android::HwDisplay::HwDisplay\` | 构造 HwDisplay 对象。 | 已注释 | — |
| [0x102dec](0x102dec.c) | \`android::HwDisplay::\~HwDisplay\` | 析构 HwDisplay 对象。 | 已注释 | — |
| [0x102e2c](0x102e2c.c) | \`android::HwDisplay::hwd\_screen1\_mode\` | 功能未能确认；可见对 hwd\_screen1\_deinit、hwd\_screen1\_init 的调用。 | 未确认 | — |
| [0x102ed0](0x102ed0.c) | \`android::HwDisplay::hwd\_screen1\_deinit\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x102f7c](0x102f7c.c) | \`android::HwDisplay::hwd\_screen1\_init\` | 功能未能确认；可见对 hwd\_other\_screen、ioctl 的调用。 | 未确认 | — |
| [0x103438](0x103438.c) | \`android::HwDisplay::aut\_hwd\_layer\_request\` | 功能未能确认；可见对 getDispOp、ioctl 的调用。 | 未确认 | — |
| [0x1037c0](0x1037c0.c) | \`android::HwDisplay::aut\_hwd\_layer\_open\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x1038e8](0x1038e8.c) | \`android::HwDisplay::aut\_hwd\_layer\_close\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x103a00](0x103a00.c) | \`android::HwDisplay::aut\_hwd\_layer\_release\` | 功能未能确认；可见对 aut\_hwd\_layer\_close 的调用。 | 未确认 | — |
| [0x103b64](0x103b64.c) | \`android::HwDisplay::aut\_hwd\_layer\_render\` | 功能未能确认；可见对 aut\_hwd\_layer\_set\_src 的调用。 | 未确认 | — |
| [0x103c38](0x103c38.c) | \`android::HwDisplay::aut\_hwd\_layer\_set\_zorder\` | 功能未能确认；可见对 SUB41、ioctl 的调用。 | 未确认 | — |
| [0x103d80](0x103d80.c) | \`android::HwDisplay::aut\_hwd\_layer\_set\_alpha\` | 功能未能确认；可见对 SUB41、ioctl 的调用。 | 未确认 | — |
| [0x103ef4](0x103ef4.c) | \`android::HwDisplay::aut\_hwd\_layer\_set\_src\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x104d20](0x104d20.c) | \`android::HwDisplay::aut\_hwd\_layer\_set\_rect\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x104e98](0x104e98.c) | \`android::HwDisplay::aut\_hwd\_layer\_sufaceview\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x105060](0x105060.c) | \`android::HwDisplay::aut\_hwd\_set\_layer\_info\` | 功能未能确认；可见对 memcpy、ioctl 的调用。 | 未确认 | — |
| [0x10517c](0x10517c.c) | \`android::HwDisplay::aut\_hwd\_vsync\_enable\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x1051f4](0x1051f4.c) | \`android::HwDisplay::aut\_hwd\_getLayerConfig\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x1052a8](0x1052a8.c) | \`android::HwDisplay::aut\_hwd\_getLayerConfigWithId\` | 功能未能确认；可见对 ioctl、memcpy 的调用。 | 未确认 | — |
| [0x105374](0x105374.c) | \`android::HwDisplay::getScreenWidth\` | HwDisplay：读取 ScreenWidth。 | 已注释 | — |
| [0x1053c4](0x1053c4.c) | \`android::HwDisplay::getScreenHeight\` | HwDisplay：读取 ScreenHeight。 | 已注释 | — |
| [0x105414](0x105414.c) | \`android::HwDisplay::getScreenOutputType\` | HwDisplay：读取 ScreenOutputType。 | 已注释 | — |
| [0x105464](0x105464.c) | \`android::HwDisplay::getLayerFrameId\` | HwDisplay：读取 LayerFrameId。 | 已注释 | — |
| [0x1054d4](0x1054d4.c) | \`android::HwDisplay::getDispFd\` | HwDisplay：读取 DispFd。 | 已注释 | — |
| [0x1054ec](0x1054ec.c) | \`android::HwDisplay::hwd\_init\` | 功能未能确认；可见对 open、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x105670](0x105670.c) | \`fbMappingToScreen1\` | 功能未能确认；可见对 sprintf、open 的调用。 | 未确认 | — |
| [0x105890](0x105890.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x118000](0x118000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118008](0x118008.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118010](0x118010.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118018](0x118018.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118020](0x118020.c) | \`&lt;EXTERNAL&gt;::open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118028](0x118028.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118030](0x118030.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118038](0x118038.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118040](0x118040.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118048](0x118048.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118050](0x118050.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118058](0x118058.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118060](0x118060.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118068](0x118068.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118070](0x118070.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118078](0x118078.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118080](0x118080.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118088](0x118088.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118090](0x118090.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118098](0x118098.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180a0](0x1180a0.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180a8](0x1180a8.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180b0](0x1180b0.c) | \`&lt;EXTERNAL&gt;::lseek\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180b8](0x1180b8.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180c0](0x1180c0.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180c8](0x1180c8.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
