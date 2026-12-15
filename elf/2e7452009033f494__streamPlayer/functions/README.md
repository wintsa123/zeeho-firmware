<!-- index_readmes.py -->

# streamPlayer · AArch64 · 2e7452009033 函数索引

[上级组件](../README.md)

正文 24 · 未确认 39 · 截断正文 24 · 无正文 1 · 外部符号 48 · 控制流预警 61

地址分段：[0x400c80–0x4170c8](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x400c80](0x400c80.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x400ca0](0x400ca0.c) | \`FUN\_00400ca0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x400cc0](0x400cc0.c) | \`&lt;EXTERNAL&gt;::fread\` | 将调用转发给外部函数 fread，用于从文件流读取数据。 | 外部符号 | 调用约定未知 |
| [0x400cd0](0x400cd0.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x400ce0](0x400ce0.c) | \`&lt;EXTERNAL&gt;::ftell\` | 将调用转发给外部函数 ftell。 | 外部符号 | 调用约定未知 |
| [0x400cf0](0x400cf0.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x400d00](0x400d00.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x400d10](0x400d10.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x400d20](0x400d20.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x400d30](0x400d30.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x400d40](0x400d40.c) | \`&lt;EXTERNAL&gt;::putchar\` | 将调用转发给外部函数 putchar。 | 外部符号 | 调用约定未知 |
| [0x400d50](0x400d50.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 将调用转发给外部函数 \_\_libc\_start\_main，用于启动 C 运行时并调用主函数。 | 外部符号 | — |
| [0x400d60](0x400d60.c) | \`&lt;EXTERNAL&gt;::usleep\` | 将调用转发给外部函数 usleep。 | 外部符号 | 调用约定未知 |
| [0x400d70](0x400d70.c) | \`&lt;EXTERNAL&gt;::system\` | 将调用转发给外部函数 system。 | 外部符号 | 调用约定未知 |
| [0x400d80](0x400d80.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x400d90](0x400d90.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x400da0](0x400da0.c) | \`&lt;EXTERNAL&gt;::awstreamplayer::AWStreamPlayer::destroy\` | 将调用转发给外部函数 awstreamplayer::AWStreamPlayer::destroy。 | 外部符号 | 调用约定未知 |
| [0x400db0](0x400db0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x400dc0](0x400dc0.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x400dd0](0x400dd0.c) | \`&lt;EXTERNAL&gt;::signal\` | 将调用转发给外部函数 signal。 | 外部符号 | 调用约定未知 |
| [0x400de0](0x400de0.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x400df0](0x400df0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x400e00](0x400e00.c) | \`&lt;EXTERNAL&gt;::awstreamplayer::AWStreamPlayer::create\` | 将调用转发给外部函数 awstreamplayer::AWStreamPlayer::create。 | 外部符号 | 调用约定未知 |
| [0x400e10](0x400e10.c) | \`&lt;EXTERNAL&gt;::fseek\` | 将调用转发给外部函数 fseek。 | 外部符号 | 调用约定未知 |
| [0x400e20](0x400e20.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x400e30](0x400e30.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 将调用转发给外部函数 sscanf。 | 外部符号 | 调用约定未知 |
| [0x400e40](0x400e40.c) | \`\_start\` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | 子程序不返回 |
| [0x400e88](0x400e88.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x400ea0](0x400ea0.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x400ed0](0x400ed0.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x400f08](0x400f08.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x400f38](0x400f38.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x400f3c](0x400f3c.c) | \`GetArguType\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x401028](0x401028.c) | \`PrintDemoUsage\` | 调用 printf 向标准输出写入格式化内容。 | 已注释 | 调用约定未知 |
| [0x4010e4](0x4010e4.c) | \`ParseArguType\` | 功能未能确认；可见对 GetArguType、sscanf 的调用。 | 未确认 | 子程序不返回 |
| [0x40136c](0x40136c.c) | \`printfArgs\` | 调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x4013dc](0x4013dc.c) | \`find264NALFragment\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x401520](0x401520.c) | \`CenterAlignment\` | 功能未能确认。 | 未确认 | — |
| [0x4016a8](0x4016a8.c) | \`h264OneFrameTest\` | 功能未能确认；可见对 fopen、awstreamplayer::AWStreamPlayer::create 的调用。 | 未确认 | 调用约定未知 |
| [0x4019c4](0x4019c4.c) | \`h264Test\` | 功能未能确认；可见对 fopen、awstreamplayer::AWStreamPlayer::create 的调用。 | 未确认 | — |
| [0x401da0](0x401da0.c) | \`decodeStreamFile\` | 功能未能确认；可见对 CenterAlignment、awstreamplayer::AWStreamPlayer::create 的调用。 | 未确认 | 调用约定未知 |
| [0x4020dc](0x4020dc.c) | \`h265Test\` | 功能未能确认；可见对 builtin\_strncpy、fopen 的调用。 | 未确认 | 调用约定未知 |
| [0x40241c](0x40241c.c) | \`mjpegTest\` | 功能未能确认；可见对 awstreamplayer::AWStreamPlayer::create、sprintf 的调用。 | 未确认 | 调用约定未知 |
| [0x4026cc](0x4026cc.c) | \`terminate\` | 功能未能确认；可见对 awstreamplayer::AWStreamPlayer::destroy、system 的调用。 | 未确认 | 子程序不返回 |
| [0x402738](0x402738.c) | \`install\_sig\_handler\` | 功能未能确认；可见对 signal 的调用。 | 未确认 | 调用约定未知 |
| [0x402878](0x402878.c) | \`main\` | 功能未能确认；可见对 builtin\_strncpy、ParseArguType 的调用。 | 未确认 | 移除不可达块 |
| [0x402ad8](0x402ad8.c) | \`\_\_libc\_csu\_init\` | 功能未能确认；可见对 \_init 的调用。 | 未确认 | — |
| [0x402b58](0x402b58.c) | \`\_\_libc\_csu\_fini\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x402b5c](0x402b5c.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x417000](0x417000.c) | \`&lt;EXTERNAL&gt;::fread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417008](0x417008.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417010](0x417010.c) | \`&lt;EXTERNAL&gt;::ftell\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417018](0x417018.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417020](0x417020.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417028](0x417028.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417030](0x417030.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417038](0x417038.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417040](0x417040.c) | \`&lt;EXTERNAL&gt;::putchar\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417048](0x417048.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417050](0x417050.c) | \`&lt;EXTERNAL&gt;::usleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417058](0x417058.c) | \`&lt;EXTERNAL&gt;::system\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417060](0x417060.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417068](0x417068.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417070](0x417070.c) | \`&lt;EXTERNAL&gt;::awstreamplayer::AWStreamPlayer::destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417078](0x417078.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417080](0x417080.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417088](0x417088.c) | \`&lt;EXTERNAL&gt;::signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417090](0x417090.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4170a0](0x4170a0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4170b0](0x4170b0.c) | \`&lt;EXTERNAL&gt;::awstreamplayer::AWStreamPlayer::create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4170b8](0x4170b8.c) | \`&lt;EXTERNAL&gt;::fseek\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4170c0](0x4170c0.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4170c8](0x4170c8.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
