<!-- index_readmes.py -->

# libsdk_log.so · AArch64 · 7ae09e5340e0 函数索引

[上级组件](../README.md)

正文 86 · 未确认 107 · 截断正文 50 · 无正文 1 · 外部符号 98 · 控制流预警 119

地址分段：[0x101a70–0x11a190](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101a70](0x101a70.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x101a90](0x101a90.c) | \`FUN\_00101a90\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101ab0](0x101ab0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x101ac0](0x101ac0.c) | \`android\_closeEventTagMap\` | 将调用转交给 android\_closeEventTagMap。 | 已注释 | — |
| [0x101ad0](0x101ad0.c) | \`&lt;EXTERNAL&gt;::tolower\` | 将调用转发给外部函数 tolower。 | 外部符号 | 调用约定未知 |
| [0x101ae0](0x101ae0.c) | \`android\_log\_addFilterString\` | 调用 android\_log\_addFilterString 并返回其结果。 | 已注释 | — |
| [0x101af0](0x101af0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x101b00](0x101b00.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x101b10](0x101b10.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x101b20](0x101b20.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x101b30](0x101b30.c) | \`sdk\_log\_print\` | 调用 sdk\_log\_print 并返回其结果。 | 已注释 | — |
| [0x101b40](0x101b40.c) | \`&lt;EXTERNAL&gt;::fileno\` | 将调用转发给外部函数 fileno。 | 外部符号 | 调用约定未知 |
| [0x101b50](0x101b50.c) | \`&lt;EXTERNAL&gt;::open\` | 将调用转发给外部函数 open。 | 外部符号 | 调用约定未知 |
| [0x101b60](0x101b60.c) | \`&lt;EXTERNAL&gt;::strncat\` | 将调用转发给外部函数 strncat。 | 外部符号 | 调用约定未知 |
| [0x101b70](0x101b70.c) | \`android\_log\_addFilterRule\` | 调用 android\_log\_addFilterRule 并返回其结果。 | 已注释 | — |
| [0x101b80](0x101b80.c) | \`&lt;EXTERNAL&gt;::writev\` | 将调用转发给外部函数 writev。 | 外部符号 | 调用约定未知 |
| [0x101b90](0x101b90.c) | \`\_\_android\_log\_print\` | 调用 \_\_android\_log\_print 并返回其结果。 | 已注释 | — |
| [0x101ba0](0x101ba0.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x101bb0](0x101bb0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x101bc0](0x101bc0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x101bd0](0x101bd0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x101be0](0x101be0.c) | \`&lt;EXTERNAL&gt;::qsort\` | 将调用转发给外部函数 qsort。 | 外部符号 | 调用约定未知 |
| [0x101bf0](0x101bf0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x101c00](0x101c00.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x101c10](0x101c10.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x101c20](0x101c20.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x101c30](0x101c30.c) | \`android\_log\_format\_new\` | 调用 android\_log\_format\_new 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x101c40](0x101c40.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x101c50](0x101c50.c) | \`&lt;EXTERNAL&gt;::strcspn\` | 将调用转发给外部函数 strcspn。 | 外部符号 | 调用约定未知 |
| [0x101c60](0x101c60.c) | \`&lt;EXTERNAL&gt;::localtime\` | 将调用转发给外部函数 localtime。 | 外部符号 | 调用约定未知 |
| [0x101c70](0x101c70.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x101c80](0x101c80.c) | \`android\_log\_shouldPrintLine\` | 调用 android\_log\_shouldPrintLine 并返回其结果。 | 已注释 | — |
| [0x101c90](0x101c90.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x101ca0](0x101ca0.c) | \`&lt;EXTERNAL&gt;::backtrace\` | 将调用转发给外部函数 backtrace。 | 外部符号 | — |
| [0x101cb0](0x101cb0.c) | \`\_\_android\_log\_buf\_write\` | 调用 \_\_android\_log\_buf\_write 并返回其结果。 | 已注释 | — |
| [0x101cc0](0x101cc0.c) | \`&lt;EXTERNAL&gt;::mmap\` | 将调用转发给外部函数 mmap。 | 外部符号 | 调用约定未知 |
| [0x101cd0](0x101cd0.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x101ce0](0x101ce0.c) | \`&lt;EXTERNAL&gt;::munmap\` | 将调用转发给外部函数 munmap。 | 外部符号 | 调用约定未知 |
| [0x101cf0](0x101cf0.c) | \`\_\_android\_log\_write\` | 调用 \_\_android\_log\_write 并返回其结果。 | 已注释 | — |
| [0x101d00](0x101d00.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x101d10](0x101d10.c) | \`&lt;EXTERNAL&gt;::localtime\_r\` | 将调用转发给外部函数 localtime\_r。 | 外部符号 | 调用约定未知 |
| [0x101d20](0x101d20.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x101d30](0x101d30.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x101d40](0x101d40.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x101d50](0x101d50.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 将调用转发给外部函数 strtoul。 | 外部符号 | 调用约定未知 |
| [0x101d60](0x101d60.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x101d70](0x101d70.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x101d80](0x101d80.c) | \`&lt;EXTERNAL&gt;::backtrace\_symbols\` | 将调用转发给外部函数 backtrace\_symbols。 | 外部符号 | — |
| [0x101d90](0x101d90.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x101da0](0x101da0.c) | \`&lt;EXTERNAL&gt;::strsep\` | 将调用转发给外部函数 strsep。 | 外部符号 | 调用约定未知 |
| [0x101db0](0x101db0.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x101dc0](0x101dc0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x101dd0](0x101dd0.c) | \`&lt;EXTERNAL&gt;::strftime\` | 将调用转发给外部函数 strftime。 | 外部符号 | 调用约定未知 |
| [0x101de0](0x101de0.c) | \`android\_lookupEventTag\` | 调用 android\_lookupEventTag 并返回其结果。 | 已注释 | — |
| [0x101df0](0x101df0.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x101e00](0x101e00.c) | \`android\_log\_formatLogLine\` | 调用 android\_log\_formatLogLine 并返回其结果。 | 已注释 | — |
| [0x101e10](0x101e10.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x101e20](0x101e20.c) | \`&lt;EXTERNAL&gt;::lseek\` | 将调用转发给外部函数 lseek。 | 外部符号 | 调用约定未知 |
| [0x101e30](0x101e30.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x101e40](0x101e40.c) | \`&lt;EXTERNAL&gt;::strcat\` | 将调用转发给外部函数 strcat。 | 外部符号 | 调用约定未知 |
| [0x101e50](0x101e50.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x101e60](0x101e60.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x101e78](0x101e78.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101ea8](0x101ea8.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101ee0](0x101ee0.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x101f28](0x101f28.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101f2c](0x101f2c.c) | \`android\_openEventTagMap\` | 功能未能确认；可见对 calloc、open 的调用。 | 未确认 | 全局起始猜测 |
| [0x102108](0x102108.c) | \`android\_closeEventTagMap\` | 功能未能确认；可见对 munmap 的调用。 | 未确认 | — |
| [0x102154](0x102154.c) | \`android\_lookupEventTag\` | 功能未能确认。 | 未确认 | — |
| [0x102228](0x102228.c) | \`isCharWhitespace\` | 判断是否为 CharWhitespace。 | 已注释 | — |
| [0x102274](0x102274.c) | \`isCharValidTag\` | 判断是否为 CharValidTag。 | 已注释 | — |
| [0x1022e4](0x1022e4.c) | \`isCharDigit\` | 判断是否为 CharDigit。 | 已注释 | — |
| [0x102318](0x102318.c) | \`processFile\` | 功能未能确认；可见对 countMapLines、calloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x1023fc](0x1023fc.c) | \`countMapLines\` | 功能未能确认；可见对 isCharDigit、isCharWhitespace 的调用。 | 未确认 | — |
| [0x1024c8](0x1024c8.c) | \`parseMapLines\` | 解析 MapLines。 | 已注释 | 全局起始猜测 |
| [0x102728](0x102728.c) | \`scanTagLine\` | 功能未能确认；可见对 isCharDigit、strtoul 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x102954](0x102954.c) | \`compareEventTags\` | 功能未能确认。 | 未确认 | — |
| [0x10298c](0x10298c.c) | \`sortTags\` | 功能未能确认；可见对 qsort 的调用。 | 未确认 | 全局起始猜测 |
| [0x102ae4](0x102ae4.c) | \`dumpTags\` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 未确认 | — |
| [0x102b74](0x102b74.c) | \`e843419@0004\_00000038\_d8\` | 功能未能确认；可见对 android\_closeEventTagMap、close 的调用。 | 未确认 | — |
| [0x103b70](0x103b70.c) | \`lock\` | 获取互斥锁（pthread\_mutex\_lock）。 | 已注释 | 调用约定未知 |
| [0x103b90](0x103b90.c) | \`unlock\` | 释放互斥锁（pthread\_mutex\_unlock）。 | 已注释 | 调用约定未知 |
| [0x103bb0](0x103bb0.c) | \`createLogState\` | 创建 LogState。 | 已注释 | 调用约定未知 |
| [0x103c58](0x103c58.c) | \`fdToLogState\` | 功能未能确认。 | 未确认 | — |
| [0x103cac](0x103cac.c) | \`deleteFakeFd\` | 删除 FakeFd。 | 已注释 | — |
| [0x103d14](0x103d14.c) | \`configureInitialState\` | 功能未能确认；可见对 strdup、strcmp 的调用。 | 未确认 | — |
| [0x1041f4](0x1041f4.c) | \`getPriorityString\` | 读取 PriorityString。 | 已注释 | — |
| [0x104244](0x104244.c) | \`fake\_writev\` | 功能未能确认；可见对 write 的调用。 | 未确认 | — |
| [0x104308](0x104308.c) | \`showLog\` | 显示 Log。 | 已注释 | 全局起始猜测 |
| [0x104a7c](0x104a7c.c) | \`logWritev\` | 功能未能确认；可见对 lock、fdToLogState 的调用。 | 未确认 | — |
| [0x104c24](0x104c24.c) | \`logClose\` | 功能未能确认；可见对 deleteFakeFd 的调用。 | 未确认 | — |
| [0x104c44](0x104c44.c) | \`logOpen\` | 功能未能确认；可见对 lock、createLogState 的调用。 | 未确认 | — |
| [0x104cb0](0x104cb0.c) | \`setRedirects\` | 设置 Redirects。 | 已注释 | 调用约定未知 |
| [0x104d78](0x104d78.c) | \`fakeLogOpen\` | 功能未能确认；可见对 setRedirects 的调用。 | 未确认 | — |
| [0x104dc0](0x104dc0.c) | \`fakeLogClose\` | 功能未能确认。 | 未确认 | — |
| [0x104de8](0x104de8.c) | \`fakeLogWritev\` | 功能未能确认。 | 未确认 | — |
| [0x104e20](0x104e20.c) | \`\_\_android\_log\_dev\_available\` | 功能未能确认；可见对 access 的调用。 | 未确认 | 调用约定未知 |
| [0x104e98](0x104e98.c) | \`\_\_write\_to\_log\_null\` | 功能未能确认。 | 未确认 | — |
| [0x104eb4](0x104eb4.c) | \`\_\_write\_to\_log\_kernel\` | 功能未能确认；可见对 writev、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x104f38](0x104f38.c) | \`\_\_write\_to\_log\_init\` | 功能未能确认；可见对 open、close 的调用。 | 未确认 | — |
| [0x105124](0x105124.c) | \`\_\_android\_log\_write\` | 功能未能确认；可见比较两个字符串、在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x1052ec](0x1052ec.c) | \`\_\_android\_log\_buf\_write\` | 功能未能确认；可见比较两个字符串、在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x1054bc](0x1054bc.c) | \`\_\_android\_log\_vprint\` | 功能未能确认；可见对 vsnprintf、\_\_android\_log\_write 的调用。 | 未确认 | — |
| [0x105530](0x105530.c) | \`\_\_android\_log\_print\` | 功能未能确认；可见对 vsnprintf、\_\_android\_log\_write 的调用。 | 未确认 | — |
| [0x105614](0x105614.c) | \`\_\_android\_log\_buf\_print\` | 功能未能确认；可见对 vsnprintf、\_\_android\_log\_buf\_write 的调用。 | 未确认 | — |
| [0x1056fc](0x1056fc.c) | \`\_\_android\_log\_assert\` | 功能未能确认；可见对 builtin\_strncpy、snprintf 的调用。 | 未确认 | 不返回 |
| [0x10583c](0x10583c.c) | \`\_\_android\_log\_bwrite\` | 功能未能确认。 | 未确认 | — |
| [0x105898](0x105898.c) | \`\_\_android\_log\_btwrite\` | 功能未能确认。 | 未确认 | — |
| [0x105908](0x105908.c) | \`filterinfo\_new\` | 调用 calloc 分配清零的内存；调用 strdup 复制字符串并分配存储空间。 | 已注释 | — |
| [0x105954](0x105954.c) | \`filterinfo\_free\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x105990](0x105990.c) | \`filterCharToPri\` | 功能未能确认；可见对 tolower 的调用。 | 未确认 | — |
| [0x105ab8](0x105ab8.c) | \`filterPriToChar\` | 功能未能确认。 | 未确认 | — |
| [0x105b50](0x105b50.c) | \`filterPriForTag\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x105bdc](0x105bdc.c) | \`dumpFilters\` | 功能未能确认；可见对 filterPriToChar 的调用。 | 未确认 | 全局起始猜测 |
| [0x105cc0](0x105cc0.c) | \`android\_log\_shouldPrintLine\` | 功能未能确认；可见对 filterPriForTag 的调用。 | 未确认 | — |
| [0x105cfc](0x105cfc.c) | \`android\_log\_format\_new\` | 调用 calloc 分配清零的内存。 | 已注释 | 调用约定未知 |
| [0x105d38](0x105d38.c) | \`android\_log\_format\_free\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x105d90](0x105d90.c) | \`android\_log\_setPrintFormat\` | 功能未能确认。 | 未确认 | — |
| [0x105db4](0x105db4.c) | \`android\_log\_formatFromString\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x105f60](0x105f60.c) | \`android\_log\_addFilterRule\` | 功能未能确认；可见对 strcspn、filterCharToPri 的调用。 | 未确认 | — |
| [0x1060a0](0x1060a0.c) | \`android\_log\_addFilterString\` | 功能未能确认；可见对 strdup、strsep 的调用。 | 未确认 | — |
| [0x10613c](0x10613c.c) | \`android\_log\_processLogBuffer\` | 功能未能确认；可见向文件流写入数据的操作。 | 未确认 | 全局起始猜测 |
| [0x106318](0x106318.c) | \`get4LE\` | 功能未能确认。 | 未确认 | — |
| [0x106370](0x106370.c) | \`get8LE\` | 功能未能确认。 | 未确认 | — |
| [0x10642c](0x10642c.c) | \`android\_log\_printBinaryEvent\` | 功能未能确认；可见对 get8LE、snprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1068b0](0x1068b0.c) | \`android\_log\_processBinaryLogBuffer\` | 功能未能确认；可见对 get4LE、android\_lookupEventTag 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x106bb4](0x106bb4.c) | \`android\_log\_formatLogLine\` | 功能未能确认；可见对 filterPriToChar、localtime 的调用。 | 未确认 | — |
| [0x1072e8](0x1072e8.c) | \`android\_log\_printLogLine\` | 功能未能确认；可见对 android\_log\_formatLogLine、write 的调用。 | 未确认 | 全局起始猜测 |
| [0x107428](0x107428.c) | \`logprint\_run\_tests\` | 功能未能确认；可见对 android\_log\_format\_new、fwrite 的调用。 | 未确认 | 全局起始猜测、调用约定未知、子程序不返回 |
| [0x107bcc](0x107bcc.c) | \`sdk\_\_android\_log\_print\` | 功能未能确认；可见对 vsnprintf、sdk\_log\_print 的调用。 | 未确认 | — |
| [0x107cb0](0x107cb0.c) | \`sdk\_log\_setlevel\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x107d08](0x107d08.c) | \`sdk\_log\_print\` | 功能未能确认；可见对 gettimeofday、localtime\_r 的调用。 | 未确认 | — |
| [0x107edc](0x107edc.c) | \`sdk\_log\_tag\_print\` | 功能未能确认；可见对 gettimeofday、localtime\_r 的调用。 | 未确认 | — |
| [0x1080b4](0x1080b4.c) | \`print\_stacktrace\` | 功能未能确认；可见对 backtrace、backtrace\_symbols 的调用。 | 未确认 | 调用约定未知 |
| [0x10814c](0x10814c.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x11a000](0x11a000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a008](0x11a008.c) | \`&lt;EXTERNAL&gt;::tolower\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a010](0x11a010.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a018](0x11a018.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a020](0x11a020.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a028](0x11a028.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a030](0x11a030.c) | \`&lt;EXTERNAL&gt;::fileno\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a038](0x11a038.c) | \`&lt;EXTERNAL&gt;::open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a040](0x11a040.c) | \`&lt;EXTERNAL&gt;::strncat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a048](0x11a048.c) | \`&lt;EXTERNAL&gt;::writev\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a050](0x11a050.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a058](0x11a058.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a060](0x11a060.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a068](0x11a068.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a070](0x11a070.c) | \`&lt;EXTERNAL&gt;::qsort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a078](0x11a078.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11a080](0x11a080.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a088](0x11a088.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a090](0x11a090.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a098](0x11a098.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a0a0](0x11a0a0.c) | \`&lt;EXTERNAL&gt;::strcspn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a0a8](0x11a0a8.c) | \`&lt;EXTERNAL&gt;::localtime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a0b0](0x11a0b0.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a0b8](0x11a0b8.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a0c0](0x11a0c0.c) | \`&lt;EXTERNAL&gt;::backtrace\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11a0c8](0x11a0c8.c) | \`&lt;EXTERNAL&gt;::mmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a0d0](0x11a0d0.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a0d8](0x11a0d8.c) | \`&lt;EXTERNAL&gt;::munmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a0e0](0x11a0e0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a0e8](0x11a0e8.c) | \`&lt;EXTERNAL&gt;::localtime\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a0f0](0x11a0f0.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a0f8](0x11a0f8.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a100](0x11a100.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a108](0x11a108.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a110](0x11a110.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a118](0x11a118.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a120](0x11a120.c) | \`&lt;EXTERNAL&gt;::backtrace\_symbols\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11a128](0x11a128.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a130](0x11a130.c) | \`&lt;EXTERNAL&gt;::strsep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a138](0x11a138.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a140](0x11a140.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a148](0x11a148.c) | \`&lt;EXTERNAL&gt;::strftime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a150](0x11a150.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a158](0x11a158.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11a160](0x11a160.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a168](0x11a168.c) | \`&lt;EXTERNAL&gt;::lseek\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a170](0x11a170.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11a180](0x11a180.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11a188](0x11a188.c) | \`&lt;EXTERNAL&gt;::strcat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a190](0x11a190.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
