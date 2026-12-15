<!-- index_readmes.py -->

# logcat · AArch64 · 0582df838069 函数索引

[上级组件](../README.md)

正文 81 · 未确认 110 · 截断正文 58 · 无正文 1 · 外部符号 116 · 控制流预警 133

地址分段：[0x401978–0x41b1d8](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x401978](0x401978.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x401990](0x401990.c) | \`FUN\_00401990\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x4019b0](0x4019b0.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat\` | 将调用转发给外部函数 \_\_fxstat。 | 外部符号 | 调用约定未知 |
| [0x4019c0](0x4019c0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x4019d0](0x4019d0.c) | \`&lt;EXTERNAL&gt;::select\` | 将调用转发给外部函数 select。 | 外部符号 | 调用约定未知 |
| [0x4019e0](0x4019e0.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x4019f0](0x4019f0.c) | \`&lt;EXTERNAL&gt;::tolower\` | 将调用转发给外部函数 tolower。 | 外部符号 | 调用约定未知 |
| [0x401a00](0x401a00.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x401a10](0x401a10.c) | \`&lt;EXTERNAL&gt;::asprintf\` | 将调用转发给外部函数 asprintf。 | 外部符号 | 调用约定未知 |
| [0x401a20](0x401a20.c) | \`&lt;EXTERNAL&gt;::dup2\` | 将调用转发给外部函数 dup2。 | 外部符号 | 调用约定未知 |
| [0x401a30](0x401a30.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x401a40](0x401a40.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x401a50](0x401a50.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x401a60](0x401a60.c) | \`&lt;EXTERNAL&gt;::perror\` | 将调用转发给外部函数 perror。 | 外部符号 | 调用约定未知 |
| [0x401a70](0x401a70.c) | \`&lt;EXTERNAL&gt;::fileno\` | 将调用转发给外部函数 fileno。 | 外部符号 | 调用约定未知 |
| [0x401a80](0x401a80.c) | \`&lt;EXTERNAL&gt;::open\` | 将调用转发给外部函数 open。 | 外部符号 | 调用约定未知 |
| [0x401a90](0x401a90.c) | \`&lt;EXTERNAL&gt;::strncat\` | 将调用转发给外部函数 strncat。 | 外部符号 | 调用约定未知 |
| [0x401aa0](0x401aa0.c) | \`&lt;EXTERNAL&gt;::\_\_android\_log\_print\` | 将调用转发给外部函数 \_\_android\_log\_print。 | 外部符号 | — |
| [0x401ab0](0x401ab0.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x401ac0](0x401ac0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x401ad0](0x401ad0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x401ae0](0x401ae0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x401af0](0x401af0.c) | \`&lt;EXTERNAL&gt;::qsort\` | 将调用转发给外部函数 qsort。 | 外部符号 | 调用约定未知 |
| [0x401b00](0x401b00.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x401b10](0x401b10.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x401b20](0x401b20.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x401b30](0x401b30.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x401b40](0x401b40.c) | \`&lt;EXTERNAL&gt;::strpbrk\` | 将调用转发给外部函数 strpbrk。 | 外部符号 | 调用约定未知 |
| [0x401b50](0x401b50.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x401b60](0x401b60.c) | \`&lt;EXTERNAL&gt;::strcspn\` | 将调用转发给外部函数 strcspn。 | 外部符号 | 调用约定未知 |
| [0x401b70](0x401b70.c) | \`&lt;EXTERNAL&gt;::localtime\` | 将调用转发给外部函数 localtime。 | 外部符号 | 调用约定未知 |
| [0x401b80](0x401b80.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x401b90](0x401b90.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 将调用转发给外部函数 \_\_libc\_start\_main，用于启动 C 运行时并调用主函数。 | 外部符号 | — |
| [0x401ba0](0x401ba0.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x401bb0](0x401bb0.c) | \`&lt;EXTERNAL&gt;::getopt\` | 将调用转发给外部函数 getopt。 | 外部符号 | 调用约定未知 |
| [0x401bc0](0x401bc0.c) | \`&lt;EXTERNAL&gt;::mmap\` | 将调用转发给外部函数 mmap。 | 外部符号 | 调用约定未知 |
| [0x401bd0](0x401bd0.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x401be0](0x401be0.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x401bf0](0x401bf0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x401c00](0x401c00.c) | \`&lt;EXTERNAL&gt;::rename\` | 将调用转发给外部函数 rename。 | 外部符号 | 调用约定未知 |
| [0x401c10](0x401c10.c) | \`&lt;EXTERNAL&gt;::munmap\` | 将调用转发给外部函数 munmap。 | 外部符号 | 调用约定未知 |
| [0x401c20](0x401c20.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x401c30](0x401c30.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x401c40](0x401c40.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x401c50](0x401c50.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x401c60](0x401c60.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 将调用转发给外部函数 strtoul。 | 外部符号 | 调用约定未知 |
| [0x401c70](0x401c70.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x401c80](0x401c80.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x401c90](0x401c90.c) | \`&lt;EXTERNAL&gt;::strsep\` | 将调用转发给外部函数 strsep。 | 外部符号 | 调用约定未知 |
| [0x401ca0](0x401ca0.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x401cb0](0x401cb0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x401cc0](0x401cc0.c) | \`&lt;EXTERNAL&gt;::strftime\` | 将调用转发给外部函数 strftime。 | 外部符号 | 调用约定未知 |
| [0x401cd0](0x401cd0.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x401ce0](0x401ce0.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x401cf0](0x401cf0.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x401d00](0x401d00.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x401d10](0x401d10.c) | \`&lt;EXTERNAL&gt;::lseek\` | 将调用转发给外部函数 lseek。 | 外部符号 | 调用约定未知 |
| [0x401d20](0x401d20.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x401d30](0x401d30.c) | \`&lt;EXTERNAL&gt;::strcat\` | 将调用转发给外部函数 strcat。 | 外部符号 | 调用约定未知 |
| [0x401d40](0x401d40.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x401d50](0x401d50.c) | \`\_start\` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | 子程序不返回 |
| [0x401d98](0x401d98.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x401db0](0x401db0.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x401de0](0x401de0.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x401e18](0x401e18.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x401e48](0x401e48.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x401e4c](0x401e4c.c) | \`cmp\` | 功能未能确认。 | 未确认 | — |
| [0x401ea0](0x401ea0.c) | \`android::openLogFile\` | android：打开 LogFile。 | 已注释 | — |
| [0x401ec4](0x401ec4.c) | \`android::rotateLogs\` | 功能未能确认；可见对 close、asprintf 的调用。 | 未确认 | 子程序不返回 |
| [0x402038](0x402038.c) | \`android::printBinary\` | 功能未能确认；可见对 write、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4020a0](0x4020a0.c) | \`android::processBuffer\` | 功能未能确认；可见对 android\_log\_processLogBuffer、android\_log\_processBinaryLogBuffer 的调用。 | 未确认 | 子程序不返回 |
| [0x402228](0x402228.c) | \`android::chooseFirst\` | 功能未能确认；可见对 cmp 的调用。 | 未确认 | — |
| [0x4022d0](0x4022d0.c) | \`android::maybePrintStart\` | 功能未能确认；可见对 snprintf、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x4023b8](0x4023b8.c) | \`android::skipNextEntry\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x402400](0x402400.c) | \`android::printNextEntry\` | 功能未能确认；可见对 maybePrintStart、processBuffer 的调用。 | 未确认 | — |
| [0x402460](0x402460.c) | \`android::readLogLines\` | android：读取 LogLines。 | 已注释 | 子程序不返回 |
| [0x402900](0x402900.c) | \`android::clearLog\` | android：清除 Log。 | 已注释 | — |
| [0x402920](0x402920.c) | \`android::getLogSize\` | android：读取 LogSize。 | 已注释 | — |
| [0x402940](0x402940.c) | \`android::getLogReadableSize\` | android：读取 LogReadableSize。 | 已注释 | — |
| [0x402960](0x402960.c) | \`android::setupOutput\` | 功能未能确认；可见对 openLogFile、perror 的调用。 | 未确认 | 子程序不返回 |
| [0x402a08](0x402a08.c) | \`android::show\_help\` | android：显示 help。 | 已注释 | — |
| [0x402a8c](0x402a8c.c) | \`setLogFormat\` | 设置 LogFormat。 | 已注释 | — |
| [0x402afc](0x402afc.c) | \`main\` | 功能未能确认；可见对 android\_log\_format\_new、strcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x403798](0x403798.c) | \`queued\_entry\_t::queued\_entry\_t\` | 构造 queued\_entry\_t 对象。 | 已注释 | — |
| [0x4037b4](0x4037b4.c) | \`log\_device\_t::log\_device\_t\` | 构造 log\_device\_t 对象。 | 已注释 | — |
| [0x403810](0x403810.c) | \`log\_device\_t::enqueue\` | 功能未能确认；可见对 cmp 的调用。 | 未确认 | — |
| [0x4038cc](0x4038cc.c) | \`android\_openEventTagMap\` | 功能未能确认；可见对 calloc、open 的调用。 | 未确认 | — |
| [0x403aa8](0x403aa8.c) | \`android\_closeEventTagMap\` | 功能未能确认；可见对 munmap 的调用。 | 未确认 | — |
| [0x403af4](0x403af4.c) | \`android\_lookupEventTag\` | 功能未能确认。 | 未确认 | — |
| [0x403bc8](0x403bc8.c) | \`isCharWhitespace\` | 判断是否为 CharWhitespace。 | 已注释 | — |
| [0x403c14](0x403c14.c) | \`isCharValidTag\` | 判断是否为 CharValidTag。 | 已注释 | — |
| [0x403c84](0x403c84.c) | \`isCharDigit\` | 判断是否为 CharDigit。 | 已注释 | — |
| [0x403cb8](0x403cb8.c) | \`processFile\` | 功能未能确认；可见对 countMapLines、calloc 的调用。 | 未确认 | — |
| [0x403d9c](0x403d9c.c) | \`countMapLines\` | 功能未能确认；可见对 isCharDigit、isCharWhitespace 的调用。 | 未确认 | — |
| [0x403e68](0x403e68.c) | \`parseMapLines\` | 解析 MapLines。 | 已注释 | — |
| [0x4040c8](0x4040c8.c) | \`scanTagLine\` | 功能未能确认；可见对 isCharDigit、strtoul 的调用。 | 未确认 | 子程序不返回 |
| [0x4042f4](0x4042f4.c) | \`compareEventTags\` | 功能未能确认。 | 未确认 | — |
| [0x40432c](0x40432c.c) | \`sortTags\` | 功能未能确认；可见对 qsort 的调用。 | 未确认 | — |
| [0x404484](0x404484.c) | \`dumpTags\` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 未确认 | — |
| [0x404510](0x404510.c) | \`lock\` | 获取互斥锁（pthread\_mutex\_lock）。 | 已注释 | 调用约定未知 |
| [0x404530](0x404530.c) | \`unlock\` | 释放互斥锁（pthread\_mutex\_unlock）。 | 已注释 | 调用约定未知 |
| [0x404550](0x404550.c) | \`createLogState\` | 创建 LogState。 | 已注释 | 调用约定未知 |
| [0x4045f8](0x4045f8.c) | \`fdToLogState\` | 功能未能确认。 | 未确认 | — |
| [0x40464c](0x40464c.c) | \`deleteFakeFd\` | 删除 FakeFd。 | 已注释 | — |
| [0x4046b4](0x4046b4.c) | \`configureInitialState\` | 功能未能确认；可见对 strdup、strcmp 的调用。 | 未确认 | — |
| [0x404b94](0x404b94.c) | \`getPriorityString\` | 读取 PriorityString。 | 已注释 | — |
| [0x404be4](0x404be4.c) | \`fake\_writev\` | 功能未能确认；可见对 write 的调用。 | 未确认 | — |
| [0x404ca8](0x404ca8.c) | \`showLog\` | 显示 Log。 | 已注释 | — |
| [0x40541c](0x40541c.c) | \`logWritev\` | 功能未能确认；可见对 lock、fdToLogState 的调用。 | 未确认 | — |
| [0x4055c4](0x4055c4.c) | \`logClose\` | 功能未能确认；可见对 deleteFakeFd 的调用。 | 未确认 | — |
| [0x4055e4](0x4055e4.c) | \`logOpen\` | 功能未能确认；可见对 lock、createLogState 的调用。 | 未确认 | — |
| [0x405650](0x405650.c) | \`setRedirects\` | 设置 Redirects。 | 已注释 | 调用约定未知 |
| [0x405718](0x405718.c) | \`fakeLogOpen\` | 功能未能确认；可见对 setRedirects 的调用。 | 未确认 | — |
| [0x405760](0x405760.c) | \`fakeLogClose\` | 功能未能确认。 | 未确认 | — |
| [0x405788](0x405788.c) | \`fakeLogWritev\` | 功能未能确认。 | 未确认 | — |
| [0x4057c0](0x4057c0.c) | \`filterinfo\_new\` | 调用 calloc 分配清零的内存；调用 strdup 复制字符串并分配存储空间。 | 已注释 | — |
| [0x40580c](0x40580c.c) | \`filterinfo\_free\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x405848](0x405848.c) | \`filterCharToPri\` | 功能未能确认；可见对 tolower 的调用。 | 未确认 | — |
| [0x405970](0x405970.c) | \`filterPriToChar\` | 功能未能确认。 | 未确认 | — |
| [0x405a08](0x405a08.c) | \`filterPriForTag\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x405a94](0x405a94.c) | \`dumpFilters\` | 功能未能确认；可见对 filterPriToChar 的调用。 | 未确认 | — |
| [0x405b78](0x405b78.c) | \`android\_log\_shouldPrintLine\` | 功能未能确认；可见对 filterPriForTag 的调用。 | 未确认 | — |
| [0x405bb4](0x405bb4.c) | \`android\_log\_format\_new\` | 调用 calloc 分配清零的内存。 | 已注释 | 调用约定未知 |
| [0x405bf0](0x405bf0.c) | \`android\_log\_format\_free\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x405c48](0x405c48.c) | \`android\_log\_setPrintFormat\` | 功能未能确认。 | 未确认 | — |
| [0x405c6c](0x405c6c.c) | \`android\_log\_formatFromString\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x405e18](0x405e18.c) | \`android\_log\_addFilterRule\` | 功能未能确认；可见对 strcspn、filterCharToPri 的调用。 | 未确认 | — |
| [0x405f5c](0x405f5c.c) | \`android\_log\_addFilterString\` | 功能未能确认；可见对 strdup、strsep 的调用。 | 未确认 | — |
| [0x405ff8](0x405ff8.c) | \`android\_log\_processLogBuffer\` | 功能未能确认；可见向文件流写入数据的操作。 | 未确认 | — |
| [0x4061d4](0x4061d4.c) | \`get4LE\` | 功能未能确认。 | 未确认 | — |
| [0x40622c](0x40622c.c) | \`get8LE\` | 功能未能确认。 | 未确认 | — |
| [0x4062e8](0x4062e8.c) | \`android\_log\_printBinaryEvent\` | 功能未能确认；可见对 get8LE、snprintf 的调用。 | 未确认 | — |
| [0x40676c](0x40676c.c) | \`android\_log\_processBinaryLogBuffer\` | 功能未能确认；可见对 get4LE、android\_lookupEventTag 的调用。 | 未确认 | 子程序不返回 |
| [0x406a70](0x406a70.c) | \`android\_log\_formatLogLine\` | 功能未能确认；可见对 filterPriToChar、localtime 的调用。 | 未确认 | — |
| [0x4071a4](0x4071a4.c) | \`android\_log\_printLogLine\` | 功能未能确认；可见对 android\_log\_formatLogLine、write 的调用。 | 未确认 | — |
| [0x4072e4](0x4072e4.c) | \`logprint\_run\_tests\` | 功能未能确认；可见对 android\_log\_format\_new、fwrite 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x407a88](0x407a88.c) | \`\_\_libc\_csu\_init\` | 功能未能确认；可见对 \_init 的调用。 | 未确认 | — |
| [0x407b08](0x407b08.c) | \`\_\_libc\_csu\_fini\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x407b10](0x407b10.c) | \`\_\_fstat\` | 调用 \_\_fxstat 并返回其结果。 | 已注释 | — |
| [0x407b20](0x407b20.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x41b000](0x41b000.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b008](0x41b008.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b010](0x41b010.c) | \`&lt;EXTERNAL&gt;::select\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b018](0x41b018.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b020](0x41b020.c) | \`&lt;EXTERNAL&gt;::tolower\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b028](0x41b028.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b030](0x41b030.c) | \`&lt;EXTERNAL&gt;::asprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b038](0x41b038.c) | \`&lt;EXTERNAL&gt;::dup2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b040](0x41b040.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b048](0x41b048.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b050](0x41b050.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b058](0x41b058.c) | \`&lt;EXTERNAL&gt;::perror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b060](0x41b060.c) | \`&lt;EXTERNAL&gt;::fileno\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b068](0x41b068.c) | \`&lt;EXTERNAL&gt;::open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b070](0x41b070.c) | \`&lt;EXTERNAL&gt;::strncat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b078](0x41b078.c) | \`&lt;EXTERNAL&gt;::\_\_android\_log\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41b080](0x41b080.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b088](0x41b088.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b090](0x41b090.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b098](0x41b098.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b0a0](0x41b0a0.c) | \`&lt;EXTERNAL&gt;::qsort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b0a8](0x41b0a8.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b0b0](0x41b0b0.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b0b8](0x41b0b8.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b0c0](0x41b0c0.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b0c8](0x41b0c8.c) | \`&lt;EXTERNAL&gt;::strpbrk\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b0d0](0x41b0d0.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b0d8](0x41b0d8.c) | \`&lt;EXTERNAL&gt;::strcspn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b0e0](0x41b0e0.c) | \`&lt;EXTERNAL&gt;::localtime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b0e8](0x41b0e8.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b0f0](0x41b0f0.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41b0f8](0x41b0f8.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b100](0x41b100.c) | \`&lt;EXTERNAL&gt;::getopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b108](0x41b108.c) | \`&lt;EXTERNAL&gt;::mmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b110](0x41b110.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b118](0x41b118.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b120](0x41b120.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b128](0x41b128.c) | \`&lt;EXTERNAL&gt;::rename\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b130](0x41b130.c) | \`&lt;EXTERNAL&gt;::munmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b138](0x41b138.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b140](0x41b140.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b148](0x41b148.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b150](0x41b150.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b158](0x41b158.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b160](0x41b160.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b168](0x41b168.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b170](0x41b170.c) | \`&lt;EXTERNAL&gt;::strsep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b178](0x41b178.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b180](0x41b180.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b188](0x41b188.c) | \`&lt;EXTERNAL&gt;::strftime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b190](0x41b190.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b198](0x41b198.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b1a0](0x41b1a0.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b1b0](0x41b1b0.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b1b8](0x41b1b8.c) | \`&lt;EXTERNAL&gt;::lseek\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b1c0](0x41b1c0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41b1d0](0x41b1d0.c) | \`&lt;EXTERNAL&gt;::strcat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41b1d8](0x41b1d8.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
