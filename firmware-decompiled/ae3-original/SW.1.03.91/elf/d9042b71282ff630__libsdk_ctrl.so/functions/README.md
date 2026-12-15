<!-- index_readmes.py -->

# libsdk_ctrl.so · AArch64 · d9042b71282f 函数索引

[上级组件](../README.md)

正文 39 · 未确认 79 · 截断正文 58 · 无正文 1 · 外部符号 114 · 控制流预警 118

地址分段：[0x101b40–0x1171d0](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101b40](0x101b40.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x101b60](0x101b60.c) | \`FUN\_00101b60\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101b80](0x101b80.c) | \`&lt;EXTERNAL&gt;::mixer\_get\_ctl\_by\_name\` | 将调用转发给外部函数 mixer\_get\_ctl\_by\_name。 | 外部符号 | — |
| [0x101b90](0x101b90.c) | \`&lt;EXTERNAL&gt;::fread\` | 将调用转发给外部函数 fread，用于从文件流读取数据。 | 外部符号 | 调用约定未知 |
| [0x101ba0](0x101ba0.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x101bb0](0x101bb0.c) | \`&lt;EXTERNAL&gt;::mixer\_ctl\_get\_type\_string\` | 将调用转发给外部函数 mixer\_ctl\_get\_type\_string。 | 外部符号 | — |
| [0x101bc0](0x101bc0.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x101bd0](0x101bd0.c) | \`&lt;EXTERNAL&gt;::mixer\_get\_ctl\` | 将调用转发给外部函数 mixer\_get\_ctl。 | 外部符号 | — |
| [0x101be0](0x101be0.c) | \`&lt;EXTERNAL&gt;::sdk\_log\_tag\_print\` | 将调用转发给外部函数 sdk\_log\_tag\_print。 | 外部符号 | — |
| [0x101bf0](0x101bf0.c) | \`update\_ver\` | 更新 ver。 | 已注释 | — |
| [0x101c00](0x101c00.c) | \`&lt;EXTERNAL&gt;::mixer\_close\` | 将调用转发给外部函数 mixer\_close。 | 外部符号 | — |
| [0x101c10](0x101c10.c) | \`&lt;EXTERNAL&gt;::mixer\_open\` | 将调用转发给外部函数 mixer\_open。 | 外部符号 | — |
| [0x101c20](0x101c20.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x101c30](0x101c30.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x101c40](0x101c40.c) | \`&lt;EXTERNAL&gt;::mixer\_ctl\_get\_enum\_string\` | 将调用转发给外部函数 mixer\_ctl\_get\_enum\_string。 | 外部符号 | — |
| [0x101c50](0x101c50.c) | \`&lt;EXTERNAL&gt;::mixer\_ctl\_get\_num\_enums\` | 将调用转发给外部函数 mixer\_ctl\_get\_num\_enums。 | 外部符号 | — |
| [0x101c60](0x101c60.c) | \`&lt;EXTERNAL&gt;::perror\` | 将调用转发给外部函数 perror。 | 外部符号 | 调用约定未知 |
| [0x101c70](0x101c70.c) | \`&lt;EXTERNAL&gt;::mixer\_ctl\_get\_value\` | 将调用转发给外部函数 mixer\_ctl\_get\_value。 | 外部符号 | — |
| [0x101c80](0x101c80.c) | \`&lt;EXTERNAL&gt;::open\` | 将调用转发给外部函数 open。 | 外部符号 | 调用约定未知 |
| [0x101c90](0x101c90.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x101ca0](0x101ca0.c) | \`&lt;EXTERNAL&gt;::sync\` | 将调用转发给外部函数 sync。 | 外部符号 | 调用约定未知 |
| [0x101cb0](0x101cb0.c) | \`&lt;EXTERNAL&gt;::mixer\_get\_num\_ctls\` | 将调用转发给外部函数 mixer\_get\_num\_ctls。 | 外部符号 | — |
| [0x101cc0](0x101cc0.c) | \`&lt;EXTERNAL&gt;::mixer\_ctl\_get\_array\` | 将调用转发给外部函数 mixer\_ctl\_get\_array。 | 外部符号 | — |
| [0x101cd0](0x101cd0.c) | \`&lt;EXTERNAL&gt;::mixer\_ctl\_get\_range\_min\` | 将调用转发给外部函数 mixer\_ctl\_get\_range\_min。 | 外部符号 | — |
| [0x101ce0](0x101ce0.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x101cf0](0x101cf0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x101d00](0x101d00.c) | \`&lt;EXTERNAL&gt;::mixer\_ctl\_set\_array\` | 将调用转发给外部函数 mixer\_ctl\_set\_array。 | 外部符号 | — |
| [0x101d10](0x101d10.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x101d20](0x101d20.c) | \`&lt;EXTERNAL&gt;::mixer\_ctl\_set\_value\` | 将调用转发给外部函数 mixer\_ctl\_set\_value。 | 外部符号 | — |
| [0x101d30](0x101d30.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x101d40](0x101d40.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x101d50](0x101d50.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x101d60](0x101d60.c) | \`&lt;EXTERNAL&gt;::closedir\` | 将调用转发给外部函数 closedir。 | 外部符号 | 调用约定未知 |
| [0x101d70](0x101d70.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x101d80](0x101d80.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x101d90](0x101d90.c) | \`&lt;EXTERNAL&gt;::remove\` | 将调用转发给外部函数 remove。 | 外部符号 | 调用约定未知 |
| [0x101da0](0x101da0.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x101db0](0x101db0.c) | \`&lt;EXTERNAL&gt;::readdir\` | 将调用转发给外部函数 readdir。 | 外部符号 | 调用约定未知 |
| [0x101dc0](0x101dc0.c) | \`&lt;EXTERNAL&gt;::rename\` | 将调用转发给外部函数 rename。 | 外部符号 | 调用约定未知 |
| [0x101dd0](0x101dd0.c) | \`tinymix\_set\_value\` | 将调用转交给 tinymix\_set\_value。 | 已注释 | — |
| [0x101de0](0x101de0.c) | \`&lt;EXTERNAL&gt;::opendir\` | 将调用转发给外部函数 opendir。 | 外部符号 | 调用约定未知 |
| [0x101df0](0x101df0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x101e00](0x101e00.c) | \`&lt;EXTERNAL&gt;::mixer\_ctl\_get\_num\_values\` | 将调用转发给外部函数 mixer\_ctl\_get\_num\_values。 | 外部符号 | — |
| [0x101e10](0x101e10.c) | \`ls\_cp\_file\` | 调用 ls\_cp\_file 并返回其结果。 | 已注释 | — |
| [0x101e20](0x101e20.c) | \`&lt;EXTERNAL&gt;::mixer\_ctl\_get\_name\` | 将调用转发给外部函数 mixer\_ctl\_get\_name。 | 外部符号 | — |
| [0x101e30](0x101e30.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x101e40](0x101e40.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 将调用转发给外部函数 mkdir。 | 外部符号 | 调用约定未知 |
| [0x101e50](0x101e50.c) | \`&lt;EXTERNAL&gt;::system\` | 将调用转发给外部函数 system。 | 外部符号 | 调用约定未知 |
| [0x101e60](0x101e60.c) | \`&lt;EXTERNAL&gt;::mixer\_ctl\_get\_range\_max\` | 将调用转发给外部函数 mixer\_ctl\_get\_range\_max。 | 外部符号 | — |
| [0x101e70](0x101e70.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x101e80](0x101e80.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x101e90](0x101e90.c) | \`&lt;EXTERNAL&gt;::fgets\` | 将调用转发给外部函数 fgets。 | 外部符号 | 调用约定未知 |
| [0x101ea0](0x101ea0.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x101eb0](0x101eb0.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat\` | 将调用转发给外部函数 \_\_lxstat。 | 外部符号 | 调用约定未知 |
| [0x101ec0](0x101ec0.c) | \`&lt;EXTERNAL&gt;::mixer\_ctl\_set\_enum\_by\_string\` | 将调用转发给外部函数 mixer\_ctl\_set\_enum\_by\_string。 | 外部符号 | — |
| [0x101ed0](0x101ed0.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x101ee0](0x101ee0.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x101ef0](0x101ef0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x101f00](0x101f00.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x101f10](0x101f10.c) | \`&lt;EXTERNAL&gt;::feof\` | 将调用转发给外部函数 feof。 | 外部符号 | 调用约定未知 |
| [0x101f20](0x101f20.c) | \`&lt;EXTERNAL&gt;::mixer\_ctl\_get\_type\` | 将调用转发给外部函数 mixer\_ctl\_get\_type。 | 外部符号 | — |
| [0x101f30](0x101f30.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x101f48](0x101f48.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101f78](0x101f78.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101fb0](0x101fb0.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x101ff8](0x101ff8.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101ffc](0x101ffc.c) | \`tinymix\_list\_controls\` | 功能未能确认；可见对 mixer\_get\_num\_ctls、sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x10210c](0x10210c.c) | \`tinymix\_print\_enum\` | 功能未能确认；可见对 mixer\_ctl\_get\_num\_enums、mixer\_ctl\_get\_enum\_string 的调用。 | 未确认 | — |
| [0x10221c](0x10221c.c) | \`tinymix\_detail\_control\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、mixer\_get\_ctl\_by\_name 的调用。 | 未确认 | 全局起始猜测 |
| [0x1025cc](0x1025cc.c) | \`tinymix\_set\_byte\_ctl\` | 功能未能确认；可见对 mixer\_ctl\_set\_array、fwrite 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x102810](0x102810.c) | \`is\_int\` | 判断是否为 int。 | 已注释 | — |
| [0x102898](0x102898.c) | \`tinymix\_set\_value\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、mixer\_get\_ctl\_by\_name 的调用。 | 未确认 | 全局起始猜测 |
| [0x102b7c](0x102b7c.c) | \`audio\_ctrl\_init\` | 功能未能确认；可见对 open、mixer\_open 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x102c64](0x102c64.c) | \`audio\_ctrl\` | 功能未能确认；可见对 write、perror 的调用。 | 未确认 | — |
| [0x102da8](0x102da8.c) | \`audio\_on\` | 调用 audio\_ctrl 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x102dc0](0x102dc0.c) | \`audio\_off\` | 调用 audio\_ctrl 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x102dd8](0x102dd8.c) | \`audio\_volume\_set\` | 功能未能确认；可见对 tinymix\_set\_value 的调用。 | 未确认 | — |
| [0x102e54](0x102e54.c) | \`lcd\_blk\_ctrl\_init\` | 功能未能确认；可见对 open 的调用。 | 未确认 | 调用约定未知 |
| [0x102ec8](0x102ec8.c) | \`lcd\_power\_ctrl\_init\` | 功能未能确认；可见对 open 的调用。 | 未确认 | 调用约定未知 |
| [0x102f3c](0x102f3c.c) | \`lcd\_power\_ctrl\` | 功能未能确认；可见对 write、perror 的调用。 | 未确认 | — |
| [0x103080](0x103080.c) | \`lcd\_on\` | 调用 lcd\_power\_ctrl 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x103098](0x103098.c) | \`lcd\_off\` | 调用 lcd\_power\_ctrl 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x1030b0](0x1030b0.c) | \`lcd\_blk\_ctrl\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x1031a4](0x1031a4.c) | \`audio\_ctrl\_exit\` | 功能未能确认；可见对 close、mixer\_close 的调用。 | 未确认 | 调用约定未知 |
| [0x10322c](0x10322c.c) | \`lcd\_power\_ctrl\_exit\` | 功能未能确认；可见对 close 的调用。 | 未确认 | 调用约定未知 |
| [0x103290](0x103290.c) | \`lcd\_blk\_ctrl\_exit\` | 功能未能确认；可见对 close 的调用。 | 未确认 | 调用约定未知 |
| [0x1032f4](0x1032f4.c) | \`remove\_file\` | 移除 file。 | 已注释 | 全局起始猜测 |
| [0x103498](0x103498.c) | \`get\_file\` | 读取 file。 | 已注释 | 全局起始猜测 |
| [0x103744](0x103744.c) | \`lock\_file\_rename\` | 功能未能确认；可见对 strstr、access 的调用。 | 未确认 | 全局起始猜测 |
| [0x103b04](0x103b04.c) | \`check\_update\` | 检查 update。 | 已注释 | 全局起始猜测 |
| [0x103e54](0x103e54.c) | \`ls\_cp\_file\` | 功能未能确认；可见对 access、fopen 的调用。 | 未确认 | 全局起始猜测 |
| [0x104090](0x104090.c) | \`update\_ver\` | 更新 ver。 | 已注释 | 全局起始猜测 |
| [0x10424c](0x10424c.c) | \`system\_update\` | 功能未能确认；可见对 access、ls\_cp\_file 的调用。 | 未确认 | 全局起始猜测 |
| [0x1043b0](0x1043b0.c) | \`ls\_reboot\` | 功能未能确认；可见对 sync、system 的调用。 | 未确认 | 调用约定未知 |
| [0x1043e0](0x1043e0.c) | \`\_\_lstat\` | 调用 \_\_lxstat 并返回其结果。 | 已注释 | — |
| [0x1043f0](0x1043f0.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x117000](0x117000.c) | \`&lt;EXTERNAL&gt;::mixer\_get\_ctl\_by\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117008](0x117008.c) | \`&lt;EXTERNAL&gt;::fread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117010](0x117010.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117018](0x117018.c) | \`&lt;EXTERNAL&gt;::mixer\_ctl\_get\_type\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117020](0x117020.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117028](0x117028.c) | \`&lt;EXTERNAL&gt;::mixer\_get\_ctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117030](0x117030.c) | \`&lt;EXTERNAL&gt;::sdk\_log\_tag\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117038](0x117038.c) | \`&lt;EXTERNAL&gt;::mixer\_close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117040](0x117040.c) | \`&lt;EXTERNAL&gt;::mixer\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117048](0x117048.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117050](0x117050.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117058](0x117058.c) | \`&lt;EXTERNAL&gt;::mixer\_ctl\_get\_enum\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117060](0x117060.c) | \`&lt;EXTERNAL&gt;::mixer\_ctl\_get\_num\_enums\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117068](0x117068.c) | \`&lt;EXTERNAL&gt;::perror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117070](0x117070.c) | \`&lt;EXTERNAL&gt;::mixer\_ctl\_get\_value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117078](0x117078.c) | \`&lt;EXTERNAL&gt;::open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117080](0x117080.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117088](0x117088.c) | \`&lt;EXTERNAL&gt;::sync\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117090](0x117090.c) | \`&lt;EXTERNAL&gt;::mixer\_get\_num\_ctls\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117098](0x117098.c) | \`&lt;EXTERNAL&gt;::mixer\_ctl\_get\_array\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1170a0](0x1170a0.c) | \`&lt;EXTERNAL&gt;::mixer\_ctl\_get\_range\_min\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1170a8](0x1170a8.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1170b0](0x1170b0.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1170b8](0x1170b8.c) | \`&lt;EXTERNAL&gt;::mixer\_ctl\_set\_array\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1170c0](0x1170c0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1170c8](0x1170c8.c) | \`&lt;EXTERNAL&gt;::mixer\_ctl\_set\_value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1170d0](0x1170d0.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1170d8](0x1170d8.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1170e0](0x1170e0.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1170e8](0x1170e8.c) | \`&lt;EXTERNAL&gt;::closedir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1170f0](0x1170f0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1170f8](0x1170f8.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117100](0x117100.c) | \`&lt;EXTERNAL&gt;::remove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117108](0x117108.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117110](0x117110.c) | \`&lt;EXTERNAL&gt;::readdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117118](0x117118.c) | \`&lt;EXTERNAL&gt;::rename\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117120](0x117120.c) | \`&lt;EXTERNAL&gt;::opendir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117128](0x117128.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117130](0x117130.c) | \`&lt;EXTERNAL&gt;::mixer\_ctl\_get\_num\_values\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117138](0x117138.c) | \`&lt;EXTERNAL&gt;::mixer\_ctl\_get\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117140](0x117140.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117148](0x117148.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117150](0x117150.c) | \`&lt;EXTERNAL&gt;::system\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117158](0x117158.c) | \`&lt;EXTERNAL&gt;::mixer\_ctl\_get\_range\_max\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117160](0x117160.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117168](0x117168.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117170](0x117170.c) | \`&lt;EXTERNAL&gt;::fgets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117178](0x117178.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117180](0x117180.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117188](0x117188.c) | \`&lt;EXTERNAL&gt;::mixer\_ctl\_set\_enum\_by\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117190](0x117190.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117198](0x117198.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1171a0](0x1171a0.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1171a8](0x1171a8.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1171b8](0x1171b8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1171c0](0x1171c0.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1171c8](0x1171c8.c) | \`&lt;EXTERNAL&gt;::feof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1171d0](0x1171d0.c) | \`&lt;EXTERNAL&gt;::mixer\_ctl\_get\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
