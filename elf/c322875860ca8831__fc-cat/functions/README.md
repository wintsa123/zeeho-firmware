<!-- index_readmes.py -->

# fc-cat · AArch64 · c322875860ca 函数索引

[上级组件](../README.md)

正文 12 · 未确认 46 · 截断正文 40 · 无正文 1 · 外部符号 80 · 控制流预警 61

地址分段：[0x4011e8–0x414148](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x4011e8](0x4011e8.c) | \`\_init\` | 调用 FUN\_004019d0 并返回其结果。 | 已注释 | — |
| [0x401200](0x401200.c) | \`FUN\_00401200\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x401220](0x401220.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x401230](0x401230.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x401240](0x401240.c) | \`&lt;EXTERNAL&gt;::FcCacheCopySet\` | 将调用转发给外部函数 FcCacheCopySet。 | 外部符号 | — |
| [0x401250](0x401250.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x401260](0x401260.c) | \`&lt;EXTERNAL&gt;::FcStrSetAdd\` | 将调用转发给外部函数 FcStrSetAdd。 | 外部符号 | — |
| [0x401270](0x401270.c) | \`&lt;EXTERNAL&gt;::perror\` | 将调用转发给外部函数 perror。 | 外部符号 | 调用约定未知 |
| [0x401280](0x401280.c) | \`&lt;EXTERNAL&gt;::FcStrSetDestroy\` | 将调用转发给外部函数 FcStrSetDestroy。 | 外部符号 | — |
| [0x401290](0x401290.c) | \`&lt;EXTERNAL&gt;::FcFontSetDestroy\` | 将调用转发给外部函数 FcFontSetDestroy。 | 外部符号 | — |
| [0x4012a0](0x4012a0.c) | \`&lt;EXTERNAL&gt;::fputc\` | 将调用转发给外部函数 fputc。 | 外部符号 | 调用约定未知 |
| [0x4012b0](0x4012b0.c) | \`&lt;EXTERNAL&gt;::putc\_unlocked\` | 将调用转发给外部函数 putc\_unlocked。 | 外部符号 | 调用约定未知 |
| [0x4012c0](0x4012c0.c) | \`&lt;EXTERNAL&gt;::FcDirCacheUnload\` | 将调用转发给外部函数 FcDirCacheUnload。 | 外部符号 | — |
| [0x4012d0](0x4012d0.c) | \`&lt;EXTERNAL&gt;::FcFini\` | 将调用转发给外部函数 FcFini。 | 外部符号 | — |
| [0x4012e0](0x4012e0.c) | \`&lt;EXTERNAL&gt;::FcInitLoadConfig\` | 将调用转发给外部函数 FcInitLoadConfig。 | 外部符号 | — |
| [0x4012f0](0x4012f0.c) | \`&lt;EXTERNAL&gt;::FcStrListNext\` | 将调用转发给外部函数 FcStrListNext。 | 外部符号 | — |
| [0x401300](0x401300.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x401310](0x401310.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 将调用转发给外部函数 \_\_libc\_start\_main，用于启动 C 运行时并调用主函数。 | 外部符号 | — |
| [0x401320](0x401320.c) | \`&lt;EXTERNAL&gt;::FcConfigSetCurrent\` | 将调用转发给外部函数 FcConfigSetCurrent。 | 外部符号 | — |
| [0x401330](0x401330.c) | \`&lt;EXTERNAL&gt;::FcPatternFormat\` | 将调用转发给外部函数 FcPatternFormat。 | 外部符号 | — |
| [0x401340](0x401340.c) | \`&lt;EXTERNAL&gt;::FcConfigGetFontDirs\` | 将调用转发给外部函数 FcConfigGetFontDirs。 | 外部符号 | — |
| [0x401350](0x401350.c) | \`&lt;EXTERNAL&gt;::FcCacheNumSubdir\` | 将调用转发给外部函数 FcCacheNumSubdir。 | 外部符号 | — |
| [0x401360](0x401360.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x401370](0x401370.c) | \`&lt;EXTERNAL&gt;::FcFileIsDir\` | 将调用转发给外部函数 FcFileIsDir。 | 外部符号 | — |
| [0x401380](0x401380.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x401390](0x401390.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x4013a0](0x4013a0.c) | \`&lt;EXTERNAL&gt;::getopt\_long\` | 将调用转发给外部函数 getopt\_long。 | 外部符号 | — |
| [0x4013b0](0x4013b0.c) | \`&lt;EXTERNAL&gt;::FcConfigDestroy\` | 将调用转发给外部函数 FcConfigDestroy。 | 外部符号 | — |
| [0x4013c0](0x4013c0.c) | \`&lt;EXTERNAL&gt;::FcDirCacheLoadFile\` | 将调用转发给外部函数 FcDirCacheLoadFile。 | 外部符号 | — |
| [0x4013d0](0x4013d0.c) | \`&lt;EXTERNAL&gt;::FcStrListCreate\` | 将调用转发给外部函数 FcStrListCreate。 | 外部符号 | — |
| [0x4013e0](0x4013e0.c) | \`&lt;EXTERNAL&gt;::FcStrSetCreate\` | 将调用转发给外部函数 FcStrSetCreate。 | 外部符号 | — |
| [0x4013f0](0x4013f0.c) | \`&lt;EXTERNAL&gt;::FcDirCacheLoad\` | 将调用转发给外部函数 FcDirCacheLoad。 | 外部符号 | — |
| [0x401400](0x401400.c) | \`&lt;EXTERNAL&gt;::FcStrFree\` | 将调用转发给外部函数 FcStrFree。 | 外部符号 | — |
| [0x401410](0x401410.c) | \`&lt;EXTERNAL&gt;::FcCacheDir\` | 将调用转发给外部函数 FcCacheDir。 | 外部符号 | — |
| [0x401420](0x401420.c) | \`&lt;EXTERNAL&gt;::FcStrSetAddFilename\` | 将调用转发给外部函数 FcStrSetAddFilename。 | 外部符号 | — |
| [0x401430](0x401430.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x401440](0x401440.c) | \`&lt;EXTERNAL&gt;::FcCacheSubdir\` | 将调用转发给外部函数 FcCacheSubdir。 | 外部符号 | — |
| [0x401450](0x401450.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x401460](0x401460.c) | \`&lt;EXTERNAL&gt;::putchar\` | 将调用转发给外部函数 putchar。 | 外部符号 | 调用约定未知 |
| [0x401470](0x401470.c) | \`&lt;EXTERNAL&gt;::FcStrListDone\` | 将调用转发给外部函数 FcStrListDone。 | 外部符号 | — |
| [0x401480](0x401480.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x401490](0x401490.c) | \`&lt;EXTERNAL&gt;::setlocale\` | 将调用转发给外部函数 setlocale。 | 外部符号 | 调用约定未知 |
| [0x4014a0](0x4014a0.c) | \`FUN\_004014a0\` | 功能未能确认；可见对 setlocale、getopt\_long 的调用。 | 未确认 | 子程序不返回 |
| [0x401988](0x401988.c) | \`entry\` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | 子程序不返回 |
| [0x4019d0](0x4019d0.c) | \`FUN\_004019d0\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x4019e8](0x4019e8.c) | \`FUN\_004019e8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x401a18](0x401a18.c) | \`FUN\_00401a18\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x401a50](0x401a50.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_004019e8。 | 未确认 | — |
| [0x401a80](0x401a80.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x401a84](0x401a84.c) | \`FUN\_00401a84\` | 功能未能确认；可见对 fputs、fputc 的调用。 | 未确认 | 子程序不返回 |
| [0x401b68](0x401b68.c) | \`FUN\_00401b68\` | 功能未能确认；可见对 putc\_unlocked 的调用。 | 未确认 | — |
| [0x401bf8](0x401bf8.c) | \`FUN\_00401bf8\` | 功能未能确认；可见对 \_init 的调用。 | 未确认 | — |
| [0x401c7c](0x401c7c.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x414000](0x414000.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x414008](0x414008.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x414010](0x414010.c) | \`&lt;EXTERNAL&gt;::FcCacheCopySet\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x414018](0x414018.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x414020](0x414020.c) | \`&lt;EXTERNAL&gt;::FcStrSetAdd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x414028](0x414028.c) | \`&lt;EXTERNAL&gt;::perror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x414038](0x414038.c) | \`&lt;EXTERNAL&gt;::FcStrSetDestroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x414040](0x414040.c) | \`&lt;EXTERNAL&gt;::FcFontSetDestroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x414048](0x414048.c) | \`&lt;EXTERNAL&gt;::fputc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x414050](0x414050.c) | \`&lt;EXTERNAL&gt;::putc\_unlocked\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x414058](0x414058.c) | \`&lt;EXTERNAL&gt;::FcDirCacheUnload\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x414060](0x414060.c) | \`&lt;EXTERNAL&gt;::FcFini\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x414068](0x414068.c) | \`&lt;EXTERNAL&gt;::FcInitLoadConfig\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x414070](0x414070.c) | \`&lt;EXTERNAL&gt;::FcStrListNext\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x414078](0x414078.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x414080](0x414080.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x414088](0x414088.c) | \`&lt;EXTERNAL&gt;::FcConfigSetCurrent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x414090](0x414090.c) | \`&lt;EXTERNAL&gt;::FcPatternFormat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x414098](0x414098.c) | \`&lt;EXTERNAL&gt;::FcConfigGetFontDirs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4140a0](0x4140a0.c) | \`&lt;EXTERNAL&gt;::FcCacheNumSubdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4140a8](0x4140a8.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4140b0](0x4140b0.c) | \`&lt;EXTERNAL&gt;::FcFileIsDir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4140b8](0x4140b8.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4140c0](0x4140c0.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4140c8](0x4140c8.c) | \`&lt;EXTERNAL&gt;::getopt\_long\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4140d0](0x4140d0.c) | \`&lt;EXTERNAL&gt;::FcConfigDestroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4140d8](0x4140d8.c) | \`&lt;EXTERNAL&gt;::FcDirCacheLoadFile\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4140e0](0x4140e0.c) | \`&lt;EXTERNAL&gt;::FcStrListCreate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4140e8](0x4140e8.c) | \`&lt;EXTERNAL&gt;::FcStrSetCreate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4140f0](0x4140f0.c) | \`&lt;EXTERNAL&gt;::FcDirCacheLoad\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4140f8](0x4140f8.c) | \`&lt;EXTERNAL&gt;::FcStrFree\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x414100](0x414100.c) | \`&lt;EXTERNAL&gt;::FcCacheDir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x414108](0x414108.c) | \`&lt;EXTERNAL&gt;::FcStrSetAddFilename\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x414118](0x414118.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x414120](0x414120.c) | \`&lt;EXTERNAL&gt;::FcCacheSubdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x414128](0x414128.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x414130](0x414130.c) | \`&lt;EXTERNAL&gt;::putchar\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x414138](0x414138.c) | \`&lt;EXTERNAL&gt;::FcStrListDone\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x414140](0x414140.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x414148](0x414148.c) | \`&lt;EXTERNAL&gt;::setlocale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
