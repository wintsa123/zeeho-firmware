<!-- index_readmes.py -->

# ziptool · AArch64 · fc732a83590e 函数索引

[上级组件](../README.md)

正文 40 · 未确认 100 · 截断正文 66 · 无正文 1 · 外部符号 132 · 控制流预警 91

地址分段：[0x4019a8–0x417218](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x4019a8](0x4019a8.c) | \`\_init\` | 调用 FUN\_004021f8 并返回其结果。 | 已注释 | — |
| [0x4019c0](0x4019c0.c) | \`FUN\_004019c0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x4019e0](0x4019e0.c) | \`&lt;EXTERNAL&gt;::zip\_source\_file\` | 将调用转发给外部函数 zip\_source\_file。 | 外部符号 | — |
| [0x4019f0](0x4019f0.c) | \`&lt;EXTERNAL&gt;::zip\_get\_name\` | 将调用转发给外部函数 zip\_get\_name。 | 外部符号 | — |
| [0x401a00](0x401a00.c) | \`&lt;EXTERNAL&gt;::zip\_file\_extra\_fields\_count\_by\_id\` | 将调用转发给外部函数 zip\_file\_extra\_fields\_count\_by\_id。 | 外部符号 | — |
| [0x401a10](0x401a10.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 将调用转发给外部函数 \_\_libc\_start\_main，用于启动 C 运行时并调用主函数。 | 外部符号 | — |
| [0x401a20](0x401a20.c) | \`&lt;EXTERNAL&gt;::getopt\` | 将调用转发给外部函数 getopt。 | 外部符号 | 调用约定未知 |
| [0x401a30](0x401a30.c) | \`&lt;EXTERNAL&gt;::zip\_add\` | 将调用转发给外部函数 zip\_add。 | 外部符号 | — |
| [0x401a40](0x401a40.c) | \`&lt;EXTERNAL&gt;::zip\_strerror\` | 将调用转发给外部函数 zip\_strerror。 | 外部符号 | — |
| [0x401a50](0x401a50.c) | \`&lt;EXTERNAL&gt;::zip\_file\_extra\_field\_get\` | 将调用转发给外部函数 zip\_file\_extra\_field\_get。 | 外部符号 | — |
| [0x401a60](0x401a60.c) | \`&lt;EXTERNAL&gt;::localtime\` | 将调用转发给外部函数 localtime。 | 外部符号 | 调用约定未知 |
| [0x401a70](0x401a70.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x401a80](0x401a80.c) | \`&lt;EXTERNAL&gt;::zip\_set\_default\_password\` | 将调用转发给外部函数 zip\_set\_default\_password。 | 外部符号 | — |
| [0x401a90](0x401a90.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x401aa0](0x401aa0.c) | \`&lt;EXTERNAL&gt;::putchar\` | 将调用转发给外部函数 putchar。 | 外部符号 | 调用约定未知 |
| [0x401ab0](0x401ab0.c) | \`&lt;EXTERNAL&gt;::zip\_source\_zip\` | 将调用转发给外部函数 zip\_source\_zip。 | 外部符号 | — |
| [0x401ac0](0x401ac0.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x401ad0](0x401ad0.c) | \`&lt;EXTERNAL&gt;::zip\_get\_num\_entries\` | 将调用转发给外部函数 zip\_get\_num\_entries。 | 外部符号 | — |
| [0x401ae0](0x401ae0.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x401af0](0x401af0.c) | \`&lt;EXTERNAL&gt;::zip\_set\_archive\_comment\` | 将调用转发给外部函数 zip\_set\_archive\_comment。 | 外部符号 | — |
| [0x401b00](0x401b00.c) | \`&lt;EXTERNAL&gt;::strftime\` | 将调用转发给外部函数 strftime。 | 外部符号 | 调用约定未知 |
| [0x401b10](0x401b10.c) | \`&lt;EXTERNAL&gt;::zip\_close\` | 将调用转发给外部函数 zip\_close。 | 外部符号 | — |
| [0x401b20](0x401b20.c) | \`&lt;EXTERNAL&gt;::zip\_register\_progress\_callback\_with\_state\` | 将调用转发给外部函数 zip\_register\_progress\_callback\_with\_state。 | 外部符号 | — |
| [0x401b30](0x401b30.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x401b40](0x401b40.c) | \`&lt;EXTERNAL&gt;::zip\_source\_filep\` | 将调用转发给外部函数 zip\_source\_filep。 | 外部符号 | — |
| [0x401b50](0x401b50.c) | \`&lt;EXTERNAL&gt;::zip\_get\_file\_comment\` | 将调用转发给外部函数 zip\_get\_file\_comment。 | 外部符号 | — |
| [0x401b60](0x401b60.c) | \`&lt;EXTERNAL&gt;::zip\_source\_file\_create\` | 将调用转发给外部函数 zip\_source\_file\_create。 | 外部符号 | — |
| [0x401b70](0x401b70.c) | \`&lt;EXTERNAL&gt;::zip\_error\_init\_with\_code\` | 将调用转发给外部函数 zip\_error\_init\_with\_code。 | 外部符号 | — |
| [0x401b80](0x401b80.c) | \`&lt;EXTERNAL&gt;::zip\_stat\_index\` | 将调用转发给外部函数 zip\_stat\_index。 | 外部符号 | — |
| [0x401b90](0x401b90.c) | \`&lt;EXTERNAL&gt;::zip\_fdopen\` | 将调用转发给外部函数 zip\_fdopen。 | 外部符号 | — |
| [0x401ba0](0x401ba0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x401bb0](0x401bb0.c) | \`&lt;EXTERNAL&gt;::zip\_file\_strerror\` | 将调用转发给外部函数 zip\_file\_strerror。 | 外部符号 | — |
| [0x401bc0](0x401bc0.c) | \`&lt;EXTERNAL&gt;::strtoll\` | 将调用转发给外部函数 strtoll。 | 外部符号 | 调用约定未知 |
| [0x401bd0](0x401bd0.c) | \`&lt;EXTERNAL&gt;::zip\_open\_from\_source\` | 将调用转发给外部函数 zip\_open\_from\_source。 | 外部符号 | — |
| [0x401be0](0x401be0.c) | \`&lt;EXTERNAL&gt;::zip\_rename\` | 将调用转发给外部函数 zip\_rename。 | 外部符号 | — |
| [0x401bf0](0x401bf0.c) | \`&lt;EXTERNAL&gt;::zip\_error\_strerror\` | 将调用转发给外部函数 zip\_error\_strerror。 | 外部符号 | — |
| [0x401c00](0x401c00.c) | \`&lt;EXTERNAL&gt;::zip\_fopen\_index\` | 将调用转发给外部函数 zip\_fopen\_index。 | 外部符号 | — |
| [0x401c10](0x401c10.c) | \`&lt;EXTERNAL&gt;::zip\_fclose\` | 将调用转发给外部函数 zip\_fclose。 | 外部符号 | — |
| [0x401c20](0x401c20.c) | \`&lt;EXTERNAL&gt;::zip\_file\_set\_comment\` | 将调用转发给外部函数 zip\_file\_set\_comment。 | 外部符号 | — |
| [0x401c30](0x401c30.c) | \`&lt;EXTERNAL&gt;::zip\_fread\` | 将调用转发给外部函数 zip\_fread。 | 外部符号 | — |
| [0x401c40](0x401c40.c) | \`&lt;EXTERNAL&gt;::zip\_name\_locate\` | 将调用转发给外部函数 zip\_name\_locate。 | 外部符号 | — |
| [0x401c50](0x401c50.c) | \`&lt;EXTERNAL&gt;::zip\_error\_init\` | 将调用转发给外部函数 zip\_error\_init。 | 外部符号 | — |
| [0x401c60](0x401c60.c) | \`&lt;EXTERNAL&gt;::zip\_error\_set\` | 将调用转发给外部函数 zip\_error\_set。 | 外部符号 | — |
| [0x401c70](0x401c70.c) | \`&lt;EXTERNAL&gt;::zip\_set\_file\_compression\` | 将调用转发给外部函数 zip\_set\_file\_compression。 | 外部符号 | — |
| [0x401c80](0x401c80.c) | \`&lt;EXTERNAL&gt;::zip\_open\` | 将调用转发给外部函数 zip\_open。 | 外部符号 | — |
| [0x401c90](0x401c90.c) | \`&lt;EXTERNAL&gt;::zip\_file\_extra\_field\_get\_by\_id\` | 将调用转发给外部函数 zip\_file\_extra\_field\_get\_by\_id。 | 外部符号 | — |
| [0x401ca0](0x401ca0.c) | \`&lt;EXTERNAL&gt;::zip\_add\_dir\` | 将调用转发给外部函数 zip\_add\_dir。 | 外部符号 | — |
| [0x401cb0](0x401cb0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x401cc0](0x401cc0.c) | \`&lt;EXTERNAL&gt;::zip\_error\_fini\` | 将调用转发给外部函数 zip\_error\_fini。 | 外部符号 | — |
| [0x401cd0](0x401cd0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x401ce0](0x401ce0.c) | \`&lt;EXTERNAL&gt;::zip\_file\_extra\_field\_set\` | 将调用转发给外部函数 zip\_file\_extra\_field\_set。 | 外部符号 | — |
| [0x401cf0](0x401cf0.c) | \`&lt;EXTERNAL&gt;::zip\_file\_replace\` | 将调用转发给外部函数 zip\_file\_replace。 | 外部符号 | — |
| [0x401d00](0x401d00.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x401d10](0x401d10.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x401d20](0x401d20.c) | \`&lt;EXTERNAL&gt;::zip\_delete\` | 将调用转发给外部函数 zip\_delete。 | 外部符号 | — |
| [0x401d30](0x401d30.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x401d40](0x401d40.c) | \`&lt;EXTERNAL&gt;::zip\_source\_free\` | 将调用转发给外部函数 zip\_source\_free。 | 外部符号 | — |
| [0x401d50](0x401d50.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x401d60](0x401d60.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x401d70](0x401d70.c) | \`&lt;EXTERNAL&gt;::zip\_file\_extra\_field\_delete\_by\_id\` | 将调用转发给外部函数 zip\_file\_extra\_field\_delete\_by\_id。 | 外部符号 | — |
| [0x401d80](0x401d80.c) | \`&lt;EXTERNAL&gt;::zip\_file\_extra\_fields\_count\` | 将调用转发给外部函数 zip\_file\_extra\_fields\_count。 | 外部符号 | — |
| [0x401d90](0x401d90.c) | \`&lt;EXTERNAL&gt;::zip\_file\_extra\_field\_delete\` | 将调用转发给外部函数 zip\_file\_extra\_field\_delete。 | 外部符号 | — |
| [0x401da0](0x401da0.c) | \`&lt;EXTERNAL&gt;::zip\_file\_set\_mtime\` | 将调用转发给外部函数 zip\_file\_set\_mtime。 | 外部符号 | — |
| [0x401db0](0x401db0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x401dc0](0x401dc0.c) | \`&lt;EXTERNAL&gt;::zip\_source\_buffer\` | 将调用转发给外部函数 zip\_source\_buffer。 | 外部符号 | — |
| [0x401dd0](0x401dd0.c) | \`&lt;EXTERNAL&gt;::zip\_get\_archive\_comment\` | 将调用转发给外部函数 zip\_get\_archive\_comment。 | 外部符号 | — |
| [0x401de0](0x401de0.c) | \`&lt;EXTERNAL&gt;::strtoull\` | 将调用转发给外部函数 strtoull。 | 外部符号 | 调用约定未知 |
| [0x401df0](0x401df0.c) | \`&lt;EXTERNAL&gt;::zip\_file\_set\_encryption\` | 将调用转发给外部函数 zip\_file\_set\_encryption。 | 外部符号 | — |
| [0x401e00](0x401e00.c) | \`FUN\_00401e00\` | 功能未能确认；可见对 getopt、snprintf 的调用。 | 未确认 | — |
| [0x4021b0](0x4021b0.c) | \`entry\` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | 子程序不返回 |
| [0x4021f8](0x4021f8.c) | \`FUN\_004021f8\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x402210](0x402210.c) | \`FUN\_00402210\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x402240](0x402240.c) | \`FUN\_00402240\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x402278](0x402278.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00402210。 | 未确认 | — |
| [0x4022a8](0x4022a8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x4022c4](0x4022c4.c) | \`FUN\_004022c4\` | 功能未能确认；可见对 strtoull、zip\_stat\_index 的调用。 | 未确认 | — |
| [0x402450](0x402450.c) | \`FUN\_00402450\` | 功能未能确认；可见对 strtoull、zip\_file\_set\_mtime 的调用。 | 未确认 | — |
| [0x4024f4](0x4024f4.c) | \`FUN\_004024f4\` | 功能未能确认；可见对 strtoull、strcmp 的调用。 | 未确认 | — |
| [0x402620](0x402620.c) | \`FUN\_00402620\` | 功能未能确认；可见对 strtoull、strcmp 的调用。 | 未确认 | — |
| [0x402744](0x402744.c) | \`FUN\_00402744\` | 功能未能确认；可见对 strtoull、strlen 的调用。 | 未确认 | — |
| [0x4027e8](0x4027e8.c) | \`FUN\_004027e8\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x402868](0x402868.c) | \`FUN\_00402868\` | 功能未能确认；可见对 strtoull、strlen 的调用。 | 未确认 | — |
| [0x402950](0x402950.c) | \`FUN\_00402950\` | 功能未能确认；可见对 zip\_get\_num\_entries 的调用。 | 未确认 | — |
| [0x4029a4](0x4029a4.c) | \`FUN\_004029a4\` | 功能未能确认；可见对 strtoull、strlen 的调用。 | 未确认 | — |
| [0x402a5c](0x402a5c.c) | \`FUN\_00402a5c\` | 功能未能确认；可见对 strtoull、zip\_rename 的调用。 | 未确认 | — |
| [0x402aec](0x402aec.c) | \`FUN\_00402aec\` | 功能未能确认；可见对 zip\_register\_progress\_callback\_with\_state 的调用。 | 未确认 | — |
| [0x402b24](0x402b24.c) | \`FUN\_00402b24\` | 功能未能确认；可见对 strtoull、zip\_get\_file\_comment 的调用。 | 未确认 | — |
| [0x402c10](0x402c10.c) | \`FUN\_00402c10\` | 功能未能确认；可见对 zip\_get\_archive\_comment 的调用。 | 未确认 | — |
| [0x402c60](0x402c60.c) | \`FUN\_00402c60\` | 功能未能确认；可见对 strtoull、zip\_file\_extra\_field\_delete\_by\_id 的调用。 | 未确认 | — |
| [0x402d30](0x402d30.c) | \`FUN\_00402d30\` | 功能未能确认；可见对 strtoull、zip\_file\_extra\_field\_delete 的调用。 | 未确认 | — |
| [0x402ddc](0x402ddc.c) | \`FUN\_00402ddc\` | 功能未能确认；可见对 strtoull、zip\_delete 的调用。 | 未确认 | — |
| [0x402e60](0x402e60.c) | \`FUN\_00402e60\` | 功能未能确认；可见对 strtoull、zip\_file\_extra\_fields\_count\_by\_id 的调用。 | 未确认 | — |
| [0x402f18](0x402f18.c) | \`FUN\_00402f18\` | 功能未能确认；可见对 strtoull、zip\_file\_extra\_fields\_count 的调用。 | 未确认 | — |
| [0x403130](0x403130.c) | \`FUN\_00403130\` | 功能未能确认；可见对 strtoull、strtoll 的调用。 | 未确认 | — |
| [0x4032dc](0x4032dc.c) | \`FUN\_004032dc\` | 功能未能确认；可见对 strtoull、strtoll 的调用。 | 未确认 | — |
| [0x403424](0x403424.c) | \`FUN\_00403424\` | 功能未能确认；可见对 fputs、exit 的调用。 | 未确认 | 子程序不返回 |
| [0x40351c](0x40351c.c) | \`FUN\_0040351c\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x403578](0x403578.c) | \`FUN\_00403578\` | 功能未能确认；可见对 strtoull、zip\_file\_extra\_field\_get\_by\_id 的调用。 | 未确认 | — |
| [0x403690](0x403690.c) | \`FUN\_00403690\` | 功能未能确认；可见对 strtoull、zip\_file\_extra\_field\_get 的调用。 | 未确认 | — |
| [0x403790](0x403790.c) | \`FUN\_00403790\` | 功能未能确认；可见对 zip\_set\_default\_password 的调用。 | 未确认 | — |
| [0x4037e8](0x4037e8.c) | \`FUN\_004037e8\` | 功能未能确认；可见对 strtoull、zip\_get\_num\_entries 的调用。 | 未确认 | — |
| [0x4038d4](0x4038d4.c) | \`FUN\_004038d4\` | 功能未能确认；可见对 strlen、zip\_set\_archive\_comment 的调用。 | 未确认 | — |
| [0x403958](0x403958.c) | \`FUN\_00403958\` | 功能未能确认；可见对 zip\_name\_locate 的调用。 | 未确认 | — |
| [0x4039c8](0x4039c8.c) | \`FUN\_004039c8\` | 功能未能确认；可见对 strlen、zip\_source\_buffer 的调用。 | 未确认 | — |
| [0x403a9c](0x403a9c.c) | \`FUN\_00403a9c\` | 功能未能确认；可见对 zip\_add\_dir、zip\_strerror 的调用。 | 未确认 | — |
| [0x403b18](0x403b18.c) | \`FUN\_00403b18\` | 功能未能确认；可见对 \_init 的调用。 | 未确认 | — |
| [0x403b9c](0x403b9c.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x417000](0x417000.c) | \`&lt;EXTERNAL&gt;::zip\_source\_file\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417008](0x417008.c) | \`&lt;EXTERNAL&gt;::zip\_get\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417010](0x417010.c) | \`&lt;EXTERNAL&gt;::zip\_file\_extra\_fields\_count\_by\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417018](0x417018.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417020](0x417020.c) | \`&lt;EXTERNAL&gt;::getopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417028](0x417028.c) | \`&lt;EXTERNAL&gt;::zip\_add\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417030](0x417030.c) | \`&lt;EXTERNAL&gt;::zip\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417038](0x417038.c) | \`&lt;EXTERNAL&gt;::zip\_file\_extra\_field\_get\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417040](0x417040.c) | \`&lt;EXTERNAL&gt;::localtime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417048](0x417048.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417050](0x417050.c) | \`&lt;EXTERNAL&gt;::zip\_set\_default\_password\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417058](0x417058.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417060](0x417060.c) | \`&lt;EXTERNAL&gt;::putchar\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417068](0x417068.c) | \`&lt;EXTERNAL&gt;::zip\_source\_zip\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417070](0x417070.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417078](0x417078.c) | \`&lt;EXTERNAL&gt;::zip\_get\_num\_entries\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417080](0x417080.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417088](0x417088.c) | \`&lt;EXTERNAL&gt;::zip\_set\_archive\_comment\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417090](0x417090.c) | \`&lt;EXTERNAL&gt;::strftime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4170a0](0x4170a0.c) | \`&lt;EXTERNAL&gt;::zip\_close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4170a8](0x4170a8.c) | \`&lt;EXTERNAL&gt;::zip\_register\_progress\_callback\_with\_state\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4170b8](0x4170b8.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4170c0](0x4170c0.c) | \`&lt;EXTERNAL&gt;::zip\_source\_filep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4170c8](0x4170c8.c) | \`&lt;EXTERNAL&gt;::zip\_get\_file\_comment\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4170d0](0x4170d0.c) | \`&lt;EXTERNAL&gt;::zip\_source\_file\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4170d8](0x4170d8.c) | \`&lt;EXTERNAL&gt;::zip\_error\_init\_with\_code\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4170e0](0x4170e0.c) | \`&lt;EXTERNAL&gt;::zip\_stat\_index\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4170e8](0x4170e8.c) | \`&lt;EXTERNAL&gt;::zip\_fdopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4170f0](0x4170f0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4170f8](0x4170f8.c) | \`&lt;EXTERNAL&gt;::zip\_file\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417100](0x417100.c) | \`&lt;EXTERNAL&gt;::strtoll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417108](0x417108.c) | \`&lt;EXTERNAL&gt;::zip\_open\_from\_source\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417110](0x417110.c) | \`&lt;EXTERNAL&gt;::zip\_rename\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417118](0x417118.c) | \`&lt;EXTERNAL&gt;::zip\_error\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417120](0x417120.c) | \`&lt;EXTERNAL&gt;::zip\_fopen\_index\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417128](0x417128.c) | \`&lt;EXTERNAL&gt;::zip\_fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417130](0x417130.c) | \`&lt;EXTERNAL&gt;::zip\_file\_set\_comment\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417138](0x417138.c) | \`&lt;EXTERNAL&gt;::zip\_fread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417140](0x417140.c) | \`&lt;EXTERNAL&gt;::zip\_name\_locate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417148](0x417148.c) | \`&lt;EXTERNAL&gt;::zip\_error\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417150](0x417150.c) | \`&lt;EXTERNAL&gt;::zip\_error\_set\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417158](0x417158.c) | \`&lt;EXTERNAL&gt;::zip\_set\_file\_compression\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417160](0x417160.c) | \`&lt;EXTERNAL&gt;::zip\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417168](0x417168.c) | \`&lt;EXTERNAL&gt;::zip\_file\_extra\_field\_get\_by\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417170](0x417170.c) | \`&lt;EXTERNAL&gt;::zip\_add\_dir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417178](0x417178.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417180](0x417180.c) | \`&lt;EXTERNAL&gt;::zip\_error\_fini\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417188](0x417188.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417190](0x417190.c) | \`&lt;EXTERNAL&gt;::zip\_file\_extra\_field\_set\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417198](0x417198.c) | \`&lt;EXTERNAL&gt;::zip\_file\_replace\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4171a0](0x4171a0.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4171a8](0x4171a8.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4171b0](0x4171b0.c) | \`&lt;EXTERNAL&gt;::zip\_delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4171b8](0x4171b8.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4171c0](0x4171c0.c) | \`&lt;EXTERNAL&gt;::zip\_source\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4171c8](0x4171c8.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4171d0](0x4171d0.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4171d8](0x4171d8.c) | \`&lt;EXTERNAL&gt;::zip\_file\_extra\_field\_delete\_by\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4171e0](0x4171e0.c) | \`&lt;EXTERNAL&gt;::zip\_file\_extra\_fields\_count\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4171e8](0x4171e8.c) | \`&lt;EXTERNAL&gt;::zip\_file\_extra\_field\_delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4171f0](0x4171f0.c) | \`&lt;EXTERNAL&gt;::zip\_file\_set\_mtime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4171f8](0x4171f8.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417200](0x417200.c) | \`&lt;EXTERNAL&gt;::zip\_source\_buffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417208](0x417208.c) | \`&lt;EXTERNAL&gt;::zip\_get\_archive\_comment\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417210](0x417210.c) | \`&lt;EXTERNAL&gt;::strtoull\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417218](0x417218.c) | \`&lt;EXTERNAL&gt;::zip\_file\_set\_encryption\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
