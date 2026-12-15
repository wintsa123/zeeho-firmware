<!-- index_readmes.py -->

# hostapd · AArch64 · 26ce6690ac95 函数索引

[上级组件](../README.md)

正文 1270 · 未确认 1436 · 截断正文 250 · 无正文 6 · 外部符号 503 · 控制流预警 503

地址分段：[0x4047e8–0x43ae08](#range-0) · [0x43aeac–0x4a37d8](#range-1)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x4047e8](0x4047e8.c) | \`\_DT\_INIT\` | 将调用转交给 FUN\_00406a98，不传入参数。 | 已注释 | — |
| [0x404800](0x404800.c) | \`FUN\_00404800\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x404820](0x404820.c) | \`&lt;EXTERNAL&gt;::EVP\_EncryptFinal\_ex\` | 将调用转发给外部函数 EVP\_EncryptFinal\_ex。 | 外部符号 | 调用约定未知 |
| [0x404830](0x404830.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x404840](0x404840.c) | \`&lt;EXTERNAL&gt;::HMAC\_Final\` | 将调用转发给外部函数 HMAC\_Final。 | 外部符号 | 调用约定未知 |
| [0x404850](0x404850.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x404860](0x404860.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x404870](0x404870.c) | \`&lt;EXTERNAL&gt;::send\` | 将调用转发给外部函数 send。 | 外部符号 | 调用约定未知 |
| [0x404880](0x404880.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_cleanse\` | 将调用转发给外部函数 OPENSSL\_cleanse。 | 外部符号 | 调用约定未知 |
| [0x404890](0x404890.c) | \`&lt;EXTERNAL&gt;::BN\_bin2bn\` | 将调用转发给外部函数 BN\_bin2bn。 | 外部符号 | 调用约定未知 |
| [0x4048a0](0x4048a0.c) | \`&lt;EXTERNAL&gt;::fdatasync\` | 将调用转发给外部函数 fdatasync。 | 外部符号 | 调用约定未知 |
| [0x4048b0](0x4048b0.c) | \`&lt;EXTERNAL&gt;::select\` | 将调用转发给外部函数 select。 | 外部符号 | 调用约定未知 |
| [0x4048c0](0x4048c0.c) | \`&lt;EXTERNAL&gt;::nl\_cb\_set\` | 将调用转发给外部函数 nl\_cb\_set。 | 外部符号 | — |
| [0x4048d0](0x4048d0.c) | \`&lt;EXTERNAL&gt;::fread\` | 将调用转发给外部函数 fread，用于从文件流读取数据。 | 外部符号 | 调用约定未知 |
| [0x4048e0](0x4048e0.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x4048f0](0x4048f0.c) | \`&lt;EXTERNAL&gt;::BN\_mod\_inverse\` | 将调用转发给外部函数 BN\_mod\_inverse。 | 外部符号 | 调用约定未知 |
| [0x404900](0x404900.c) | \`&lt;EXTERNAL&gt;::readlink\` | 将调用转发给外部函数 readlink。 | 外部符号 | 调用约定未知 |
| [0x404910](0x404910.c) | \`&lt;EXTERNAL&gt;::rtnl\_link\_set\_type\` | 将调用转发给外部函数 rtnl\_link\_set\_type。 | 外部符号 | — |
| [0x404920](0x404920.c) | \`&lt;EXTERNAL&gt;::DES\_set\_key\` | 将调用转发给外部函数 DES\_set\_key。 | 外部符号 | 调用约定未知 |
| [0x404930](0x404930.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x404940](0x404940.c) | \`&lt;EXTERNAL&gt;::DH\_get0\_key\` | 将调用转发给外部函数 DH\_get0\_key。 | 外部符号 | — |
| [0x404950](0x404950.c) | \`&lt;EXTERNAL&gt;::BN\_value\_one\` | 将调用转发给外部函数 BN\_value\_one。 | 外部符号 | 调用约定未知 |
| [0x404960](0x404960.c) | \`&lt;EXTERNAL&gt;::nla\_put\` | 将调用转发给外部函数 nla\_put。 | 外部符号 | — |
| [0x404970](0x404970.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x404980](0x404980.c) | \`&lt;EXTERNAL&gt;::getgrnam\` | 将调用转发给外部函数 getgrnam。 | 外部符号 | 调用约定未知 |
| [0x404990](0x404990.c) | \`&lt;EXTERNAL&gt;::execv\` | 将调用转发给外部函数 execv。 | 外部符号 | 调用约定未知 |
| [0x4049a0](0x4049a0.c) | \`&lt;EXTERNAL&gt;::nl\_cb\_clone\` | 将调用转发给外部函数 nl\_cb\_clone。 | 外部符号 | — |
| [0x4049b0](0x4049b0.c) | \`&lt;EXTERNAL&gt;::nla\_put\_u16\` | 将调用转发给外部函数 nla\_put\_u16。 | 外部符号 | — |
| [0x4049c0](0x4049c0.c) | \`&lt;EXTERNAL&gt;::EVP\_des\_cbc\` | 将调用转发给外部函数 EVP\_des\_cbc。 | 外部符号 | 调用约定未知 |
| [0x4049d0](0x4049d0.c) | \`&lt;EXTERNAL&gt;::nla\_data\` | 将调用转发给外部函数 nla\_data。 | 外部符号 | — |
| [0x4049e0](0x4049e0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x4049f0](0x4049f0.c) | \`&lt;EXTERNAL&gt;::gmtime\` | 将调用转发给外部函数 gmtime。 | 外部符号 | 调用约定未知 |
| [0x404a00](0x404a00.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x404a10](0x404a10.c) | \`&lt;EXTERNAL&gt;::BN\_sub\` | 将调用转发给外部函数 BN\_sub。 | 外部符号 | 调用约定未知 |
| [0x404a20](0x404a20.c) | \`&lt;EXTERNAL&gt;::ftell\` | 将调用转发给外部函数 ftell。 | 外部符号 | 调用约定未知 |
| [0x404a30](0x404a30.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 将调用转发给外部函数 waitpid。 | 外部符号 | 调用约定未知 |
| [0x404a40](0x404a40.c) | \`&lt;EXTERNAL&gt;::nlmsg\_data\` | 将调用转发给外部函数 nlmsg\_data。 | 外部符号 | — |
| [0x404a50](0x404a50.c) | \`&lt;EXTERNAL&gt;::perror\` | 将调用转发给外部函数 perror。 | 外部符号 | 调用约定未知 |
| [0x404a60](0x404a60.c) | \`&lt;EXTERNAL&gt;::nl\_socket\_get\_fd\` | 将调用转发给外部函数 nl\_socket\_get\_fd。 | 外部符号 | — |
| [0x404a70](0x404a70.c) | \`&lt;EXTERNAL&gt;::strtok\_r\` | 将调用转发给外部函数 strtok\_r。 | 外部符号 | 调用约定未知 |
| [0x404a80](0x404a80.c) | \`&lt;EXTERNAL&gt;::fileno\` | 将调用转发给外部函数 fileno。 | 外部符号 | 调用约定未知 |
| [0x404a90](0x404a90.c) | \`&lt;EXTERNAL&gt;::nla\_put\_u8\` | 将调用转发给外部函数 nla\_put\_u8。 | 外部符号 | — |
| [0x404aa0](0x404aa0.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_256\_cbc\` | 将调用转发给外部函数 EVP\_aes\_256\_cbc。 | 外部符号 | 调用约定未知 |
| [0x404ab0](0x404ab0.c) | \`&lt;EXTERNAL&gt;::EVP\_sha1\` | 将调用转发给外部函数 EVP\_sha1。 | 外部符号 | 调用约定未知 |
| [0x404ac0](0x404ac0.c) | \`&lt;EXTERNAL&gt;::RAND\_bytes\` | 将调用转发给外部函数 RAND\_bytes。 | 外部符号 | 调用约定未知 |
| [0x404ad0](0x404ad0.c) | \`&lt;EXTERNAL&gt;::nl\_socket\_set\_nonblocking\` | 将调用转发给外部函数 nl\_socket\_set\_nonblocking。 | 外部符号 | — |
| [0x404ae0](0x404ae0.c) | \`&lt;EXTERNAL&gt;::DES\_ecb\_encrypt\` | 将调用转发给外部函数 DES\_ecb\_encrypt。 | 外部符号 | 调用约定未知 |
| [0x404af0](0x404af0.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x404b00](0x404b00.c) | \`&lt;EXTERNAL&gt;::sleep\` | 将调用转发给外部函数 sleep。 | 外部符号 | 调用约定未知 |
| [0x404b10](0x404b10.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x404b20](0x404b20.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x404b30](0x404b30.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_128\_cbc\` | 将调用转发给外部函数 EVP\_aes\_128\_cbc。 | 外部符号 | 调用约定未知 |
| [0x404b40](0x404b40.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestInit\_ex\` | 将调用转发给外部函数 EVP\_DigestInit\_ex。 | 外部符号 | 调用约定未知 |
| [0x404b50](0x404b50.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x404b60](0x404b60.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_192\_ecb\` | 将调用转发给外部函数 EVP\_aes\_192\_ecb。 | 外部符号 | 调用约定未知 |
| [0x404b70](0x404b70.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x404b80](0x404b80.c) | \`&lt;EXTERNAL&gt;::rand\` | 将调用转发给外部函数 rand。 | 外部符号 | 调用约定未知 |
| [0x404b90](0x404b90.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x404ba0](0x404ba0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x404bb0](0x404bb0.c) | \`&lt;EXTERNAL&gt;::BN\_rshift\` | 将调用转发给外部函数 BN\_rshift。 | 外部符号 | 调用约定未知 |
| [0x404bc0](0x404bc0.c) | \`&lt;EXTERNAL&gt;::rtnl\_link\_get\_kernel\` | 将调用转发给外部函数 rtnl\_link\_get\_kernel。 | 外部符号 | — |
| [0x404bd0](0x404bd0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x404be0](0x404be0.c) | \`&lt;EXTERNAL&gt;::nl\_socket\_free\` | 将调用转发给外部函数 nl\_socket\_free。 | 外部符号 | — |
| [0x404bf0](0x404bf0.c) | \`&lt;EXTERNAL&gt;::qsort\` | 将调用转发给外部函数 qsort。 | 外部符号 | 调用约定未知 |
| [0x404c00](0x404c00.c) | \`&lt;EXTERNAL&gt;::nla\_len\` | 将调用转发给外部函数 nla\_len。 | 外部符号 | — |
| [0x404c10](0x404c10.c) | \`&lt;EXTERNAL&gt;::ERR\_get\_error\` | 将调用转发给外部函数 ERR\_get\_error。 | 外部符号 | 调用约定未知 |
| [0x404c20](0x404c20.c) | \`&lt;EXTERNAL&gt;::closelog\` | 将调用转发给外部函数 closelog。 | 外部符号 | 调用约定未知 |
| [0x404c30](0x404c30.c) | \`&lt;EXTERNAL&gt;::BN\_is\_one\` | 将调用转发给外部函数 BN\_is\_one。 | 外部符号 | — |
| [0x404c40](0x404c40.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x404c50](0x404c50.c) | \`&lt;EXTERNAL&gt;::rtnl\_link\_delete\` | 将调用转发给外部函数 rtnl\_link\_delete。 | 外部符号 | — |
| [0x404c60](0x404c60.c) | \`&lt;EXTERNAL&gt;::DH\_new\` | 将调用转发给外部函数 DH\_new。 | 外部符号 | 调用约定未知 |
| [0x404c70](0x404c70.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 将调用转发给外部函数 setsockopt。 | 外部符号 | 调用约定未知 |
| [0x404c80](0x404c80.c) | \`&lt;EXTERNAL&gt;::nl\_recvmsgs\` | 将调用转发给外部函数 nl\_recvmsgs。 | 外部符号 | — |
| [0x404c90](0x404c90.c) | \`&lt;EXTERNAL&gt;::mktime\` | 将调用转发给外部函数 mktime。 | 外部符号 | 调用约定未知 |
| [0x404ca0](0x404ca0.c) | \`&lt;EXTERNAL&gt;::HMAC\_CTX\_free\` | 将调用转发给外部函数 HMAC\_CTX\_free。 | 外部符号 | — |
| [0x404cb0](0x404cb0.c) | \`&lt;EXTERNAL&gt;::AES\_unwrap\_key\` | 将调用转发给外部函数 AES\_unwrap\_key。 | 外部符号 | 调用约定未知 |
| [0x404cc0](0x404cc0.c) | \`&lt;EXTERNAL&gt;::rtnl\_link\_set\_link\` | 将调用转发给外部函数 rtnl\_link\_set\_link。 | 外部符号 | — |
| [0x404cd0](0x404cd0.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x404ce0](0x404ce0.c) | \`&lt;EXTERNAL&gt;::recvfrom\` | 将调用转发给外部函数 recvfrom。 | 外部符号 | 调用约定未知 |
| [0x404cf0](0x404cf0.c) | \`&lt;EXTERNAL&gt;::EVP\_CipherInit\_ex\` | 将调用转发给外部函数 EVP\_CipherInit\_ex。 | 外部符号 | 调用约定未知 |
| [0x404d00](0x404d00.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x404d10](0x404d10.c) | \`&lt;EXTERNAL&gt;::genl\_ctrl\_resolve\` | 将调用转发给外部函数 genl\_ctrl\_resolve。 | 外部符号 | — |
| [0x404d20](0x404d20.c) | \`&lt;EXTERNAL&gt;::BN\_add\` | 将调用转发给外部函数 BN\_add。 | 外部符号 | 调用约定未知 |
| [0x404d30](0x404d30.c) | \`&lt;EXTERNAL&gt;::chown\` | 将调用转发给外部函数 chown。 | 外部符号 | 调用约定未知 |
| [0x404d40](0x404d40.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x404d50](0x404d50.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x404d60](0x404d60.c) | \`&lt;EXTERNAL&gt;::nla\_nest\_start\` | 将调用转发给外部函数 nla\_nest\_start。 | 外部符号 | — |
| [0x404d70](0x404d70.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 将调用转发给外部函数 fopen64。 | 外部符号 | 调用约定未知 |
| [0x404d80](0x404d80.c) | \`&lt;EXTERNAL&gt;::BN\_mod\_mul\` | 将调用转发给外部函数 BN\_mod\_mul。 | 外部符号 | 调用约定未知 |
| [0x404d90](0x404d90.c) | \`&lt;EXTERNAL&gt;::BN\_set\_word\` | 将调用转发给外部函数 BN\_set\_word。 | 外部符号 | 调用约定未知 |
| [0x404da0](0x404da0.c) | \`&lt;EXTERNAL&gt;::nla\_get\_u64\` | 将调用转发给外部函数 nla\_get\_u64。 | 外部符号 | — |
| [0x404db0](0x404db0.c) | \`&lt;EXTERNAL&gt;::nl\_send\_auto\_complete\` | 将调用转发给外部函数 nl\_send\_auto\_complete。 | 外部符号 | — |
| [0x404dc0](0x404dc0.c) | \`&lt;EXTERNAL&gt;::nl\_cb\_err\` | 将调用转发给外部函数 nl\_cb\_err。 | 外部符号 | — |
| [0x404dd0](0x404dd0.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x404de0](0x404de0.c) | \`&lt;EXTERNAL&gt;::genlmsg\_attrdata\` | 将调用转发给外部函数 genlmsg\_attrdata。 | 外部符号 | — |
| [0x404df0](0x404df0.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x404e00](0x404e00.c) | \`&lt;EXTERNAL&gt;::rtnl\_link\_get\_ifindex\` | 将调用转发给外部函数 rtnl\_link\_get\_ifindex。 | 外部符号 | — |
| [0x404e10](0x404e10.c) | \`&lt;EXTERNAL&gt;::alarm\` | 将调用转发给外部函数 alarm。 | 外部符号 | 调用约定未知 |
| [0x404e20](0x404e20.c) | \`&lt;EXTERNAL&gt;::openlog\` | 将调用转发给外部函数 openlog。 | 外部符号 | 调用约定未知 |
| [0x404e30](0x404e30.c) | \`&lt;EXTERNAL&gt;::unlink\` | 将调用转发给外部函数 unlink。 | 外部符号 | 调用约定未知 |
| [0x404e40](0x404e40.c) | \`&lt;EXTERNAL&gt;::nla\_parse\_nested\` | 将调用转发给外部函数 nla\_parse\_nested。 | 外部符号 | — |
| [0x404e50](0x404e50.c) | \`&lt;EXTERNAL&gt;::putchar\` | 将调用转发给外部函数 putchar。 | 外部符号 | 调用约定未知 |
| [0x404e60](0x404e60.c) | \`&lt;EXTERNAL&gt;::HMAC\_CTX\_new\` | 将调用转发给外部函数 HMAC\_CTX\_new。 | 外部符号 | — |
| [0x404e70](0x404e70.c) | \`&lt;EXTERNAL&gt;::localtime\` | 将调用转发给外部函数 localtime。 | 外部符号 | 调用约定未知 |
| [0x404e80](0x404e80.c) | \`&lt;EXTERNAL&gt;::nla\_get\_u16\` | 将调用转发给外部函数 nla\_get\_u16。 | 外部符号 | — |
| [0x404e90](0x404e90.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x404ea0](0x404ea0.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 将调用转发给外部函数 \_\_libc\_start\_main，用于启动 C 运行时并调用主函数。 | 外部符号 | — |
| [0x404eb0](0x404eb0.c) | \`&lt;EXTERNAL&gt;::daemon\` | 将调用转发给外部函数 daemon。 | 外部符号 | 调用约定未知 |
| [0x404ec0](0x404ec0.c) | \`&lt;EXTERNAL&gt;::nl\_cb\_alloc\` | 将调用转发给外部函数 nl\_cb\_alloc。 | 外部符号 | — |
| [0x404ed0](0x404ed0.c) | \`&lt;EXTERNAL&gt;::unsetenv\` | 将调用转发给外部函数 unsetenv。 | 外部符号 | 调用约定未知 |
| [0x404ee0](0x404ee0.c) | \`&lt;EXTERNAL&gt;::BN\_is\_word\` | 将调用转发给外部函数 BN\_is\_word。 | 外部符号 | — |
| [0x404ef0](0x404ef0.c) | \`&lt;EXTERNAL&gt;::PKCS5\_PBKDF2\_HMAC\_SHA1\` | 将调用转发给外部函数 PKCS5\_PBKDF2\_HMAC\_SHA1。 | 外部符号 | 调用约定未知 |
| [0x404f00](0x404f00.c) | \`&lt;EXTERNAL&gt;::nla\_ok\` | 将调用转发给外部函数 nla\_ok。 | 外部符号 | — |
| [0x404f10](0x404f10.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 将调用转发给外部函数 clock\_gettime。 | 外部符号 | 调用约定未知 |
| [0x404f20](0x404f20.c) | \`&lt;EXTERNAL&gt;::nlmsg\_free\` | 将调用转发给外部函数 nlmsg\_free。 | 外部符号 | — |
| [0x404f30](0x404f30.c) | \`&lt;EXTERNAL&gt;::nlmsg\_hdr\` | 将调用转发给外部函数 nlmsg\_hdr。 | 外部符号 | — |
| [0x404f40](0x404f40.c) | \`&lt;EXTERNAL&gt;::HMAC\_Update\` | 将调用转发给外部函数 HMAC\_Update。 | 外部符号 | 调用约定未知 |
| [0x404f50](0x404f50.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x404f60](0x404f60.c) | \`&lt;EXTERNAL&gt;::DH\_compute\_key\` | 将调用转发给外部函数 DH\_compute\_key。 | 外部符号 | 调用约定未知 |
| [0x404f70](0x404f70.c) | \`&lt;EXTERNAL&gt;::EVP\_DecryptFinal\_ex\` | 将调用转发给外部函数 EVP\_DecryptFinal\_ex。 | 外部符号 | 调用约定未知 |
| [0x404f80](0x404f80.c) | \`&lt;EXTERNAL&gt;::recv\` | 将调用转发给外部函数 recv。 | 外部符号 | 调用约定未知 |
| [0x404f90](0x404f90.c) | \`&lt;EXTERNAL&gt;::nl\_socket\_alloc\` | 将调用转发给外部函数 nl\_socket\_alloc。 | 外部符号 | — |
| [0x404fa0](0x404fa0.c) | \`&lt;EXTERNAL&gt;::getopt\` | 将调用转发给外部函数 getopt。 | 外部符号 | 调用约定未知 |
| [0x404fb0](0x404fb0.c) | \`&lt;EXTERNAL&gt;::inet\_aton\` | 将调用转发给外部函数 inet\_aton。 | 外部符号 | 调用约定未知 |
| [0x404fc0](0x404fc0.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x404fd0](0x404fd0.c) | \`&lt;EXTERNAL&gt;::genlmsg\_attrlen\` | 将调用转发给外部函数 genlmsg\_attrlen。 | 外部符号 | — |
| [0x404fe0](0x404fe0.c) | \`&lt;EXTERNAL&gt;::nla\_get\_u32\` | 将调用转发给外部函数 nla\_get\_u32。 | 外部符号 | — |
| [0x404ff0](0x404ff0.c) | \`&lt;EXTERNAL&gt;::inet\_pton\` | 将调用转发给外部函数 inet\_pton。 | 外部符号 | 调用约定未知 |
| [0x405000](0x405000.c) | \`&lt;EXTERNAL&gt;::AES\_set\_decrypt\_key\` | 将调用转发给外部函数 AES\_set\_decrypt\_key。 | 外部符号 | 调用约定未知 |
| [0x405010](0x405010.c) | \`&lt;EXTERNAL&gt;::rtnl\_link\_vlan\_set\_id\` | 将调用转发给外部函数 rtnl\_link\_vlan\_set\_id。 | 外部符号 | — |
| [0x405020](0x405020.c) | \`&lt;EXTERNAL&gt;::DH\_set0\_pqg\` | 将调用转发给外部函数 DH\_set0\_pqg。 | 外部符号 | — |
| [0x405030](0x405030.c) | \`&lt;EXTERNAL&gt;::nla\_put\_string\` | 将调用转发给外部函数 nla\_put\_string。 | 外部符号 | — |
| [0x405040](0x405040.c) | \`&lt;EXTERNAL&gt;::BN\_clear\_free\` | 将调用转发给外部函数 BN\_clear\_free。 | 外部符号 | 调用约定未知 |
| [0x405050](0x405050.c) | \`&lt;EXTERNAL&gt;::chmod\` | 将调用转发给外部函数 chmod。 | 外部符号 | 调用约定未知 |
| [0x405060](0x405060.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x405070](0x405070.c) | \`&lt;EXTERNAL&gt;::\_\_isoc99\_sscanf\` | 将调用转发给外部函数 \_\_isoc99\_sscanf。 | 外部符号 | — |
| [0x405080](0x405080.c) | \`&lt;EXTERNAL&gt;::BN\_get\_rfc3526\_prime\_1536\` | 将调用转发给外部函数 BN\_get\_rfc3526\_prime\_1536。 | 外部符号 | — |
| [0x405090](0x405090.c) | \`&lt;EXTERNAL&gt;::EVP\_md5\` | 将调用转发给外部函数 EVP\_md5。 | 外部符号 | 调用约定未知 |
| [0x4050a0](0x4050a0.c) | \`&lt;EXTERNAL&gt;::nl\_socket\_alloc\_cb\` | 将调用转发给外部函数 nl\_socket\_alloc\_cb。 | 外部符号 | — |
| [0x4050b0](0x4050b0.c) | \`&lt;EXTERNAL&gt;::nla\_get\_u8\` | 将调用转发给外部函数 nla\_get\_u8。 | 外部符号 | — |
| [0x4050c0](0x4050c0.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x4050d0](0x4050d0.c) | \`&lt;EXTERNAL&gt;::fflush\` | 将调用转发给外部函数 fflush，用于刷新流缓冲区。 | 外部符号 | 调用约定未知 |
| [0x4050e0](0x4050e0.c) | \`&lt;EXTERNAL&gt;::BN\_mod\_exp\` | 将调用转发给外部函数 BN\_mod\_exp。 | 外部符号 | 调用约定未知 |
| [0x4050f0](0x4050f0.c) | \`&lt;EXTERNAL&gt;::EVP\_CipherUpdate\` | 将调用转发给外部函数 EVP\_CipherUpdate。 | 外部符号 | 调用约定未知 |
| [0x405100](0x405100.c) | \`&lt;EXTERNAL&gt;::EVP\_des\_ede3\_cbc\` | 将调用转发给外部函数 EVP\_des\_ede3\_cbc。 | 外部符号 | 调用约定未知 |
| [0x405110](0x405110.c) | \`&lt;EXTERNAL&gt;::usleep\` | 将调用转发给外部函数 usleep。 | 外部符号 | 调用约定未知 |
| [0x405120](0x405120.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x405130](0x405130.c) | \`&lt;EXTERNAL&gt;::BN\_cmp\` | 将调用转发给外部函数 BN\_cmp。 | 外部符号 | 调用约定未知 |
| [0x405140](0x405140.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 将调用转发给外部函数 strrchr。 | 外部符号 | 调用约定未知 |
| [0x405150](0x405150.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_CTX\_new\` | 将调用转发给外部函数 EVP\_MD\_CTX\_new。 | 外部符号 | — |
| [0x405160](0x405160.c) | \`&lt;EXTERNAL&gt;::BN\_CTX\_free\` | 将调用转发给外部函数 BN\_CTX\_free。 | 外部符号 | 调用约定未知 |
| [0x405170](0x405170.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x405180](0x405180.c) | \`&lt;EXTERNAL&gt;::setvbuf\` | 将调用转发给外部函数 setvbuf。 | 外部符号 | 调用约定未知 |
| [0x405190](0x405190.c) | \`&lt;EXTERNAL&gt;::BN\_rand\_range\` | 将调用转发给外部函数 BN\_rand\_range。 | 外部符号 | 调用约定未知 |
| [0x4051a0](0x4051a0.c) | \`&lt;EXTERNAL&gt;::nl\_socket\_set\_buffer\_size\` | 将调用转发给外部函数 nl\_socket\_set\_buffer\_size。 | 外部符号 | — |
| [0x4051b0](0x4051b0.c) | \`&lt;EXTERNAL&gt;::syslog\` | 将调用转发给外部函数 syslog。 | 外部符号 | 调用约定未知 |
| [0x4051c0](0x4051c0.c) | \`&lt;EXTERNAL&gt;::EVP\_sha256\` | 将调用转发给外部函数 EVP\_sha256。 | 外部符号 | 调用约定未知 |
| [0x4051d0](0x4051d0.c) | \`&lt;EXTERNAL&gt;::BN\_free\` | 将调用转发给外部函数 BN\_free。 | 外部符号 | 调用约定未知 |
| [0x4051e0](0x4051e0.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 将调用转发给外部函数 mkdir。 | 外部符号 | 调用约定未知 |
| [0x4051f0](0x4051f0.c) | \`&lt;EXTERNAL&gt;::nla\_put\_flag\` | 将调用转发给外部函数 nla\_put\_flag。 | 外部符号 | — |
| [0x405200](0x405200.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 将调用转发给外部函数 strtoul。 | 外部符号 | 调用约定未知 |
| [0x405210](0x405210.c) | \`&lt;EXTERNAL&gt;::BN\_is\_odd\` | 将调用转发给外部函数 BN\_is\_odd。 | 外部符号 | — |
| [0x405220](0x405220.c) | \`&lt;EXTERNAL&gt;::rtnl\_link\_set\_name\` | 将调用转发给外部函数 rtnl\_link\_set\_name。 | 外部符号 | — |
| [0x405230](0x405230.c) | \`&lt;EXTERNAL&gt;::BN\_rshift1\` | 将调用转发给外部函数 BN\_rshift1。 | 外部符号 | 调用约定未知 |
| [0x405240](0x405240.c) | \`&lt;EXTERNAL&gt;::genlmsg\_put\` | 将调用转发给外部函数 genlmsg\_put。 | 外部符号 | — |
| [0x405250](0x405250.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x405260](0x405260.c) | \`&lt;EXTERNAL&gt;::fork\` | 将调用转发给外部函数 fork。 | 外部符号 | 调用约定未知 |
| [0x405270](0x405270.c) | \`&lt;EXTERNAL&gt;::BN\_bn2bin\` | 将调用转发给外部函数 BN\_bn2bin。 | 外部符号 | 调用约定未知 |
| [0x405280](0x405280.c) | \`&lt;EXTERNAL&gt;::getcwd\` | 将调用转发给外部函数 getcwd。 | 外部符号 | 调用约定未知 |
| [0x405290](0x405290.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_128\_ecb\` | 将调用转发给外部函数 EVP\_aes\_128\_ecb。 | 外部符号 | 调用约定未知 |
| [0x4052a0](0x4052a0.c) | \`&lt;EXTERNAL&gt;::AES\_wrap\_key\` | 将调用转发给外部函数 AES\_wrap\_key。 | 外部符号 | 调用约定未知 |
| [0x4052b0](0x4052b0.c) | \`&lt;EXTERNAL&gt;::inet\_ntop\` | 将调用转发给外部函数 inet\_ntop。 | 外部符号 | 调用约定未知 |
| [0x4052c0](0x4052c0.c) | \`&lt;EXTERNAL&gt;::nla\_put\_u32\` | 将调用转发给外部函数 nla\_put\_u32。 | 外部符号 | — |
| [0x4052d0](0x4052d0.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x4052e0](0x4052e0.c) | \`&lt;EXTERNAL&gt;::EVP\_DecryptInit\_ex\` | 将调用转发给外部函数 EVP\_DecryptInit\_ex。 | 外部符号 | 调用约定未知 |
| [0x4052f0](0x4052f0.c) | \`&lt;EXTERNAL&gt;::pow\` | 将调用转发给外部函数 pow。 | 外部符号 | 调用约定未知 |
| [0x405300](0x405300.c) | \`&lt;EXTERNAL&gt;::genl\_connect\` | 将调用转发给外部函数 genl\_connect。 | 外部符号 | — |
| [0x405310](0x405310.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x405320](0x405320.c) | \`&lt;EXTERNAL&gt;::fgets\` | 将调用转发给外部函数 fgets。 | 外部符号 | 调用约定未知 |
| [0x405330](0x405330.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_256\_ecb\` | 将调用转发给外部函数 EVP\_aes\_256\_ecb。 | 外部符号 | 调用约定未知 |
| [0x405340](0x405340.c) | \`&lt;EXTERNAL&gt;::EVP\_sha512\` | 将调用转发给外部函数 EVP\_sha512。 | 外部符号 | 调用约定未知 |
| [0x405350](0x405350.c) | \`&lt;EXTERNAL&gt;::EVP\_DecryptUpdate\` | 将调用转发给外部函数 EVP\_DecryptUpdate。 | 外部符号 | 调用约定未知 |
| [0x405360](0x405360.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_set\_padding\` | 将调用转发给外部函数 EVP\_CIPHER\_CTX\_set\_padding。 | 外部符号 | 调用约定未知 |
| [0x405370](0x405370.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x405380](0x405380.c) | \`&lt;EXTERNAL&gt;::rtnl\_link\_add\` | 将调用转发给外部函数 rtnl\_link\_add。 | 外部符号 | — |
| [0x405390](0x405390.c) | \`&lt;EXTERNAL&gt;::setenv\` | 将调用转发给外部函数 setenv。 | 外部符号 | 调用约定未知 |
| [0x4053a0](0x4053a0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x4053b0](0x4053b0.c) | \`&lt;EXTERNAL&gt;::nla\_parse\` | 将调用转发给外部函数 nla\_parse。 | 外部符号 | — |
| [0x4053c0](0x4053c0.c) | \`&lt;EXTERNAL&gt;::nla\_put\_nested\` | 将调用转发给外部函数 nla\_put\_nested。 | 外部符号 | — |
| [0x4053d0](0x4053d0.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 将调用转发给外部函数 recvmsg。 | 外部符号 | 调用约定未知 |
| [0x4053e0](0x4053e0.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_free\` | 将调用转发给外部函数 EVP\_CIPHER\_CTX\_free。 | 外部符号 | 调用约定未知 |
| [0x4053f0](0x4053f0.c) | \`&lt;EXTERNAL&gt;::EVP\_rc4\` | 将调用转发给外部函数 EVP\_rc4。 | 外部符号 | 调用约定未知 |
| [0x405400](0x405400.c) | \`&lt;EXTERNAL&gt;::nla\_nest\_end\` | 将调用转发给外部函数 nla\_nest\_end。 | 外部符号 | — |
| [0x405410](0x405410.c) | \`&lt;EXTERNAL&gt;::EVP\_rc2\_ecb\` | 将调用转发给外部函数 EVP\_rc2\_ecb。 | 外部符号 | 调用约定未知 |
| [0x405420](0x405420.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x405430](0x405430.c) | \`&lt;EXTERNAL&gt;::if\_indextoname\` | 将调用转发给外部函数 if\_indextoname。 | 外部符号 | 调用约定未知 |
| [0x405440](0x405440.c) | \`&lt;EXTERNAL&gt;::signal\` | 将调用转发给外部函数 signal。 | 外部符号 | 调用约定未知 |
| [0x405450](0x405450.c) | \`&lt;EXTERNAL&gt;::connect\` | 将调用转发给外部函数 connect。 | 外部符号 | 调用约定未知 |
| [0x405460](0x405460.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 将调用转发给外部函数 strcasecmp。 | 外部符号 | 调用约定未知 |
| [0x405470](0x405470.c) | \`&lt;EXTERNAL&gt;::BN\_num\_bits\` | 将调用转发给外部函数 BN\_num\_bits。 | 外部符号 | 调用约定未知 |
| [0x405480](0x405480.c) | \`&lt;EXTERNAL&gt;::vprintf\` | 将调用转发给外部函数 vprintf。 | 外部符号 | 调用约定未知 |
| [0x405490](0x405490.c) | \`&lt;EXTERNAL&gt;::HMAC\_Init\_ex\` | 将调用转发给外部函数 HMAC\_Init\_ex。 | 外部符号 | 调用约定未知 |
| [0x4054a0](0x4054a0.c) | \`&lt;EXTERNAL&gt;::nla\_get\_string\` | 将调用转发给外部函数 nla\_get\_string。 | 外部符号 | — |
| [0x4054b0](0x4054b0.c) | \`&lt;EXTERNAL&gt;::nl\_socket\_add\_membership\` | 将调用转发给外部函数 nl\_socket\_add\_membership。 | 外部符号 | — |
| [0x4054c0](0x4054c0.c) | \`&lt;EXTERNAL&gt;::EVP\_sha384\` | 将调用转发给外部函数 EVP\_sha384。 | 外部符号 | 调用约定未知 |
| [0x4054d0](0x4054d0.c) | \`&lt;EXTERNAL&gt;::open64\` | 将调用转发给外部函数 open64。 | 外部符号 | 调用约定未知 |
| [0x4054e0](0x4054e0.c) | \`&lt;EXTERNAL&gt;::DH\_free\` | 将调用转发给外部函数 DH\_free。 | 外部符号 | 调用约定未知 |
| [0x4054f0](0x4054f0.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_new\` | 将调用转发给外部函数 EVP\_CIPHER\_CTX\_new。 | 外部符号 | 调用约定未知 |
| [0x405500](0x405500.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x405510](0x405510.c) | \`&lt;EXTERNAL&gt;::nlmsg\_alloc\` | 将调用转发给外部函数 nlmsg\_alloc。 | 外部符号 | — |
| [0x405520](0x405520.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_192\_cbc\` | 将调用转发给外部函数 EVP\_aes\_192\_cbc。 | 外部符号 | 调用约定未知 |
| [0x405530](0x405530.c) | \`&lt;EXTERNAL&gt;::\_\_cmsg\_nxthdr\` | 将调用转发给外部函数 \_\_cmsg\_nxthdr。 | 外部符号 | 调用约定未知 |
| [0x405540](0x405540.c) | \`&lt;EXTERNAL&gt;::strtod\` | 将调用转发给外部函数 strtod。 | 外部符号 | 调用约定未知 |
| [0x405550](0x405550.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_CTX\_free\` | 将调用转发给外部函数 EVP\_MD\_CTX\_free。 | 外部符号 | — |
| [0x405560](0x405560.c) | \`&lt;EXTERNAL&gt;::nla\_type\` | 将调用转发给外部函数 nla\_type。 | 外部符号 | — |
| [0x405570](0x405570.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_set\_key\_length\` | 将调用转发给外部函数 EVP\_CIPHER\_CTX\_set\_key\_length。 | 外部符号 | 调用约定未知 |
| [0x405580](0x405580.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x405590](0x405590.c) | \`&lt;EXTERNAL&gt;::nl\_connect\` | 将调用转发给外部函数 nl\_connect。 | 外部符号 | — |
| [0x4055a0](0x4055a0.c) | \`&lt;EXTERNAL&gt;::nla\_put\_u64\` | 将调用转发给外部函数 nla\_put\_u64。 | 外部符号 | — |
| [0x4055b0](0x4055b0.c) | \`&lt;EXTERNAL&gt;::nl\_geterror\` | 将调用转发给外部函数 nl\_geterror。 | 外部符号 | — |
| [0x4055c0](0x4055c0.c) | \`&lt;EXTERNAL&gt;::nla\_next\` | 将调用转发给外部函数 nla\_next。 | 外部符号 | — |
| [0x4055d0](0x4055d0.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestFinal\` | 将调用转发给外部函数 EVP\_DigestFinal。 | 外部符号 | 调用约定未知 |
| [0x4055e0](0x4055e0.c) | \`&lt;EXTERNAL&gt;::bind\` | 将调用转发给外部函数 bind。 | 外部符号 | 调用约定未知 |
| [0x4055f0](0x4055f0.c) | \`&lt;EXTERNAL&gt;::sendto\` | 将调用转发给外部函数 sendto。 | 外部符号 | 调用约定未知 |
| [0x405600](0x405600.c) | \`&lt;EXTERNAL&gt;::rtnl\_link\_alloc\` | 将调用转发给外部函数 rtnl\_link\_alloc。 | 外部符号 | — |
| [0x405610](0x405610.c) | \`&lt;EXTERNAL&gt;::BN\_CTX\_new\` | 将调用转发给外部函数 BN\_CTX\_new。 | 外部符号 | 调用约定未知 |
| [0x405620](0x405620.c) | \`&lt;EXTERNAL&gt;::BN\_new\` | 将调用转发给外部函数 BN\_new。 | 外部符号 | 调用约定未知 |
| [0x405630](0x405630.c) | \`&lt;EXTERNAL&gt;::rtnl\_link\_put\` | 将调用转发给外部函数 rtnl\_link\_put。 | 外部符号 | — |
| [0x405640](0x405640.c) | \`&lt;EXTERNAL&gt;::strnlen\` | 将调用转发给外部函数 strnlen。 | 外部符号 | 调用约定未知 |
| [0x405650](0x405650.c) | \`&lt;EXTERNAL&gt;::random\` | 将调用转发给外部函数 random。 | 外部符号 | 调用约定未知 |
| [0x405660](0x405660.c) | \`&lt;EXTERNAL&gt;::AES\_set\_encrypt\_key\` | 将调用转发给外部函数 AES\_set\_encrypt\_key。 | 外部符号 | 调用约定未知 |
| [0x405670](0x405670.c) | \`&lt;EXTERNAL&gt;::BN\_is\_zero\` | 将调用转发给外部函数 BN\_is\_zero。 | 外部符号 | — |
| [0x405680](0x405680.c) | \`&lt;EXTERNAL&gt;::ERR\_error\_string\` | 将调用转发给外部函数 ERR\_error\_string。 | 外部符号 | 调用约定未知 |
| [0x405690](0x405690.c) | \`&lt;EXTERNAL&gt;::DH\_set0\_key\` | 将调用转发给外部函数 DH\_set0\_key。 | 外部符号 | — |
| [0x4056a0](0x4056a0.c) | \`&lt;EXTERNAL&gt;::nl\_cb\_put\` | 将调用转发给外部函数 nl\_cb\_put。 | 外部符号 | — |
| [0x4056b0](0x4056b0.c) | \`&lt;EXTERNAL&gt;::realpath\` | 将调用转发给外部函数 realpath。 | 外部符号 | 调用约定未知 |
| [0x4056c0](0x4056c0.c) | \`&lt;EXTERNAL&gt;::EVP\_EncryptUpdate\` | 将调用转发给外部函数 EVP\_EncryptUpdate。 | 外部符号 | 调用约定未知 |
| [0x4056d0](0x4056d0.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x4056e0](0x4056e0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x4056f0](0x4056f0.c) | \`&lt;EXTERNAL&gt;::BN\_div\` | 将调用转发给外部函数 BN\_div。 | 外部符号 | 调用约定未知 |
| [0x405700](0x405700.c) | \`&lt;EXTERNAL&gt;::sendmsg\` | 将调用转发给外部函数 sendmsg。 | 外部符号 | 调用约定未知 |
| [0x405710](0x405710.c) | \`&lt;EXTERNAL&gt;::DH\_generate\_key\` | 将调用转发给外部函数 DH\_generate\_key。 | 外部符号 | 调用约定未知 |
| [0x405720](0x405720.c) | \`&lt;EXTERNAL&gt;::EVP\_EncryptInit\_ex\` | 将调用转发给外部函数 EVP\_EncryptInit\_ex。 | 外部符号 | 调用约定未知 |
| [0x405730](0x405730.c) | \`&lt;EXTERNAL&gt;::fseek\` | 将调用转发给外部函数 fseek。 | 外部符号 | 调用约定未知 |
| [0x405740](0x405740.c) | \`&lt;EXTERNAL&gt;::if\_nametoindex\` | 将调用转发给外部函数 if\_nametoindex。 | 外部符号 | 调用约定未知 |
| [0x405750](0x405750.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x405760](0x405760.c) | \`&lt;EXTERNAL&gt;::rmdir\` | 将调用转发给外部函数 rmdir。 | 外部符号 | 调用约定未知 |
| [0x405770](0x405770.c) | \`&lt;EXTERNAL&gt;::inet\_ntoa\` | 将调用转发给外部函数 inet\_ntoa。 | 外部符号 | 调用约定未知 |
| [0x405780](0x405780.c) | \`&lt;EXTERNAL&gt;::setbuffer\` | 将调用转发给外部函数 setbuffer。 | 外部符号 | 调用约定未知 |
| [0x405790](0x405790.c) | \`&lt;EXTERNAL&gt;::DH\_size\` | 将调用转发给外部函数 DH\_size。 | 外部符号 | 调用约定未知 |
| [0x4057a0](0x4057a0.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestUpdate\` | 将调用转发给外部函数 EVP\_DigestUpdate。 | 外部符号 | 调用约定未知 |
| [0x4057b0](0x4057b0.c) | \`&lt;EXTERNAL&gt;::EVP\_md4\` | 将调用转发给外部函数 EVP\_md4。 | 外部符号 | 调用约定未知 |
| [0x4057c0](0x4057c0.c) | \`FUN\_004057c0\` | 功能未能确认；可见查找字符串中的字符、计算字符串长度的操作。 | 未确认 | — |
| [0x405900](0x405900.c) | \`FUN\_00405900\` | 功能未能确认；可见对 strchr、atoi 的调用。 | 未确认 | — |
| [0x4059d0](0x4059d0.c) | \`FUN\_004059d0\` | 功能未能确认。 | 未确认 | — |
| [0x405a34](0x405a34.c) | \`FUN\_00405a34\` | 功能未能确认；函数体调用了 FUN\_00428e10、FUN\_00429164。 | 未确认 | — |
| [0x405ac8](0x405ac8.c) | \`FUN\_00405ac8\` | 功能未能确认；函数体调用了 FUN\_0042e280、FUN\_00427ff0。 | 未确认 | — |
| [0x405b30](0x405b30.c) | \`FUN\_00405b30\` | 功能未能确认；函数体调用了 FUN\_00426bcc、FUN\_0045c540。 | 未确认 | — |
| [0x405b88](0x405b88.c) | \`FUN\_00405b88\` | 功能未能确认；可见对 fopen64、fgets 的调用。 | 未确认 | — |
| [0x405d3c](0x405d3c.c) | \`FUN\_00405d3c\` | 功能未能确认；函数体调用了 FUN\_00428e7c。 | 未确认 | — |
| [0x405d64](0x405d64.c) | \`FUN\_00405d64\` | 功能未能确认；函数体调用了 FUN\_00417938、FUN\_00431fd0。 | 未确认 | — |
| [0x405de8](0x405de8.c) | \`FUN\_00405de8\` | 功能未能确认；可见对 strstr、atoi 的调用。 | 未确认 | — |
| [0x405eb4](0x405eb4.c) | \`FUN\_00405eb4\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x405f78](0x405f78.c) | \`FUN\_00405f78\` | 功能未能确认；函数体调用了 FUN\_00417938、FUN\_00431fd0。 | 未确认 | — |
| [0x406010](0x406010.c) | \`FUN\_00406010\` | 功能未能确认；检查条件 \*param\_2 != 0。 | 未确认 | — |
| [0x40607c](0x40607c.c) | \`FUN\_0040607c\` | 功能未能确认；可见对 getopt、openlog 的调用。 | 未确认 | 重跑延迟死代码、子程序不返回 |
| [0x406a50](0x406a50.c) | \`entry\` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | 子程序不返回 |
| [0x406a98](0x406a98.c) | \`FUN\_00406a98\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x406ab0](0x406ab0.c) | \`FUN\_00406ab0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x406ae0](0x406ae0.c) | \`FUN\_00406ae0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x406b18](0x406b18.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00406ab0。 | 未确认 | — |
| [0x406b48](0x406b48.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x406b64](0x406b64.c) | \`FUN\_00406b64\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_0040dc18。 | 未确认 | — |
| [0x406ba4](0x406ba4.c) | \`FUN\_00406ba4\` | 功能未能确认；函数体调用了 FUN\_00425ee4、FUN\_0040dc18。 | 未确认 | — |
| [0x406bec](0x406bec.c) | \`FUN\_00406bec\` | 功能未能确认。 | 未确认 | — |
| [0x406c04](0x406c04.c) | \`FUN\_00406c04\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00426724。 | 未确认 | — |
| [0x406fec](0x406fec.c) | \`FUN\_00406fec\` | 功能未能确认；函数体调用了 FUN\_0040fd58、FUN\_00427ff0。 | 未确认 | — |
| [0x407018](0x407018.c) | \`FUN\_00407018\` | 功能未能确认；可见对 fputs、exit 的调用。 | 未确认 | 子程序不返回 |
| [0x407050](0x407050.c) | \`FUN\_00407050\` | 功能未能确认；通过 plVar7\[0x126\] + 0x118 处的函数指针间接调用。 | 未确认 | — |
| [0x407304](0x407304.c) | \`FUN\_00407304\` | 功能未能确认；可见对 SUB168、realloc 的调用。 | 未确认 | — |
| [0x40731c](0x40731c.c) | \`FUN\_0040731c\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x4073fc](0x4073fc.c) | \`FUN\_004073fc\` | 功能未能确认；可见逐字节比较两段内存、移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x4074c4](0x4074c4.c) | \`FUN\_004074c4\` | 功能未能确认；可见对 strcmp、strdup 的调用。 | 未确认 | — |
| [0x40c588](0x40c588.c) | \`FUN\_0040c588\` | 功能未能确认；函数体调用了 FUN\_004074c4、FUN\_00418028。 | 未确认 | — |
| [0x40c628](0x40c628.c) | \`FUN\_0040c628\` | 功能未能确认。 | 未确认 | — |
| [0x40c664](0x40c664.c) | \`FUN\_0040c664\` | 功能未能确认；函数体调用了 FUN\_00414520、FUN\_00427ff0。 | 未确认 | — |
| [0x40c760](0x40c760.c) | \`FUN\_0040c760\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x40c7c4](0x40c7c4.c) | \`FUN\_0040c7c4\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x40c890](0x40c890.c) | \`FUN\_0040c890\` | 功能未能确认；函数体调用了 FUN\_00428e7c。 | 未确认 | — |
| [0x40c8b8](0x40c8b8.c) | \`FUN\_0040c8b8\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x880 处的操作。 | 未确认 | — |
| [0x40c980](0x40c980.c) | \`FUN\_0040c980\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x40ca28](0x40ca28.c) | \`FUN\_0040ca28\` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x14c 处的操作。 | 未确认 | — |
| [0x40cb64](0x40cb64.c) | \`FUN\_0040cb64\` | 功能未能确认；函数体调用了 FUN\_00423c68、FUN\_00413b20。 | 未确认 | — |
| [0x40ccec](0x40ccec.c) | \`FUN\_0040ccec\` | 功能未能确认；函数体调用了 FUN\_00414520、FUN\_00427ff0。 | 未确认 | — |
| [0x40ce48](0x40ce48.c) | \`FUN\_0040ce48\` | 功能未能确认；通过 \*param\_1 + 0x10 处的函数指针间接调用。 | 未确认 | — |
| [0x40ced8](0x40ced8.c) | \`FUN\_0040ced8\` | 功能未能确认；可见将 0 写入 lVar1 偏移 0x938 处的操作。 | 未确认 | — |
| [0x40cfa8](0x40cfa8.c) | \`FUN\_0040cfa8\` | 功能未能确认；检查条件 param\_1\[0x127\] != 0。 | 未确认 | — |
| [0x40d07c](0x40d07c.c) | \`FUN\_0040d07c\` | 功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。 | 未确认 | — |
| [0x40d5b4](0x40d5b4.c) | \`FUN\_0040d5b4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x988 处的操作。 | 未确认 | — |
| [0x40d75c](0x40d75c.c) | \`FUN\_0040d75c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa80 处的操作。 | 未确认 | — |
| [0x40d880](0x40d880.c) | \`FUN\_0040d880\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00428244。 | 未确认 | — |
| [0x40d900](0x40d900.c) | \`FUN\_0040d900\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x40dafc](0x40dafc.c) | \`FUN\_0040dafc\` | 功能未能确认；函数体调用了 FUN\_0040cfa8、FUN\_0040c664。 | 未确认 | — |
| [0x40db5c](0x40db5c.c) | \`FUN\_0040db5c\` | 功能未能确认；函数体调用了 FUN\_00419fc8、FUN\_0040cfa8。 | 未确认 | — |
| [0x40dbbc](0x40dbbc.c) | \`FUN\_0040dbbc\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_0040db5c。 | 未确认 | — |
| [0x40dc18](0x40dc18.c) | \`FUN\_0040dc18\` | 功能未能确认。 | 未确认 | — |
| [0x40dc74](0x40dc74.c) | \`FUN\_0040dc74\` | 功能未能确认；函数体调用了 FUN\_00414040、FUN\_0040ccec。 | 未确认 | — |
| [0x40dcac](0x40dcac.c) | \`FUN\_0040dcac\` | 功能未能确认；可见将 0xffffffff 写入 puVar1 偏移 0x137 处的操作。 | 未确认 | — |
| [0x40dd40](0x40dd40.c) | \`FUN\_0040dd40\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x40dde0](0x40dde0.c) | \`FUN\_0040dde0\` | 功能未能确认；函数体调用了 FUN\_00429770。 | 未确认 | — |
| [0x40de08](0x40de08.c) | \`FUN\_0040de08\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x40df40](0x40df40.c) | \`FUN\_0040df40\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00418028。 | 未确认 | — |
| [0x40dff8](0x40dff8.c) | \`FUN\_0040dff8\` | 功能未能确认；检查条件 param\_1 &lt; 7。 | 未确认 | — |
| [0x40e020](0x40e020.c) | \`FUN\_0040e020\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x40e0bc](0x40e0bc.c) | \`FUN\_0040e0bc\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x40e7a8](0x40e7a8.c) | \`FUN\_0040e7a8\` | 功能未能确认；函数体调用了 FUN\_0040e0bc、FUN\_00427ff0。 | 未确认 | — |
| [0x40e970](0x40e970.c) | \`FUN\_0040e970\` | 功能未能确认；函数体调用了 FUN\_0046198c、FUN\_0040e7a8。 | 未确认 | — |
| [0x40ea74](0x40ea74.c) | \`FUN\_0040ea74\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00426024。 | 未确认 | — |
| [0x40eb14](0x40eb14.c) | \`FUN\_0040eb14\` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x40ef4c](0x40ef4c.c) | \`FUN\_0040ef4c\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00418028。 | 未确认 | — |
| [0x40f038](0x40f038.c) | \`FUN\_0040f038\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x40f104](0x40f104.c) | \`FUN\_0040f104\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x40f1dc](0x40f1dc.c) | \`FUN\_0040f1dc\` | 功能未能确认；可见比较两个字符串、调整已分配内存的大小的操作。 | 未确认 | — |
| [0x40f508](0x40f508.c) | \`FUN\_0040f508\` | 功能未能确认；可见在给定长度内比较字符串、查找字符串中的字符的操作。 | 未确认 | 移除不可达块 |
| [0x40fb1c](0x40fb1c.c) | \`FUN\_0040fb1c\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x40fd58](0x40fd58.c) | \`FUN\_0040fd58\` | 功能未能确认；可见比较两个字符串、复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x40ff84](0x40ff84.c) | \`FUN\_0040ff84\` | 功能未能确认。 | 未确认 | — |
| [0x40ffc0](0x40ffc0.c) | \`FUN\_0040ffc0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xb10 处的操作。 | 未确认 | — |
| [0x40ffe4](0x40ffe4.c) | \`FUN\_0040ffe4\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x410120](0x410120.c) | \`FUN\_00410120\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x410154](0x410154.c) | \`FUN\_00410154\` | 功能未能确认；函数体调用了 FUN\_0042a70c、FUN\_0040ca28。 | 未确认 | — |
| [0x41034c](0x41034c.c) | \`FUN\_0041034c\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_0040ffe4。 | 未确认 | — |
| [0x410468](0x410468.c) | \`FUN\_00410468\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x4104f8](0x4104f8.c) | \`thunk\_FUN\_0045d95c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x8c4 处的操作。 | 未确认 | — |
| [0x4104fc](0x4104fc.c) | \`FUN\_004104fc\` | 功能未能确认。 | 未确认 | — |
| [0x410554](0x410554.c) | \`FUN\_00410554\` | 功能未能确认。 | 未确认 | — |
| [0x4105fc](0x4105fc.c) | \`FUN\_004105fc\` | 功能未能确认；根据 param\_2 分派处理分支。 | 未确认 | — |
| [0x410744](0x410744.c) | \`FUN\_00410744\` | 功能未能确认；检查条件 param\_3 == 4。 | 未确认 | — |
| [0x410798](0x410798.c) | \`FUN\_00410798\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x410864](0x410864.c) | \`FUN\_00410864\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x410920](0x410920.c) | \`FUN\_00410920\` | 功能未能确认；函数体调用了 FUN\_00418690、FUN\_00429244。 | 未确认 | — |
| [0x4109a0](0x4109a0.c) | \`FUN\_004109a0\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x410a38](0x410a38.c) | \`FUN\_00410a38\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x410a98](0x410a98.c) | \`FUN\_00410a98\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x410b48](0x410b48.c) | \`FUN\_00410b48\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x410be0](0x410be0.c) | \`FUN\_00410be0\` | 功能未能确认；检查条件 param\_3\[2\] == 0。 | 未确认 | — |
| [0x410cc8](0x410cc8.c) | \`FUN\_00410cc8\` | 功能未能确认；可见将 2 写入 lVar2 偏移 100 处的操作。 | 未确认 | — |
| [0x410d58](0x410d58.c) | \`FUN\_00410d58\` | 功能未能确认；通过 lVar2 + 0x20 处的函数指针间接调用。 | 未确认 | — |
| [0x410f80](0x410f80.c) | \`FUN\_00410f80\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x411008](0x411008.c) | \`FUN\_00411008\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x411144](0x411144.c) | \`FUN\_00411144\` | 功能未能确认；函数体调用了 FUN\_00418690、FUN\_00413ae8。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x411280](0x411280.c) | \`FUN\_00411280\` | 功能未能确认；函数体调用了 FUN\_00418690、FUN\_00417ac8。 | 未确认 | — |
| [0x411358](0x411358.c) | \`FUN\_00411358\` | 功能未能确认；根据 param\_3 分派处理分支。 | 未确认 | — |
| [0x411610](0x411610.c) | \`FUN\_00411610\` | 功能未能确认；可见复制指定字节数的内存、计算字符串长度的操作。 | 未确认 | — |
| [0x4117f4](0x4117f4.c) | \`FUN\_004117f4\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x411848](0x411848.c) | \`FUN\_00411848\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x4118ec](0x4118ec.c) | \`FUN\_004118ec\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x411960](0x411960.c) | \`FUN\_00411960\` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x411a8c](0x411a8c.c) | \`FUN\_00411a8c\` | 功能未能确认；函数体调用了 FUN\_00411610、FUN\_0041c050。 | 未确认 | — |
| [0x411cb8](0x411cb8.c) | \`FUN\_00411cb8\` | 功能未能确认；函数体调用了 FUN\_00411610、FUN\_0041c29c。 | 未确认 | — |
| [0x411cec](0x411cec.c) | \`FUN\_00411cec\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x988 处的操作。 | 未确认 | — |
| [0x411e14](0x411e14.c) | \`FUN\_00411e14\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x411ed4](0x411ed4.c) | \`FUN\_00411ed4\` | 功能未能确认；函数体调用了 FUN\_00418690、FUN\_00428a48。 | 未确认 | — |
| [0x411f80](0x411f80.c) | \`FUN\_00411f80\` | 功能未能确认；可见将 0 写入 lVar6 偏移 0x68 处的操作。 | 未确认 | — |
| [0x412628](0x412628.c) | \`FUN\_00412628\` | 功能未能确认；可见将 1 写入 lVar1 偏移 0x9c 处的操作。 | 未确认 | — |
| [0x412704](0x412704.c) | \`FUN\_00412704\` | 功能未能确认；函数体调用了 FUN\_00418690、FUN\_00428a48。 | 未确认 | — |
| [0x412794](0x412794.c) | \`FUN\_00412794\` | 功能未能确认；根据 param\_3 分派处理分支。 | 未确认 | — |
| [0x412934](0x412934.c) | \`FUN\_00412934\` | 功能未能确认；可见将 param\_3 写入 lVar5 偏移 300 处的操作。 | 未确认 | — |
| [0x412b58](0x412b58.c) | \`FUN\_00412b58\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x412bd8](0x412bd8.c) | \`FUN\_00412bd8\` | 功能未能确认；可见将 1 写入 lVar10 偏移 0x26 处的操作。 | 未确认 | — |
| [0x412d8c](0x412d8c.c) | \`FUN\_00412d8c\` | 功能未能确认；函数体调用了 FUN\_0045c7d4。 | 未确认 | — |
| [0x412e58](0x412e58.c) | \`FUN\_00412e58\` | 功能未能确认；检查条件 \*param\_2 == 0。 | 未确认 | — |
| [0x413040](0x413040.c) | \`FUN\_00413040\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x413970](0x413970.c) | \`FUN\_00413970\` | 功能未能确认；检查条件 param\_2 != 5。 | 未确认 | — |
| [0x413a08](0x413a08.c) | \`FUN\_00413a08\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x413a74](0x413a74.c) | \`FUN\_00413a74\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x413ae8](0x413ae8.c) | \`FUN\_00413ae8\` | 功能未能确认；检查 param\_1 与掩码 0x200 按位与的结果是否为零。 | 未确认 | — |
| [0x413b20](0x413b20.c) | \`FUN\_00413b20\` | 功能未能确认；函数体调用了 FUN\_0042294c、FUN\_00413a08。 | 未确认 | — |
| [0x413d20](0x413d20.c) | \`FUN\_00413d20\` | 功能未能确认；函数体调用了 FUN\_00428e10。 | 未确认 | — |
| [0x413d80](0x413d80.c) | \`FUN\_00413d80\` | 功能未能确认；函数体调用了 FUN\_00413b20、FUN\_00413d20。 | 未确认 | — |
| [0x413e00](0x413e00.c) | \`FUN\_00413e00\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x413e50](0x413e50.c) | \`FUN\_00413e50\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x413e74](0x413e74.c) | \`FUN\_00413e74\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x413f04](0x413f04.c) | \`FUN\_00413f04\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x413f40](0x413f40.c) | \`FUN\_00413f40\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x414020](0x414020.c) | \`FUN\_00414020\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x414040](0x414040.c) | \`FUN\_00414040\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x414060](0x414060.c) | \`FUN\_00414060\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x414080](0x414080.c) | \`FUN\_00414080\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x4140a0](0x4140a0.c) | \`FUN\_004140a0\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x4140c0](0x4140c0.c) | \`FUN\_004140c0\` | 功能未能确认。 | 未确认 | — |
| [0x414110](0x414110.c) | \`FUN\_00414110\` | 功能未能确认；函数体调用了 FUN\_004140c0。 | 未确认 | — |
| [0x414150](0x414150.c) | \`FUN\_00414150\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x414174](0x414174.c) | \`FUN\_00414174\` | 将调用转交给 FUN\_00414150。 | 已注释 | — |
| [0x414180](0x414180.c) | \`FUN\_00414180\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x4141a0](0x4141a0.c) | \`FUN\_004141a0\` | 功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x414234](0x414234.c) | \`FUN\_00414234\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x414254](0x414254.c) | \`FUN\_00414254\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x414274](0x414274.c) | \`FUN\_00414274\` | 功能未能确认；函数体调用了 FUN\_0042ef80。 | 未确认 | — |
| [0x4142f4](0x4142f4.c) | \`FUN\_004142f4\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x414314](0x414314.c) | \`FUN\_00414314\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x414334](0x414334.c) | \`FUN\_00414334\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x414354](0x414354.c) | \`FUN\_00414354\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x41439c](0x41439c.c) | \`FUN\_0041439c\` | 功能未能确认；函数体调用了 FUN\_00413ae8、FUN\_00414334。 | 未确认 | — |
| [0x414404](0x414404.c) | \`FUN\_00414404\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x414424](0x414424.c) | \`FUN\_00414424\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x414444](0x414444.c) | \`FUN\_00414444\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x414464](0x414464.c) | \`FUN\_00414464\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x414484](0x414484.c) | \`FUN\_00414484\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x4144bc](0x4144bc.c) | \`FUN\_004144bc\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x4144dc](0x4144dc.c) | \`FUN\_004144dc\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x414520](0x414520.c) | \`FUN\_00414520\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x414540](0x414540.c) | \`FUN\_00414540\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x414570](0x414570.c) | \`FUN\_00414570\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x41459c](0x41459c.c) | \`FUN\_0041459c\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x4145d0](0x4145d0.c) | \`FUN\_004145d0\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x414624](0x414624.c) | \`FUN\_00414624\` | 功能未能确认；函数体调用了 FUN\_00418690。 | 未确认 | — |
| [0x414754](0x414754.c) | \`FUN\_00414754\` | 功能未能确认。 | 未确认 | — |
| [0x4147a0](0x4147a0.c) | \`FUN\_004147a0\` | 功能未能确认；函数体调用了 FUN\_0042ef80、FUN\_00429244。 | 未确认 | — |
| [0x414870](0x414870.c) | \`FUN\_00414870\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x414898](0x414898.c) | \`FUN\_00414898\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x4148cc](0x4148cc.c) | \`FUN\_004148cc\` | 功能未能确认；可见对 SUB84 的调用。 | 未确认 | — |
| [0x414c1c](0x414c1c.c) | \`FUN\_00414c1c\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x414c94](0x414c94.c) | \`FUN\_00414c94\` | 功能未能确认；通过 lVar1 + 0x20 处的函数指针间接调用。 | 未确认 | — |
| [0x414ccc](0x414ccc.c) | \`FUN\_00414ccc\` | 直接返回常量 0。 | 已注释 | — |
| [0x414cd4](0x414cd4.c) | \`FUN\_00414cd4\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x414d34](0x414d34.c) | \`FUN\_00414d34\` | 功能未能确认；函数体调用了 FUN\_00418690。 | 未确认 | — |
| [0x414d94](0x414d94.c) | \`FUN\_00414d94\` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x170 处的操作。 | 未确认 | — |
| [0x414ea4](0x414ea4.c) | \`FUN\_00414ea4\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x414ef8](0x414ef8.c) | \`FUN\_00414ef8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x415014](0x415014.c) | \`FUN\_00415014\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x41540c](0x41540c.c) | \`FUN\_0041540c\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x415524](0x415524.c) | \`FUN\_00415524\` | 功能未能确认；可见将 0 写入 lVar6 偏移 0x120 处的操作。 | 未确认 | — |
| [0x4156e8](0x4156e8.c) | \`FUN\_004156e8\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x41587c](0x41587c.c) | \`FUN\_0041587c\` | 功能未能确认；函数体调用了 FUN\_0041f02c、FUN\_00430a14。 | 未确认 | — |
| [0x4158e4](0x4158e4.c) | \`FUN\_004158e4\` | 功能未能确认；根据 param\_3\[1\] 分派处理分支。 | 未确认 | — |
| [0x415fa8](0x415fa8.c) | \`FUN\_00415fa8\` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x78 处的操作。 | 未确认 | — |
| [0x416010](0x416010.c) | \`FUN\_00416010\` | 功能未能确认；可见将 1 写入 lVar4 偏移 0x30 处的操作。 | 未确认 | — |
| [0x4162f4](0x4162f4.c) | \`FUN\_004162f4\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x416570](0x416570.c) | \`FUN\_00416570\` | 功能未能确认；函数体调用了 FUN\_004279ac。 | 未确认 | — |
| [0x4165c0](0x4165c0.c) | \`FUN\_004165c0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x990 处的操作。 | 未确认 | — |
| [0x416630](0x416630.c) | \`FUN\_00416630\` | 功能未能确认；检查 param\_3\[0x1f\] 与掩码 0x80 按位与的结果是否为零。 | 未确认 | — |
| [0x416764](0x416764.c) | \`FUN\_00416764\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x416824](0x416824.c) | \`FUN\_00416824\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x416880](0x416880.c) | \`FUN\_00416880\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x416894](0x416894.c) | \`FUN\_00416894\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x4168b8](0x4168b8.c) | \`FUN\_004168b8\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x416a58](0x416a58.c) | \`FUN\_00416a58\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x416a74](0x416a74.c) | \`FUN\_00416a74\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x416a8c](0x416a8c.c) | \`FUN\_00416a8c\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x416aac](0x416aac.c) | \`FUN\_00416aac\` | 直接返回常量 0。 | 已注释 | — |
| [0x416ab4](0x416ab4.c) | \`FUN\_00416ab4\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x416de8](0x416de8.c) | \`FUN\_00416de8\` | 功能未能确认。 | 未确认 | — |
| [0x416e24](0x416e24.c) | \`FUN\_00416e24\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x416e78](0x416e78.c) | \`FUN\_00416e78\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x416eb0](0x416eb0.c) | \`FUN\_00416eb0\` | 功能未能确认；可见将 3 写入 param\_1 偏移 600 处的操作。 | 未确认 | — |
| [0x416fc0](0x416fc0.c) | \`FUN\_00416fc0\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x41715c](0x41715c.c) | \`FUN\_0041715c\` | 逐字节比较两段内存 并返回调用结果。 | 已注释 | — |
| [0x417164](0x417164.c) | \`FUN\_00417164\` | 功能未能确认；可见对 strlen、fopen64 的调用。 | 未确认 | — |
| [0x417468](0x417468.c) | \`FUN\_00417468\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x4174a8](0x4174a8.c) | \`FUN\_004174a8\` | 功能未能确认；函数体调用了 FUN\_00417468。 | 未确认 | — |
| [0x4174d8](0x4174d8.c) | \`FUN\_004174d8\` | 功能未能确认；函数体调用了 FUN\_004279ac。 | 未确认 | — |
| [0x417514](0x417514.c) | \`FUN\_00417514\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4178b0](0x4178b0.c) | \`FUN\_004178b0\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x417938](0x417938.c) | \`FUN\_00417938\` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x4179ec](0x4179ec.c) | \`FUN\_004179ec\` | 功能未能确认。 | 未确认 | — |
| [0x417a14](0x417a14.c) | \`FUN\_00417a14\` | 功能未能确认；函数体调用了 FUN\_00431fd0。 | 未确认 | — |
| [0x417aa8](0x417aa8.c) | \`FUN\_00417aa8\` | 功能未能确认。 | 未确认 | — |
| [0x417ac8](0x417ac8.c) | \`FUN\_00417ac8\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x417c20](0x417c20.c) | \`FUN\_00417c20\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x418028](0x418028.c) | \`FUN\_00418028\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1f8 处的操作。 | 未确认 | — |
| [0x4181c4](0x4181c4.c) | \`FUN\_004181c4\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x418274](0x418274.c) | \`FUN\_00418274\` | 功能未能确认；函数体调用了 FUN\_00417938。 | 未确认 | — |
| [0x418300](0x418300.c) | \`FUN\_00418300\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x418390](0x418390.c) | \`FUN\_00418390\` | 直接返回常量 0。 | 已注释 | — |
| [0x418398](0x418398.c) | \`FUN\_00418398\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x980 处的操作。 | 未确认 | — |
| [0x4183d8](0x4183d8.c) | \`FUN\_004183d8\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x41841c](0x41841c.c) | \`FUN\_0041841c\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x418444](0x418444.c) | \`FUN\_00418444\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x418470](0x418470.c) | \`FUN\_00418470\` | 功能未能确认；函数体调用了 FUN\_00416a58、FUN\_00418444。 | 未确认 | — |
| [0x418554](0x418554.c) | \`FUN\_00418554\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00418470。 | 未确认 | — |
| [0x4185c4](0x4185c4.c) | \`FUN\_004185c4\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00418470。 | 未确认 | — |
| [0x418634](0x418634.c) | \`FUN\_00418634\` | 功能未能确认。 | 未确认 | — |
| [0x418690](0x418690.c) | \`FUN\_00418690\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x4186f4](0x4186f4.c) | \`thunk\_FUN\_00468990\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4186f8](0x4186f8.c) | \`FUN\_004186f8\` | 功能未能确认；函数体调用了 FUN\_004262b4、FUN\_00428a48。 | 未确认 | — |
| [0x418774](0x418774.c) | \`FUN\_00418774\` | 功能未能确认；函数体调用了 FUN\_00428a48、FUN\_00426024。 | 未确认 | — |
| [0x4187e8](0x4187e8.c) | \`FUN\_004187e8\` | 将调用转交给 FUN\_00426024。 | 已注释 | — |
| [0x4187fc](0x4187fc.c) | \`FUN\_004187fc\` | 功能未能确认；函数体调用了 FUN\_00426024、FUN\_00425ee4。 | 未确认 | — |
| [0x418854](0x418854.c) | \`FUN\_00418854\` | 功能未能确认；检查条件 param\_3\[2\] != 0。 | 未确认 | — |
| [0x418b14](0x418b14.c) | \`FUN\_00418b14\` | 功能未能确认；函数体调用了 FUN\_00428a48、FUN\_0041f4c8。 | 未确认 | — |
| [0x418cbc](0x418cbc.c) | \`FUN\_00418cbc\` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x118 处的操作。 | 未确认 | — |
| [0x418d84](0x418d84.c) | \`FUN\_00418d84\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x418ef8](0x418ef8.c) | \`thunk\_FUN\_00418d84\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x418efc](0x418efc.c) | \`FUN\_00418efc\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x418f3c](0x418f3c.c) | \`FUN\_00418f3c\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x419080](0x419080.c) | \`FUN\_00419080\` | 功能未能确认；可见将 0xffff 写入 param\_2 偏移 0x1b8 处的操作。 | 未确认 | — |
| [0x419208](0x419208.c) | \`FUN\_00419208\` | 功能未能确认；可见将 0xffff 写入 param\_2 偏移 0x1b8 处的操作。 | 未确认 | — |
| [0x41939c](0x41939c.c) | \`FUN\_0041939c\` | 功能未能确认；可见将 3 写入 param\_2 偏移 0x68 处的操作。 | 未确认 | — |
| [0x4195e4](0x4195e4.c) | \`FUN\_004195e4\` | 功能未能确认；可见将 0xffff 写入 plVar1 偏移 0x37 处的操作。 | 未确认 | — |
| [0x419860](0x419860.c) | \`FUN\_00419860\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00426024。 | 未确认 | — |
| [0x4198bc](0x4198bc.c) | \`FUN\_004198bc\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00426024。 | 未确认 | — |
| [0x419918](0x419918.c) | \`FUN\_00419918\` | 功能未能确认；函数体调用了 FUN\_00426024、FUN\_00427ff0。 | 未确认 | — |
| [0x419a24](0x419a24.c) | \`FUN\_00419a24\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x419fc8](0x419fc8.c) | \`FUN\_00419fc8\` | 功能未能确认；函数体调用了 FUN\_0041faf8、FUN\_00427ff0。 | 未确认 | — |
| [0x41a5b4](0x41a5b4.c) | \`FUN\_0041a5b4\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x41a740](0x41a740.c) | \`FUN\_0041a740\` | 功能未能确认；函数体调用了 FUN\_00428244、FUN\_00426024。 | 未确认 | — |
| [0x41a7e0](0x41a7e0.c) | \`FUN\_0041a7e0\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x41a7f8](0x41a7f8.c) | \`FUN\_0041a7f8\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x41a814](0x41a814.c) | \`FUN\_0041a814\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x41a848](0x41a848.c) | \`FUN\_0041a848\` | 功能未能确认；函数体调用了 FUN\_00426d28、FUN\_0045c8ac。 | 未确认 | — |
| [0x41a8f0](0x41a8f0.c) | \`FUN\_0041a8f0\` | 功能未能确认；函数体调用了 FUN\_00426d00、FUN\_0041a848。 | 未确认 | — |
| [0x41aa44](0x41aa44.c) | \`FUN\_0041aa44\` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x48 处的操作。 | 未确认 | — |
| [0x41aab4](0x41aab4.c) | \`FUN\_0041aab4\` | 功能未能确认；函数体调用了 FUN\_0042d550、FUN\_0041a814。 | 未确认 | — |
| [0x41ab88](0x41ab88.c) | \`FUN\_0041ab88\` | 功能未能确认；函数体调用了 FUN\_0045c8ac、FUN\_004280bc。 | 未确认 | — |
| [0x41ac5c](0x41ac5c.c) | \`FUN\_0041ac5c\` | 功能未能确认；函数体调用了 FUN\_0042cdc4、FUN\_0043bd4c。 | 未确认 | — |
| [0x41acd8](0x41acd8.c) | \`FUN\_0041acd8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x41adb8](0x41adb8.c) | \`FUN\_0041adb8\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x41ae7c](0x41ae7c.c) | \`FUN\_0041ae7c\` | 功能未能确认；函数体调用了 FUN\_00427ff0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x41af10](0x41af10.c) | \`FUN\_0041af10\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x41af90](0x41af90.c) | \`FUN\_0041af90\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xb 处的操作。 | 未确认 | — |
| [0x41aff8](0x41aff8.c) | \`FUN\_0041aff8\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x41b064](0x41b064.c) | \`FUN\_0041b064\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x41b0c0](0x41b0c0.c) | \`FUN\_0041b0c0\` | 功能未能确认；可见将 1 写入 lVar2 偏移 0xd0 处的操作。 | 未确认 | — |
| [0x41b208](0x41b208.c) | \`FUN\_0041b208\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x41b3f0](0x41b3f0.c) | \`FUN\_0041b3f0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 7 处的操作。 | 未确认 | — |
| [0x41b468](0x41b468.c) | \`FUN\_0041b468\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x41b490](0x41b490.c) | \`FUN\_0041b490\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x41b58c](0x41b58c.c) | \`FUN\_0041b58c\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x41b5a8](0x41b5a8.c) | \`FUN\_0041b5a8\` | 功能未能确认；可见将 2 写入 param\_2 偏移 0x48 处的操作。 | 未确认 | — |
| [0x41b640](0x41b640.c) | \`FUN\_0041b640\` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x48 处的操作。 | 未确认 | — |
| [0x41b6ec](0x41b6ec.c) | \`FUN\_0041b6ec\` | 功能未能确认；函数体调用了 FUN\_0041aa44、FUN\_0041b5a8。 | 未确认 | — |
| [0x41b758](0x41b758.c) | \`FUN\_0041b758\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x41b838](0x41b838.c) | \`FUN\_0041b838\` | 功能未能确认；检查条件 \*param\_1 != 0。 | 未确认 | — |
| [0x41b8bc](0x41b8bc.c) | \`FUN\_0041b8bc\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x41b8d8](0x41b8d8.c) | \`FUN\_0041b8d8\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x41b8f0](0x41b8f0.c) | \`FUN\_0041b8f0\` | 功能未能确认；函数体调用了 FUN\_0041b8d8、FUN\_0041b6ec。 | 未确认 | — |
| [0x41b9ac](0x41b9ac.c) | \`FUN\_0041b9ac\` | 功能未能确认；函数体调用了 FUN\_0045c8ac、FUN\_0041b8d8。 | 未确认 | — |
| [0x41ba4c](0x41ba4c.c) | \`FUN\_0041ba4c\` | 功能未能确认；可见对 strlen、vsnprintf 的调用。 | 未确认 | — |
| [0x41bb34](0x41bb34.c) | \`FUN\_0041bb34\` | 功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。 | 未确认 | — |
| [0x41c050](0x41c050.c) | \`FUN\_0041c050\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x41c1c0](0x41c1c0.c) | \`FUN\_0041c1c0\` | 功能未能确认；可见将 0 写入 lVar1 偏移 0xc 处的操作。 | 未确认 | — |
| [0x41c218](0x41c218.c) | \`FUN\_0041c218\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x41c29c](0x41c29c.c) | \`FUN\_0041c29c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x41c338](0x41c338.c) | \`FUN\_0041c338\` | 功能未能确认；函数体调用了 FUN\_00429770。 | 未确认 | — |
| [0x41c3d4](0x41c3d4.c) | \`FUN\_0041c3d4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2e8 处的操作。 | 未确认 | — |
| [0x41c3e0](0x41c3e0.c) | \`FUN\_0041c3e0\` | 功能未能确认；函数体调用了 FUN\_0041b8d8、FUN\_004261cc。 | 未确认 | — |
| [0x41c508](0x41c508.c) | \`FUN\_0041c508\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x41ca1c](0x41ca1c.c) | \`FUN\_0041ca1c\` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x3dc 处的操作。 | 未确认 | — |
| [0x41cb28](0x41cb28.c) | \`FUN\_0041cb28\` | 功能未能确认；可见将 1 写入 param\_1 偏移 4 处的操作。 | 未确认 | — |
| [0x41cd60](0x41cd60.c) | \`FUN\_0041cd60\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x54 处的操作。 | 未确认 | — |
| [0x41cf24](0x41cf24.c) | \`FUN\_0041cf24\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x41d374](0x41d374.c) | \`FUN\_0041d374\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x45 处的操作。 | 未确认 | — |
| [0x41d3ec](0x41d3ec.c) | \`FUN\_0041d3ec\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xb 处的操作。 | 未确认 | — |
| [0x41d50c](0x41d50c.c) | \`FUN\_0041d50c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x41de94](0x41de94.c) | \`FUN\_0041de94\` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x3dc 处的操作。 | 未确认 | — |
| [0x41ded4](0x41ded4.c) | \`FUN\_0041ded4\` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x228 处的操作。 | 未确认 | — |
| [0x41df18](0x41df18.c) | \`FUN\_0041df18\` | 功能未能确认；可见将 0xb 写入 param\_2 偏移 0x1c 处的操作。 | 未确认 | — |
| [0x41dff4](0x41dff4.c) | \`FUN\_0041dff4\` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x41e9f0](0x41e9f0.c) | \`FUN\_0041e9f0\` | 功能未能确认；根据 param\_2 分派处理分支。 | 未确认 | — |
| [0x41eb78](0x41eb78.c) | \`FUN\_0041eb78\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x41eb9c](0x41eb9c.c) | \`FUN\_0041eb9c\` | 功能未能确认；函数体调用了 FUN\_0041a8f0、FUN\_0041aab4。 | 未确认 | — |
| [0x41ec1c](0x41ec1c.c) | \`FUN\_0041ec1c\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x41ee64](0x41ee64.c) | \`FUN\_0041ee64\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x41ef60](0x41ef60.c) | \`FUN\_0041ef60\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x41ef74](0x41ef74.c) | \`FUN\_0041ef74\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x41ef90](0x41ef90.c) | \`FUN\_0041ef90\` | 读取并返回 param\_1 偏移 0x2e4 处的字段。 | 已注释 | — |
| [0x41ef98](0x41ef98.c) | \`FUN\_0041ef98\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x41efc0](0x41efc0.c) | \`FUN\_0041efc0\` | 功能未能确认。 | 未确认 | — |
| [0x41efe8](0x41efe8.c) | \`FUN\_0041efe8\` | 功能未能确认。 | 未确认 | — |
| [0x41f008](0x41f008.c) | \`FUN\_0041f008\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2f0 处的操作。 | 未确认 | — |
| [0x41f02c](0x41f02c.c) | \`FUN\_0041f02c\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x41f040](0x41f040.c) | \`FUN\_0041f040\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x41f054](0x41f054.c) | \`FUN\_0041f054\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x41f070](0x41f070.c) | \`FUN\_0041f070\` | 功能未能确认；函数体调用了 FUN\_00421948。 | 未确认 | — |
| [0x41f108](0x41f108.c) | \`FUN\_0041f108\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x41f1e0](0x41f1e0.c) | \`FUN\_0041f1e0\` | 功能未能确认；函数体调用了 FUN\_00421948。 | 未确认 | — |
| [0x41f2d0](0x41f2d0.c) | \`FUN\_0041f2d0\` | 功能未能确认；函数体调用了 FUN\_00421da8。 | 未确认 | — |
| [0x41f2e8](0x41f2e8.c) | \`FUN\_0041f2e8\` | 功能未能确认；函数体调用了 FUN\_004215cc。 | 未确认 | — |
| [0x41f340](0x41f340.c) | \`FUN\_0041f340\` | 功能未能确认；函数体调用了 FUN\_0041b838、FUN\_00427ff0。 | 未确认 | — |
| [0x41f3f0](0x41f3f0.c) | \`FUN\_0041f3f0\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_0041af10。 | 未确认 | — |
| [0x41f4c8](0x41f4c8.c) | \`FUN\_0041f4c8\` | 功能未能确认；函数体调用了 FUN\_0041b838、FUN\_00427ff0。 | 未确认 | — |
| [0x41f5b0](0x41f5b0.c) | \`FUN\_0041f5b0\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00426024。 | 未确认 | — |
| [0x41f6c0](0x41f6c0.c) | \`FUN\_0041f6c0\` | 功能未能确认；函数体调用了 FUN\_0041aab4。 | 未确认 | — |
| [0x41f700](0x41f700.c) | \`FUN\_0041f700\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x41f720](0x41f720.c) | \`FUN\_0041f720\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x9b4 处的操作。 | 未确认 | — |
| [0x41f760](0x41f760.c) | \`FUN\_0041f760\` | 将调用转交给 FUN\_00426024。 | 已注释 | — |
| [0x41f774](0x41f774.c) | \`FUN\_0041f774\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x9b4 处的操作。 | 未确认 | — |
| [0x41f970](0x41f970.c) | \`FUN\_0041f970\` | 将调用转交给 FUN\_00428a48。 | 已注释 | — |
| [0x41f9c0](0x41f9c0.c) | \`FUN\_0041f9c0\` | 功能未能确认；函数体调用了 FUN\_00428a48、FUN\_0041d374。 | 未确认 | — |
| [0x41fa34](0x41fa34.c) | \`FUN\_0041fa34\` | 功能未能确认；函数体调用了 FUN\_00428a48、FUN\_0041f9c0。 | 未确认 | — |
| [0x41faf8](0x41faf8.c) | \`FUN\_0041faf8\` | 功能未能确认；函数体调用了 FUN\_00428a48、FUN\_0041f9c0。 | 未确认 | — |
| [0x41fb84](0x41fb84.c) | \`FUN\_0041fb84\` | 功能未能确认；函数体调用了 FUN\_00428a48、FUN\_0041f9c0。 | 未确认 | — |
| [0x41fc10](0x41fc10.c) | \`FUN\_0041fc10\` | 功能未能确认；函数体调用了 FUN\_00428a48、FUN\_0041f9c0。 | 未确认 | — |
| [0x41fc9c](0x41fc9c.c) | \`FUN\_0041fc9c\` | 功能未能确认；函数体调用了 FUN\_00428a48、FUN\_0041f9c0。 | 未确认 | — |
| [0x41fd0c](0x41fd0c.c) | \`FUN\_0041fd0c\` | 功能未能确认。 | 未确认 | — |
| [0x41fd18](0x41fd18.c) | \`FUN\_0041fd18\` | 功能未能确认；可见返回表达式 lVar1 != 0。 | 未确认 | — |
| [0x41fd50](0x41fd50.c) | \`FUN\_0041fd50\` | 功能未能确认；可见将 1 写入 param\_2 偏移 2 处的操作。 | 未确认 | — |
| [0x420028](0x420028.c) | \`FUN\_00420028\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x420278](0x420278.c) | \`FUN\_00420278\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x42030c](0x42030c.c) | \`FUN\_0042030c\` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x4209ac](0x4209ac.c) | \`FUN\_004209ac\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x420a58](0x420a58.c) | \`FUN\_00420a58\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x420cf8](0x420cf8.c) | \`FUN\_00420cf8\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x420d10](0x420d10.c) | \`FUN\_00420d10\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00419a24。 | 未确认 | — |
| [0x420d60](0x420d60.c) | \`FUN\_00420d60\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x420f18](0x420f18.c) | \`FUN\_00420f18\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x998 处的操作。 | 未确认 | — |
| [0x420f60](0x420f60.c) | \`FUN\_00420f60\` | 功能未能确认；可见复制字符串并分配存储空间、查找字符串中的字符的操作。 | 未确认 | — |
| [0x4210ac](0x4210ac.c) | \`FUN\_004210ac\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x42119c](0x42119c.c) | \`FUN\_0042119c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x4212cc](0x4212cc.c) | \`FUN\_004212cc\` | 将调用转交给 FUN\_00426024。 | 已注释 | — |
| [0x4212e0](0x4212e0.c) | \`FUN\_004212e0\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x42131c](0x42131c.c) | \`FUN\_0042131c\` | 功能未能确认；函数体调用了 FUN\_00426024、FUN\_00429244。 | 未确认 | — |
| [0x42138c](0x42138c.c) | \`FUN\_0042138c\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x400 处的操作。 | 未确认 | — |
| [0x421454](0x421454.c) | \`FUN\_00421454\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x42149c](0x42149c.c) | \`FUN\_0042149c\` | 功能未能确认；通过 param\_1 + 0x410 处的函数指针间接调用。 | 未确认 | — |
| [0x42154c](0x42154c.c) | \`FUN\_0042154c\` | 功能未能确认；函数体调用了 FUN\_00429244、FUN\_00427ff0。 | 未确认 | — |
| [0x4215cc](0x4215cc.c) | \`FUN\_004215cc\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_0042149c。 | 未确认 | — |
| [0x42162c](0x42162c.c) | \`FUN\_0042162c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x421718](0x421718.c) | \`FUN\_00421718\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x4218ac](0x4218ac.c) | \`FUN\_004218ac\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x421948](0x421948.c) | \`FUN\_00421948\` | 功能未能确认；函数体调用了 FUN\_00421718、FUN\_004218ac。 | 未确认 | — |
| [0x4219b8](0x4219b8.c) | \`FUN\_004219b8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x421ac4](0x421ac4.c) | \`FUN\_00421ac4\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x421b2c](0x421b2c.c) | \`FUN\_00421b2c\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x421ba8](0x421ba8.c) | \`FUN\_00421ba8\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x421c2c](0x421c2c.c) | \`FUN\_00421c2c\` | 功能未能确认；可见将 param\_1 写入 lVar1 偏移 0x410 处的操作。 | 未确认 | — |
| [0x421da8](0x421da8.c) | \`FUN\_00421da8\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x421ed4](0x421ed4.c) | \`FUN\_00421ed4\` | 功能未能确认；可见将 3 写入 param\_3 偏移 1 处的操作。 | 未确认 | — |
| [0x421f84](0x421f84.c) | \`FUN\_00421f84\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00428090。 | 未确认 | — |
| [0x42206c](0x42206c.c) | \`FUN\_0042206c\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x4222a0](0x4222a0.c) | \`FUN\_004222a0\` | 功能未能确认；根据 (uint)lVar6 &amp; 0xff 分派处理分支。 | 未确认 | — |
| [0x422544](0x422544.c) | \`FUN\_00422544\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x4225a0](0x4225a0.c) | \`FUN\_004225a0\` | 功能未能确认。 | 未确认 | — |
| [0x4226b4](0x4226b4.c) | \`FUN\_004226b4\` | 功能未能确认。 | 未确认 | — |
| [0x4226d8](0x4226d8.c) | \`FUN\_004226d8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x4227f8](0x4227f8.c) | \`FUN\_004227f8\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x42286c](0x42286c.c) | \`FUN\_0042286c\` | 功能未能确认；可见将 2 写入 puVar5 偏移 1 处的操作。 | 未确认 | — |
| [0x42294c](0x42294c.c) | \`FUN\_0042294c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x4229b8](0x4229b8.c) | \`FUN\_004229b8\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x4229c0](0x4229c0.c) | \`FUN\_004229c0\` | 直接返回常量 0。 | 已注释 | — |
| [0x4229c8](0x4229c8.c) | \`FUN\_004229c8\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x4229d0](0x4229d0.c) | \`FUN\_004229d0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x422a38](0x422a38.c) | \`FUN\_00422a38\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x422a40](0x422a40.c) | \`FUN\_00422a40\` | 功能未能确认。 | 未确认 | — |
| [0x422aa4](0x422aa4.c) | \`FUN\_00422aa4\` | 功能未能确认；函数体调用了 FUN\_0042a70c。 | 未确认 | — |
| [0x422b18](0x422b18.c) | \`FUN\_00422b18\` | 功能未能确认。 | 未确认 | — |
| [0x422b74](0x422b74.c) | \`FUN\_00422b74\` | 功能未能确认；函数体调用了 FUN\_004639e4、FUN\_00427ff0。 | 未确认 | — |
| [0x422c3c](0x422c3c.c) | \`FUN\_00422c3c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x422c94](0x422c94.c) | \`FUN\_00422c94\` | 功能未能确认。 | 未确认 | — |
| [0x422e20](0x422e20.c) | \`FUN\_00422e20\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x423220](0x423220.c) | \`FUN\_00423220\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x423330](0x423330.c) | \`FUN\_00423330\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x423480](0x423480.c) | \`FUN\_00423480\` | 功能未能确认；可见比较两个字符串、逐字节比较两段内存的操作。 | 未确认 | — |
| [0x423554](0x423554.c) | \`FUN\_00423554\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x423c64](0x423c64.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x423c68](0x423c68.c) | \`FUN\_00423c68\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x424348](0x424348.c) | \`FUN\_00424348\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x424388](0x424388.c) | \`FUN\_00424388\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x14d 处的操作。 | 未确认 | — |
| [0x4244e0](0x4244e0.c) | \`FUN\_004244e0\` | 功能未能确认；函数体调用了 FUN\_00424388。 | 未确认 | — |
| [0x424544](0x424544.c) | \`FUN\_00424544\` | 功能未能确认；函数体调用了 FUN\_00424388。 | 未确认 | — |
| [0x4245b0](0x4245b0.c) | \`FUN\_004245b0\` | 功能未能确认；函数体调用了 FUN\_00427ff0。 | 未确认 | — |
| [0x424704](0x424704.c) | \`FUN\_00424704\` | 功能未能确认；函数体调用了 FUN\_004245b0、FUN\_00425ee4。 | 未确认 | — |
| [0x424754](0x424754.c) | \`FUN\_00424754\` | 将调用转交给 FUN\_00426024。 | 已注释 | — |
| [0x424768](0x424768.c) | \`FUN\_00424768\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x4247c0](0x4247c0.c) | \`FUN\_004247c0\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x424840](0x424840.c) | \`FUN\_00424840\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x42488c](0x42488c.c) | \`FUN\_0042488c\` | 功能未能确认；可见将 param\_7 写入 puVar3 偏移 0xd 处的操作。 | 未确认 | — |
| [0x4249bc](0x4249bc.c) | \`FUN\_004249bc\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x424a1c](0x424a1c.c) | \`FUN\_00424a1c\` | 功能未能确认；函数体调用了 FUN\_00427ff0。 | 未确认 | — |
| [0x424a58](0x424a58.c) | \`FUN\_00424a58\` | 功能未能确认；函数体调用了 FUN\_00427ff0。 | 未确认 | — |
| [0x424a94](0x424a94.c) | \`FUN\_00424a94\` | 功能未能确认；函数体调用了 FUN\_00428e7c。 | 未确认 | — |
| [0x424abc](0x424abc.c) | \`FUN\_00424abc\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x424afc](0x424afc.c) | \`FUN\_00424afc\` | 功能未能确认；函数体调用了 FUN\_00428e7c。 | 未确认 | — |
| [0x424b2c](0x424b2c.c) | \`FUN\_00424b2c\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00426eb4。 | 未确认 | — |
| [0x424c18](0x424c18.c) | \`FUN\_00424c18\` | 功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。 | 未确认 | — |
| [0x4251dc](0x4251dc.c) | \`FUN\_004251dc\` | 功能未能确认；函数体调用了 FUN\_00418690、FUN\_00427ff0。 | 未确认 | — |
| [0x425390](0x425390.c) | \`FUN\_00425390\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00418690。 | 未确认 | — |
| [0x425688](0x425688.c) | \`FUN\_00425688\` | 功能未能确认；函数体调用了 FUN\_004249bc、FUN\_00426024。 | 未确认 | — |
| [0x4256e8](0x4256e8.c) | \`FUN\_004256e8\` | 功能未能确认；函数体调用了 FUN\_00418690、FUN\_00427ff0。 | 未确认 | — |
| [0x425908](0x425908.c) | \`FUN\_00425908\` | 功能未能确认；检查条件 param\_3 &lt; 0x1b。 | 未确认 | — |
| [0x42596c](0x42596c.c) | \`FUN\_0042596c\` | 功能未能确认。 | 未确认 | — |
| [0x4259a4](0x4259a4.c) | \`FUN\_004259a4\` | 功能未能确认。 | 未确认 | — |
| [0x4259d0](0x4259d0.c) | \`FUN\_004259d0\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x4259e4](0x4259e4.c) | \`FUN\_004259e4\` | 功能未能确认；可见对 signal、alarm 的调用。 | 未确认 | — |
| [0x425a84](0x425a84.c) | \`FUN\_00425a84\` | 功能未能确认；可见对 exit 的调用。 | 未确认 | 子程序不返回 |
| [0x425aa4](0x425aa4.c) | \`FUN\_00425aa4\` | 功能未能确认。 | 未确认 | — |
| [0x425b40](0x425b40.c) | \`FUN\_00425b40\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x425bcc](0x425bcc.c) | \`FUN\_00425bcc\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x425c38](0x425c38.c) | \`FUN\_00425c38\` | 功能未能确认；可见对 alarm 的调用。 | 未确认 | — |
| [0x425cb0](0x425cb0.c) | \`FUN\_00425cb0\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x425ce8](0x425ce8.c) | \`FUN\_00425ce8\` | 直接返回常量 0。 | 已注释 | — |
| [0x425cf0](0x425cf0.c) | \`FUN\_00425cf0\` | 功能未能确认；可见对 \_\_assert\_fail、realloc 的调用。 | 未确认 | 子程序不返回 |
| [0x425dfc](0x425dfc.c) | \`FUN\_00425dfc\` | 将调用转交给 FUN\_00425cf0。 | 已注释 | — |
| [0x425e10](0x425e10.c) | \`FUN\_00425e10\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x425edc](0x425edc.c) | \`FUN\_00425edc\` | 将调用转交给 FUN\_00425e10。 | 已注释 | — |
| [0x425ee4](0x425ee4.c) | \`FUN\_00425ee4\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x426024](0x426024.c) | \`FUN\_00426024\` | 功能未能确认；函数体调用了 FUN\_004259d0。 | 未确认 | — |
| [0x4260c0](0x4260c0.c) | \`FUN\_004260c0\` | 功能未能确认；函数体调用了 FUN\_00429244、FUN\_0042596c。 | 未确认 | — |
| [0x42617c](0x42617c.c) | \`FUN\_0042617c\` | 功能未能确认。 | 未确认 | — |
| [0x4261cc](0x4261cc.c) | \`FUN\_004261cc\` | 功能未能确认；函数体调用了 FUN\_00429244、FUN\_004259a4。 | 未确认 | — |
| [0x4262b4](0x4262b4.c) | \`FUN\_004262b4\` | 功能未能确认；函数体调用了 FUN\_00429244、FUN\_004259a4。 | 未确认 | — |
| [0x42639c](0x42639c.c) | \`FUN\_0042639c\` | 功能未能确认；可见对 realloc、signal 的调用。 | 未确认 | — |
| [0x426434](0x426434.c) | \`FUN\_00426434\` | 功能未能确认；函数体调用了 FUN\_0042639c。 | 未确认 | — |
| [0x426490](0x426490.c) | \`FUN\_00426490\` | 功能未能确认；可见对 select、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x426724](0x426724.c) | \`FUN\_00426724\` | 将 1 写入 DAT\_004a2080。 | 已注释 | — |
| [0x426734](0x426734.c) | \`FUN\_00426734\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x426888](0x426888.c) | \`FUN\_00426888\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x4268ac](0x4268ac.c) | \`FUN\_004268ac\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x426958](0x426958.c) | \`FUN\_00426958\` | 功能未能确认。 | 未确认 | — |
| [0x42699c](0x42699c.c) | \`FUN\_0042699c\` | 功能未能确认；函数体调用了 FUN\_00426958。 | 未确认 | — |
| [0x4269dc](0x4269dc.c) | \`FUN\_004269dc\` | 功能未能确认；函数体调用了 FUN\_0042699c。 | 未确认 | — |
| [0x426a44](0x426a44.c) | \`FUN\_00426a44\` | 功能未能确认；函数体调用了 FUN\_004269dc。 | 未确认 | — |
| [0x426a60](0x426a60.c) | \`FUN\_00426a60\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x426bcc](0x426bcc.c) | \`FUN\_00426bcc\` | 功能未能确认；函数体调用了 FUN\_0042699c。 | 未确认 | — |
| [0x426c20](0x426c20.c) | \`FUN\_00426c20\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x426d00](0x426d00.c) | \`FUN\_00426d00\` | 功能未能确认。 | 未确认 | — |
| [0x426d28](0x426d28.c) | \`FUN\_00426d28\` | 功能未能确认；函数体调用了 FUN\_0042920c。 | 未确认 | — |
| [0x426d78](0x426d78.c) | \`FUN\_00426d78\` | 功能未能确认；可见对 vsnprintf 的调用。 | 未确认 | — |
| [0x426e14](0x426e14.c) | \`FUN\_00426e14\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x426eb4](0x426eb4.c) | \`FUN\_00426eb4\` | 将调用转交给 FUN\_004268ac，不传入参数。 | 已注释 | — |
| [0x426ec4](0x426ec4.c) | \`FUN\_00426ec4\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x426fe4](0x426fe4.c) | \`FUN\_00426fe4\` | 功能未能确认；函数体调用了 FUN\_0042699c、FUN\_00426958。 | 未确认 | — |
| [0x427264](0x427264.c) | \`FUN\_00427264\` | 功能未能确认；可见将 0 写入 DAT\_004a2088 的操作。 | 未确认 | — |
| [0x4272a4](0x4272a4.c) | \`FUN\_004272a4\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x427340](0x427340.c) | \`FUN\_00427340\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x4273fc](0x4273fc.c) | \`FUN\_004273fc\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x427454](0x427454.c) | \`FUN\_00427454\` | 功能未能确认；可见对 strrchr、strlen 的调用。 | 未确认 | — |
| [0x427588](0x427588.c) | \`FUN\_00427588\` | 功能未能确认；可见对 realloc、atoi 的调用。 | 未确认 | — |
| [0x427680](0x427680.c) | \`FUN\_00427680\` | 功能未能确认。 | 未确认 | — |
| [0x4276d0](0x4276d0.c) | \`FUN\_004276d0\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x4277d4](0x4277d4.c) | \`FUN\_004277d4\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x4277f8](0x4277f8.c) | \`FUN\_004277f8\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x427894](0x427894.c) | \`FUN\_00427894\` | 功能未能确认；可见对 qsort 的调用。 | 未确认 | — |
| [0x427914](0x427914.c) | \`FUN\_00427914\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x4279a0](0x4279a0.c) | \`FUN\_004279a0\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4279ac](0x4279ac.c) | \`FUN\_004279ac\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4279b8](0x4279b8.c) | \`FUN\_004279b8\` | 功能未能确认；函数体调用了 FUN\_00429490。 | 未确认 | — |
| [0x4279fc](0x4279fc.c) | \`FUN\_004279fc\` | 功能未能确认；函数体调用了 FUN\_00429490。 | 未确认 | — |
| [0x427a44](0x427a44.c) | \`FUN\_00427a44\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x427ad4](0x427ad4.c) | \`FUN\_00427ad4\` | 功能未能确认；函数体调用了 FUN\_00427a44。 | 未确认 | — |
| [0x427b40](0x427b40.c) | \`FUN\_00427b40\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x427c1c](0x427c1c.c) | \`FUN\_00427c1c\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x427cd0](0x427cd0.c) | \`FUN\_00427cd0\` | 功能未能确认；可见复制字符串并分配存储空间、查找字符串中的字符的操作。 | 未确认 | — |
| [0x427d90](0x427d90.c) | \`FUN\_00427d90\` | 调用 strlen 计算字符串长度；调用 strncmp 在给定长度内比较字符串。 | 已注释 | — |
| [0x427e04](0x427e04.c) | \`FUN\_00427e04\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、putchar 的调用。 | 未确认 | — |
| [0x427f20](0x427f20.c) | \`FUN\_00427f20\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x427f5c](0x427f5c.c) | \`FUN\_00427f5c\` | 功能未能确认；可见对 putchar 的调用。 | 未确认 | — |
| [0x427ff0](0x427ff0.c) | \`FUN\_00427ff0\` | 功能未能确认；可见对 vprintf、putchar 的调用。 | 未确认 | — |
| [0x428090](0x428090.c) | \`FUN\_00428090\` | 功能未能确认；函数体调用了 FUN\_00427f5c。 | 未确认 | — |
| [0x4280bc](0x4280bc.c) | \`FUN\_004280bc\` | 功能未能确认；函数体调用了 FUN\_00427f5c。 | 未确认 | — |
| [0x4280ec](0x4280ec.c) | \`FUN\_004280ec\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x428168](0x428168.c) | \`FUN\_00428168\` | 功能未能确认；检查条件 param\_3 != 0。 | 未确认 | — |
| [0x428200](0x428200.c) | \`FUN\_00428200\` | 直接返回常量 0。 | 已注释 | — |
| [0x428208](0x428208.c) | \`FUN\_00428208\` | 直接返回常量 0。 | 已注释 | — |
| [0x428210](0x428210.c) | \`FUN\_00428210\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x428214](0x428214.c) | \`FUN\_00428214\` | 调用 setvbuf 并返回其结果。 | 已注释 | — |
| [0x42822c](0x42822c.c) | \`FUN\_0042822c\` | 将 param\_1 写入 DAT\_004a2118。 | 已注释 | — |
| [0x428238](0x428238.c) | \`FUN\_00428238\` | 将 param\_1 写入 DAT\_004a2120。 | 已注释 | — |
| [0x428244](0x428244.c) | \`FUN\_00428244\` | 功能未能确认；检查函数指针 DAT\_004a2118 是否为空。 | 未确认 | — |
| [0x4283e0](0x4283e0.c) | \`FUN\_004283e0\` | 功能未能确认；检查函数指针 DAT\_004a2118 是否为空。 | 未确认 | — |
| [0x428520](0x428520.c) | \`FUN\_00428520\` | 功能未能确认；检查函数指针 DAT\_004a2118 是否为空。 | 未确认 | — |
| [0x428668](0x428668.c) | \`FUN\_00428668\` | 功能未能确认；检查函数指针 DAT\_004a2118 是否为空。 | 未确认 | — |
| [0x4287a8](0x4287a8.c) | \`FUN\_004287a8\` | 功能未能确认；检查函数指针 DAT\_004a2118 是否为空。 | 未确认 | — |
| [0x4288f0](0x4288f0.c) | \`FUN\_004288f0\` | 功能未能确认；检查函数指针 DAT\_004a2118 是否为空。 | 未确认 | — |
| [0x428a3c](0x428a3c.c) | \`FUN\_00428a3c\` | 将 param\_1 写入 DAT\_004a2128。 | 已注释 | — |
| [0x428a48](0x428a48.c) | \`FUN\_00428a48\` | 功能未能确认；检查函数指针 DAT\_004a2128 是否为空。 | 未确认 | — |
| [0x428be0](0x428be0.c) | \`FUN\_00428be0\` | 功能未能确认；检查条件 param\_1 &lt; 6。 | 未确认 | — |
| [0x428c08](0x428c08.c) | \`FUN\_00428c08\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | — |
| [0x428cc0](0x428cc0.c) | \`FUN\_00428cc0\` | 功能未能确认；函数体调用了 FUN\_00429770。 | 未确认 | — |
| [0x428cf4](0x428cf4.c) | \`FUN\_00428cf4\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x428dd0](0x428dd0.c) | \`FUN\_00428dd0\` | 功能未能确认；函数体调用了 FUN\_00429770。 | 未确认 | — |
| [0x428e10](0x428e10.c) | \`FUN\_00428e10\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x428e48](0x428e48.c) | \`FUN\_00428e48\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x428e7c](0x428e7c.c) | \`FUN\_00428e7c\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x428ec0](0x428ec0.c) | \`FUN\_00428ec0\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x428ef0](0x428ef0.c) | \`FUN\_00428ef0\` | 功能未能确认；函数体调用了 FUN\_00428cc0、FUN\_00428ec0。 | 未确认 | — |
| [0x428f30](0x428f30.c) | \`FUN\_00428f30\` | 功能未能确认；函数体调用了 FUN\_00428ec0。 | 未确认 | — |
| [0x428f48](0x428f48.c) | \`FUN\_00428f48\` | 功能未能确认；函数体调用了 FUN\_00428cc0、FUN\_00428ec0。 | 未确认 | — |
| [0x428f94](0x428f94.c) | \`FUN\_00428f94\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x429014](0x429014.c) | \`FUN\_00429014\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x429090](0x429090.c) | \`FUN\_00429090\` | 功能未能确认；可见对 vsnprintf、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x429164](0x429164.c) | \`FUN\_00429164\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x4291d4](0x4291d4.c) | \`FUN\_004291d4\` | 功能未能确认；可见对 sleep、usleep 的调用。 | 未确认 | — |
| [0x42920c](0x42920c.c) | \`FUN\_0042920c\` | 功能未能确认；可见对 gettimeofday 的调用。 | 未确认 | — |
| [0x429244](0x429244.c) | \`FUN\_00429244\` | 功能未能确认；可见对 clock\_gettime 的调用。 | 未确认 | — |
| [0x429394](0x429394.c) | \`FUN\_00429394\` | 功能未能确认；可见对 gmtime 的调用。 | 未确认 | — |
| [0x429400](0x429400.c) | \`FUN\_00429400\` | 功能未能确认；可见对 daemon、fopen64 的调用。 | 未确认 | — |
| [0x429484](0x429484.c) | \`FUN\_00429484\` | 功能未能确认；可见对 unlink 的调用。 | 未确认 | — |
| [0x429490](0x429490.c) | \`FUN\_00429490\` | 功能未能确认；可见对 fopen64、fread 的调用。 | 未确认 | — |
| [0x429510](0x429510.c) | \`&lt;EXTERNAL&gt;::random\` | 将调用转发给外部函数 random。 | 外部符号 | 调用约定未知 |
| [0x429514](0x429514.c) | \`FUN\_00429514\` | 功能未能确认；可见对 strdup、getcwd 的调用。 | 未确认 | — |
| [0x429634](0x429634.c) | \`FUN\_00429634\` | 直接返回常量 0。 | 已注释 | — |
| [0x42963c](0x42963c.c) | \`FUN\_0042963c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x429648](0x429648.c) | \`FUN\_00429648\` | 功能未能确认；可见对 fopen64、fseek 的调用。 | 未确认 | — |
| [0x429714](0x429714.c) | \`FUN\_00429714\` | 功能未能确认；可见对 access 的调用。 | 未确认 | — |
| [0x429734](0x429734.c) | \`FUN\_00429734\` | 功能未能确认；可见对 fflush、fileno 的调用。 | 未确认 | — |
| [0x429770](0x429770.c) | \`FUN\_00429770\` | 分配清零的内存（calloc）。 | 已注释 | — |
| [0x42977c](0x42977c.c) | \`FUN\_0042977c\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x4297d0](0x4297d0.c) | \`FUN\_004297d0\` | 功能未能确认。 | 未确认 | — |
| [0x429804](0x429804.c) | \`FUN\_00429804\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x42984c](0x42984c.c) | \`FUN\_0042984c\` | 功能未能确认；可见对 fork、perror 的调用。 | 未确认 | 子程序不返回 |
| [0x429968](0x429968.c) | \`FUN\_00429968\` | 功能未能确认；可见对 inet\_ntoa、inet\_ntop 的调用。 | 未确认 | — |
| [0x4299fc](0x4299fc.c) | \`FUN\_004299fc\` | 功能未能确认；可见对 inet\_aton、inet\_pton 的调用。 | 未确认 | — |
| [0x429a74](0x429a74.c) | \`FUN\_00429a74\` | 功能未能确认。 | 未确认 | — |
| [0x429ab8](0x429ab8.c) | \`FUN\_00429ab8\` | 功能未能确认；根据 pbVar4\[2\] 分派处理分支。 | 未确认 | — |
| [0x42a2f0](0x42a2f0.c) | \`FUN\_0042a2f0\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x42a334](0x42a334.c) | \`FUN\_0042a334\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x42a448](0x42a448.c) | \`FUN\_0042a448\` | 功能未能确认；可见返回表达式 param\_1 + 8。 | 未确认 | — |
| [0x42a4c4](0x42a4c4.c) | \`FUN\_0042a4c4\` | 功能未能确认；可见对 strncmp、strcmp 的调用。 | 未确认 | — |
| [0x42a70c](0x42a70c.c) | \`FUN\_0042a70c\` | 功能未能确认；检查条件 param\_3 != 0。 | 未确认 | — |
| [0x42a9b8](0x42a9b8.c) | \`FUN\_0042a9b8\` | 功能未能确认；函数体调用了 FUN\_0042a70c。 | 未确认 | — |
| [0x42ada8](0x42ada8.c) | \`FUN\_0042ada8\` | 功能未能确认。 | 未确认 | — |
| [0x42af00](0x42af00.c) | \`FUN\_0042af00\` | 功能未能确认；根据 uVar2 分派处理分支。 | 未确认 | — |
| [0x42b114](0x42b114.c) | \`FUN\_0042b114\` | 功能未能确认；函数体调用了 FUN\_00428090、FUN\_00427ff0。 | 未确认 | — |
| [0x42b200](0x42b200.c) | \`FUN\_0042b200\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x42b2ec](0x42b2ec.c) | \`FUN\_0042b2ec\` | 功能未能确认；检查条件 param\_3 != 0。 | 未确认 | — |
| [0x42b33c](0x42b33c.c) | \`FUN\_0042b33c\` | 功能未能确认。 | 未确认 | — |
| [0x42b44c](0x42b44c.c) | \`FUN\_0042b44c\` | 功能未能确认；可见返回表达式 uVar7 &amp; 0xffffffff。 | 未确认 | — |
| [0x42b500](0x42b500.c) | \`FUN\_0042b500\` | 功能未能确认；函数体调用了 FUN\_0042b44c。 | 未确认 | — |
| [0x42b574](0x42b574.c) | \`FUN\_0042b574\` | 功能未能确认；可见对 strstr、strtol 的调用。 | 未确认 | — |
| [0x42b79c](0x42b79c.c) | \`FUN\_0042b79c\` | 功能未能确认。 | 未确认 | — |
| [0x42b7a8](0x42b7a8.c) | \`FUN\_0042b7a8\` | 功能未能确认；检查条件 param\_1 != 0x100000。 | 未确认 | — |
| [0x42b820](0x42b820.c) | \`FUN\_0042b820\` | 功能未能确认；函数体调用了 FUN\_0042b79c。 | 未确认 | — |
| [0x42b90c](0x42b90c.c) | \`FUN\_0042b90c\` | 功能未能确认；根据 \*puVar5 分派处理分支。 | 未确认 | — |
| [0x42ba48](0x42ba48.c) | \`FUN\_0042ba48\` | 功能未能确认；检查条件 param\_1 == 0x100000。 | 未确认 | — |
| [0x42bab4](0x42bab4.c) | \`FUN\_0042bab4\` | 功能未能确认。 | 未确认 | — |
| [0x42baf0](0x42baf0.c) | \`FUN\_0042baf0\` | 功能未能确认。 | 未确认 | — |
| [0x42bb24](0x42bb24.c) | \`thunk\_FUN\_0042baf0\` | 功能未能确认。 | 未确认 | — |
| [0x42bb28](0x42bb28.c) | \`FUN\_0042bb28\` | 功能未能确认；根据 param\_4 分派处理分支。 | 未确认 | — |
| [0x42bc60](0x42bc60.c) | \`FUN\_0042bc60\` | 功能未能确认；检查条件 param\_2 == 0x10。 | 未确认 | — |
| [0x42bdd8](0x42bdd8.c) | \`FUN\_0042bdd8\` | 功能未能确认。 | 未确认 | — |
| [0x42be04](0x42be04.c) | \`FUN\_0042be04\` | 功能未能确认；可见将 0 写入 param\_3 偏移 2 处的操作。 | 未确认 | — |
| [0x42c1b0](0x42c1b0.c) | \`FUN\_0042c1b0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x42c428](0x42c428.c) | \`FUN\_0042c428\` | 功能未能确认；函数体调用了 FUN\_0045a23c。 | 未确认 | — |
| [0x42c49c](0x42c49c.c) | \`FUN\_0042c49c\` | 功能未能确认；检查条件 param\_2 != 0x30。 | 未确认 | — |
| [0x42c618](0x42c618.c) | \`FUN\_0042c618\` | 功能未能确认；检查 param\_6 与掩码 0x158d80 按位与的结果是否为零。 | 未确认 | — |
| [0x42c6f8](0x42c6f8.c) | \`FUN\_0042c6f8\` | 功能未能确认；检查条件 param\_1 == 0x20。 | 未确认 | — |
| [0x42cb18](0x42cb18.c) | \`FUN\_0042cb18\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x42cd58](0x42cd58.c) | \`FUN\_0042cd58\` | 功能未能确认；检查条件 param\_1 == 0x100。 | 未确认 | — |
| [0x42cdc4](0x42cdc4.c) | \`FUN\_0042cdc4\` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x42d11c](0x42d11c.c) | \`FUN\_0042d11c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x42d550](0x42d550.c) | \`FUN\_0042d550\` | 功能未能确认；检查条件 param\_1 == 0x100。 | 未确认 | — |
| [0x42d5f4](0x42d5f4.c) | \`FUN\_0042d5f4\` | 功能未能确认。 | 未确认 | — |
| [0x42d634](0x42d634.c) | \`FUN\_0042d634\` | 功能未能确认；函数体调用了 FUN\_0042d5f4。 | 未确认 | — |
| [0x42d660](0x42d660.c) | \`FUN\_0042d660\` | 功能未能确认；可见将 0 写入 param\_3 偏移 2 处的操作。 | 未确认 | — |
| [0x42dbf4](0x42dbf4.c) | \`FUN\_0042dbf4\` | 功能未能确认；根据 \*puVar11 分派处理分支。 | 未确认 | — |
| [0x42df8c](0x42df8c.c) | \`FUN\_0042df8c\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x42e068](0x42e068.c) | \`FUN\_0042e068\` | 功能未能确认；检查 param\_2 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x42e124](0x42e124.c) | \`FUN\_0042e124\` | 功能未能确认；检查 param\_2 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x42e198](0x42e198.c) | \`FUN\_0042e198\` | 功能未能确认；检查 param\_2 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x42e1dc](0x42e1dc.c) | \`FUN\_0042e1dc\` | 功能未能确认；检查 param\_1 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x42e280](0x42e280.c) | \`FUN\_0042e280\` | 功能未能确认；可见复制字符串并分配存储空间、比较两个字符串的操作。 | 未确认 | — |
| [0x42e4ec](0x42e4ec.c) | \`FUN\_0042e4ec\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x42e7a4](0x42e7a4.c) | \`FUN\_0042e7a4\` | 功能未能确认；检查 param\_1 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x42e7fc](0x42e7fc.c) | \`FUN\_0042e7fc\` | 功能未能确认；函数体调用了 FUN\_00427ff0。 | 未确认 | — |
| [0x42e844](0x42e844.c) | \`FUN\_0042e844\` | 功能未能确认；函数体调用了 FUN\_00427ff0。 | 未确认 | — |
| [0x42e880](0x42e880.c) | \`FUN\_0042e880\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x42e8d8](0x42e8d8.c) | \`FUN\_0042e8d8\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x42e92c](0x42e92c.c) | \`FUN\_0042e92c\` | 功能未能确认；函数体调用了 FUN\_0042e880。 | 未确认 | — |
| [0x42e948](0x42e948.c) | \`FUN\_0042e948\` | 功能未能确认；函数体调用了 FUN\_0042e8d8。 | 未确认 | — |
| [0x42e964](0x42e964.c) | \`FUN\_0042e964\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x42ea80](0x42ea80.c) | \`FUN\_0042ea80\` | 功能未能确认；函数体调用了 FUN\_00429ab8。 | 未确认 | — |
| [0x42eb00](0x42eb00.c) | \`FUN\_0042eb00\` | 功能未能确认；函数体调用了 FUN\_0042e92c、FUN\_0042ea80。 | 未确认 | — |
| [0x42ec9c](0x42ec9c.c) | \`FUN\_0042ec9c\` | 功能未能确认；函数体调用了 FUN\_0042e92c、FUN\_00427ff0。 | 未确认 | — |
| [0x42ef80](0x42ef80.c) | \`FUN\_0042ef80\` | 功能未能确认；根据 param\_8 分派处理分支。 | 未确认 | 类型传播不收敛 |
| [0x42f1ec](0x42f1ec.c) | \`FUN\_0042f1ec\` | 功能未能确认；函数体调用了 FUN\_0042e7fc、FUN\_0042e844。 | 未确认 | — |
| [0x42f458](0x42f458.c) | \`FUN\_0042f458\` | 通过表中偏移 0xe0 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x42f464](0x42f464.c) | \`FUN\_0042f464\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x178 处的操作。 | 未确认 | — |
| [0x42f4f0](0x42f4f0.c) | \`FUN\_0042f4f0\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x164 处的操作。 | 未确认 | — |
| [0x42f55c](0x42f55c.c) | \`FUN\_0042f55c\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x42f5b4](0x42f5b4.c) | \`FUN\_0042f5b4\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x164 处的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x42f698](0x42f698.c) | \`FUN\_0042f698\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x164 处的操作。 | 未确认 | — |
| [0x42f73c](0x42f73c.c) | \`FUN\_0042f73c\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x164 处的操作。 | 未确认 | — |
| [0x42f794](0x42f794.c) | \`FUN\_0042f794\` | 功能未能确认；函数体调用了 FUN\_00427ff0。 | 未确认 | — |
| [0x42f80c](0x42f80c.c) | \`FUN\_0042f80c\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x164 处的操作。 | 未确认 | — |
| [0x42f864](0x42f864.c) | \`FUN\_0042f864\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x164 处的操作。 | 未确认 | — |
| [0x42f8d0](0x42f8d0.c) | \`FUN\_0042f8d0\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x164 处的操作。 | 未确认 | — |
| [0x42f920](0x42f920.c) | \`FUN\_0042f920\` | 功能未能确认；可见对 strlen、vsnprintf 的调用。 | 未确认 | — |
| [0x42fa0c](0x42fa0c.c) | \`FUN\_0042fa0c\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x42faa8](0x42faa8.c) | \`FUN\_0042faa8\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x164 处的操作。 | 未确认 | — |
| [0x42fb3c](0x42fb3c.c) | \`FUN\_0042fb3c\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x164 处的操作。 | 未确认 | — |
| [0x42fbd0](0x42fbd0.c) | \`FUN\_0042fbd0\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00459710。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x42fcec](0x42fcec.c) | \`FUN\_0042fcec\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x164 处的操作。 | 未确认 | — |
| [0x42fd4c](0x42fd4c.c) | \`FUN\_0042fd4c\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x164 处的操作。 | 未确认 | — |
| [0x42fdb0](0x42fdb0.c) | \`FUN\_0042fdb0\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x164 处的操作。 | 未确认 | — |
| [0x42fe20](0x42fe20.c) | \`FUN\_0042fe20\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x42fe8c](0x42fe8c.c) | \`FUN\_0042fe8c\` | 将调用转交给 FUN\_00425ee4。 | 已注释 | — |
| [0x42fea8](0x42fea8.c) | \`FUN\_0042fea8\` | 功能未能确认；根据 iVar4 分派处理分支。 | 未确认 | — |
| [0x430a14](0x430a14.c) | \`FUN\_00430a14\` | 功能未能确认；可见复制字符串并分配存储空间、计算字符串长度的操作。 | 未确认 | — |
| [0x430ccc](0x430ccc.c) | \`FUN\_00430ccc\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_0042fea8。 | 未确认 | — |
| [0x430e64](0x430e64.c) | \`FUN\_00430e64\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x430eb4](0x430eb4.c) | \`FUN\_00430eb4\` | 功能未能确认；可见对 strcasecmp、strcmp 的调用。 | 未确认 | — |
| [0x4310fc](0x4310fc.c) | \`FUN\_004310fc\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x431334](0x431334.c) | \`FUN\_00431334\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x431368](0x431368.c) | \`FUN\_00431368\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x431978](0x431978.c) | \`FUN\_00431978\` | 功能未能确认；可见对 if\_nametoindex 的调用。 | 未确认 | — |
| [0x431a98](0x431a98.c) | \`FUN\_00431a98\` | 功能未能确认；函数体调用了 FUN\_0041f3f0、FUN\_00427ff0。 | 未确认 | — |
| [0x431ae8](0x431ae8.c) | \`FUN\_00431ae8\` | 功能未能确认；可见对 snprintf、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x431c18](0x431c18.c) | \`FUN\_00431c18\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa08 处的操作。 | 未确认 | — |
| [0x431c70](0x431c70.c) | \`FUN\_00431c70\` | 功能未能确认；可见查找字符串中的字符、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x431d94](0x431d94.c) | \`FUN\_00431d94\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00431a98。 | 未确认 | — |
| [0x431e4c](0x431e4c.c) | \`FUN\_00431e4c\` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x431f94](0x431f94.c) | \`FUN\_00431f94\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00431e4c。 | 未确认 | — |
| [0x431fcc](0x431fcc.c) | \`&lt;EXTERNAL&gt;::if\_nametoindex\` | 将调用转发给外部函数 if\_nametoindex。 | 外部符号 | 调用约定未知 |
| [0x431fd0](0x431fd0.c) | \`FUN\_00431fd0\` | 功能未能确认；可见返回表达式 bVar2 \| bVar1。 | 未确认 | — |
| [0x43205c](0x43205c.c) | \`FUN\_0043205c\` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4321a8](0x4321a8.c) | \`FUN\_004321a8\` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4322f0](0x4322f0.c) | \`FUN\_004322f0\` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x432424](0x432424.c) | \`FUN\_00432424\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00431e4c。 | 未确认 | — |
| [0x43245c](0x43245c.c) | \`FUN\_0043245c\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x4324a4](0x4324a4.c) | \`FUN\_004324a4\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x432540](0x432540.c) | \`FUN\_00432540\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x4325fc](0x4325fc.c) | \`FUN\_004325fc\` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4327d0](0x4327d0.c) | \`FUN\_004327d0\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x43285c](0x43285c.c) | \`FUN\_0043285c\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x4328ec](0x4328ec.c) | \`FUN\_004328ec\` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x432a08](0x432a08.c) | \`FUN\_00432a08\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x432b6c](0x432b6c.c) | \`FUN\_00432b6c\` | 功能未能确认；可见对 strcmp、if\_nametoindex 的调用。 | 未确认 | — |
| [0x432d48](0x432d48.c) | \`FUN\_00432d48\` | 功能未能确认；可见对 memcpy、if\_nametoindex 的调用。 | 未确认 | — |
| [0x43300c](0x43300c.c) | \`FUN\_0043300c\` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x433128](0x433128.c) | \`FUN\_00433128\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x433160](0x433160.c) | \`FUN\_00433160\` | 功能未能确认；可见对 strlen、nl\_socket\_alloc 的调用。 | 未确认 | — |
| [0x4333a4](0x4333a4.c) | \`FUN\_004333a4\` | 功能未能确认；可见对 nl\_socket\_alloc、nl\_connect 的调用。 | 未确认 | — |
| [0x4334a0](0x4334a0.c) | \`FUN\_004334a0\` | 直接返回常量 0。 | 已注释 | — |
| [0x4334a8](0x4334a8.c) | \`FUN\_004334a8\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x433500](0x433500.c) | \`FUN\_00433500\` | 功能未能确认；可见对 strchr、atoi 的调用。 | 未确认 | — |
| [0x433594](0x433594.c) | \`FUN\_00433594\` | 功能未能确认；检查条件 \*param\_3 == 1。 | 未确认 | — |
| [0x433604](0x433604.c) | \`FUN\_00433604\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x4336f0](0x4336f0.c) | \`FUN\_004336f0\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x433790](0x433790.c) | \`FUN\_00433790\` | 功能未能确认；可见对 atoi 的调用。 | 未确认 | — |
| [0x43383c](0x43383c.c) | \`FUN\_0043383c\` | 功能未能确认；可见计算字符串长度、向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x4338cc](0x4338cc.c) | \`FUN\_004338cc\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x43395c](0x43395c.c) | \`FUN\_0043395c\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x433b3c](0x433b3c.c) | \`FUN\_00433b3c\` | 功能未能确认；可见对 snprintf、strlen 的调用。 | 未确认 | — |
| [0x433d28](0x433d28.c) | \`FUN\_00433d28\` | 功能未能确认；可见计算字符串长度、向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x433db4](0x433db4.c) | \`FUN\_00433db4\` | 功能未能确认；可见对 strcmp、strncmp 的调用。 | 未确认 | — |
| [0x435fa8](0x435fa8.c) | \`FUN\_00435fa8\` | 功能未能确认；可见对 close、unlink 的调用。 | 未确认 | — |
| [0x43607c](0x43607c.c) | \`FUN\_0043607c\` | 功能未能确认；可见对 mkdir、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x436424](0x436424.c) | \`FUN\_00436424\` | 功能未能确认；可见对 mkdir、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x436728](0x436728.c) | \`FUN\_00436728\` | 功能未能确认；可见对 close、unlink 的调用。 | 未确认 | — |
| [0x4367fc](0x4367fc.c) | \`FUN\_004367fc\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x436820](0x436820.c) | \`FUN\_00436820\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x4368bc](0x4368bc.c) | \`FUN\_004368bc\` | 功能未能确认；函数体调用了 FUN\_00429244。 | 未确认 | — |
| [0x436910](0x436910.c) | \`FUN\_00436910\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x437080](0x437080.c) | \`FUN\_00437080\` | 功能未能确认；函数体调用了 FUN\_00436910。 | 未确认 | — |
| [0x4370a0](0x4370a0.c) | \`FUN\_004370a0\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、查找字符串中的字符的操作。 | 未确认 | — |
| [0x437178](0x437178.c) | \`FUN\_00437178\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x437208](0x437208.c) | \`FUN\_00437208\` | 功能未能确认；可见对 strstr、atoi 的调用。 | 未确认 | — |
| [0x437390](0x437390.c) | \`FUN\_00437390\` | 功能未能确认；可见对 strstr、atoi 的调用。 | 未确认 | — |
| [0x437518](0x437518.c) | \`FUN\_00437518\` | 功能未能确认；函数体调用了 FUN\_00428244、FUN\_00426a44。 | 未确认 | — |
| [0x4375a8](0x4375a8.c) | \`FUN\_004375a8\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x437ad4](0x437ad4.c) | \`FUN\_00437ad4\` | 功能未能确认；可见对 strtol、atoi 的调用。 | 未确认 | — |
| [0x437c2c](0x437c2c.c) | \`FUN\_00437c2c\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x437c50](0x437c50.c) | \`FUN\_00437c50\` | 将调用转交给 FUN\_0041f2d0。 | 已注释 | — |
| [0x437c58](0x437c58.c) | \`FUN\_00437c58\` | 将调用转交给 FUN\_0041f2e8。 | 已注释 | — |
| [0x437c60](0x437c60.c) | \`FUN\_00437c60\` | 功能未能确认；可见对 strchr、\_\_isoc99\_sscanf 的调用。 | 未确认 | — |
| [0x437fc8](0x437fc8.c) | \`FUN\_00437fc8\` | 功能未能确认；可见对 send、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x438114](0x438114.c) | \`FUN\_00438114\` | 功能未能确认；可见对 setsockopt、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4381ac](0x4381ac.c) | \`FUN\_004381ac\` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4384d0](0x4384d0.c) | \`FUN\_004384d0\` | 功能未能确认。 | 未确认 | — |
| [0x4384fc](0x4384fc.c) | \`FUN\_004384fc\` | 功能未能确认。 | 未确认 | — |
| [0x438548](0x438548.c) | \`FUN\_00438548\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x438564](0x438564.c) | \`FUN\_00438564\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x438584](0x438584.c) | \`FUN\_00438584\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x4385a4](0x4385a4.c) | \`FUN\_004385a4\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x4385c0](0x4385c0.c) | \`FUN\_004385c0\` | 功能未能确认；函数体调用了 FUN\_00427ff0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x438678](0x438678.c) | \`FUN\_00438678\` | 功能未能确认；函数体调用了 FUN\_00427ff0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x438700](0x438700.c) | \`FUN\_00438700\` | 功能未能确认；检查条件 param\_2 &lt; 4。 | 未确认 | — |
| [0x4387e0](0x4387e0.c) | \`FUN\_004387e0\` | 功能未能确认；函数体调用了 FUN\_00429244、FUN\_0045c8ac。 | 未确认 | — |
| [0x438898](0x438898.c) | \`FUN\_00438898\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x438a0c](0x438a0c.c) | \`FUN\_00438a0c\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00438898。 | 未确认 | — |
| [0x438a7c](0x438a7c.c) | \`FUN\_00438a7c\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x438bb0](0x438bb0.c) | \`FUN\_00438bb0\` | 功能未能确认。 | 未确认 | — |
| [0x438be0](0x438be0.c) | \`FUN\_00438be0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x438c7c](0x438c7c.c) | \`FUN\_00438c7c\` | 功能未能确认；检查条件 param\_3\[1\] != 0。 | 未确认 | — |
| [0x438e90](0x438e90.c) | \`FUN\_00438e90\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x43906c](0x43906c.c) | \`FUN\_0043906c\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x4390d8](0x4390d8.c) | \`FUN\_004390d8\` | 功能未能确认；检查条件 \*param\_1 != 0。 | 未确认 | — |
| [0x439138](0x439138.c) | \`FUN\_00439138\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x439228](0x439228.c) | \`FUN\_00439228\` | 功能未能确认；检查条件 \*param\_1 != 0。 | 未确认 | — |
| [0x439288](0x439288.c) | \`FUN\_00439288\` | 功能未能确认；函数体调用了 FUN\_00429770、FUN\_00425ee4。 | 未确认 | — |
| [0x439360](0x439360.c) | \`FUN\_00439360\` | 功能未能确认；检查条件 param\_2 &lt; 4。 | 未确认 | — |
| [0x4393d4](0x4393d4.c) | \`FUN\_004393d4\` | 功能未能确认；函数体调用了 FUN\_00439360、FUN\_00427ff0。 | 未确认 | — |
| [0x439510](0x439510.c) | \`FUN\_00439510\` | 功能未能确认；检查条件 param\_6 == 0。 | 未确认 | — |
| [0x4396e8](0x4396e8.c) | \`FUN\_004396e8\` | 功能未能确认；函数体调用了 FUN\_004297d0、FUN\_00427ff0。 | 未确认 | — |
| [0x4397b4](0x4397b4.c) | \`FUN\_004397b4\` | 功能未能确认；函数体调用了 FUN\_004384fc、FUN\_004297d0。 | 未确认 | — |
| [0x43986c](0x43986c.c) | \`FUN\_0043986c\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x4398f8](0x4398f8.c) | \`FUN\_004398f8\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x439964](0x439964.c) | \`FUN\_00439964\` | 功能未能确认；函数体调用了 FUN\_0042c49c、FUN\_004280bc。 | 未确认 | — |
| [0x439b64](0x439b64.c) | \`FUN\_00439b64\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x439bbc](0x439bbc.c) | \`FUN\_00439bbc\` | 功能未能确认；函数体调用了 FUN\_00439b64。 | 未确认 | — |
| [0x439d40](0x439d40.c) | \`FUN\_00439d40\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x439da0](0x439da0.c) | \`FUN\_00439da0\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x439e98](0x439e98.c) | \`FUN\_00439e98\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x43a050](0x43a050.c) | \`FUN\_0043a050\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x43a20c](0x43a20c.c) | \`FUN\_0043a20c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x43a448](0x43a448.c) | \`FUN\_0043a448\` | 功能未能确认；检查条件 param\_3 &lt; 1。 | 未确认 | — |
| [0x43a470](0x43a470.c) | \`FUN\_0043a470\` | 功能未能确认；可见对 memcmp、qsort 的调用。 | 未确认 | — |
| [0x43ae08](0x43ae08.c) | \`FUN\_0043ae08\` | 功能未能确认；检查条件 param\_7 != 0。 | 未确认 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x43aeac](0x43aeac.c) | \`FUN\_0043aeac\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x43b494](0x43b494.c) | \`FUN\_0043b494\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x43b874](0x43b874.c) | \`FUN\_0043b874\` | 功能未能确认；检查条件 param\_3 &lt; 5。 | 未确认 | — |
| [0x43b8ac](0x43b8ac.c) | \`FUN\_0043b8ac\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x43ba0c](0x43ba0c.c) | \`FUN\_0043ba0c\` | 功能未能确认；函数体调用了 FUN\_00429770。 | 未确认 | — |
| [0x43ba34](0x43ba34.c) | \`FUN\_0043ba34\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x43baa4](0x43baa4.c) | \`FUN\_0043baa4\` | 将调用转交给 FUN\_00426024。 | 已注释 | — |
| [0x43bab8](0x43bab8.c) | \`FUN\_0043bab8\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x43bd4c](0x43bd4c.c) | \`FUN\_0043bd4c\` | 功能未能确认；检查条件 param\_1\[0x68\] == 0。 | 未确认 | — |
| [0x43c01c](0x43c01c.c) | \`FUN\_0043c01c\` | 功能未能确认；可见复制指定字节数的内存、调整已分配内存的大小的操作。 | 未确认 | — |
| [0x43c7ec](0x43c7ec.c) | \`FUN\_0043c7ec\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x46 处的操作。 | 未确认 | — |
| [0x43c8b8](0x43c8b8.c) | \`FUN\_0043c8b8\` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x43d4ec](0x43d4ec.c) | \`FUN\_0043d4ec\` | 功能未能确认；检查条件 param\_1\[0x75\] == 0。 | 未确认 | — |
| [0x43d5bc](0x43d5bc.c) | \`FUN\_0043d5bc\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_004396e8。 | 未确认 | — |
| [0x43d6f4](0x43d6f4.c) | \`FUN\_0043d6f4\` | 功能未能确认；检查条件 param\_7 != 0。 | 未确认 | — |
| [0x43d8e4](0x43d8e4.c) | \`FUN\_0043d8e4\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x43da60](0x43da60.c) | \`FUN\_0043da60\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x43df88](0x43df88.c) | \`FUN\_0043df88\` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x43e19c](0x43e19c.c) | \`FUN\_0043e19c\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x43e52c](0x43e52c.c) | \`FUN\_0043e52c\` | 功能未能确认；根据 param\_4 分派处理分支。 | 未确认 | — |
| [0x43ec8c](0x43ec8c.c) | \`FUN\_0043ec8c\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x43ee78](0x43ee78.c) | \`FUN\_0043ee78\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x43ef2c](0x43ef2c.c) | \`FUN\_0043ef2c\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x43f050](0x43f050.c) | \`FUN\_0043f050\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x43f0c4](0x43f0c4.c) | \`FUN\_0043f0c4\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x43f1a8](0x43f1a8.c) | \`FUN\_0043f1a8\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x43f42c](0x43f42c.c) | \`FUN\_0043f42c\` | 功能未能确认；可见对 send 的调用。 | 未确认 | — |
| [0x43f46c](0x43f46c.c) | \`FUN\_0043f46c\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x43f4f8](0x43f4f8.c) | \`FUN\_0043f4f8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x43f5d0](0x43f5d0.c) | \`FUN\_0043f5d0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x48 处的操作。 | 未确认 | — |
| [0x43f62c](0x43f62c.c) | \`FUN\_0043f62c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x38 处的操作。 | 未确认 | — |
| [0x43f698](0x43f698.c) | \`FUN\_0043f698\` | 功能未能确认；检查 param\_4 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x43f6fc](0x43f6fc.c) | \`FUN\_0043f6fc\` | 功能未能确认；函数体调用了 FUN\_0043f46c。 | 未确认 | — |
| [0x43f74c](0x43f74c.c) | \`FUN\_0043f74c\` | 功能未能确认；函数体调用了 FUN\_0043f46c。 | 未确认 | — |
| [0x43f7a0](0x43f7a0.c) | \`FUN\_0043f7a0\` | 功能未能确认；函数体调用了 FUN\_0043f46c。 | 未确认 | — |
| [0x43f864](0x43f864.c) | \`FUN\_0043f864\` | 功能未能确认；函数体调用了 FUN\_0043f46c。 | 未确认 | — |
| [0x43f89c](0x43f89c.c) | \`FUN\_0043f89c\` | 功能未能确认；可见对 puts 的调用。 | 未确认 | — |
| [0x43f91c](0x43f91c.c) | \`FUN\_0043f91c\` | 功能未能确认；可见对 puts、free 的调用。 | 未确认 | — |
| [0x43f9dc](0x43f9dc.c) | \`FUN\_0043f9dc\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x43fb30](0x43fb30.c) | \`FUN\_0043fb30\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x43fc50](0x43fc50.c) | \`FUN\_0043fc50\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x43fce4](0x43fce4.c) | \`FUN\_0043fce4\` | 功能未能确认；可见对 puts 的调用。 | 未确认 | — |
| [0x43fd70](0x43fd70.c) | \`FUN\_0043fd70\` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x440394](0x440394.c) | \`FUN\_00440394\` | 功能未能确认；可见在给定长度内比较字符串、查找子串的操作。 | 未确认 | — |
| [0x440454](0x440454.c) | \`FUN\_00440454\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x4405d8](0x4405d8.c) | \`FUN\_004405d8\` | 功能未能确认；可见对 memcpy、send 的调用。 | 未确认 | — |
| [0x440730](0x440730.c) | \`FUN\_00440730\` | 功能未能确认；可见对 send 的调用。 | 未确认 | — |
| [0x440840](0x440840.c) | \`FUN\_00440840\` | 功能未能确认；可见对 send 的调用。 | 未确认 | — |
| [0x44089c](0x44089c.c) | \`FUN\_0044089c\` | 功能未能确认；可见对 snprintf、close 的调用。 | 未确认 | — |
| [0x440934](0x440934.c) | \`FUN\_00440934\` | 功能未能确认。 | 未确认 | — |
| [0x440970](0x440970.c) | \`FUN\_00440970\` | 功能未能确认。 | 未确认 | — |
| [0x4409ac](0x4409ac.c) | \`FUN\_004409ac\` | 功能未能确认。 | 未确认 | — |
| [0x4409f0](0x4409f0.c) | \`FUN\_004409f0\` | 功能未能确认；检查条件 param\_1 == 0x10。 | 未确认 | — |
| [0x440a84](0x440a84.c) | \`FUN\_00440a84\` | 功能未能确认；检查 param\_1 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x440adc](0x440adc.c) | \`FUN\_00440adc\` | 功能未能确认。 | 未确认 | — |
| [0x440b18](0x440b18.c) | \`FUN\_00440b18\` | 功能未能确认。 | 未确认 | — |
| [0x440c48](0x440c48.c) | \`FUN\_00440c48\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x440cac](0x440cac.c) | \`FUN\_00440cac\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x440d1c](0x440d1c.c) | \`FUN\_00440d1c\` | 功能未能确认；可见对 nl\_recvmsgs 的调用。 | 未确认 | — |
| [0x440d84](0x440d84.c) | \`FUN\_00440d84\` | 功能未能确认；可见对 nl\_recvmsgs 的调用。 | 未确认 | — |
| [0x440eb0](0x440eb0.c) | \`FUN\_00440eb0\` | 功能未能确认；可见对 nla\_put\_u32 的调用。 | 未确认 | — |
| [0x44143c](0x44143c.c) | \`FUN\_0044143c\` | 功能未能确认；可见对 nla\_put 的调用。 | 未确认 | — |
| [0x44171c](0x44171c.c) | \`FUN\_0044171c\` | 功能未能确认；可见对 nla\_put\_flag、nla\_put 的调用。 | 未确认 | — |
| [0x4418cc](0x4418cc.c) | \`FUN\_004418cc\` | 功能未能确认；可见对 nla\_put\_flag、nla\_nest\_start 的调用。 | 未确认 | — |
| [0x441a48](0x441a48.c) | \`FUN\_00441a48\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x441af8](0x441af8.c) | \`FUN\_00441af8\` | 功能未能确认；函数体调用了 FUN\_00441a48。 | 未确认 | — |
| [0x442260](0x442260.c) | \`FUN\_00442260\` | 功能未能确认；可见对 nl\_socket\_free 的调用。 | 未确认 | — |
| [0x442294](0x442294.c) | \`FUN\_00442294\` | 功能未能确认；可见对 nl\_socket\_set\_buffer\_size、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x442330](0x442330.c) | \`FUN\_00442330\` | 将调用转交给 FUN\_00442294。 | 已注释 | — |
| [0x442348](0x442348.c) | \`FUN\_00442348\` | 功能未能确认；可见对 nl\_socket\_get\_fd 的调用。 | 未确认 | — |
| [0x44238c](0x44238c.c) | \`FUN\_0044238c\` | 功能未能确认；可见对 nl\_cb\_put 的调用。 | 未确认 | — |
| [0x442434](0x442434.c) | \`FUN\_00442434\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00442348。 | 未确认 | — |
| [0x442480](0x442480.c) | \`FUN\_00442480\` | 功能未能确认；可见对 open64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x442540](0x442540.c) | \`FUN\_00442540\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x44266c](0x44266c.c) | \`FUN\_0044266c\` | 功能未能确认；可见对 snprintf、open64 的调用。 | 未确认 | — |
| [0x442708](0x442708.c) | \`FUN\_00442708\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x442d08](0x442d08.c) | \`FUN\_00442d08\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x442d6c](0x442d6c.c) | \`FUN\_00442d6c\` | 功能未能确认；可见对 nl\_cb\_alloc、nl\_cb\_set 的调用。 | 未确认 | — |
| [0x442dd8](0x442dd8.c) | \`FUN\_00442dd8\` | 功能未能确认；可见将 param\_2 写入 plVar3 偏移 0x53 处的操作。 | 未确认 | — |
| [0x442f9c](0x442f9c.c) | \`FUN\_00442f9c\` | 功能未能确认；可见对 nlmsg\_hdr、nlmsg\_data 的调用。 | 未确认 | — |
| [0x4430b0](0x4430b0.c) | \`FUN\_004430b0\` | 功能未能确认；可见对 nl\_cb\_put、close 的调用。 | 未确认 | — |
| [0x443148](0x443148.c) | \`FUN\_00443148\` | 功能未能确认；可见查找子串的操作。 | 未确认 | — |
| [0x443224](0x443224.c) | \`FUN\_00443224\` | 功能未能确认；可见对 nlmsg\_hdr、nlmsg\_data 的调用。 | 未确认 | — |
| [0x443260](0x443260.c) | \`FUN\_00443260\` | 功能未能确认；可见对 nl\_cb\_clone、nl\_socket\_get\_fd 的调用。 | 未确认 | — |
| [0x4433e8](0x4433e8.c) | \`FUN\_004433e8\` | 功能未能确认；可见对 nla\_put、nla\_put\_u16 的调用。 | 未确认 | — |
| [0x4434d8](0x4434d8.c) | \`FUN\_004434d8\` | 功能未能确认；可见对 nla\_put\_flag、nla\_put 的调用。 | 未确认 | — |
| [0x443b34](0x443b34.c) | \`FUN\_00443b34\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00413040。 | 未确认 | — |
| [0x443b84](0x443b84.c) | \`FUN\_00443b84\` | 功能未能确认；可见对 nl\_socket\_alloc\_cb、genl\_connect 的调用。 | 未确认 | — |
| [0x443bf0](0x443bf0.c) | \`FUN\_00443bf0\` | 功能未能确认；函数体调用了 FUN\_00443b84、FUN\_00427ff0。 | 未确认 | — |
| [0x443da8](0x443da8.c) | \`FUN\_00443da8\` | 功能未能确认；可见对 nlmsg\_alloc、genl\_ctrl\_resolve 的调用。 | 未确认 | — |
| [0x443e68](0x443e68.c) | \`FUN\_00443e68\` | 功能未能确认；可见对 nl\_cb\_alloc、genl\_ctrl\_resolve 的调用。 | 未确认 | — |
| [0x444154](0x444154.c) | \`FUN\_00444154\` | 功能未能确认；可见对 nl\_socket\_add\_membership、strerror 的调用。 | 未确认 | — |
| [0x444220](0x444220.c) | \`FUN\_00444220\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x44440c](0x44440c.c) | \`FUN\_0044440c\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x444610](0x444610.c) | \`FUN\_00444610\` | 功能未能确认；可见对 if\_nametoindex、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4447c8](0x4447c8.c) | \`FUN\_004447c8\` | 功能未能确认；检查条件 param\_1 &lt; 6。 | 未确认 | — |
| [0x4447ec](0x4447ec.c) | \`FUN\_004447ec\` | 返回表达式 param\_1 == 3 \|\| param\_1 == 9 的值。 | 已注释 | — |
| [0x4447fc](0x4447fc.c) | \`FUN\_004447fc\` | 返回表达式 param\_1 == 2 \|\| param\_1 == 8 的值。 | 已注释 | — |
| [0x44480c](0x44480c.c) | \`FUN\_0044480c\` | 功能未能确认。 | 未确认 | — |
| [0x44482c](0x44482c.c) | \`FUN\_0044482c\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x44494c](0x44494c.c) | \`FUN\_0044494c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2b0 处的操作。 | 未确认 | — |
| [0x44497c](0x44497c.c) | \`FUN\_0044497c\` | 将调用转交给 FUN\_00443260。 | 已注释 | — |
| [0x444998](0x444998.c) | \`FUN\_00444998\` | 将调用转交给 genlmsg\_put。 | 已注释 | — |
| [0x4449c4](0x4449c4.c) | \`FUN\_004449c4\` | 功能未能确认；可见对 nlmsg\_alloc、nla\_put\_u32 的调用。 | 未确认 | — |
| [0x444a48](0x444a48.c) | \`FUN\_00444a48\` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 未确认 | — |
| [0x444b80](0x444b80.c) | \`FUN\_00444b80\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00444a48。 | 未确认 | — |
| [0x444be0](0x444be0.c) | \`FUN\_00444be0\` | 功能未能确认；可见对 if\_nametoindex、nla\_put 的调用。 | 未确认 | — |
| [0x444ca4](0x444ca4.c) | \`FUN\_00444ca4\` | 功能未能确认；可见对 nlmsg\_alloc 的调用。 | 未确认 | — |
| [0x444d1c](0x444d1c.c) | \`FUN\_00444d1c\` | 功能未能确认；可见对 nlmsg\_alloc、nla\_put\_string 的调用。 | 未确认 | — |
| [0x444dc8](0x444dc8.c) | \`FUN\_00444dc8\` | 功能未能确认；可见对 nlmsg\_alloc、nla\_put\_u32 的调用。 | 未确认 | — |
| [0x444e5c](0x444e5c.c) | \`FUN\_00444e5c\` | 功能未能确认；函数体调用了 FUN\_00444dc8、FUN\_0044497c。 | 未确认 | — |
| [0x444eb4](0x444eb4.c) | \`FUN\_00444eb4\` | 功能未能确认；可见对 strerror 的调用。 | 未确认 | — |
| [0x444f94](0x444f94.c) | \`FUN\_00444f94\` | 功能未能确认；函数体调用了 FUN\_00444e5c、FUN\_00444eb4。 | 未确认 | — |
| [0x444ffc](0x444ffc.c) | \`FUN\_00444ffc\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00444eb4。 | 未确认 | — |
| [0x445094](0x445094.c) | \`FUN\_00445094\` | 功能未能确认；可见对 nla\_put\_u16、nla\_put 的调用。 | 未确认 | — |
| [0x4451d4](0x4451d4.c) | \`FUN\_004451d4\` | 将调用转交给 FUN\_00445094。 | 已注释 | — |
| [0x4451e8](0x4451e8.c) | \`FUN\_004451e8\` | 功能未能确认；函数体调用了 FUN\_004451d4。 | 未确认 | — |
| [0x445324](0x445324.c) | \`FUN\_00445324\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x445448](0x445448.c) | \`FUN\_00445448\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_004538bc。 | 未确认 | — |
| [0x4454f0](0x4454f0.c) | \`FUN\_004454f0\` | 功能未能确认；可见对 nla\_put\_u8、nla\_put 的调用。 | 未确认 | — |
| [0x4455dc](0x4455dc.c) | \`FUN\_004455dc\` | 功能未能确认；可见对 nla\_put\_u8、nla\_put 的调用。 | 未确认 | — |
| [0x445708](0x445708.c) | \`FUN\_00445708\` | 功能未能确认；可见对 nla\_put\_u32、nla\_put\_flag 的调用。 | 未确认 | — |
| [0x445974](0x445974.c) | \`FUN\_00445974\` | 功能未能确认；可见对 nla\_put\_u32、nla\_put 的调用。 | 未确认 | — |
| [0x445a58](0x445a58.c) | \`FUN\_00445a58\` | 功能未能确认；可见对 nla\_nest\_start、nla\_put\_flag 的调用。 | 未确认 | — |
| [0x445bb8](0x445bb8.c) | \`FUN\_00445bb8\` | 功能未能确认；可见对 nla\_put\_u64、nlmsg\_free 的调用。 | 未确认 | — |
| [0x445c80](0x445c80.c) | \`FUN\_00445c80\` | 功能未能确认；可见对 nla\_put\_u32、nlmsg\_free 的调用。 | 未确认 | — |
| [0x445d78](0x445d78.c) | \`FUN\_00445d78\` | 功能未能确认；可见对 nla\_put\_u64、nlmsg\_free 的调用。 | 未确认 | — |
| [0x445e3c](0x445e3c.c) | \`FUN\_00445e3c\` | 功能未能确认；可见将 0 写入 lVar1 偏移 0x3c0 处的操作。 | 未确认 | — |
| [0x445e9c](0x445e9c.c) | \`FUN\_00445e9c\` | 将调用转交给 FUN\_004449c4。 | 已注释 | — |
| [0x445eac](0x445eac.c) | \`FUN\_00445eac\` | 功能未能确认；可见对 if\_nametoindex、nla\_put 的调用。 | 未确认 | — |
| [0x44645c](0x44645c.c) | \`FUN\_0044645c\` | 功能未能确认；可见对 nlmsg\_free、strerror 的调用。 | 未确认 | — |
| [0x44654c](0x44654c.c) | \`FUN\_0044654c\` | 功能未能确认；可见对 nla\_put\_u16、nla\_put 的调用。 | 未确认 | — |
| [0x446638](0x446638.c) | \`FUN\_00446638\` | 功能未能确认；可见对 nla\_put、nla\_put\_u32 的调用。 | 未确认 | — |
| [0x446780](0x446780.c) | \`FUN\_00446780\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x44689c](0x44689c.c) | \`FUN\_0044689c\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_0044238c。 | 未确认 | — |
| [0x446944](0x446944.c) | \`FUN\_00446944\` | 功能未能确认；可见对 nlmsg\_free、strerror 的调用。 | 未确认 | — |
| [0x446a1c](0x446a1c.c) | \`FUN\_00446a1c\` | 功能未能确认；可见对 nla\_put、nlmsg\_free 的调用。 | 未确认 | — |
| [0x446acc](0x446acc.c) | \`FUN\_00446acc\` | 功能未能确认；可见对 nla\_put\_u32、nlmsg\_free 的调用。 | 未确认 | — |
| [0x446b78](0x446b78.c) | \`FUN\_00446b78\` | 功能未能确认；可见对 nla\_put\_u32、nlmsg\_free 的调用。 | 未确认 | — |
| [0x446c24](0x446c24.c) | \`FUN\_00446c24\` | 功能未能确认；可见对 nlmsg\_alloc、nla\_put\_u32 的调用。 | 未确认 | — |
| [0x446d8c](0x446d8c.c) | \`FUN\_00446d8c\` | 功能未能确认；可见对 nla\_put、nla\_put\_u16 的调用。 | 未确认 | — |
| [0x446e6c](0x446e6c.c) | \`FUN\_00446e6c\` | 功能未能确认；可见对 nla\_put\_u32、strerror 的调用。 | 未确认 | — |
| [0x44704c](0x44704c.c) | \`FUN\_0044704c\` | 将调用转交给 FUN\_004449c4。 | 已注释 | — |
| [0x447060](0x447060.c) | \`FUN\_00447060\` | 功能未能确认；可见对 strerror 的调用。 | 未确认 | — |
| [0x447264](0x447264.c) | \`FUN\_00447264\` | 功能未能确认；可见对 nla\_put\_u32、nla\_put\_flag 的调用。 | 未确认 | — |
| [0x447504](0x447504.c) | \`FUN\_00447504\` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 未确认 | — |
| [0x447754](0x447754.c) | \`FUN\_00447754\` | 功能未能确认；可见对 nla\_nest\_start、nla\_put\_u32 的调用。 | 未确认 | — |
| [0x447830](0x447830.c) | \`FUN\_00447830\` | 功能未能确认；可见对 if\_nametoindex、nla\_put 的调用。 | 未确认 | — |
| [0x447b24](0x447b24.c) | \`FUN\_00447b24\` | 功能未能确认；可见对 nla\_nest\_start、nla\_put\_u8 的调用。 | 未确认 | — |
| [0x447e60](0x447e60.c) | \`FUN\_00447e60\` | 功能未能确认；可见对 nla\_put、nlmsg\_free 的调用。 | 未确认 | — |
| [0x447ee4](0x447ee4.c) | \`FUN\_00447ee4\` | 功能未能确认；函数体调用了 FUN\_00447e60。 | 未确认 | — |
| [0x4484cc](0x4484cc.c) | \`FUN\_004484cc\` | 功能未能确认；可见对 nla\_put、nla\_put\_u8 的调用。 | 未确认 | — |
| [0x448614](0x448614.c) | \`FUN\_00448614\` | 功能未能确认；可见对 strerror 的调用。 | 未确认 | — |
| [0x448694](0x448694.c) | \`FUN\_00448694\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_0044704c。 | 未确认 | — |
| [0x4486f4](0x4486f4.c) | \`FUN\_004486f4\` | 功能未能确认；可见对 nla\_put、nlmsg\_free 的调用。 | 未确认 | — |
| [0x4487f8](0x4487f8.c) | \`FUN\_004487f8\` | 功能未能确认；可见对 strerror 的调用。 | 未确认 | — |
| [0x4488cc](0x4488cc.c) | \`FUN\_004488cc\` | 功能未能确认；可见对 strerror 的调用。 | 未确认 | — |
| [0x4489a0](0x4489a0.c) | \`FUN\_004489a0\` | 功能未能确认；函数体调用了 FUN\_00444dc8、FUN\_0044497c。 | 未确认 | — |
| [0x448a04](0x448a04.c) | \`FUN\_00448a04\` | 功能未能确认；可见对 nl\_cb\_alloc、nl\_cb\_set 的调用。 | 未确认 | — |
| [0x4497f0](0x4497f0.c) | \`FUN\_004497f0\` | 功能未能确认；可见对 memcpy、strerror 的调用。 | 未确认 | — |
| [0x449888](0x449888.c) | \`FUN\_00449888\` | 功能未能确认；可见对 strerror 的调用。 | 未确认 | — |
| [0x449934](0x449934.c) | \`FUN\_00449934\` | 功能未能确认；检查 uVar1 与掩码 3 按位与的结果是否为零。 | 未确认 | — |
| [0x449ac0](0x449ac0.c) | \`FUN\_00449ac0\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x44a06c](0x44a06c.c) | \`FUN\_0044a06c\` | 功能未能确认；函数体调用了 FUN\_00449ac0、FUN\_004484cc。 | 未确认 | — |
| [0x44a124](0x44a124.c) | \`FUN\_0044a124\` | 功能未能确认；函数体调用了 FUN\_0042a9b8、FUN\_0044a06c。 | 未确认 | — |
| [0x44a264](0x44a264.c) | \`FUN\_0044a264\` | 将调用转交给 FUN\_00449934，不传入参数。 | 已注释 | — |
| [0x44a298](0x44a298.c) | \`FUN\_0044a298\` | 功能未能确认；可见对 memcpy、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x44a4e4](0x44a4e4.c) | \`FUN\_0044a4e4\` | 功能未能确认；可见对 nla\_put、nlmsg\_free 的调用。 | 未确认 | — |
| [0x44a570](0x44a570.c) | \`FUN\_0044a570\` | 功能未能确认；函数体调用了 FUN\_00445e9c、FUN\_0044497c。 | 未确认 | — |
| [0x44a5c0](0x44a5c0.c) | \`FUN\_0044a5c0\` | 功能未能确认；可见将 0 写入 param\_2 偏移 1 处的操作。 | 未确认 | — |
| [0x44a64c](0x44a64c.c) | \`FUN\_0044a64c\` | 功能未能确认；可见对 nla\_put\_u16、nla\_put 的调用。 | 未确认 | — |
| [0x44a75c](0x44a75c.c) | \`FUN\_0044a75c\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_0044494c。 | 未确认 | — |
| [0x44a7e4](0x44a7e4.c) | \`FUN\_0044a7e4\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00441af8。 | 未确认 | — |
| [0x44a8ac](0x44a8ac.c) | \`FUN\_0044a8ac\` | 功能未能确认；可见对 if\_nametoindex、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x44ab3c](0x44ab3c.c) | \`FUN\_0044ab3c\` | 功能未能确认。 | 未确认 | — |
| [0x44ab68](0x44ab68.c) | \`FUN\_0044ab68\` | 功能未能确认；可见对 nla\_put\_string、nla\_put\_u32 的调用。 | 未确认 | — |
| [0x44ad54](0x44ad54.c) | \`FUN\_0044ad54\` | 功能未能确认；可见对 nla\_put\_u32、nlmsg\_free 的调用。 | 未确认 | — |
| [0x44ae28](0x44ae28.c) | \`FUN\_0044ae28\` | 功能未能确认；可见将 param\_2 写入 plVar5 偏移 0x5d 处的操作。 | 未确认 | — |
| [0x44b438](0x44b438.c) | \`FUN\_0044b438\` | 功能未能确认；可见对 if\_nametoindex 的调用。 | 未确认 | — |
| [0x44b7d4](0x44b7d4.c) | \`FUN\_0044b7d4\` | 功能未能确认；可见对 if\_nametoindex 的调用。 | 未确认 | — |
| [0x44bbf8](0x44bbf8.c) | \`FUN\_0044bbf8\` | 将调用转交给 FUN\_0044ae28。 | 已注释 | — |
| [0x44bc00](0x44bc00.c) | \`FUN\_0044bc00\` | 功能未能确认；可见对 strerror 的调用。 | 未确认 | — |
| [0x44bcac](0x44bcac.c) | \`FUN\_0044bcac\` | 功能未能确认；函数体调用了 FUN\_0044494c、FUN\_0044bc00。 | 未确认 | — |
| [0x44bdc0](0x44bdc0.c) | \`FUN\_0044bdc0\` | 功能未能确认；可见对 nla\_nest\_start、nla\_put\_flag 的调用。 | 未确认 | — |
| [0x44c3f8](0x44c3f8.c) | \`FUN\_0044c3f8\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x44c514](0x44c514.c) | \`FUN\_0044c514\` | 功能未能确认；函数体调用了 FUN\_0044689c、FUN\_0044bbf8。 | 未确认 | — |
| [0x44c588](0x44c588.c) | \`FUN\_0044c588\` | 功能未能确认；可见对 close、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x44c928](0x44c928.c) | \`FUN\_0044c928\` | 功能未能确认；可见对 if\_nametoindex 的调用。 | 未确认 | — |
| [0x44cd94](0x44cd94.c) | \`FUN\_0044cd94\` | 功能未能确认；可见对 socket、setsockopt 的调用。 | 未确认 | — |
| [0x44cf78](0x44cf78.c) | \`FUN\_0044cf78\` | 功能未能确认；可见对 if\_nametoindex、strcmp 的调用。 | 未确认 | — |
| [0x44d240](0x44d240.c) | \`FUN\_0044d240\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x44dc6c](0x44dc6c.c) | \`FUN\_0044dc6c\` | 功能未能确认；可见对 nla\_put、memcpy 的调用。 | 未确认 | — |
| [0x44ea7c](0x44ea7c.c) | \`FUN\_0044ea7c\` | 功能未能确认；可见对 nlmsg\_alloc、nlmsg\_free 的调用。 | 未确认 | — |
| [0x44eaf4](0x44eaf4.c) | \`FUN\_0044eaf4\` | 功能未能确认。 | 未确认 | — |
| [0x44ffa8](0x44ffa8.c) | \`FUN\_0044ffa8\` | 功能未能确认；可见对 nla\_put\_flag、nlmsg\_free 的调用。 | 未确认 | — |
| [0x450240](0x450240.c) | \`FUN\_00450240\` | 功能未能确认；可见对 nla\_put\_flag、nlmsg\_free 的调用。 | 未确认 | — |
| [0x4505b4](0x4505b4.c) | \`FUN\_004505b4\` | 功能未能确认；可见对 nla\_get\_u32、nla\_get\_u64 的调用。 | 未确认 | — |
| [0x4506d0](0x4506d0.c) | \`FUN\_004506d0\` | 功能未能确认；可见对 nla\_data 的调用。 | 未确认 | — |
| [0x450738](0x450738.c) | \`FUN\_00450738\` | 功能未能确认；可见对 nla\_data、nla\_len 的调用。 | 未确认 | — |
| [0x45098c](0x45098c.c) | \`FUN\_0045098c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2aa 处的操作。 | 未确认 | — |
| [0x450a7c](0x450a7c.c) | \`FUN\_00450a7c\` | 功能未能确认；可见对 nla\_parse\_nested、nla\_get\_u8 的调用。 | 未确认 | — |
| [0x4513f4](0x4513f4.c) | \`FUN\_004513f4\` | 功能未能确认；可见对 nla\_len、nla\_data 的调用。 | 未确认 | — |
| [0x45360c](0x45360c.c) | \`FUN\_0045360c\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x4538bc](0x4538bc.c) | \`FUN\_004538bc\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x453940](0x453940.c) | \`FUN\_00453940\` | 功能未能确认；可见对 strncmp、snprintf 的调用。 | 未确认 | — |
| [0x453c98](0x453c98.c) | \`FUN\_00453c98\` | 功能未能确认；可见对 sendmsg、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x453d6c](0x453d6c.c) | \`FUN\_00453d6c\` | 功能未能确认；可见对 strerror 的调用。 | 未确认 | — |
| [0x453dec](0x453dec.c) | \`FUN\_00453dec\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2ec 处的操作。 | 未确认 | — |
| [0x453e7c](0x453e7c.c) | \`FUN\_00453e7c\` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 未确认 | — |
| [0x4541c4](0x4541c4.c) | \`FUN\_004541c4\` | 功能未能确认；可见对 strerror 的调用。 | 未确认 | — |
| [0x45441c](0x45441c.c) | \`FUN\_0045441c\` | 功能未能确认；可见对 nlmsg\_hdr、nlmsg\_data 的调用。 | 未确认 | — |
| [0x454808](0x454808.c) | \`FUN\_00454808\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_0044a64c。 | 未确认 | — |
| [0x454874](0x454874.c) | \`FUN\_00454874\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x4548f0](0x4548f0.c) | \`FUN\_004548f0\` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 未确认 | — |
| [0x454b28](0x454b28.c) | \`FUN\_00454b28\` | 功能未能确认；可见对 nla\_put\_u32、nla\_nest\_start 的调用。 | 未确认 | — |
| [0x454f18](0x454f18.c) | \`FUN\_00454f18\` | 功能未能确认；可见对 strerror 的调用。 | 未确认 | — |
| [0x454f98](0x454f98.c) | \`FUN\_00454f98\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x4550d0](0x4550d0.c) | \`FUN\_004550d0\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00444dc8。 | 未确认 | — |
| [0x455134](0x455134.c) | \`FUN\_00455134\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x4552ac](0x4552ac.c) | \`FUN\_004552ac\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x4552f0](0x4552f0.c) | \`FUN\_004552f0\` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4553c8](0x4553c8.c) | \`FUN\_004553c8\` | 功能未能确认；可见对 send、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x455544](0x455544.c) | \`FUN\_00455544\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x455668](0x455668.c) | \`FUN\_00455668\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x455700](0x455700.c) | \`FUN\_00455700\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4557b8](0x4557b8.c) | \`FUN\_004557b8\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x455850](0x455850.c) | \`FUN\_00455850\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4558ac](0x4558ac.c) | \`FUN\_004558ac\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x455908](0x455908.c) | \`FUN\_00455908\` | 功能未能确认；可见对 if\_nametoindex、ioctl 的调用。 | 未确认 | — |
| [0x4559ac](0x4559ac.c) | \`FUN\_004559ac\` | 功能未能确认；可见对 if\_nametoindex、ioctl 的调用。 | 未确认 | — |
| [0x455a50](0x455a50.c) | \`FUN\_00455a50\` | 功能未能确认；可见对 snprintf、readlink 的调用。 | 未确认 | — |
| [0x455ad0](0x455ad0.c) | \`FUN\_00455ad0\` | 功能未能确认；可见对 snprintf、readlink 的调用。 | 未确认 | — |
| [0x455b50](0x455b50.c) | \`FUN\_00455b50\` | 功能未能确认；可见对 read、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x455c74](0x455c74.c) | \`FUN\_00455c74\` | 功能未能确认；可见对 snprintf、realpath 的调用。 | 未确认 | — |
| [0x455ec4](0x455ec4.c) | \`FUN\_00455ec4\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x455f08](0x455f08.c) | \`FUN\_00455f08\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x455f1c](0x455f1c.c) | \`FUN\_00455f1c\` | 功能未能确认；可见将 1 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x455fb8](0x455fb8.c) | \`FUN\_00455fb8\` | 功能未能确认；可见将 0x1e 写入 param\_1 偏移 7 处的操作。 | 未确认 | — |
| [0x456554](0x456554.c) | \`FUN\_00456554\` | 功能未能确认；可见对 SUB42、sendto 的调用。 | 未确认 | — |
| [0x45663c](0x45663c.c) | \`FUN\_0045663c\` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x45683c](0x45683c.c) | \`FUN\_0045683c\` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4569ec](0x4569ec.c) | \`FUN\_004569ec\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x456a3c](0x456a3c.c) | \`FUN\_00456a3c\` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x456b64](0x456b64.c) | \`FUN\_00456b64\` | 功能未能确认；可见对 setsockopt、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x456bf8](0x456bf8.c) | \`thunk\_FUN\_00459d48\` | 功能未能确认；函数体调用了 FUN\_0045993c、FUN\_00459984。 | 未确认 | — |
| [0x456bfc](0x456bfc.c) | \`FUN\_00456bfc\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xd4 处的操作。 | 未确认 | — |
| [0x456d08](0x456d08.c) | \`FUN\_00456d08\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x456d50](0x456d50.c) | \`FUN\_00456d50\` | 功能未能确认；函数体调用了 FUN\_00428e7c。 | 未确认 | — |
| [0x456d78](0x456d78.c) | \`FUN\_00456d78\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x456dac](0x456dac.c) | \`FUN\_00456dac\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x456e48](0x456e48.c) | \`FUN\_00456e48\` | 功能未能确认；可见将 0x400 写入 puVar3 偏移 2 处的操作。 | 未确认 | — |
| [0x456f38](0x456f38.c) | \`FUN\_00456f38\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x456f68](0x456f68.c) | \`FUN\_00456f68\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00428244。 | 未确认 | — |
| [0x456fe0](0x456fe0.c) | \`FUN\_00456fe0\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00456d08。 | 未确认 | — |
| [0x457040](0x457040.c) | \`FUN\_00457040\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00456dac。 | 未确认 | — |
| [0x457090](0x457090.c) | \`FUN\_00457090\` | 功能未能确认；可见对 rand 的调用。 | 未确认 | — |
| [0x457174](0x457174.c) | \`FUN\_00457174\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00456d08。 | 未确认 | — |
| [0x4571f4](0x4571f4.c) | \`FUN\_004571f4\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00456dac。 | 未确认 | — |
| [0x457244](0x457244.c) | \`FUN\_00457244\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x148 处的操作。 | 未确认 | — |
| [0x4572f4](0x4572f4.c) | \`FUN\_004572f4\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00457244。 | 未确认 | — |
| [0x45755c](0x45755c.c) | \`FUN\_0045755c\` | 功能未能确认；可见对 vsnprintf 的调用。 | 未确认 | — |
| [0x457678](0x457678.c) | \`FUN\_00457678\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x48 处的操作。 | 未确认 | — |
| [0x457848](0x457848.c) | \`FUN\_00457848\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x45795c](0x45795c.c) | \`FUN\_0045795c\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0xf0 处的操作。 | 未确认 | — |
| [0x4579bc](0x4579bc.c) | \`FUN\_004579bc\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x48 处的操作。 | 未确认 | — |
| [0x457a90](0x457a90.c) | \`FUN\_00457a90\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x457e30](0x457e30.c) | \`FUN\_00457e30\` | 功能未能确认；可见复制指定字节数的内存、复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x457fc0](0x457fc0.c) | \`FUN\_00457fc0\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x458098](0x458098.c) | \`FUN\_00458098\` | 功能未能确认。 | 未确认 | — |
| [0x4580a8](0x4580a8.c) | \`FUN\_004580a8\` | 功能未能确认；可见将 2 写入 param\_1 偏移 0x178 处的操作。 | 未确认 | — |
| [0x4581dc](0x4581dc.c) | \`FUN\_004581dc\` | 返回表达式 param\_1 + 8 的值。 | 已注释 | — |
| [0x4581e4](0x4581e4.c) | \`FUN\_004581e4\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x45820c](0x45820c.c) | \`FUN\_0045820c\` | 功能未能确认；检查条件 param\_1\[0x5a\] != 0。 | 未确认 | — |
| [0x458340](0x458340.c) | \`FUN\_00458340\` | 功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。 | 未确认 | — |
| [0x4589b0](0x4589b0.c) | \`FUN\_004589b0\` | 功能未能确认；可见对 rand、strlen 的调用。 | 未确认 | — |
| [0x4594ac](0x4594ac.c) | \`FUN\_004594ac\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x459520](0x459520.c) | \`FUN\_00459520\` | 功能未能确认；可见返回表达式 lVar5 + 0xc。 | 未确认 | — |
| [0x45960c](0x45960c.c) | \`FUN\_0045960c\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x459710](0x459710.c) | \`FUN\_00459710\` | 功能未能确认。 | 未确认 | — |
| [0x459730](0x459730.c) | \`FUN\_00459730\` | 功能未能确认。 | 未确认 | — |
| [0x459750](0x459750.c) | \`FUN\_00459750\` | 功能未能确认；检查条件 \*param\_3 != 0。 | 未确认 | — |
| [0x4598a4](0x4598a4.c) | \`FUN\_004598a4\` | 功能未能确认。 | 未确认 | — |
| [0x4598d8](0x4598d8.c) | \`FUN\_004598d8\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x45993c](0x45993c.c) | \`FUN\_0045993c\` | 功能未能确认；可见将 param\_4 写入 puVar1 偏移 2 处的操作。 | 未确认 | — |
| [0x459984](0x459984.c) | \`FUN\_00459984\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x459a34](0x459a34.c) | \`FUN\_00459a34\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x459a78](0x459a78.c) | \`FUN\_00459a78\` | 功能未能确认。 | 未确认 | — |
| [0x459af8](0x459af8.c) | \`FUN\_00459af8\` | 功能未能确认；函数体调用了 FUN\_00429770。 | 未确认 | — |
| [0x459b18](0x459b18.c) | \`FUN\_00459b18\` | 功能未能确认；可见将 1 写入 lVar1 偏移 4 处的操作。 | 未确认 | — |
| [0x459b38](0x459b38.c) | \`FUN\_00459b38\` | 功能未能确认；可见返回表达式 lVar1 == 0。 | 未确认 | — |
| [0x459b78](0x459b78.c) | \`FUN\_00459b78\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x459c9c](0x459c9c.c) | \`FUN\_00459c9c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x459d48](0x459d48.c) | \`FUN\_00459d48\` | 功能未能确认；函数体调用了 FUN\_0045993c、FUN\_00459984。 | 未确认 | — |
| [0x459de0](0x459de0.c) | \`FUN\_00459de0\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、EVP\_DigestInit\_ex 的调用。 | 未确认 | — |
| [0x459ee4](0x459ee4.c) | \`FUN\_00459ee4\` | 功能未能确认；可见对 EVP\_aes\_192\_ecb、EVP\_aes\_256\_ecb 的调用。 | 未确认 | — |
| [0x459f10](0x459f10.c) | \`FUN\_00459f10\` | 功能未能确认；可见对 HMAC\_CTX\_new、HMAC\_Init\_ex 的调用。 | 未确认 | — |
| [0x459fdc](0x459fdc.c) | \`FUN\_00459fdc\` | 功能未能确认；可见对 EVP\_md4 的调用。 | 未确认 | — |
| [0x45a020](0x45a020.c) | \`FUN\_0045a020\` | 功能未能确认；可见对 DES\_set\_key、DES\_ecb\_encrypt 的调用。 | 未确认 | — |
| [0x45a0a4](0x45a0a4.c) | \`FUN\_0045a0a4\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_new、EVP\_CIPHER\_CTX\_set\_padding 的调用。 | 未确认 | — |
| [0x45a1b4](0x45a1b4.c) | \`FUN\_0045a1b4\` | 功能未能确认；可见对 EVP\_md5 的调用。 | 未确认 | — |
| [0x45a1f8](0x45a1f8.c) | \`FUN\_0045a1f8\` | 功能未能确认；可见对 EVP\_sha1 的调用。 | 未确认 | — |
| [0x45a23c](0x45a23c.c) | \`FUN\_0045a23c\` | 功能未能确认；可见对 EVP\_sha256 的调用。 | 未确认 | — |
| [0x45a280](0x45a280.c) | \`FUN\_0045a280\` | 功能未能确认；可见对 EVP\_sha384 的调用。 | 未确认 | — |
| [0x45a2c4](0x45a2c4.c) | \`FUN\_0045a2c4\` | 功能未能确认；可见对 EVP\_sha512 的调用。 | 未确认 | — |
| [0x45a308](0x45a308.c) | \`FUN\_0045a308\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_new、EVP\_EncryptInit\_ex 的调用。 | 未确认 | — |
| [0x45a3a8](0x45a3a8.c) | \`FUN\_0045a3a8\` | 功能未能确认；可见对 EVP\_EncryptUpdate、ERR\_get\_error 的调用。 | 未确认 | — |
| [0x45a408](0x45a408.c) | \`FUN\_0045a408\` | 功能未能确认；可见对 EVP\_EncryptFinal\_ex、ERR\_get\_error 的调用。 | 未确认 | — |
| [0x45a480](0x45a480.c) | \`FUN\_0045a480\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_new、EVP\_DecryptInit\_ex 的调用。 | 未确认 | — |
| [0x45a524](0x45a524.c) | \`FUN\_0045a524\` | 功能未能确认；可见对 EVP\_DecryptUpdate、ERR\_get\_error 的调用。 | 未确认 | — |
| [0x45a584](0x45a584.c) | \`FUN\_0045a584\` | 功能未能确认；可见对 EVP\_DecryptFinal\_ex、ERR\_get\_error 的调用。 | 未确认 | — |
| [0x45a5fc](0x45a5fc.c) | \`FUN\_0045a5fc\` | 功能未能确认；可见对 AES\_set\_encrypt\_key、AES\_wrap\_key 的调用。 | 未确认 | — |
| [0x45a670](0x45a670.c) | \`FUN\_0045a670\` | 功能未能确认；可见对 AES\_set\_decrypt\_key、AES\_unwrap\_key 的调用。 | 未确认 | — |
| [0x45a6e8](0x45a6e8.c) | \`FUN\_0045a6e8\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_new、EVP\_aes\_128\_cbc 的调用。 | 未确认 | — |
| [0x45accc](0x45accc.c) | \`FUN\_0045accc\` | 功能未能确认；可见对 EVP\_DecryptUpdate 的调用。 | 未确认 | — |
| [0x45ad04](0x45ad04.c) | \`FUN\_0045ad04\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x45ad34](0x45ad34.c) | \`FUN\_0045ad34\` | 功能未能确认；可见对 DH\_new、BN\_new 的调用。 | 未确认 | — |
| [0x45aed0](0x45aed0.c) | \`FUN\_0045aed0\` | 功能未能确认；可见对 DH\_new、BN\_new 的调用。 | 未确认 | — |
| [0x45b000](0x45b000.c) | \`FUN\_0045b000\` | 功能未能确认；可见对 BN\_bin2bn、DH\_size 的调用。 | 未确认 | — |
| [0x45b0b0](0x45b0b0.c) | \`FUN\_0045b0b0\` | 功能未能确认；可见对 EVP\_sha1、EVP\_sha256 的调用。 | 未确认 | — |
| [0x45b214](0x45b214.c) | \`FUN\_0045b214\` | 功能未能确认；可见对 EVP\_md5 的调用。 | 未确认 | — |
| [0x45b274](0x45b274.c) | \`FUN\_0045b274\` | 功能未能确认；函数体调用了 FUN\_0045b214。 | 未确认 | — |
| [0x45b2a4](0x45b2a4.c) | \`FUN\_0045b2a4\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x45b310](0x45b310.c) | \`FUN\_0045b310\` | 功能未能确认；可见对 EVP\_sha1 的调用。 | 未确认 | — |
| [0x45b370](0x45b370.c) | \`FUN\_0045b370\` | 功能未能确认；函数体调用了 FUN\_0045b310。 | 未确认 | — |
| [0x45b3a0](0x45b3a0.c) | \`FUN\_0045b3a0\` | 功能未能确认；可见对 EVP\_sha256 的调用。 | 未确认 | — |
| [0x45b400](0x45b400.c) | \`FUN\_0045b400\` | 功能未能确认；函数体调用了 FUN\_0045b3a0。 | 未确认 | — |
| [0x45b430](0x45b430.c) | \`FUN\_0045b430\` | 功能未能确认；可见对 RAND\_bytes 的调用。 | 未确认 | — |
| [0x45b48c](0x45b48c.c) | \`FUN\_0045b48c\` | 功能未能确认；可见对 BN\_num\_bits、BN\_bn2bin 的调用。 | 未确认 | — |
| [0x45b500](0x45b500.c) | \`FUN\_0045b500\` | 功能未能确认；可见对 BN\_rand\_range 的调用。 | 未确认 | — |
| [0x45b51c](0x45b51c.c) | \`FUN\_0045b51c\` | 功能未能确认；可见对 BN\_add 的调用。 | 未确认 | — |
| [0x45b548](0x45b548.c) | \`FUN\_0045b548\` | 功能未能确认；可见对 BN\_CTX\_new、BN\_div 的调用。 | 未确认 | — |
| [0x45b5b4](0x45b5b4.c) | \`FUN\_0045b5b4\` | 功能未能确认；可见对 BN\_CTX\_new、BN\_mod\_exp 的调用。 | 未确认 | — |
| [0x45b62c](0x45b62c.c) | \`FUN\_0045b62c\` | 功能未能确认；可见对 BN\_CTX\_new、BN\_mod\_inverse 的调用。 | 未确认 | — |
| [0x45b6c0](0x45b6c0.c) | \`FUN\_0045b6c0\` | 功能未能确认；可见对 BN\_CTX\_new、BN\_div 的调用。 | 未确认 | — |
| [0x45b72c](0x45b72c.c) | \`FUN\_0045b72c\` | 功能未能确认；可见对 BN\_CTX\_new、BN\_mod\_mul 的调用。 | 未确认 | — |
| [0x45b7a4](0x45b7a4.c) | \`FUN\_0045b7a4\` | 功能未能确认；可见对 BN\_rshift 的调用。 | 未确认 | — |
| [0x45b9a8](0x45b9a8.c) | \`FUN\_0045b9a8\` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x45b9dc](0x45b9dc.c) | \`FUN\_0045b9dc\` | 功能未能确认；检查 bVar2 与掩码 0x80 按位与的结果是否为零。 | 未确认 | — |
| [0x45ba24](0x45ba24.c) | \`FUN\_0045ba24\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x45bc2c](0x45bc2c.c) | \`FUN\_0045bc2c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x45bd30](0x45bd30.c) | \`FUN\_0045bd30\` | 功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。 | 未确认 | — |
| [0x45be58](0x45be58.c) | \`FUN\_0045be58\` | 功能未能确认；检查条件 param\_5 != 0。 | 未确认 | — |
| [0x45bf40](0x45bf40.c) | \`FUN\_0045bf40\` | 功能未能确认；检查 bVar2 与掩码 0x80 按位与的结果是否为零。 | 未确认 | — |
| [0x45bf88](0x45bf88.c) | \`FUN\_0045bf88\` | 功能未能确认；函数体调用了 FUN\_0045a308、FUN\_0045a3a8。 | 未确认 | — |
| [0x45c184](0x45c184.c) | \`FUN\_0045c184\` | 将调用转交给 FUN\_0045bf88。 | 已注释 | — |
| [0x45c19c](0x45c19c.c) | \`FUN\_0045c19c\` | 功能未能确认；函数体调用了 FUN\_0045c184。 | 未确认 | — |
| [0x45c1cc](0x45c1cc.c) | \`FUN\_0045c1cc\` | 功能未能确认；函数体调用了 FUN\_0045bf88。 | 未确认 | — |
| [0x45c1fc](0x45c1fc.c) | \`FUN\_0045c1fc\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x45c304](0x45c304.c) | \`FUN\_0045c304\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x45c44c](0x45c44c.c) | \`FUN\_0045c44c\` | 将调用转交给 FUN\_0045c304，不传入参数。 | 已注释 | — |
| [0x45c454](0x45c454.c) | \`FUN\_0045c454\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x45c540](0x45c540.c) | \`FUN\_0045c540\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x45c684](0x45c684.c) | \`FUN\_0045c684\` | 功能未能确认；函数体调用了 FUN\_004280bc。 | 未确认 | — |
| [0x45c79c](0x45c79c.c) | \`FUN\_0045c79c\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x45c7d4](0x45c7d4.c) | \`FUN\_0045c7d4\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_0042920c。 | 未确认 | — |
| [0x45c8ac](0x45c8ac.c) | \`FUN\_0045c8ac\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00429490。 | 未确认 | — |
| [0x45ca44](0x45ca44.c) | \`FUN\_0045ca44\` | 功能未能确认；可见对 fopen64、fwrite 的调用。 | 未确认 | — |
| [0x45cb40](0x45cb40.c) | \`FUN\_0045cb40\` | 功能未能确认；可见对 read、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x45cc24](0x45cc24.c) | \`FUN\_0045cc24\` | 功能未能确认；可见对 open64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x45cd9c](0x45cd9c.c) | \`FUN\_0045cd9c\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_0045ca44。 | 未确认 | — |
| [0x45cdd4](0x45cdd4.c) | \`FUN\_0045cdd4\` | 功能未能确认；可见对 strdup、open64 的调用。 | 未确认 | — |
| [0x45cf10](0x45cf10.c) | \`FUN\_0045cf10\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x45cf44](0x45cf44.c) | \`FUN\_0045cf44\` | 功能未能确认；可见将 0x2f25000 写入 param\_2 偏移 2 处的操作。 | 未确认 | — |
| [0x45d014](0x45d014.c) | \`FUN\_0045d014\` | 功能未能确认；检查条件 param\_3 &lt; 7。 | 未确认 | — |
| [0x45d0cc](0x45d0cc.c) | \`FUN\_0045d0cc\` | 功能未能确认；函数体调用了 FUN\_00427ff0。 | 未确认 | — |
| [0x45d284](0x45d284.c) | \`FUN\_0045d284\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x45d49c](0x45d49c.c) | \`FUN\_0045d49c\` | 功能未能确认。 | 未确认 | — |
| [0x45d51c](0x45d51c.c) | \`FUN\_0045d51c\` | 功能未能确认；检查条件 \*param\_2 == 0。 | 未确认 | — |
| [0x45d564](0x45d564.c) | \`FUN\_0045d564\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x45d638](0x45d638.c) | \`FUN\_0045d638\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x45d95c](0x45d95c.c) | \`FUN\_0045d95c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x8c4 处的操作。 | 未确认 | — |
| [0x45daa8](0x45daa8.c) | \`FUN\_0045daa8\` | 直接返回常量 0。 | 已注释 | — |
| [0x45dab0](0x45dab0.c) | \`FUN\_0045dab0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x50 处的操作。 | 未确认 | — |
| [0x45daec](0x45daec.c) | \`FUN\_0045daec\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x45db10](0x45db10.c) | \`FUN\_0045db10\` | 功能未能确认；可见将 0 写入 param\_2 偏移 0xe8 处的操作。 | 未确认 | — |
| [0x45dcb8](0x45dcb8.c) | \`FUN\_0045dcb8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x45df00](0x45df00.c) | \`FUN\_0045df00\` | 功能未能确认；检查条件 param\_3 &lt; 0x24。 | 未确认 | — |
| [0x45df7c](0x45df7c.c) | \`FUN\_0045df7c\` | 功能未能确认；函数体调用了 FUN\_00414520、FUN\_00427ff0。 | 未确认 | — |
| [0x45e04c](0x45e04c.c) | \`FUN\_0045e04c\` | 功能未能确认；可见将 0 写入 lVar5 偏移 0x118 处的操作。 | 未确认 | — |
| [0x45e3ac](0x45e3ac.c) | \`FUN\_0045e3ac\` | 功能未能确认。 | 未确认 | — |
| [0x45e4c8](0x45e4c8.c) | \`FUN\_0045e4c8\` | 功能未能确认。 | 未确认 | — |
| [0x45e5f4](0x45e5f4.c) | \`FUN\_0045e5f4\` | 功能未能确认；可见返回表达式 uVar3 \| 0x1000。 | 未确认 | — |
| [0x45e70c](0x45e70c.c) | \`FUN\_0045e70c\` | 功能未能确认；检查条件 param\_11 != 0。 | 未确认 | — |
| [0x45e810](0x45e810.c) | \`FUN\_0045e810\` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x45f064](0x45f064.c) | \`FUN\_0045f064\` | 功能未能确认；函数体调用了 FUN\_00427ff0。 | 未确认 | — |
| [0x45f108](0x45f108.c) | \`FUN\_0045f108\` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 未确认 | — |
| [0x460294](0x460294.c) | \`FUN\_00460294\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x460c08](0x460c08.c) | \`FUN\_00460c08\` | 功能未能确认；根据 param\_4 分派处理分支。 | 未确认 | — |
| [0x461064](0x461064.c) | \`FUN\_00461064\` | 直接返回常量 0。 | 已注释 | — |
| [0x46106c](0x46106c.c) | \`FUN\_0046106c\` | 直接返回常量 0。 | 已注释 | — |
| [0x461074](0x461074.c) | \`FUN\_00461074\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x4611a4](0x4611a4.c) | \`FUN\_004611a4\` | 功能未能确认；函数体调用了 FUN\_00418690、FUN\_00416630。 | 未确认 | — |
| [0x46128c](0x46128c.c) | \`FUN\_0046128c\` | 功能未能确认；函数体调用了 FUN\_00418690、FUN\_00428244。 | 未确认 | — |
| [0x461388](0x461388.c) | \`FUN\_00461388\` | 功能未能确认；检查 \*param\_2 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x461528](0x461528.c) | \`FUN\_00461528\` | 功能未能确认；函数体调用了 FUN\_0042e964。 | 未确认 | — |
| [0x46154c](0x46154c.c) | \`FUN\_0046154c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x928 处的操作。 | 未确认 | — |
| [0x461690](0x461690.c) | \`FUN\_00461690\` | 功能未能确认；检查 uVar4 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x4617b8](0x4617b8.c) | \`FUN\_004617b8\` | 功能未能确认；函数体调用了 FUN\_00469ff4、FUN\_00461690。 | 未确认 | — |
| [0x461888](0x461888.c) | \`FUN\_00461888\` | 功能未能确认；函数体调用了 FUN\_00428a48。 | 未确认 | — |
| [0x46192c](0x46192c.c) | \`FUN\_0046192c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x46198c](0x46198c.c) | \`FUN\_0046198c\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x461ba0](0x461ba0.c) | \`FUN\_00461ba0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x461de0](0x461de0.c) | \`FUN\_00461de0\` | 将调用转交给 FUN\_00426024。 | 已注释 | — |
| [0x461df4](0x461df4.c) | \`FUN\_00461df4\` | 功能未能确认；可见将 0 写入 lVar2 偏移 0x3c 处的操作。 | 未确认 | — |
| [0x461f38](0x461f38.c) | \`FUN\_00461f38\` | 功能未能确认；检查条件 param\_1 &lt; 4。 | 未确认 | — |
| [0x461f5c](0x461f5c.c) | \`FUN\_00461f5c\` | 将调用转交给 FUN\_0042e92c。 | 已注释 | — |
| [0x461f68](0x461f68.c) | \`FUN\_00461f68\` | 功能未能确认；函数体调用了 FUN\_00461f5c、FUN\_00427ff0。 | 未确认 | — |
| [0x462064](0x462064.c) | \`FUN\_00462064\` | 功能未能确认；函数体调用了 FUN\_00461f5c、FUN\_00427ff0。 | 未确认 | — |
| [0x46215c](0x46215c.c) | \`FUN\_0046215c\` | 功能未能确认；可见对 strerror 的调用。 | 未确认 | — |
| [0x4622a8](0x4622a8.c) | \`FUN\_004622a8\` | 功能未能确认；检查 uVar2 与掩码 0xc 按位与的结果是否为零。 | 未确认 | — |
| [0x46251c](0x46251c.c) | \`FUN\_0046251c\` | 功能未能确认；可见对 strerror 的调用。 | 未确认 | — |
| [0x462630](0x462630.c) | \`FUN\_00462630\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x462724](0x462724.c) | \`FUN\_00462724\` | 功能未能确认；函数体调用了 FUN\_0042e948。 | 未确认 | — |
| [0x4627a4](0x4627a4.c) | \`FUN\_004627a4\` | 功能未能确认；根据 \*(undefined1 \*)(lVar3 + 0x14c) 分派处理分支。 | 未确认 | — |
| [0x462950](0x462950.c) | \`FUN\_00462950\` | 功能未能确认。 | 未确认 | — |
| [0x4629b8](0x4629b8.c) | \`FUN\_004629b8\` | 功能未能确认。 | 未确认 | — |
| [0x4629f8](0x4629f8.c) | \`FUN\_004629f8\` | 功能未能确认。 | 未确认 | — |
| [0x462a48](0x462a48.c) | \`FUN\_00462a48\` | 功能未能确认；根据 param\_3 分派处理分支。 | 未确认 | — |
| [0x462be0](0x462be0.c) | \`FUN\_00462be0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x462e3c](0x462e3c.c) | \`FUN\_00462e3c\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00462be0。 | 未确认 | — |
| [0x462fa4](0x462fa4.c) | \`FUN\_00462fa4\` | 功能未能确认；可见返回表达式 uVar12 &amp; 0xffffffff。 | 未确认 | — |
| [0x46328c](0x46328c.c) | \`FUN\_0046328c\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x4633a4](0x4633a4.c) | \`FUN\_004633a4\` | 功能未能确认；函数体调用了 FUN\_00428244、FUN\_00462a48。 | 未确认 | — |
| [0x463434](0x463434.c) | \`FUN\_00463434\` | 功能未能确认；根据 param\_5 分派处理分支。 | 未确认 | — |
| [0x463938](0x463938.c) | \`FUN\_00463938\` | 功能未能确认；函数体调用了 FUN\_00428244、FUN\_00462a48。 | 未确认 | — |
| [0x4639e4](0x4639e4.c) | \`FUN\_004639e4\` | 功能未能确认；函数体调用了 FUN\_004627a4、FUN\_00462950。 | 未确认 | — |
| [0x463a94](0x463a94.c) | \`FUN\_00463a94\` | 功能未能确认；函数体调用了 FUN\_00428244。 | 未确认 | — |
| [0x463b10](0x463b10.c) | \`FUN\_00463b10\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_0042ada8。 | 未确认 | — |
| [0x463bd8](0x463bd8.c) | \`FUN\_00463bd8\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_004244e0。 | 未确认 | — |
| [0x463c14](0x463c14.c) | \`FUN\_00463c14\` | 功能未能确认；可见将 0 写入 param\_2 偏移 1 处的操作。 | 未确认 | — |
| [0x463cdc](0x463cdc.c) | \`FUN\_00463cdc\` | 功能未能确认；可见将 0 写入 param\_2 偏移 1 处的操作。 | 未确认 | — |
| [0x463d60](0x463d60.c) | \`FUN\_00463d60\` | 功能未能确认。 | 未确认 | — |
| [0x463da4](0x463da4.c) | \`FUN\_00463da4\` | 功能未能确认；函数体调用了 FUN\_00427ff0。 | 未确认 | — |
| [0x463ee0](0x463ee0.c) | \`FUN\_00463ee0\` | 功能未能确认；检查 bVar8 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x464368](0x464368.c) | \`FUN\_00464368\` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x100 处的操作。 | 未确认 | — |
| [0x464410](0x464410.c) | \`FUN\_00464410\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00426024。 | 未确认 | — |
| [0x4644c4](0x4644c4.c) | \`FUN\_004644c4\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00426024。 | 未确认 | — |
| [0x464568](0x464568.c) | \`FUN\_00464568\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_00464410。 | 未确认 | — |
| [0x464748](0x464748.c) | \`FUN\_00464748\` | 功能未能确认；检查 uVar2 与掩码 0x300 按位与的结果是否为零。 | 未确认 | — |
| [0x4647a0](0x4647a0.c) | \`FUN\_004647a0\` | 功能未能确认；可见将 0 写入 param\_2 偏移 1 处的操作。 | 未确认 | — |
| [0x46484c](0x46484c.c) | \`FUN\_0046484c\` | 功能未能确认；可见将 0 写入 param\_2 偏移 1 处的操作。 | 未确认 | — |
| [0x4648c4](0x4648c4.c) | \`FUN\_004648c4\` | 功能未能确认；函数体调用了 FUN\_0042a9b8。 | 未确认 | — |
| [0x46499c](0x46499c.c) | \`FUN\_0046499c\` | 功能未能确认；根据 \*(undefined1 \*)(\*(long \*)(lVar7 + 0x18) + 0x14c) 分派处理分支。 | 未确认 | — |
| [0x464b18](0x464b18.c) | \`FUN\_00464b18\` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x108 处的操作。 | 未确认 | — |
| [0x464c08](0x464c08.c) | \`FUN\_00464c08\` | 功能未能确认；函数体调用了 FUN\_00429770。 | 未确认 | — |
| [0x464ccc](0x464ccc.c) | \`FUN\_00464ccc\` | 功能未能确认；可见将 0x44c 写入 param\_2 偏移 1 处的操作。 | 未确认 | — |
| [0x464d24](0x464d24.c) | \`FUN\_00464d24\` | 功能未能确认。 | 未确认 | — |
| [0x464d50](0x464d50.c) | \`FUN\_00464d50\` | 功能未能确认；检查 uVar2 与掩码 0xc 按位与的结果是否为零。 | 未确认 | — |
| [0x464df0](0x464df0.c) | \`FUN\_00464df0\` | 功能未能确认；函数体调用了 FUN\_00428e7c。 | 未确认 | — |
| [0x464e18](0x464e18.c) | \`FUN\_00464e18\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x464e48](0x464e48.c) | \`FUN\_00464e48\` | 功能未能确认；可见将 0x109a 写入 param\_2 偏移 1 处的操作。 | 未确认 | — |
| [0x464ea0](0x464ea0.c) | \`FUN\_00464ea0\` | 功能未能确认；可见将 0x7ac0f00129a6f50 写入 param\_2 偏移 2 处的操作。 | 未确认 | — |
| [0x464f3c](0x464f3c.c) | \`FUN\_00464f3c\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x465098](0x465098.c) | \`FUN\_00465098\` | 功能未能确认；可见将 0x9a 写入 puVar3 偏移 1 处的操作。 | 未确认 | — |
| [0x465190](0x465190.c) | \`FUN\_00465190\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x4652e0](0x4652e0.c) | \`FUN\_004652e0\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x4653bc](0x4653bc.c) | \`FUN\_004653bc\` | 功能未能确认；函数体调用了 FUN\_00428e7c。 | 未确认 | — |
| [0x4653e4](0x4653e4.c) | \`FUN\_004653e4\` | 功能未能确认；函数体调用了 FUN\_00428cc0、FUN\_004653bc。 | 未确认 | — |
| [0x465440](0x465440.c) | \`FUN\_00465440\` | 功能未能确认；函数体调用了 FUN\_00428e7c。 | 未确认 | — |
| [0x465470](0x465470.c) | \`FUN\_00465470\` | 功能未能确认；函数体调用了 FUN\_004653bc。 | 未确认 | — |
| [0x4654b8](0x4654b8.c) | \`FUN\_004654b8\` | 将调用转交给 FUN\_004653e4。 | 已注释 | — |
| [0x4654d8](0x4654d8.c) | \`FUN\_004654d8\` | 功能未能确认；函数体调用了 FUN\_00428cc0、FUN\_004653bc。 | 未确认 | — |
| [0x465550](0x465550.c) | \`FUN\_00465550\` | 功能未能确认；函数体调用了 FUN\_00428cc0、FUN\_004653bc。 | 未确认 | — |
| [0x4655f0](0x4655f0.c) | \`FUN\_004655f0\` | 功能未能确认；函数体调用了 FUN\_004654b8、FUN\_00465470。 | 未确认 | — |
| [0x465630](0x465630.c) | \`FUN\_00465630\` | 功能未能确认；函数体调用了 FUN\_004654d8、FUN\_00465470。 | 未确认 | — |
| [0x465670](0x465670.c) | \`FUN\_00465670\` | 功能未能确认；函数体调用了 FUN\_00465550、FUN\_00465470。 | 未确认 | — |
| [0x4656b0](0x4656b0.c) | \`FUN\_004656b0\` | 功能未能确认；函数体调用了 FUN\_00428e7c。 | 未确认 | — |
| [0x465748](0x465748.c) | \`FUN\_00465748\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x4657c4](0x4657c4.c) | \`FUN\_004657c4\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x465848](0x465848.c) | \`FUN\_00465848\` | 功能未能确认；函数体调用了 FUN\_00465440、FUN\_00428e7c。 | 未确认 | — |
| [0x465870](0x465870.c) | \`FUN\_00465870\` | 功能未能确认；函数体调用了 FUN\_00428e7c。 | 未确认 | — |
| [0x4658ac](0x4658ac.c) | \`FUN\_004658ac\` | 功能未能确认；函数体调用了 FUN\_00428e7c。 | 未确认 | — |
| [0x4658dc](0x4658dc.c) | \`FUN\_004658dc\` | 功能未能确认；函数体调用了 FUN\_00428e7c。 | 未确认 | — |
| [0x465904](0x465904.c) | \`FUN\_00465904\` | 功能未能确认；函数体调用了 FUN\_004658dc。 | 未确认 | — |
| [0x4659e0](0x4659e0.c) | \`FUN\_004659e0\` | 功能未能确认。 | 未确认 | — |
| [0x465a14](0x465a14.c) | \`FUN\_00465a14\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x465a4c](0x465a4c.c) | \`FUN\_00465a4c\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x465a80](0x465a80.c) | \`FUN\_00465a80\` | 功能未能确认；可见比较两个字符串、计算字符串长度的操作。 | 未确认 | — |
| [0x465b84](0x465b84.c) | \`FUN\_00465b84\` | 功能未能确认；函数体调用了 FUN\_004659e0、FUN\_00427ff0。 | 未确认 | — |
| [0x465c28](0x465c28.c) | \`FUN\_00465c28\` | 功能未能确认；可见返回表达式 lVar1 != 0。 | 未确认 | — |
| [0x465c70](0x465c70.c) | \`FUN\_00465c70\` | 功能未能确认；可见将 0x9a 写入 puVar1 偏移 1 处的操作。 | 未确认 | — |
| [0x465c98](0x465c98.c) | \`FUN\_00465c98\` | 功能未能确认；函数体调用了 FUN\_00465848、FUN\_00465c70。 | 未确认 | — |
| [0x465de8](0x465de8.c) | \`FUN\_00465de8\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x465e1c](0x465e1c.c) | \`FUN\_00465e1c\` | 功能未能确认；函数体调用了 FUN\_00418690、FUN\_00427ff0。 | 未确认 | — |
| [0x465f10](0x465f10.c) | \`FUN\_00465f10\` | 功能未能确认；函数体调用了 FUN\_00428e10。 | 未确认 | — |
| [0x468020](0x468020.c) | \`FUN\_00468020\` | 功能未能确认；可见将 param\_1 写入 param\_1 偏移 0xaa8 处的操作。 | 未确认 | — |
| [0x468038](0x468038.c) | \`FUN\_00468038\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x46803c](0x46803c.c) | \`FUN\_0046803c\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x468060](0x468060.c) | \`FUN\_00468060\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x468084](0x468084.c) | \`FUN\_00468084\` | 功能未能确认；函数体调用了 FUN\_0046803c、FUN\_00468060。 | 未确认 | — |
| [0x468150](0x468150.c) | \`FUN\_00468150\` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 未确认 | — |
| [0x4681e8](0x4681e8.c) | \`FUN\_004681e8\` | 功能未能确认；检查 \*param\_3 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x468308](0x468308.c) | \`FUN\_00468308\` | 功能未能确认；函数体调用了 FUN\_00468060、FUN\_0046803c。 | 未确认 | — |
| [0x46834c](0x46834c.c) | \`FUN\_0046834c\` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x468684](0x468684.c) | \`FUN\_00468684\` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 未确认 | — |
| [0x4686e4](0x4686e4.c) | \`FUN\_004686e4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xb50 处的操作。 | 未确认 | — |
| [0x46870c](0x46870c.c) | \`FUN\_0046870c\` | 功能未能确认；函数体调用了 FUN\_004681e8。 | 未确认 | — |
| [0x468764](0x468764.c) | \`FUN\_00468764\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x468990](0x468990.c) | \`FUN\_00468990\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4689f4](0x4689f4.c) | \`FUN\_004689f4\` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 未确认 | — |
| [0x468a54](0x468a54.c) | \`FUN\_00468a54\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xb58 处的操作。 | 未确认 | — |
| [0x468a7c](0x468a7c.c) | \`FUN\_00468a7c\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x468ac0](0x468ac0.c) | \`FUN\_00468ac0\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x468b0c](0x468b0c.c) | \`FUN\_00468b0c\` | 功能未能确认；检查条件 param\_1 &lt; 0x3b。 | 未确认 | — |
| [0x468b30](0x468b30.c) | \`FUN\_00468b30\` | 功能未能确认；检查条件 param\_1 &lt; 6。 | 未确认 | — |
| [0x468b9c](0x468b9c.c) | \`FUN\_00468b9c\` | 功能未能确认；可见对 strdup、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x468d5c](0x468d5c.c) | \`FUN\_00468d5c\` | 功能未能确认；检查条件 param\_1 == 0x8000000。 | 未确认 | — |
| [0x46926c](0x46926c.c) | \`FUN\_0046926c\` | 功能未能确认。 | 未确认 | — |
| [0x4692b0](0x4692b0.c) | \`FUN\_004692b0\` | 功能未能确认；检查 param\_1 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x469304](0x469304.c) | \`FUN\_00469304\` | 功能未能确认；函数体调用了 FUN\_004692b0、FUN\_00427ff0。 | 未确认 | — |
| [0x469384](0x469384.c) | \`FUN\_00469384\` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 未确认 | — |
| [0x4693c0](0x4693c0.c) | \`FUN\_004693c0\` | 功能未能确认；可见将 0 写入 lVar6 偏移 0x20 处的操作。 | 未确认 | — |
| [0x469480](0x469480.c) | \`FUN\_00469480\` | 功能未能确认；可见对 memset、free 的调用。 | 未确认 | — |
| [0x4695c0](0x4695c0.c) | \`FUN\_004695c0\` | 功能未能确认；可见对 pow、memcpy 的调用。 | 未确认 | — |
| [0x469ff4](0x469ff4.c) | \`FUN\_00469ff4\` | 功能未能确认；函数体调用了 FUN\_00427ff0、FUN\_004693c0。 | 未确认 | — |
| [0x46a098](0x46a098.c) | \`FUN\_0046a098\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x46acc0](0x46acc0.c) | \`FUN\_0046acc0\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x46b690](0x46b690.c) | \`FUN\_0046b690\` | 功能未能确认；检查 uVar8 与掩码 0x800000000000 按位与的结果是否为零。 | 未确认 | — |
| [0x46b7a0](0x46b7a0.c) | \`FUN\_0046b7a0\` | 功能未能确认；函数体调用了 FUN\_0046d2b8。 | 未确认 | — |
| [0x46b8e8](0x46b8e8.c) | \`FUN\_0046b8e8\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x46c0c8](0x46c0c8.c) | \`FUN\_0046c0c8\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x46ccc8](0x46ccc8.c) | \`FUN\_0046ccc8\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x46cd48](0x46cd48.c) | \`FUN\_0046cd48\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x46cdb8](0x46cdb8.c) | \`FUN\_0046cdb8\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x46ce68](0x46ce68.c) | \`FUN\_0046ce68\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x46cf78](0x46cf78.c) | \`FUN\_0046cf78\` | 功能未能确认；检查 uVar6 与掩码 7 按位与的结果是否为零。 | 未确认 | — |
| [0x46d2b8](0x46d2b8.c) | \`FUN\_0046d2b8\` | 功能未能确认；检查 param\_1 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x46d328](0x46d328.c) | \`FUN\_0046d328\` | 功能未能确认；可见对 \_DT\_INIT 的调用。 | 未确认 | — |
| [0x46d3ac](0x46d3ac.c) | \`\_DT\_FINI\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4a3000](0x4a3000.c) | \`&lt;EXTERNAL&gt;::EVP\_EncryptFinal\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3008](0x4a3008.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3010](0x4a3010.c) | \`&lt;EXTERNAL&gt;::HMAC\_Final\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3018](0x4a3018.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3020](0x4a3020.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3028](0x4a3028.c) | \`&lt;EXTERNAL&gt;::send\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3030](0x4a3030.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_cleanse\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3038](0x4a3038.c) | \`&lt;EXTERNAL&gt;::BN\_bin2bn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3040](0x4a3040.c) | \`&lt;EXTERNAL&gt;::fdatasync\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3048](0x4a3048.c) | \`&lt;EXTERNAL&gt;::select\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3050](0x4a3050.c) | \`&lt;EXTERNAL&gt;::nl\_cb\_set\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3058](0x4a3058.c) | \`&lt;EXTERNAL&gt;::fread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3060](0x4a3060.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3068](0x4a3068.c) | \`&lt;EXTERNAL&gt;::BN\_mod\_inverse\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3070](0x4a3070.c) | \`&lt;EXTERNAL&gt;::readlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3078](0x4a3078.c) | \`&lt;EXTERNAL&gt;::rtnl\_link\_set\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3080](0x4a3080.c) | \`&lt;EXTERNAL&gt;::DES\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3088](0x4a3088.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3090](0x4a3090.c) | \`&lt;EXTERNAL&gt;::DH\_get0\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3098](0x4a3098.c) | \`&lt;EXTERNAL&gt;::BN\_value\_one\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a30a0](0x4a30a0.c) | \`&lt;EXTERNAL&gt;::nla\_put\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a30a8](0x4a30a8.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a30b0](0x4a30b0.c) | \`&lt;EXTERNAL&gt;::getgrnam\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a30b8](0x4a30b8.c) | \`&lt;EXTERNAL&gt;::execv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a30c0](0x4a30c0.c) | \`&lt;EXTERNAL&gt;::nl\_cb\_clone\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a30c8](0x4a30c8.c) | \`&lt;EXTERNAL&gt;::nla\_put\_u16\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a30d0](0x4a30d0.c) | \`&lt;EXTERNAL&gt;::EVP\_des\_cbc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a30d8](0x4a30d8.c) | \`&lt;EXTERNAL&gt;::nla\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a30e0](0x4a30e0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a30e8](0x4a30e8.c) | \`&lt;EXTERNAL&gt;::gmtime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a30f0](0x4a30f0.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a30f8](0x4a30f8.c) | \`&lt;EXTERNAL&gt;::BN\_sub\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3100](0x4a3100.c) | \`&lt;EXTERNAL&gt;::ftell\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3108](0x4a3108.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3110](0x4a3110.c) | \`&lt;EXTERNAL&gt;::nlmsg\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3118](0x4a3118.c) | \`&lt;EXTERNAL&gt;::perror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3120](0x4a3120.c) | \`&lt;EXTERNAL&gt;::nl\_socket\_get\_fd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3128](0x4a3128.c) | \`&lt;EXTERNAL&gt;::strtok\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3130](0x4a3130.c) | \`&lt;EXTERNAL&gt;::fileno\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3138](0x4a3138.c) | \`&lt;EXTERNAL&gt;::nla\_put\_u8\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3140](0x4a3140.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_256\_cbc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3148](0x4a3148.c) | \`&lt;EXTERNAL&gt;::EVP\_sha1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3150](0x4a3150.c) | \`&lt;EXTERNAL&gt;::RAND\_bytes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3158](0x4a3158.c) | \`&lt;EXTERNAL&gt;::nl\_socket\_set\_nonblocking\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3160](0x4a3160.c) | \`&lt;EXTERNAL&gt;::DES\_ecb\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3168](0x4a3168.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3170](0x4a3170.c) | \`&lt;EXTERNAL&gt;::sleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3178](0x4a3178.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3180](0x4a3180.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3188](0x4a3188.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_128\_cbc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3190](0x4a3190.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestInit\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3198](0x4a3198.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a31a0](0x4a31a0.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_192\_ecb\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a31a8](0x4a31a8.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a31b0](0x4a31b0.c) | \`&lt;EXTERNAL&gt;::rand\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a31b8](0x4a31b8.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a31c0](0x4a31c0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a31c8](0x4a31c8.c) | \`&lt;EXTERNAL&gt;::BN\_rshift\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a31d0](0x4a31d0.c) | \`&lt;EXTERNAL&gt;::rtnl\_link\_get\_kernel\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a31d8](0x4a31d8.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a31e0](0x4a31e0.c) | \`&lt;EXTERNAL&gt;::nl\_socket\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a31e8](0x4a31e8.c) | \`&lt;EXTERNAL&gt;::qsort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a31f0](0x4a31f0.c) | \`&lt;EXTERNAL&gt;::nla\_len\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a31f8](0x4a31f8.c) | \`&lt;EXTERNAL&gt;::ERR\_get\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3200](0x4a3200.c) | \`&lt;EXTERNAL&gt;::closelog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3208](0x4a3208.c) | \`&lt;EXTERNAL&gt;::BN\_is\_one\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3210](0x4a3210.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3218](0x4a3218.c) | \`&lt;EXTERNAL&gt;::rtnl\_link\_delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3220](0x4a3220.c) | \`&lt;EXTERNAL&gt;::DH\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3228](0x4a3228.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3230](0x4a3230.c) | \`&lt;EXTERNAL&gt;::nl\_recvmsgs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3238](0x4a3238.c) | \`&lt;EXTERNAL&gt;::mktime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3240](0x4a3240.c) | \`&lt;EXTERNAL&gt;::HMAC\_CTX\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3248](0x4a3248.c) | \`&lt;EXTERNAL&gt;::AES\_unwrap\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3250](0x4a3250.c) | \`&lt;EXTERNAL&gt;::rtnl\_link\_set\_link\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3258](0x4a3258.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3260](0x4a3260.c) | \`&lt;EXTERNAL&gt;::recvfrom\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3268](0x4a3268.c) | \`&lt;EXTERNAL&gt;::EVP\_CipherInit\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3270](0x4a3270.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3278](0x4a3278.c) | \`&lt;EXTERNAL&gt;::genl\_ctrl\_resolve\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3280](0x4a3280.c) | \`&lt;EXTERNAL&gt;::BN\_add\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3288](0x4a3288.c) | \`&lt;EXTERNAL&gt;::chown\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3290](0x4a3290.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3298](0x4a3298.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a32a0](0x4a32a0.c) | \`&lt;EXTERNAL&gt;::nla\_nest\_start\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a32a8](0x4a32a8.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a32b0](0x4a32b0.c) | \`&lt;EXTERNAL&gt;::BN\_mod\_mul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a32b8](0x4a32b8.c) | \`&lt;EXTERNAL&gt;::BN\_set\_word\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a32c0](0x4a32c0.c) | \`&lt;EXTERNAL&gt;::nla\_get\_u64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a32c8](0x4a32c8.c) | \`&lt;EXTERNAL&gt;::nl\_send\_auto\_complete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a32d0](0x4a32d0.c) | \`&lt;EXTERNAL&gt;::nl\_cb\_err\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a32d8](0x4a32d8.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a32e0](0x4a32e0.c) | \`&lt;EXTERNAL&gt;::genlmsg\_attrdata\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a32e8](0x4a32e8.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a32f0](0x4a32f0.c) | \`&lt;EXTERNAL&gt;::rtnl\_link\_get\_ifindex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a32f8](0x4a32f8.c) | \`&lt;EXTERNAL&gt;::alarm\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3300](0x4a3300.c) | \`&lt;EXTERNAL&gt;::openlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3308](0x4a3308.c) | \`&lt;EXTERNAL&gt;::unlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3310](0x4a3310.c) | \`&lt;EXTERNAL&gt;::nla\_parse\_nested\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3318](0x4a3318.c) | \`&lt;EXTERNAL&gt;::putchar\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3320](0x4a3320.c) | \`&lt;EXTERNAL&gt;::HMAC\_CTX\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3328](0x4a3328.c) | \`&lt;EXTERNAL&gt;::localtime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3330](0x4a3330.c) | \`&lt;EXTERNAL&gt;::nla\_get\_u16\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3338](0x4a3338.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3340](0x4a3340.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3348](0x4a3348.c) | \`&lt;EXTERNAL&gt;::daemon\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3350](0x4a3350.c) | \`&lt;EXTERNAL&gt;::nl\_cb\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3358](0x4a3358.c) | \`&lt;EXTERNAL&gt;::unsetenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3360](0x4a3360.c) | \`&lt;EXTERNAL&gt;::BN\_is\_word\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3368](0x4a3368.c) | \`&lt;EXTERNAL&gt;::PKCS5\_PBKDF2\_HMAC\_SHA1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3370](0x4a3370.c) | \`&lt;EXTERNAL&gt;::nla\_ok\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3378](0x4a3378.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3380](0x4a3380.c) | \`&lt;EXTERNAL&gt;::nlmsg\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3388](0x4a3388.c) | \`&lt;EXTERNAL&gt;::nlmsg\_hdr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3390](0x4a3390.c) | \`&lt;EXTERNAL&gt;::HMAC\_Update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3398](0x4a3398.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a33a0](0x4a33a0.c) | \`&lt;EXTERNAL&gt;::DH\_compute\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a33a8](0x4a33a8.c) | \`&lt;EXTERNAL&gt;::EVP\_DecryptFinal\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a33b0](0x4a33b0.c) | \`&lt;EXTERNAL&gt;::recv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a33b8](0x4a33b8.c) | \`&lt;EXTERNAL&gt;::nl\_socket\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a33c0](0x4a33c0.c) | \`&lt;EXTERNAL&gt;::getopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a33c8](0x4a33c8.c) | \`&lt;EXTERNAL&gt;::inet\_aton\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a33d0](0x4a33d0.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a33d8](0x4a33d8.c) | \`&lt;EXTERNAL&gt;::genlmsg\_attrlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a33e0](0x4a33e0.c) | \`&lt;EXTERNAL&gt;::nla\_get\_u32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a33e8](0x4a33e8.c) | \`&lt;EXTERNAL&gt;::inet\_pton\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a33f0](0x4a33f0.c) | \`&lt;EXTERNAL&gt;::AES\_set\_decrypt\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a33f8](0x4a33f8.c) | \`&lt;EXTERNAL&gt;::rtnl\_link\_vlan\_set\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3400](0x4a3400.c) | \`&lt;EXTERNAL&gt;::DH\_set0\_pqg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3408](0x4a3408.c) | \`&lt;EXTERNAL&gt;::nla\_put\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3410](0x4a3410.c) | \`&lt;EXTERNAL&gt;::BN\_clear\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3418](0x4a3418.c) | \`&lt;EXTERNAL&gt;::chmod\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3420](0x4a3420.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3428](0x4a3428.c) | \`&lt;EXTERNAL&gt;::\_\_isoc99\_sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3430](0x4a3430.c) | \`&lt;EXTERNAL&gt;::BN\_get\_rfc3526\_prime\_1536\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3438](0x4a3438.c) | \`&lt;EXTERNAL&gt;::EVP\_md5\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3440](0x4a3440.c) | \`&lt;EXTERNAL&gt;::nl\_socket\_alloc\_cb\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3448](0x4a3448.c) | \`&lt;EXTERNAL&gt;::nla\_get\_u8\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3450](0x4a3450.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3458](0x4a3458.c) | \`&lt;EXTERNAL&gt;::fflush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3460](0x4a3460.c) | \`&lt;EXTERNAL&gt;::BN\_mod\_exp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3468](0x4a3468.c) | \`&lt;EXTERNAL&gt;::EVP\_CipherUpdate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3470](0x4a3470.c) | \`&lt;EXTERNAL&gt;::EVP\_des\_ede3\_cbc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3478](0x4a3478.c) | \`&lt;EXTERNAL&gt;::usleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3480](0x4a3480.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3488](0x4a3488.c) | \`&lt;EXTERNAL&gt;::BN\_cmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3490](0x4a3490.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3498](0x4a3498.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_CTX\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a34a0](0x4a34a0.c) | \`&lt;EXTERNAL&gt;::BN\_CTX\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a34a8](0x4a34a8.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a34b0](0x4a34b0.c) | \`&lt;EXTERNAL&gt;::setvbuf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a34b8](0x4a34b8.c) | \`&lt;EXTERNAL&gt;::BN\_rand\_range\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a34c0](0x4a34c0.c) | \`&lt;EXTERNAL&gt;::nl\_socket\_set\_buffer\_size\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a34c8](0x4a34c8.c) | \`&lt;EXTERNAL&gt;::syslog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a34d0](0x4a34d0.c) | \`&lt;EXTERNAL&gt;::EVP\_sha256\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a34d8](0x4a34d8.c) | \`&lt;EXTERNAL&gt;::BN\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a34e0](0x4a34e0.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a34e8](0x4a34e8.c) | \`&lt;EXTERNAL&gt;::nla\_put\_flag\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a34f0](0x4a34f0.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a34f8](0x4a34f8.c) | \`&lt;EXTERNAL&gt;::BN\_is\_odd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3500](0x4a3500.c) | \`&lt;EXTERNAL&gt;::rtnl\_link\_set\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3508](0x4a3508.c) | \`&lt;EXTERNAL&gt;::BN\_rshift1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3510](0x4a3510.c) | \`&lt;EXTERNAL&gt;::genlmsg\_put\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3518](0x4a3518.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3520](0x4a3520.c) | \`&lt;EXTERNAL&gt;::fork\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3528](0x4a3528.c) | \`&lt;EXTERNAL&gt;::BN\_bn2bin\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3530](0x4a3530.c) | \`&lt;EXTERNAL&gt;::getcwd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3538](0x4a3538.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_128\_ecb\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3540](0x4a3540.c) | \`&lt;EXTERNAL&gt;::AES\_wrap\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3548](0x4a3548.c) | \`&lt;EXTERNAL&gt;::inet\_ntop\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3550](0x4a3550.c) | \`&lt;EXTERNAL&gt;::nla\_put\_u32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3558](0x4a3558.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3560](0x4a3560.c) | \`&lt;EXTERNAL&gt;::EVP\_DecryptInit\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3568](0x4a3568.c) | \`&lt;EXTERNAL&gt;::pow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3570](0x4a3570.c) | \`&lt;EXTERNAL&gt;::genl\_connect\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3578](0x4a3578.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3580](0x4a3580.c) | \`&lt;EXTERNAL&gt;::fgets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3588](0x4a3588.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_256\_ecb\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3590](0x4a3590.c) | \`&lt;EXTERNAL&gt;::EVP\_sha512\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3598](0x4a3598.c) | \`&lt;EXTERNAL&gt;::EVP\_DecryptUpdate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a35a0](0x4a35a0.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_set\_padding\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a35a8](0x4a35a8.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a35b0](0x4a35b0.c) | \`&lt;EXTERNAL&gt;::rtnl\_link\_add\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a35b8](0x4a35b8.c) | \`&lt;EXTERNAL&gt;::setenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a35c0](0x4a35c0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a35c8](0x4a35c8.c) | \`&lt;EXTERNAL&gt;::nla\_parse\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a35d0](0x4a35d0.c) | \`&lt;EXTERNAL&gt;::nla\_put\_nested\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a35d8](0x4a35d8.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a35e0](0x4a35e0.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a35e8](0x4a35e8.c) | \`&lt;EXTERNAL&gt;::EVP\_rc4\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a35f0](0x4a35f0.c) | \`&lt;EXTERNAL&gt;::nla\_nest\_end\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a35f8](0x4a35f8.c) | \`&lt;EXTERNAL&gt;::EVP\_rc2\_ecb\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3600](0x4a3600.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3608](0x4a3608.c) | \`&lt;EXTERNAL&gt;::if\_indextoname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3610](0x4a3610.c) | \`&lt;EXTERNAL&gt;::signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3618](0x4a3618.c) | \`&lt;EXTERNAL&gt;::connect\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3620](0x4a3620.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3628](0x4a3628.c) | \`&lt;EXTERNAL&gt;::BN\_num\_bits\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3630](0x4a3630.c) | \`&lt;EXTERNAL&gt;::vprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3638](0x4a3638.c) | \`&lt;EXTERNAL&gt;::HMAC\_Init\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3640](0x4a3640.c) | \`&lt;EXTERNAL&gt;::nla\_get\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3648](0x4a3648.c) | \`&lt;EXTERNAL&gt;::nl\_socket\_add\_membership\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3650](0x4a3650.c) | \`&lt;EXTERNAL&gt;::EVP\_sha384\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3658](0x4a3658.c) | \`&lt;EXTERNAL&gt;::open64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3660](0x4a3660.c) | \`&lt;EXTERNAL&gt;::DH\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3668](0x4a3668.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3670](0x4a3670.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3678](0x4a3678.c) | \`&lt;EXTERNAL&gt;::nlmsg\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3680](0x4a3680.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_192\_cbc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3688](0x4a3688.c) | \`&lt;EXTERNAL&gt;::\_\_cmsg\_nxthdr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3690](0x4a3690.c) | \`&lt;EXTERNAL&gt;::strtod\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3698](0x4a3698.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_CTX\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a36a0](0x4a36a0.c) | \`&lt;EXTERNAL&gt;::nla\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a36b0](0x4a36b0.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_set\_key\_length\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a36b8](0x4a36b8.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a36c0](0x4a36c0.c) | \`&lt;EXTERNAL&gt;::nl\_connect\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a36c8](0x4a36c8.c) | \`&lt;EXTERNAL&gt;::nla\_put\_u64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a36d0](0x4a36d0.c) | \`&lt;EXTERNAL&gt;::nl\_geterror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a36d8](0x4a36d8.c) | \`&lt;EXTERNAL&gt;::nla\_next\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a36e0](0x4a36e0.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestFinal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a36e8](0x4a36e8.c) | \`&lt;EXTERNAL&gt;::bind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a36f0](0x4a36f0.c) | \`&lt;EXTERNAL&gt;::sendto\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a36f8](0x4a36f8.c) | \`&lt;EXTERNAL&gt;::rtnl\_link\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3700](0x4a3700.c) | \`&lt;EXTERNAL&gt;::BN\_CTX\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3708](0x4a3708.c) | \`&lt;EXTERNAL&gt;::BN\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3710](0x4a3710.c) | \`&lt;EXTERNAL&gt;::rtnl\_link\_put\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3718](0x4a3718.c) | \`&lt;EXTERNAL&gt;::strnlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3720](0x4a3720.c) | \`&lt;EXTERNAL&gt;::random\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3728](0x4a3728.c) | \`&lt;EXTERNAL&gt;::AES\_set\_encrypt\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3730](0x4a3730.c) | \`&lt;EXTERNAL&gt;::BN\_is\_zero\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3738](0x4a3738.c) | \`&lt;EXTERNAL&gt;::ERR\_error\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3740](0x4a3740.c) | \`&lt;EXTERNAL&gt;::DH\_set0\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3748](0x4a3748.c) | \`&lt;EXTERNAL&gt;::nl\_cb\_put\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3750](0x4a3750.c) | \`&lt;EXTERNAL&gt;::realpath\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3758](0x4a3758.c) | \`&lt;EXTERNAL&gt;::EVP\_EncryptUpdate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3760](0x4a3760.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3768](0x4a3768.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a3770](0x4a3770.c) | \`&lt;EXTERNAL&gt;::BN\_div\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3780](0x4a3780.c) | \`&lt;EXTERNAL&gt;::sendmsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3788](0x4a3788.c) | \`&lt;EXTERNAL&gt;::DH\_generate\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3790](0x4a3790.c) | \`&lt;EXTERNAL&gt;::EVP\_EncryptInit\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a3798](0x4a3798.c) | \`&lt;EXTERNAL&gt;::fseek\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a37a0](0x4a37a0.c) | \`&lt;EXTERNAL&gt;::if\_nametoindex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a37a8](0x4a37a8.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a37b0](0x4a37b0.c) | \`&lt;EXTERNAL&gt;::rmdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a37b8](0x4a37b8.c) | \`&lt;EXTERNAL&gt;::inet\_ntoa\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a37c0](0x4a37c0.c) | \`&lt;EXTERNAL&gt;::setbuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a37c8](0x4a37c8.c) | \`&lt;EXTERNAL&gt;::DH\_size\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a37d0](0x4a37d0.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestUpdate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a37d8](0x4a37d8.c) | \`&lt;EXTERNAL&gt;::EVP\_md4\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
