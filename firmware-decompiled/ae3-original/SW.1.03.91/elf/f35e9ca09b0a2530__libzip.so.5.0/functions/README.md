<!-- index_readmes.py -->

# libzip.so.5.0 · AArch64 · f35e9ca09b0a 函数索引

[上级组件](../README.md)

正文 325 · 未确认 304 · 截断正文 64 · 无正文 1 · 外部符号 125 · 控制流预警 119

地址分段：[0x1034e8–0x1221f8](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1034e8](0x1034e8.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x103500](0x103500.c) | \`FUN\_00103500\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x103520](0x103520.c) | \`&lt;EXTERNAL&gt;::HMAC\_CTX\_new\` | 将调用转发给外部函数 HMAC\_CTX\_new。 | 外部符号 | — |
| [0x103530](0x103530.c) | \`zip\_source\_filep\_create\` | 将调用转交给 zip\_source\_filep\_create，不传入参数。 | 已注释 | — |
| [0x103540](0x103540.c) | \`&lt;EXTERNAL&gt;::zError\` | 将调用转发给外部函数 zError。 | 外部符号 | — |
| [0x103550](0x103550.c) | \`zip\_stat\_init\` | 将调用转交给 zip\_stat\_init，不传入参数。 | 已注释 | — |
| [0x103560](0x103560.c) | \`zip\_get\_name\` | 将调用转交给 zip\_get\_name，不传入参数。 | 已注释 | — |
| [0x103570](0x103570.c) | \`zip\_source\_close\` | 将调用转交给 zip\_source\_close，不传入参数。 | 已注释 | — |
| [0x103580](0x103580.c) | \`&lt;EXTERNAL&gt;::inflateEnd\` | 将调用转发给外部函数 inflateEnd。 | 外部符号 | — |
| [0x103590](0x103590.c) | \`&lt;EXTERNAL&gt;::fdopen\` | 将调用转发给外部函数 fdopen。 | 外部符号 | 调用约定未知 |
| [0x1035a0](0x1035a0.c) | \`zip\_fopen\_index\_encrypted\` | 将调用转交给 zip\_fopen\_index\_encrypted，不传入参数。 | 已注释 | — |
| [0x1035b0](0x1035b0.c) | \`zip\_error\_code\_system\` | 将调用转交给 zip\_error\_code\_system，不传入参数。 | 已注释 | — |
| [0x1035c0](0x1035c0.c) | \`zip\_source\_error\` | 将调用转交给 zip\_source\_error，不传入参数。 | 已注释 | — |
| [0x1035d0](0x1035d0.c) | \`&lt;EXTERNAL&gt;::localtime\` | 将调用转发给外部函数 localtime。 | 外部符号 | 调用约定未知 |
| [0x1035e0](0x1035e0.c) | \`zip\_source\_tell\_write\` | 将调用转交给 zip\_source\_tell\_write，不传入参数。 | 已注释 | — |
| [0x1035f0](0x1035f0.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x103600](0x103600.c) | \`&lt;EXTERNAL&gt;::fileno\` | 将调用转发给外部函数 fileno。 | 外部符号 | 调用约定未知 |
| [0x103610](0x103610.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x103620](0x103620.c) | \`zip\_source\_open\` | 将调用转交给 zip\_source\_open，不传入参数。 | 已注释 | — |
| [0x103630](0x103630.c) | \`&lt;EXTERNAL&gt;::rename\` | 将调用转发给外部函数 rename。 | 外部符号 | 调用约定未知 |
| [0x103640](0x103640.c) | \`zip\_source\_make\_command\_bitmap\` | 将调用转交给 zip\_source\_make\_command\_bitmap，不传入参数。 | 已注释 | — |
| [0x103650](0x103650.c) | \`zip\_source\_tell\` | 将调用转交给 zip\_source\_tell，不传入参数。 | 已注释 | — |
| [0x103660](0x103660.c) | \`zip\_source\_write\` | 将调用转交给 zip\_source\_write，不传入参数。 | 已注释 | — |
| [0x103670](0x103670.c) | \`&lt;EXTERNAL&gt;::AES\_encrypt\` | 将调用转发给外部函数 AES\_encrypt。 | 外部符号 | 调用约定未知 |
| [0x103680](0x103680.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x103690](0x103690.c) | \`zip\_source\_seek\_compute\_offset\` | 将调用转交给 zip\_source\_seek\_compute\_offset，不传入参数。 | 已注释 | — |
| [0x1036a0](0x1036a0.c) | \`&lt;EXTERNAL&gt;::deflate\` | 将调用转发给外部函数 deflate。 | 外部符号 | — |
| [0x1036b0](0x1036b0.c) | \`&lt;EXTERNAL&gt;::HMAC\_Update\` | 将调用转发给外部函数 HMAC\_Update。 | 外部符号 | 调用约定未知 |
| [0x1036c0](0x1036c0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x1036d0](0x1036d0.c) | \`zip\_file\_rename\` | 将调用转交给 zip\_file\_rename，不传入参数。 | 已注释 | — |
| [0x1036e0](0x1036e0.c) | \`&lt;EXTERNAL&gt;::fread\` | 将调用转发给外部函数 fread，用于从文件流读取数据。 | 外部符号 | 调用约定未知 |
| [0x1036f0](0x1036f0.c) | \`zip\_source\_buffer\_create\` | 将调用转交给 zip\_source\_buffer\_create，不传入参数。 | 已注释 | — |
| [0x103700](0x103700.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x103710](0x103710.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 将调用转发给外部函数 strrchr。 | 外部符号 | 调用约定未知 |
| [0x103720](0x103720.c) | \`zip\_discard\` | 将调用转交给 zip\_discard，不传入参数。 | 已注释 | — |
| [0x103730](0x103730.c) | \`&lt;EXTERNAL&gt;::mkstemp64\` | 将调用转发给外部函数 mkstemp64。 | 外部符号 | 调用约定未知 |
| [0x103740](0x103740.c) | \`&lt;EXTERNAL&gt;::mktime\` | 将调用转发给外部函数 mktime。 | 外部符号 | 调用约定未知 |
| [0x103750](0x103750.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x103760](0x103760.c) | \`&lt;EXTERNAL&gt;::inflateInit2\_\` | 将调用转发给外部函数 inflateInit2\_。 | 外部符号 | — |
| [0x103770](0x103770.c) | \`&lt;EXTERNAL&gt;::PKCS5\_PBKDF2\_HMAC\_SHA1\` | 将调用转发给外部函数 PKCS5\_PBKDF2\_HMAC\_SHA1。 | 外部符号 | 调用约定未知 |
| [0x103780](0x103780.c) | \`&lt;EXTERNAL&gt;::inflate\` | 将调用转发给外部函数 inflate。 | 外部符号 | — |
| [0x103790](0x103790.c) | \`&lt;EXTERNAL&gt;::dup\` | 将调用转发给外部函数 dup。 | 外部符号 | 调用约定未知 |
| [0x1037a0](0x1037a0.c) | \`&lt;EXTERNAL&gt;::umask\` | 将调用转发给外部函数 umask。 | 外部符号 | 调用约定未知 |
| [0x1037b0](0x1037b0.c) | \`zip\_random\` | 将调用转交给 zip\_random，不传入参数。 | 已注释 | — |
| [0x1037c0](0x1037c0.c) | \`zip\_register\_progress\_callback\_with\_state\` | 将调用转交给 zip\_register\_progress\_callback\_with\_state，不传入参数。 | 已注释 | — |
| [0x1037d0](0x1037d0.c) | \`zip\_file\_get\_comment\` | 将调用转交给 zip\_file\_get\_comment，不传入参数。 | 已注释 | — |
| [0x1037e0](0x1037e0.c) | \`&lt;EXTERNAL&gt;::crc32\` | 将调用转发给外部函数 crc32。 | 外部符号 | — |
| [0x1037f0](0x1037f0.c) | \`&lt;EXTERNAL&gt;::deflateEnd\` | 将调用转发给外部函数 deflateEnd。 | 外部符号 | — |
| [0x103800](0x103800.c) | \`zip\_source\_function\_create\` | 将调用转交给 zip\_source\_function\_create，不传入参数。 | 已注释 | — |
| [0x103810](0x103810.c) | \`&lt;EXTERNAL&gt;::chmod\` | 将调用转发给外部函数 chmod。 | 外部符号 | 调用约定未知 |
| [0x103820](0x103820.c) | \`&lt;EXTERNAL&gt;::AES\_set\_encrypt\_key\` | 将调用转发给外部函数 AES\_set\_encrypt\_key。 | 外部符号 | 调用约定未知 |
| [0x103830](0x103830.c) | \`&lt;EXTERNAL&gt;::ferror\` | 将调用转发给外部函数 ferror。 | 外部符号 | 调用约定未知 |
| [0x103840](0x103840.c) | \`zip\_source\_file\_create\` | 将调用转交给 zip\_source\_file\_create，不传入参数。 | 已注释 | — |
| [0x103850](0x103850.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 将调用转发给外部函数 \_\_fxstat64。 | 外部符号 | 调用约定未知 |
| [0x103860](0x103860.c) | \`&lt;EXTERNAL&gt;::remove\` | 将调用转发给外部函数 remove。 | 外部符号 | 调用约定未知 |
| [0x103870](0x103870.c) | \`zip\_stat\_index\` | 将调用转交给 zip\_stat\_index，不传入参数。 | 已注释 | — |
| [0x103880](0x103880.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x103890](0x103890.c) | \`zip\_file\_add\` | 将调用转交给 zip\_file\_add，不传入参数。 | 已注释 | — |
| [0x1038a0](0x1038a0.c) | \`zip\_source\_stat\` | 将调用转交给 zip\_source\_stat，不传入参数。 | 已注释 | — |
| [0x1038b0](0x1038b0.c) | \`zip\_source\_seek\_write\` | 将调用转交给 zip\_source\_seek\_write，不传入参数。 | 已注释 | — |
| [0x1038c0](0x1038c0.c) | \`zip\_source\_read\` | 将调用转交给 zip\_source\_read，不传入参数。 | 已注释 | — |
| [0x1038d0](0x1038d0.c) | \`zip\_open\_from\_source\` | 将调用转交给 zip\_open\_from\_source，不传入参数。 | 已注释 | — |
| [0x1038e0](0x1038e0.c) | \`zip\_source\_seek\` | 将调用转交给 zip\_source\_seek，不传入参数。 | 已注释 | — |
| [0x1038f0](0x1038f0.c) | \`zip\_error\_strerror\` | 将调用转交给 zip\_error\_strerror，不传入参数。 | 已注释 | — |
| [0x103900](0x103900.c) | \`zip\_file\_set\_external\_attributes\` | 将调用转交给 zip\_file\_set\_external\_attributes，不传入参数。 | 已注释 | — |
| [0x103910](0x103910.c) | \`&lt;EXTERNAL&gt;::EVP\_sha1\` | 将调用转发给外部函数 EVP\_sha1。 | 外部符号 | 调用约定未知 |
| [0x103920](0x103920.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 将调用转发给外部函数 \_\_xstat64。 | 外部符号 | 调用约定未知 |
| [0x103930](0x103930.c) | \`zip\_file\_set\_comment\` | 将调用转交给 zip\_file\_set\_comment，不传入参数。 | 已注释 | — |
| [0x103940](0x103940.c) | \`zip\_source\_rollback\_write\` | 将调用转交给 zip\_source\_rollback\_write，不传入参数。 | 已注释 | — |
| [0x103950](0x103950.c) | \`zip\_source\_begin\_write\` | 将调用转交给 zip\_source\_begin\_write，不传入参数。 | 已注释 | — |
| [0x103960](0x103960.c) | \`&lt;EXTERNAL&gt;::ftruncate64\` | 将调用转发给外部函数 ftruncate64。 | 外部符号 | 调用约定未知 |
| [0x103970](0x103970.c) | \`zip\_name\_locate\` | 将调用转交给 zip\_name\_locate，不传入参数。 | 已注释 | — |
| [0x103980](0x103980.c) | \`&lt;EXTERNAL&gt;::HMAC\_CTX\_free\` | 将调用转发给外部函数 HMAC\_CTX\_free。 | 外部符号 | — |
| [0x103990](0x103990.c) | \`zip\_source\_keep\` | 将调用转交给 zip\_source\_keep，不传入参数。 | 已注释 | — |
| [0x1039a0](0x1039a0.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x1039b0](0x1039b0.c) | \`zip\_error\_init\` | 将调用转交给 zip\_error\_init，不传入参数。 | 已注释 | — |
| [0x1039c0](0x1039c0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x1039d0](0x1039d0.c) | \`zip\_error\_set\` | 将调用转交给 zip\_error\_set，不传入参数。 | 已注释 | — |
| [0x1039e0](0x1039e0.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x1039f0](0x1039f0.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x103a00](0x103a00.c) | \`&lt;EXTERNAL&gt;::fseeko64\` | 将调用转发给外部函数 fseeko64。 | 外部符号 | 调用约定未知 |
| [0x103a10](0x103a10.c) | \`&lt;EXTERNAL&gt;::HMAC\_Init\_ex\` | 将调用转发给外部函数 HMAC\_Init\_ex。 | 外部符号 | 调用约定未知 |
| [0x103a20](0x103a20.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x103a30](0x103a30.c) | \`zip\_error\_fini\` | 将调用转交给 zip\_error\_fini，不传入参数。 | 已注释 | — |
| [0x103a40](0x103a40.c) | \`zip\_source\_begin\_write\_cloning\` | 将调用转交给 zip\_source\_begin\_write\_cloning，不传入参数。 | 已注释 | — |
| [0x103a50](0x103a50.c) | \`zip\_error\_code\_zip\` | 将调用转交给 zip\_error\_code\_zip，不传入参数。 | 已注释 | — |
| [0x103a60](0x103a60.c) | \`&lt;EXTERNAL&gt;::deflateInit2\_\` | 将调用转发给外部函数 deflateInit2\_。 | 外部符号 | — |
| [0x103a70](0x103a70.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x103a80](0x103a80.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x103a90](0x103a90.c) | \`&lt;EXTERNAL&gt;::RAND\_bytes\` | 将调用转发给外部函数 RAND\_bytes。 | 外部符号 | 调用约定未知 |
| [0x103aa0](0x103aa0.c) | \`zip\_source\_buffer\_fragment\_create\` | 将调用转交给 zip\_source\_buffer\_fragment\_create，不传入参数。 | 已注释 | — |
| [0x103ab0](0x103ab0.c) | \`&lt;EXTERNAL&gt;::ftello64\` | 将调用转发给外部函数 ftello64。 | 外部符号 | 调用约定未知 |
| [0x103ac0](0x103ac0.c) | \`&lt;EXTERNAL&gt;::memchr\` | 将调用转发给外部函数 memchr。 | 外部符号 | 调用约定未知 |
| [0x103ad0](0x103ad0.c) | \`&lt;EXTERNAL&gt;::HMAC\_Final\` | 将调用转发给外部函数 HMAC\_Final。 | 外部符号 | 调用约定未知 |
| [0x103ae0](0x103ae0.c) | \`&lt;EXTERNAL&gt;::clearerr\` | 将调用转发给外部函数 clearerr。 | 外部符号 | 调用约定未知 |
| [0x103af0](0x103af0.c) | \`zip\_dir\_add\` | 将调用转交给 zip\_dir\_add，不传入参数。 | 已注释 | — |
| [0x103b00](0x103b00.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x103b10](0x103b10.c) | \`zip\_file\_replace\` | 将调用转交给 zip\_file\_replace，不传入参数。 | 已注释 | — |
| [0x103b20](0x103b20.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x103b30](0x103b30.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x103b40](0x103b40.c) | \`zip\_delete\` | 将调用转交给 zip\_delete，不传入参数。 | 已注释 | — |
| [0x103b50](0x103b50.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x103b60](0x103b60.c) | \`zip\_error\_system\_type\` | 将调用转交给 zip\_error\_system\_type，不传入参数。 | 已注释 | — |
| [0x103b70](0x103b70.c) | \`zip\_source\_free\` | 将调用转交给 zip\_source\_free，不传入参数。 | 已注释 | — |
| [0x103b80](0x103b80.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x103b90](0x103b90.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x103ba0](0x103ba0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x103bb0](0x103bb0.c) | \`zip\_source\_buffer\` | 将调用转交给 zip\_source\_buffer，不传入参数。 | 已注释 | — |
| [0x103bc0](0x103bc0.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 将调用转发给外部函数 fopen64。 | 外部符号 | 调用约定未知 |
| [0x103bd0](0x103bd0.c) | \`zip\_source\_commit\_write\` | 将调用转交给 zip\_source\_commit\_write，不传入参数。 | 已注释 | — |
| [0x103be0](0x103be0.c) | \`zip\_unchange\_archive\` | 将调用转交给 zip\_unchange\_archive，不传入参数。 | 已注释 | — |
| [0x103bf0](0x103bf0.c) | \`zip\_error\_to\_data\` | 将调用转交给 zip\_error\_to\_data，不传入参数。 | 已注释 | — |
| [0x103c00](0x103c00.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x103c10](0x103c10.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x103c28](0x103c28.c) | \`FUN\_00103c28\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x103c58](0x103c58.c) | \`FUN\_00103c58\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x103c90](0x103c90.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00103c28。 | 未确认 | — |
| [0x103cd8](0x103cd8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x103cdc](0x103cdc.c) | \`zip\_add\` | 将调用转交给 zip\_file\_add，不传入参数。 | 已注释 | — |
| [0x103ce4](0x103ce4.c) | \`zip\_add\_dir\` | 将调用转交给 zip\_dir\_add。 | 已注释 | — |
| [0x103cec](0x103cec.c) | \`FUN\_00103cec\` | 功能未能确认；可见对 realloc、zip\_error\_set 的调用。 | 未确认 | — |
| [0x103d98](0x103d98.c) | \`FUN\_00103d98\` | 功能未能确认；可见对 inflate、deflate 的调用。 | 未确认 | — |
| [0x103e4c](0x103e4c.c) | \`FUN\_00103e4c\` | 功能未能确认；可见对 inflateEnd、deflateEnd 的调用。 | 未确认 | — |
| [0x103ea0](0x103ea0.c) | \`FUN\_00103ea0\` | 功能未能确认；可见对 inflateInit2\_、deflateInit2\_ 的调用。 | 未确认 | — |
| [0x10401c](0x10401c.c) | \`FUN\_0010401c\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x104024](0x104024.c) | \`FUN\_00104024\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10405c](0x10405c.c) | \`FUN\_0010405c\` | 功能未能确认。 | 未确认 | — |
| [0x104080](0x104080.c) | \`FUN\_00104080\` | 功能未能确认。 | 未确认 | — |
| [0x10409c](0x10409c.c) | \`FUN\_0010409c\` | 功能未能确认；可见将 param\_2 写入 puVar1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x104124](0x104124.c) | \`FUN\_00104124\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x10419c](0x10419c.c) | \`FUN\_0010419c\` | 功能未能确认。 | 未确认 | — |
| [0x1041b4](0x1041b4.c) | \`FUN\_001041b4\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1041bc](0x1041bc.c) | \`FUN\_001041bc\` | 功能未能确认。 | 未确认 | — |
| [0x1041f8](0x1041f8.c) | \`FUN\_001041f8\` | 功能未能确认；函数体调用了 FUN\_001041bc。 | 未确认 | — |
| [0x104224](0x104224.c) | \`FUN\_00104224\` | 功能未能确认；函数体调用了 FUN\_001041f8。 | 未确认 | — |
| [0x10425c](0x10425c.c) | \`FUN\_0010425c\` | 功能未能确认；函数体调用了 FUN\_001041f8。 | 未确认 | — |
| [0x10429c](0x10429c.c) | \`FUN\_0010429c\` | 功能未能确认；函数体调用了 FUN\_001041f8。 | 未确认 | — |
| [0x104308](0x104308.c) | \`FUN\_00104308\` | 功能未能确认；函数体调用了 FUN\_001041f8。 | 未确认 | — |
| [0x104330](0x104330.c) | \`FUN\_00104330\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10437c](0x10437c.c) | \`FUN\_0010437c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1043b8](0x1043b8.c) | \`FUN\_001043b8\` | 功能未能确认；函数体调用了 FUN\_001041f8。 | 未确认 | — |
| [0x1043f0](0x1043f0.c) | \`FUN\_001043f0\` | 功能未能确认；函数体调用了 FUN\_001041f8。 | 未确认 | — |
| [0x104438](0x104438.c) | \`FUN\_00104438\` | 功能未能确认；函数体调用了 FUN\_001041f8。 | 未确认 | — |
| [0x1044a0](0x1044a0.c) | \`FUN\_001044a0\` | 功能未能确认；函数体调用了 FUN\_001041f8。 | 未确认 | — |
| [0x1044d0](0x1044d0.c) | \`FUN\_001044d0\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x1044fc](0x1044fc.c) | \`FUN\_001044fc\` | 功能未能确认。 | 未确认 | — |
| [0x104538](0x104538.c) | \`FUN\_00104538\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x104540](0x104540.c) | \`FUN\_00104540\` | 功能未能确认；可见对 zip\_source\_open、zip\_source\_read 的调用。 | 未确认 | — |
| [0x104634](0x104634.c) | \`FUN\_00104634\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x1046ec](0x1046ec.c) | \`FUN\_001046ec\` | 功能未能确认；可见调用方 zip\_close。 | 未确认 | — |
| [0x10477c](0x10477c.c) | \`zip\_close\` | 功能未能确认；可见对 zip\_error\_set、zip\_source\_begin\_write 的调用。 | 未确认 | — |
| [0x105070](0x105070.c) | \`zip\_delete\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x105120](0x105120.c) | \`zip\_dir\_add\` | 功能未能确认；可见对 strlen、strcpy 的调用。 | 未确认 | — |
| [0x105268](0x105268.c) | \`FUN\_00105268\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x105390](0x105390.c) | \`FUN\_00105390\` | 功能未能确认；函数体调用了 FUN\_00106fec、FUN\_0010409c。 | 未确认 | — |
| [0x10546c](0x10546c.c) | \`FUN\_0010546c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1054c0](0x1054c0.c) | \`FUN\_001054c0\` | 功能未能确认；可见对 realloc、zip\_error\_set 的调用。 | 未确认 | — |
| [0x105568](0x105568.c) | \`FUN\_00105568\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x1055e8](0x1055e8.c) | \`FUN\_001055e8\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x105694](0x105694.c) | \`FUN\_00105694\` | 功能未能确认；可见调用方 zip\_file\_set\_comment。 | 未确认 | — |
| [0x1056c0](0x1056c0.c) | \`FUN\_001056c0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x105720](0x105720.c) | \`FUN\_00105720\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x105778](0x105778.c) | \`FUN\_00105778\` | 功能未能确认。 | 未确认 | — |
| [0x1057b8](0x1057b8.c) | \`FUN\_001057b8\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x1057e0](0x1057e0.c) | \`FUN\_001057e0\` | 功能未能确认；可见对 memcmp、mktime 的调用。 | 未确认 | — |
| [0x105e90](0x105e90.c) | \`FUN\_00105e90\` | 功能未能确认；可见对 zip\_source\_seek、zip\_error\_set 的调用。 | 未确认 | — |
| [0x105f8c](0x105f8c.c) | \`FUN\_00105f8c\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x106024](0x106024.c) | \`FUN\_00106024\` | 功能未能确认；可见对 localtime 的调用。 | 未确认 | — |
| [0x1060a0](0x1060a0.c) | \`FUN\_001060a0\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x10661c](0x10661c.c) | \`FUN\_0010661c\` | 功能未能确认；可见对 zip\_source\_tell\_write、zip\_error\_set 的调用。 | 未确认 | — |
| [0x106900](0x106900.c) | \`FUN\_00106900\` | 功能未能确认；可见调用方 zip\_close。 | 未确认 | — |
| [0x1069a8](0x1069a8.c) | \`zip\_discard\` | 功能未能确认；可见对 zip\_source\_close、zip\_source\_free 的调用。 | 未确认 | — |
| [0x106a70](0x106a70.c) | \`FUN\_00106a70\` | 功能未能确认；可见调用方 zip\_discard。 | 未确认 | — |
| [0x106a9c](0x106a9c.c) | \`FUN\_00106a9c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 3 处的操作。 | 未确认 | — |
| [0x106aac](0x106aac.c) | \`zip\_error\_code\_system\` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x106ab4](0x106ab4.c) | \`zip\_error\_code\_zip\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x106abc](0x106abc.c) | \`zip\_error\_fini\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x106ae4](0x106ae4.c) | \`zip\_error\_init\` | 功能未能确认。 | 未确认 | — |
| [0x106aec](0x106aec.c) | \`zip\_error\_system\_type\` | 功能未能确认。 | 未确认 | — |
| [0x106b20](0x106b20.c) | \`zip\_error\_init\_with\_code\` | 功能未能确认；可见对 zip\_error\_init、zip\_error\_system\_type 的调用。 | 未确认 | — |
| [0x106b6c](0x106b6c.c) | \`FUN\_00106b6c\` | 功能未能确认；可见调用方 zip\_error\_clear。 | 未确认 | — |
| [0x106b78](0x106b78.c) | \`FUN\_00106b78\` | 功能未能确认；可见调用方 zip\_open\_from\_source。 | 未确认 | — |
| [0x106b88](0x106b88.c) | \`FUN\_00106b88\` | 功能未能确认；可见对 zip\_error\_system\_type 的调用。 | 未确认 | — |
| [0x106bd4](0x106bd4.c) | \`zip\_error\_set\` | 功能未能确认。 | 未确认 | — |
| [0x106be0](0x106be0.c) | \`FUN\_00106be0\` | 功能未能确认；可见对 zip\_source\_error 的调用。 | 未确认 | — |
| [0x106c0c](0x106c0c.c) | \`zip\_error\_to\_data\` | 功能未能确认；可见对 zip\_error\_code\_zip、zip\_error\_code\_system 的调用。 | 未确认 | — |
| [0x106c54](0x106c54.c) | \`zip\_error\_clear\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x106c64](0x106c64.c) | \`zip\_error\_get\` | 将调用转交给 FUN\_00106b88。 | 已注释 | — |
| [0x106c6c](0x106c6c.c) | \`zip\_get\_error\` | 返回表达式 param\_1 + 0x10 的值。 | 已注释 | — |
| [0x106c74](0x106c74.c) | \`zip\_file\_get\_error\` | 返回表达式 param\_1 + 8 的值。 | 已注释 | — |
| [0x106c7c](0x106c7c.c) | \`zip\_error\_get\_sys\_type\` | 功能未能确认。 | 未确认 | — |
| [0x106cac](0x106cac.c) | \`zip\_error\_strerror\` | 功能未能确认；可见对 zip\_error\_fini、sprintf 的调用。 | 未确认 | — |
| [0x106de0](0x106de0.c) | \`zip\_error\_to\_str\` | 功能未能确认；可见对 snprintf、strerror 的调用。 | 未确认 | — |
| [0x106eb4](0x106eb4.c) | \`FUN\_00106eb4\` | 功能未能确认；可见调用方 zip\_file\_extra\_field\_set。 | 未确认 | — |
| [0x106ef0](0x106ef0.c) | \`FUN\_00106ef0\` | 功能未能确认；可见调用方 zip\_file\_extra\_field\_delete。 | 未确认 | — |
| [0x106fec](0x106fec.c) | \`FUN\_00106fec\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x107078](0x107078.c) | \`FUN\_00107078\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x107144](0x107144.c) | \`FUN\_00107144\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x1071d0](0x1071d0.c) | \`FUN\_001071d0\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x107258](0x107258.c) | \`FUN\_00107258\` | 功能未能确认；可见对 zip\_error\_set、memcmp 的调用。 | 未确认 | — |
| [0x107400](0x107400.c) | \`FUN\_00107400\` | 功能未能确认；函数体调用了 FUN\_00106eb4。 | 未确认 | — |
| [0x107490](0x107490.c) | \`FUN\_00107490\` | 功能未能确认；可见调用方 zip\_file\_extra\_field\_set。 | 未确认 | — |
| [0x1074c8](0x1074c8.c) | \`FUN\_001074c8\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x1075c0](0x1075c0.c) | \`FUN\_001075c0\` | 功能未能确认；可见对 zip\_source\_seek、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x107798](0x107798.c) | \`zip\_file\_extra\_field\_get\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x1078a4](0x1078a4.c) | \`zip\_file\_extra\_field\_get\_by\_id\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x107968](0x107968.c) | \`zip\_file\_extra\_fields\_count\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x107a10](0x107a10.c) | \`zip\_file\_extra\_fields\_count\_by\_id\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x107acc](0x107acc.c) | \`FUN\_00107acc\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x107ba8](0x107ba8.c) | \`zip\_file\_extra\_field\_delete\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x107c74](0x107c74.c) | \`zip\_file\_extra\_field\_delete\_by\_id\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x107d4c](0x107d4c.c) | \`zip\_file\_extra\_field\_set\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x107f8c](0x107f8c.c) | \`zip\_fclose\` | 功能未能确认；可见对 zip\_source\_free、zip\_error\_fini 的调用。 | 未确认 | — |
| [0x107fcc](0x107fcc.c) | \`zip\_fdopen\` | 功能未能确认；可见对 dup、fdopen 的调用。 | 未确认 | — |
| [0x1080c4](0x1080c4.c) | \`zip\_file\_add\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x108108](0x108108.c) | \`zip\_file\_error\_clear\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x108118](0x108118.c) | \`zip\_file\_error\_get\` | 将调用转交给 FUN\_00106b88。 | 已注释 | — |
| [0x108120](0x108120.c) | \`zip\_file\_get\_comment\` | 功能未能确认；函数体调用了 FUN\_00105f8c、FUN\_0010ea54。 | 未确认 | — |
| [0x108188](0x108188.c) | \`zip\_file\_get\_external\_attributes\` | 功能未能确认；函数体调用了 FUN\_00105f8c。 | 未确认 | — |
| [0x1081d8](0x1081d8.c) | \`FUN\_001081d8\` | 功能未能确认；可见对 zip\_source\_seek、zip\_error\_set 的调用。 | 未确认 | — |
| [0x108274](0x108274.c) | \`FUN\_00108274\` | 功能未能确认；可见对 zip\_error\_set、zip\_source\_seek 的调用。 | 未确认 | — |
| [0x108374](0x108374.c) | \`zip\_file\_rename\` | 功能未能确认；可见对 strlen、zip\_get\_name 的调用。 | 未确认 | — |
| [0x108474](0x108474.c) | \`FUN\_00108474\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x1085c4](0x1085c4.c) | \`zip\_file\_replace\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x108618](0x108618.c) | \`zip\_file\_set\_comment\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x1087bc](0x1087bc.c) | \`zip\_file\_set\_encryption\` | 功能未能确认；可见对 strlen、strdup 的调用。 | 未确认 | — |
| [0x1089bc](0x1089bc.c) | \`zip\_file\_set\_external\_attributes\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x108abc](0x108abc.c) | \`zip\_file\_set\_mtime\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x108b98](0x108b98.c) | \`zip\_file\_strerror\` | 将调用转交给 zip\_error\_strerror。 | 已注释 | — |
| [0x108ca0](0x108ca0.c) | \`zip\_fopen\` | 功能未能确认；可见对 zip\_name\_locate、zip\_fopen\_index\_encrypted 的调用。 | 未确认 | — |
| [0x108ce8](0x108ce8.c) | \`zip\_fopen\_encrypted\` | 功能未能确认；可见对 zip\_name\_locate、zip\_fopen\_index\_encrypted 的调用。 | 未确认 | — |
| [0x108d40](0x108d40.c) | \`zip\_fopen\_index\` | 将调用转交给 zip\_fopen\_index\_encrypted，不传入参数。 | 已注释 | — |
| [0x108d48](0x108d48.c) | \`zip\_fopen\_index\_encrypted\` | 功能未能确认；可见对 zip\_source\_open、zip\_error\_set 的调用。 | 未确认 | — |
| [0x108df4](0x108df4.c) | \`zip\_fread\` | 功能未能确认；可见对 zip\_error\_set、zip\_source\_read 的调用。 | 未确认 | — |
| [0x108e6c](0x108e6c.c) | \`zip\_fseek\` | 功能未能确认；可见对 zip\_source\_seek 的调用。 | 未确认 | — |
| [0x108ec4](0x108ec4.c) | \`zip\_ftell\` | 功能未能确认；可见对 zip\_source\_tell 的调用。 | 未确认 | — |
| [0x108f10](0x108f10.c) | \`zip\_get\_archive\_comment\` | 功能未能确认；函数体调用了 FUN\_0010ea54。 | 未确认 | — |
| [0x108f5c](0x108f5c.c) | \`zip\_get\_archive\_flag\` | 功能未能确认；检查 param\_3 与掩码 8 按位与的结果是否为零。 | 未确认 | — |
| [0x108f74](0x108f74.c) | \`FUN\_00108f74\` | 功能未能确认；检查条件 param\_1 == 1。 | 未确认 | — |
| [0x108fc8](0x108fc8.c) | \`zip\_get\_file\_comment\` | 功能未能确认；可见对 zip\_file\_get\_comment 的调用。 | 未确认 | — |
| [0x108ffc](0x108ffc.c) | \`FUN\_00108ffc\` | 功能未能确认；可见调用方 zip\_delete。 | 未确认 | — |
| [0x109040](0x109040.c) | \`zip\_get\_name\` | 将调用转交给 FUN\_00108ffc，不传入参数。 | 已注释 | — |
| [0x109048](0x109048.c) | \`zip\_get\_num\_entries\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x109088](0x109088.c) | \`zip\_get\_num\_files\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x1090d4](0x1090d4.c) | \`FUN\_001090d4\` | 功能未能确认。 | 未确认 | — |
| [0x109104](0x109104.c) | \`FUN\_00109104\` | 功能未能确认；可见对 calloc、zip\_error\_set 的调用。 | 未确认 | — |
| [0x1091d4](0x1091d4.c) | \`FUN\_001091d4\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x109220](0x109220.c) | \`FUN\_00109220\` | 功能未能确认；可见调用方 zip\_discard。 | 未确认 | — |
| [0x109294](0x109294.c) | \`FUN\_00109294\` | 功能未能确认；可见对 zip\_error\_set、strcmp 的调用。 | 未确认 | — |
| [0x109448](0x109448.c) | \`FUN\_00109448\` | 功能未能确认；可见对 zip\_error\_set、strcmp 的调用。 | 未确认 | — |
| [0x1095bc](0x1095bc.c) | \`FUN\_001095bc\` | 功能未能确认；可见对 strcmp、zip\_error\_set 的调用。 | 未确认 | — |
| [0x109670](0x109670.c) | \`FUN\_00109670\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x1096d4](0x1096d4.c) | \`FUN\_001096d4\` | 功能未能确认；可见调用方 zip\_unchange\_all。 | 未确认 | — |
| [0x1097e8](0x1097e8.c) | \`FUN\_001097e8\` | 功能未能确认；可见对 zip\_source\_read、zip\_error\_set 的调用。 | 未确认 | — |
| [0x109860](0x109860.c) | \`FUN\_00109860\` | 功能未能确认；可见对 zip\_error\_set、memcpy 的调用。 | 未确认 | — |
| [0x109964](0x109964.c) | \`FUN\_00109964\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1099c4](0x1099c4.c) | \`FUN\_001099c4\` | 功能未能确认；可见对 zip\_source\_write、zip\_error\_set 的调用。 | 未确认 | — |
| [0x109a24](0x109a24.c) | \`zip\_libzip\_version\` | 功能未能确认。 | 未确认 | — |
| [0x109a30](0x109a30.c) | \`FUN\_00109a30\` | 功能未能确认；可见对 zip\_error\_set、memcpy 的调用。 | 未确认 | — |
| [0x109a9c](0x109a9c.c) | \`FUN\_00109a9c\` | 功能未能确认；可见对 strrchr、zip\_error\_set 的调用。 | 未确认 | — |
| [0x109bb8](0x109bb8.c) | \`zip\_name\_locate\` | 将调用转交给 FUN\_00109a9c，不传入参数。 | 已注释 | — |
| [0x109bc0](0x109bc0.c) | \`FUN\_00109bc0\` | 功能未能确认；可见对 zip\_error\_set、zip\_error\_init 的调用。 | 未确认 | — |
| [0x109c50](0x109c50.c) | \`FUN\_00109c50\` | 功能未能确认；可见将 param\_2 写入 puVar1 偏移 1 处的操作。 | 未确认 | — |
| [0x109ca0](0x109ca0.c) | \`FUN\_00109ca0\` | 功能未能确认；可见对 zip\_error\_set、zip\_source\_seek 的调用。 | 未确认 | — |
| [0x109eec](0x109eec.c) | \`FUN\_00109eec\` | 功能未能确认；可见对 zip\_stat\_init、zip\_source\_stat 的调用。 | 未确认 | — |
| [0x10a9a4](0x10a9a4.c) | \`zip\_open\_from\_source\` | 功能未能确认；可见对 zip\_source\_make\_command\_bitmap、zip\_stat\_init 的调用。 | 未确认 | — |
| [0x10ab88](0x10ab88.c) | \`FUN\_0010ab88\` | 功能未能确认；可见对 zip\_error\_code\_zip、zip\_error\_system\_type 的调用。 | 未确认 | — |
| [0x10abf0](0x10abf0.c) | \`zip\_open\` | 功能未能确认；可见对 zip\_error\_init、zip\_source\_file\_create 的调用。 | 未确认 | — |
| [0x10aca4](0x10aca4.c) | \`FUN\_0010aca4\` | 功能未能确认；可见调用方 zip\_discard。 | 未确认 | — |
| [0x10acdc](0x10acdc.c) | \`FUN\_0010acdc\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x10ad54](0x10ad54.c) | \`FUN\_0010ad54\` | 功能未能确认；可见调用方 zip\_close。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x10ad74](0x10ad74.c) | \`FUN\_0010ad74\` | 功能未能确认。 | 未确认 | — |
| [0x10adec](0x10adec.c) | \`FUN\_0010adec\` | 将调用转交给 FUN\_0010ad74。 | 已注释 | — |
| [0x10adf4](0x10adf4.c) | \`FUN\_0010adf4\` | 功能未能确认；可见将 param\_1 写入 param\_3 偏移 0x30 处的操作。 | 未确认 | — |
| [0x10ae08](0x10ae08.c) | \`zip\_register\_progress\_callback\_with\_state\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x10ae50](0x10ae50.c) | \`zip\_register\_progress\_callback\` | 功能未能确认；可见对 zip\_register\_progress\_callback\_with\_state 的调用。 | 未确认 | — |
| [0x10aedc](0x10aedc.c) | \`zip\_rename\` | 将调用转交给 zip\_file\_rename，不传入参数。 | 已注释 | — |
| [0x10aee4](0x10aee4.c) | \`zip\_replace\` | 将调用转交给 zip\_file\_replace，不传入参数。 | 已注释 | — |
| [0x10aeec](0x10aeec.c) | \`zip\_set\_archive\_comment\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x10afe4](0x10afe4.c) | \`zip\_set\_archive\_flag\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x10b060](0x10b060.c) | \`zip\_set\_default\_password\` | 功能未能确认；可见对 strdup、zip\_error\_set 的调用。 | 未确认 | — |
| [0x10b0d0](0x10b0d0.c) | \`zip\_set\_file\_comment\` | 功能未能确认；可见对 zip\_file\_set\_comment、zip\_error\_set 的调用。 | 未确认 | — |
| [0x10b108](0x10b108.c) | \`zip\_set\_file\_compression\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x10b230](0x10b230.c) | \`FUN\_0010b230\` | 功能未能确认；可见对 zip\_error\_set、strlen 的调用。 | 未确认 | — |
| [0x10b4c8](0x10b4c8.c) | \`zip\_source\_begin\_write\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x10b528](0x10b528.c) | \`zip\_source\_begin\_write\_cloning\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x10b588](0x10b588.c) | \`FUN\_0010b588\` | 功能未能确认。 | 未确认 | — |
| [0x10b5f4](0x10b5f4.c) | \`FUN\_0010b5f4\` | 功能未能确认；检查条件 param\_1\[6\] != 0。 | 未确认 | — |
| [0x10b684](0x10b684.c) | \`FUN\_0010b684\` | 功能未能确认；可见对 realloc、zip\_error\_set 的调用。 | 未确认 | — |
| [0x10b710](0x10b710.c) | \`FUN\_0010b710\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x10bddc](0x10bddc.c) | \`zip\_source\_buffer\_fragment\_create\` | 功能未能确认；可见对 zip\_error\_set、time 的调用。 | 未确认 | — |
| [0x10bea4](0x10bea4.c) | \`zip\_source\_buffer\_create\` | 功能未能确认；可见对 zip\_error\_set、zip\_source\_buffer\_fragment\_create 的调用。 | 未确认 | — |
| [0x10bee8](0x10bee8.c) | \`zip\_source\_buffer\` | 功能未能确认；可见对 zip\_source\_buffer\_create 的调用。 | 未确认 | — |
| [0x10bf08](0x10bf08.c) | \`zip\_source\_buffer\_fragment\` | 功能未能确认；可见对 zip\_source\_buffer\_fragment\_create 的调用。 | 未确认 | — |
| [0x10bf28](0x10bf28.c) | \`FUN\_0010bf28\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x10bfec](0x10bfec.c) | \`zip\_source\_close\` | 功能未能确认；可见对 zip\_error\_set、zip\_source\_close 的调用。 | 未确认 | — |
| [0x10c06c](0x10c06c.c) | \`zip\_source\_commit\_write\` | 功能未能确认；可见对 zip\_source\_close、zip\_error\_set 的调用。 | 未确认 | — |
| [0x10c100](0x10c100.c) | \`FUN\_0010c100\` | 功能未能确认。 | 未确认 | — |
| [0x10c13c](0x10c13c.c) | \`FUN\_0010c13c\` | 功能未能确认；可见对 zip\_error\_fini 的调用。 | 未确认 | — |
| [0x10c17c](0x10c17c.c) | \`FUN\_0010c17c\` | 功能未能确认；可见对 zip\_error\_code\_zip、zip\_error\_set 的调用。 | 未确认 | — |
| [0x10c4c4](0x10c4c4.c) | \`FUN\_0010c4c4\` | 功能未能确认；可见对 zip\_error\_set、zip\_error\_init 的调用。 | 未确认 | — |
| [0x10c600](0x10c600.c) | \`FUN\_0010c600\` | 功能未能确认；可见返回表达式 lVar1 != 0。 | 未确认 | — |
| [0x10c62c](0x10c62c.c) | \`FUN\_0010c62c\` | 将调用转交给 FUN\_0010c4c4，不传入参数。 | 已注释 | — |
| [0x10c638](0x10c638.c) | \`FUN\_0010c638\` | 将调用转交给 FUN\_0010c4c4，不传入参数。 | 已注释 | — |
| [0x10c644](0x10c644.c) | \`FUN\_0010c644\` | 功能未能确认；可见对 zip\_source\_read、zip\_source\_stat 的调用。 | 未确认 | — |
| [0x10c89c](0x10c89c.c) | \`FUN\_0010c89c\` | 功能未能确认；可见对 zip\_error\_init、crc32 的调用。 | 未确认 | — |
| [0x10c948](0x10c948.c) | \`zip\_source\_error\` | 返回表达式 param\_1 + 0x18 的值。 | 已注释 | — |
| [0x10c950](0x10c950.c) | \`FUN\_0010c950\` | 功能未能确认；可见对 zip\_source\_error 的调用。 | 未确认 | — |
| [0x10c970](0x10c970.c) | \`FUN\_0010c970\` | 功能未能确认；可见对 fseeko64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10c9c4](0x10c9c4.c) | \`FUN\_0010c9c4\` | 功能未能确认；可见对 fopen64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10d034](0x10d034.c) | \`FUN\_0010d034\` | 功能未能确认；可见对 strdup、zip\_error\_set 的调用。 | 未确认 | — |
| [0x10d2cc](0x10d2cc.c) | \`zip\_source\_filep\_create\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x10d318](0x10d318.c) | \`zip\_source\_filep\` | 功能未能确认；可见对 zip\_source\_filep\_create 的调用。 | 未确认 | — |
| [0x10d338](0x10d338.c) | \`zip\_source\_free\` | 功能未能确认；可见对 zip\_source\_close、zip\_source\_rollback\_write 的调用。 | 未确认 | — |
| [0x10d3dc](0x10d3dc.c) | \`zip\_source\_keep\` | 功能未能确认。 | 未确认 | — |
| [0x10d3ec](0x10d3ec.c) | \`FUN\_0010d3ec\` | 功能未能确认；可见对 zip\_error\_set、zip\_error\_init 的调用。 | 未确认 | — |
| [0x10d45c](0x10d45c.c) | \`zip\_source\_function\_create\` | 功能未能确认；可见将 param\_1 写入 lVar1 偏移 8 处的操作。 | 未确认 | — |
| [0x10d4c0](0x10d4c0.c) | \`zip\_source\_function\` | 功能未能确认；可见对 zip\_source\_function\_create 的调用。 | 未确认 | — |
| [0x10d4dc](0x10d4dc.c) | \`FUN\_0010d4dc\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x10d550](0x10d550.c) | \`zip\_source\_is\_deleted\` | 返回表达式 \*(int \*)(param\_1 + 0x34) == 3 的值。 | 已注释 | — |
| [0x10d560](0x10d560.c) | \`FUN\_0010d560\` | 功能未能确认；可见对 zip\_source\_keep 的调用。 | 未确认 | — |
| [0x10d5d8](0x10d5d8.c) | \`FUN\_0010d5d8\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10d5f8](0x10d5f8.c) | \`zip\_source\_open\` | 功能未能确认；可见对 zip\_error\_set、zip\_source\_open 的调用。 | 未确认 | — |
| [0x10d6cc](0x10d6cc.c) | \`FUN\_0010d6cc\` | 功能未能确认；可见对 crc32 的调用。 | 未确认 | — |
| [0x10d7c0](0x10d7c0.c) | \`FUN\_0010d7c0\` | 功能未能确认；可见对 zip\_source\_read、zip\_source\_stat 的调用。 | 未确认 | — |
| [0x10d960](0x10d960.c) | \`FUN\_0010d960\` | 功能未能确认；可见对 zip\_error\_init、strlen 的调用。 | 未确认 | — |
| [0x10da60](0x10da60.c) | \`zip\_source\_read\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x10db40](0x10db40.c) | \`FUN\_0010db40\` | 功能未能确认；可见对 zip\_source\_close、zip\_source\_rollback\_write 的调用。 | 未确认 | — |
| [0x10dbbc](0x10dbbc.c) | \`zip\_source\_rollback\_write\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x34 处的操作。 | 未确认 | — |
| [0x10dc00](0x10dc00.c) | \`zip\_source\_seek\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x10dc68](0x10dc68.c) | \`zip\_source\_seek\_compute\_offset\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x10dce4](0x10dce4.c) | \`zip\_source\_seek\_write\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x10dd40](0x10dd40.c) | \`zip\_source\_stat\` | 功能未能确认；可见对 zip\_error\_set、zip\_stat\_init 的调用。 | 未确认 | — |
| [0x10ddcc](0x10ddcc.c) | \`FUN\_0010ddcc\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x10ddd4](0x10ddd4.c) | \`zip\_source\_make\_command\_bitmap\` | 功能未能确认。 | 未确认 | — |
| [0x10de70](0x10de70.c) | \`zip\_source\_tell\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x10deb8](0x10deb8.c) | \`zip\_source\_tell\_write\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x10e124](0x10e124.c) | \`FUN\_0010e124\` | 功能未能确认；可见对 zip\_stat\_init、zip\_error\_init 的调用。 | 未确认 | — |
| [0x10e270](0x10e270.c) | \`FUN\_0010e270\` | 将调用转交给 FUN\_0010e124。 | 已注释 | — |
| [0x10e298](0x10e298.c) | \`FUN\_0010e298\` | 功能未能确认；可见对 zip\_error\_code\_zip、zip\_error\_set 的调用。 | 未确认 | — |
| [0x10e2e0](0x10e2e0.c) | \`FUN\_0010e2e0\` | 功能未能确认；可见调用方 zip\_source\_free。 | 未确认 | — |
| [0x10e3a8](0x10e3a8.c) | \`FUN\_0010e3a8\` | 功能未能确认；可见对 realloc、zip\_error\_set 的调用。 | 未确认 | — |
| [0x10e3bc](0x10e3bc.c) | \`zip\_source\_write\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x10e3fc](0x10e3fc.c) | \`zip\_source\_zip\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x10e448](0x10e448.c) | \`FUN\_0010e448\` | 功能未能确认；可见对 zip\_stat\_index、zip\_error\_set 的调用。 | 未确认 | 类型传播不收敛 |
| [0x10e794](0x10e794.c) | \`zip\_stat\` | 功能未能确认；可见对 zip\_name\_locate、zip\_stat\_index 的调用。 | 未确认 | — |
| [0x10e7ec](0x10e7ec.c) | \`zip\_stat\_index\` | 功能未能确认；可见对 zip\_get\_name、zip\_source\_stat 的调用。 | 未确认 | — |
| [0x10e8ec](0x10e8ec.c) | \`zip\_stat\_init\` | 功能未能确认。 | 未确认 | — |
| [0x10e904](0x10e904.c) | \`FUN\_0010e904\` | 功能未能确认。 | 未确认 | — |
| [0x10e97c](0x10e97c.c) | \`zip\_strerror\` | 将调用转交给 zip\_error\_strerror。 | 已注释 | — |
| [0x10e984](0x10e984.c) | \`FUN\_0010e984\` | 功能未能确认；可见对 crc32 的调用。 | 未确认 | — |
| [0x10e9c4](0x10e9c4.c) | \`FUN\_0010e9c4\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x10ea1c](0x10ea1c.c) | \`FUN\_0010ea1c\` | 功能未能确认；可见调用方 zip\_discard。 | 未确认 | — |
| [0x10ea54](0x10ea54.c) | \`FUN\_0010ea54\` | 功能未能确认；检查条件 param\_1\[2\] == 0。 | 未确认 | — |
| [0x10eb1c](0x10eb1c.c) | \`FUN\_0010eb1c\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10eb30](0x10eb30.c) | \`FUN\_0010eb30\` | 功能未能确认；可见对 zip\_error\_set、memcpy 的调用。 | 未确认 | — |
| [0x10ec40](0x10ec40.c) | \`FUN\_0010ec40\` | 功能未能确认；函数体调用了 FUN\_001099c4。 | 未确认 | — |
| [0x10ec58](0x10ec58.c) | \`FUN\_0010ec58\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x10edb8](0x10edb8.c) | \`zip\_unchange\` | 将调用转交给 FUN\_0010ec58。 | 已注释 | — |
| [0x10edc0](0x10edc0.c) | \`zip\_unchange\_all\` | 功能未能确认；可见对 zip\_unchange\_archive 的调用。 | 未确认 | — |
| [0x10ee3c](0x10ee3c.c) | \`zip\_unchange\_archive\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x38 处的操作。 | 未确认 | — |
| [0x10ee7c](0x10ee7c.c) | \`FUN\_0010ee7c\` | 功能未能确认；可见对 zip\_source\_free 的调用。 | 未确认 | — |
| [0x10eedc](0x10eedc.c) | \`FUN\_0010eedc\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x10eff0](0x10eff0.c) | \`FUN\_0010eff0\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x10f14c](0x10f14c.c) | \`FUN\_0010f14c\` | 功能未能确认；可见对 zip\_error\_set、AES\_set\_encrypt\_key 的调用。 | 未确认 | — |
| [0x10f1b0](0x10f1b0.c) | \`FUN\_0010f1b0\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10f1bc](0x10f1bc.c) | \`FUN\_0010f1bc\` | 功能未能确认；可见对 HMAC\_CTX\_new、zip\_error\_set 的调用。 | 未确认 | — |
| [0x10f26c](0x10f26c.c) | \`FUN\_0010f26c\` | 功能未能确认；可见对 HMAC\_CTX\_free 的调用。 | 未确认 | — |
| [0x10f278](0x10f278.c) | \`FUN\_0010f278\` | 功能未能确认；可见对 HMAC\_Final 的调用。 | 未确认 | — |
| [0x10f298](0x10f298.c) | \`zip\_random\` | 功能未能确认；可见对 RAND\_bytes 的调用。 | 未确认 | — |
| [0x10f2b8](0x10f2b8.c) | \`FUN\_0010f2b8\` | 功能未能确认；可见对 AES\_encrypt 的调用。 | 未确认 | — |
| [0x10f368](0x10f368.c) | \`FUN\_0010f368\` | 功能未能确认；可见对 zip\_error\_set、PKCS5\_PBKDF2\_HMAC\_SHA1 的调用。 | 未确认 | — |
| [0x10f4cc](0x10f4cc.c) | \`FUN\_0010f4cc\` | 功能未能确认；可见对 HMAC\_Update 的调用。 | 未确认 | — |
| [0x10f524](0x10f524.c) | \`FUN\_0010f524\` | 功能未能确认；可见对 HMAC\_Update 的调用。 | 未确认 | — |
| [0x10f580](0x10f580.c) | \`FUN\_0010f580\` | 将调用转交给 FUN\_0010f278。 | 已注释 | — |
| [0x10f588](0x10f588.c) | \`FUN\_0010f588\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10f5c0](0x10f5c0.c) | \`FUN\_0010f5c0\` | 功能未能确认；可见对 strlen、zip\_error\_fini 的调用。 | 未确认 | — |
| [0x10f620](0x10f620.c) | \`FUN\_0010f620\` | 功能未能确认；可见对 zip\_source\_read、strlen 的调用。 | 未确认 | — |
| [0x10f8e0](0x10f8e0.c) | \`FUN\_0010f8e0\` | 功能未能确认；可见对 zip\_source\_stat、strdup 的调用。 | 未确认 | — |
| [0x10fa58](0x10fa58.c) | \`FUN\_0010fa58\` | 功能未能确认；可见对 strlen、zip\_error\_fini 的调用。 | 未确认 | — |
| [0x10fac0](0x10fac0.c) | \`FUN\_0010fac0\` | 功能未能确认；可见对 zip\_random、strlen 的调用。 | 未确认 | — |
| [0x10fd88](0x10fd88.c) | \`FUN\_0010fd88\` | 功能未能确认；可见对 strdup、zip\_error\_init 的调用。 | 未确认 | — |
| [0x10fe70](0x10fe70.c) | \`zip\_source\_file\_create\` | 功能未能确认；可见对 zip\_error\_set 的调用。 | 未确认 | — |
| [0x10feb8](0x10feb8.c) | \`zip\_source\_file\` | 功能未能确认；可见对 zip\_source\_file\_create 的调用。 | 未确认 | — |
| [0x10fed8](0x10fed8.c) | \`FUN\_0010fed8\` | 调用 \_\_xstat64 并返回其结果。 | 已注释 | — |
| [0x10fee8](0x10fee8.c) | \`FUN\_0010fee8\` | 调用 \_\_fxstat64 并返回其结果。 | 已注释 | — |
| [0x10fef8](0x10fef8.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x122000](0x122000.c) | \`&lt;EXTERNAL&gt;::HMAC\_CTX\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122008](0x122008.c) | \`&lt;EXTERNAL&gt;::zError\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122010](0x122010.c) | \`&lt;EXTERNAL&gt;::inflateEnd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122018](0x122018.c) | \`&lt;EXTERNAL&gt;::fdopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122020](0x122020.c) | \`&lt;EXTERNAL&gt;::localtime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122028](0x122028.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122030](0x122030.c) | \`&lt;EXTERNAL&gt;::fileno\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122038](0x122038.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122040](0x122040.c) | \`&lt;EXTERNAL&gt;::rename\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122048](0x122048.c) | \`&lt;EXTERNAL&gt;::AES\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122050](0x122050.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122058](0x122058.c) | \`&lt;EXTERNAL&gt;::deflate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122060](0x122060.c) | \`&lt;EXTERNAL&gt;::HMAC\_Update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122068](0x122068.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122070](0x122070.c) | \`&lt;EXTERNAL&gt;::fread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122078](0x122078.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122080](0x122080.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122088](0x122088.c) | \`&lt;EXTERNAL&gt;::mkstemp64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122090](0x122090.c) | \`&lt;EXTERNAL&gt;::mktime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122098](0x122098.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1220a0](0x1220a0.c) | \`&lt;EXTERNAL&gt;::inflateInit2\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1220a8](0x1220a8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1220b0](0x1220b0.c) | \`&lt;EXTERNAL&gt;::PKCS5\_PBKDF2\_HMAC\_SHA1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1220b8](0x1220b8.c) | \`&lt;EXTERNAL&gt;::inflate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1220c0](0x1220c0.c) | \`&lt;EXTERNAL&gt;::dup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1220c8](0x1220c8.c) | \`&lt;EXTERNAL&gt;::umask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1220d0](0x1220d0.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1220d8](0x1220d8.c) | \`&lt;EXTERNAL&gt;::crc32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1220e0](0x1220e0.c) | \`&lt;EXTERNAL&gt;::deflateEnd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1220e8](0x1220e8.c) | \`&lt;EXTERNAL&gt;::chmod\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1220f0](0x1220f0.c) | \`&lt;EXTERNAL&gt;::AES\_set\_encrypt\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1220f8](0x1220f8.c) | \`&lt;EXTERNAL&gt;::ferror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122100](0x122100.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122108](0x122108.c) | \`&lt;EXTERNAL&gt;::remove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122110](0x122110.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122118](0x122118.c) | \`&lt;EXTERNAL&gt;::EVP\_sha1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122120](0x122120.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122128](0x122128.c) | \`&lt;EXTERNAL&gt;::ftruncate64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122130](0x122130.c) | \`&lt;EXTERNAL&gt;::HMAC\_CTX\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122138](0x122138.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122140](0x122140.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122148](0x122148.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122150](0x122150.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122158](0x122158.c) | \`&lt;EXTERNAL&gt;::fseeko64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122160](0x122160.c) | \`&lt;EXTERNAL&gt;::HMAC\_Init\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122168](0x122168.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122170](0x122170.c) | \`&lt;EXTERNAL&gt;::deflateInit2\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122178](0x122178.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122180](0x122180.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122188](0x122188.c) | \`&lt;EXTERNAL&gt;::RAND\_bytes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122190](0x122190.c) | \`&lt;EXTERNAL&gt;::ftello64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122198](0x122198.c) | \`&lt;EXTERNAL&gt;::memchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1221a0](0x1221a0.c) | \`&lt;EXTERNAL&gt;::HMAC\_Final\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1221a8](0x1221a8.c) | \`&lt;EXTERNAL&gt;::clearerr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1221b0](0x1221b0.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1221b8](0x1221b8.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1221c0](0x1221c0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1221c8](0x1221c8.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1221d0](0x1221d0.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1221d8](0x1221d8.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1221e0](0x1221e0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1221e8](0x1221e8.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1221f0](0x1221f0.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1221f8](0x1221f8.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
