<!-- index_readmes.py -->

# fc-validate · AArch64 · 606f89ac6c5c 函数索引

[上级组件](../README.md)

正文 11 · 未确认 30 · 截断正文 25 · 无正文 1 · 外部符号 50 · 控制流预警 40

地址分段：[0x400e20–0x4130d0](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x400e20](0x400e20.c) | \`\_init\` | 调用 FUN\_00401418 并返回其结果。 | 已注释 | — |
| [0x400e40](0x400e40.c) | \`FUN\_00400e40\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x400e60](0x400e60.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x400e70](0x400e70.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x400e80](0x400e80.c) | \`&lt;EXTERNAL&gt;::fputc\` | 将调用转发给外部函数 fputc。 | 外部符号 | 调用约定未知 |
| [0x400e90](0x400e90.c) | \`&lt;EXTERNAL&gt;::FT\_Done\_Face\` | 将调用转发给外部函数 FT\_Done\_Face。 | 外部符号 | — |
| [0x400ea0](0x400ea0.c) | \`&lt;EXTERNAL&gt;::FT\_Done\_FreeType\` | 将调用转发给外部函数 FT\_Done\_FreeType。 | 外部符号 | — |
| [0x400eb0](0x400eb0.c) | \`&lt;EXTERNAL&gt;::FcFini\` | 将调用转发给外部函数 FcFini。 | 外部符号 | — |
| [0x400ec0](0x400ec0.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x400ed0](0x400ed0.c) | \`&lt;EXTERNAL&gt;::FT\_New\_Face\` | 将调用转发给外部函数 FT\_New\_Face。 | 外部符号 | — |
| [0x400ee0](0x400ee0.c) | \`&lt;EXTERNAL&gt;::FT\_Init\_FreeType\` | 将调用转发给外部函数 FT\_Init\_FreeType。 | 外部符号 | — |
| [0x400ef0](0x400ef0.c) | \`&lt;EXTERNAL&gt;::FcLangNormalize\` | 将调用转发给外部函数 FcLangNormalize。 | 外部符号 | — |
| [0x400f00](0x400f00.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 将调用转发给外部函数 \_\_libc\_start\_main，用于启动 C 运行时并调用主函数。 | 外部符号 | — |
| [0x400f10](0x400f10.c) | \`&lt;EXTERNAL&gt;::FcCharSetDestroy\` | 将调用转发给外部函数 FcCharSetDestroy。 | 外部符号 | — |
| [0x400f20](0x400f20.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x400f30](0x400f30.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x400f40](0x400f40.c) | \`&lt;EXTERNAL&gt;::FcLangGetCharSet\` | 将调用转发给外部函数 FcLangGetCharSet。 | 外部符号 | — |
| [0x400f50](0x400f50.c) | \`&lt;EXTERNAL&gt;::getopt\_long\` | 将调用转发给外部函数 getopt\_long。 | 外部符号 | — |
| [0x400f60](0x400f60.c) | \`&lt;EXTERNAL&gt;::FcCharSetNextPage\` | 将调用转发给外部函数 FcCharSetNextPage。 | 外部符号 | — |
| [0x400f70](0x400f70.c) | \`&lt;EXTERNAL&gt;::FcCharSetCount\` | 将调用转发给外部函数 FcCharSetCount。 | 外部符号 | — |
| [0x400f80](0x400f80.c) | \`&lt;EXTERNAL&gt;::FcCharSetFirstPage\` | 将调用转发给外部函数 FcCharSetFirstPage。 | 外部符号 | — |
| [0x400f90](0x400f90.c) | \`&lt;EXTERNAL&gt;::FcFreeTypeCharSet\` | 将调用转发给外部函数 FcFreeTypeCharSet。 | 外部符号 | — |
| [0x400fa0](0x400fa0.c) | \`&lt;EXTERNAL&gt;::FcStrFree\` | 将调用转发给外部函数 FcStrFree。 | 外部符号 | — |
| [0x400fb0](0x400fb0.c) | \`&lt;EXTERNAL&gt;::FcCharSetSubtract\` | 将调用转发给外部函数 FcCharSetSubtract。 | 外部符号 | — |
| [0x400fc0](0x400fc0.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x400fd0](0x400fd0.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x400fe0](0x400fe0.c) | \`&lt;EXTERNAL&gt;::setlocale\` | 将调用转发给外部函数 setlocale。 | 外部符号 | 调用约定未知 |
| [0x400ff0](0x400ff0.c) | \`FUN\_00400ff0\` | 功能未能确认；可见对 fputs、fputc 的调用。 | 未确认 | 子程序不返回 |
| [0x4010a0](0x4010a0.c) | \`FUN\_004010a0\` | 功能未能确认；可见对 setlocale、getopt\_long 的调用。 | 未确认 | 子程序不返回 |
| [0x4013d0](0x4013d0.c) | \`entry\` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | 子程序不返回 |
| [0x401418](0x401418.c) | \`FUN\_00401418\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x401430](0x401430.c) | \`FUN\_00401430\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x401460](0x401460.c) | \`FUN\_00401460\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x401498](0x401498.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00401430。 | 未确认 | — |
| [0x4014c8](0x4014c8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x4014d0](0x4014d0.c) | \`FUN\_004014d0\` | 功能未能确认；可见对 \_init 的调用。 | 未确认 | — |
| [0x401554](0x401554.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x413000](0x413000.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x413008](0x413008.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x413018](0x413018.c) | \`&lt;EXTERNAL&gt;::fputc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x413020](0x413020.c) | \`&lt;EXTERNAL&gt;::FT\_Done\_Face\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x413028](0x413028.c) | \`&lt;EXTERNAL&gt;::FT\_Done\_FreeType\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x413030](0x413030.c) | \`&lt;EXTERNAL&gt;::FcFini\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x413038](0x413038.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x413040](0x413040.c) | \`&lt;EXTERNAL&gt;::FT\_New\_Face\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x413048](0x413048.c) | \`&lt;EXTERNAL&gt;::FT\_Init\_FreeType\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x413050](0x413050.c) | \`&lt;EXTERNAL&gt;::FcLangNormalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x413058](0x413058.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x413060](0x413060.c) | \`&lt;EXTERNAL&gt;::FcCharSetDestroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x413068](0x413068.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x413070](0x413070.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x413078](0x413078.c) | \`&lt;EXTERNAL&gt;::FcLangGetCharSet\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x413080](0x413080.c) | \`&lt;EXTERNAL&gt;::getopt\_long\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x413088](0x413088.c) | \`&lt;EXTERNAL&gt;::FcCharSetNextPage\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x413090](0x413090.c) | \`&lt;EXTERNAL&gt;::FcCharSetCount\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x413098](0x413098.c) | \`&lt;EXTERNAL&gt;::FcCharSetFirstPage\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4130a0](0x4130a0.c) | \`&lt;EXTERNAL&gt;::FcFreeTypeCharSet\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4130a8](0x4130a8.c) | \`&lt;EXTERNAL&gt;::FcStrFree\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4130b0](0x4130b0.c) | \`&lt;EXTERNAL&gt;::FcCharSetSubtract\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4130c0](0x4130c0.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4130c8](0x4130c8.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4130d0](0x4130d0.c) | \`&lt;EXTERNAL&gt;::setlocale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
