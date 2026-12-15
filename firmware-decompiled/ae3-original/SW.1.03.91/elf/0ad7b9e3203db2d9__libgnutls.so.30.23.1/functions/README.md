<!-- index_readmes.py -->

# libgnutls.so.30.23.1 · AArch64 · 0ad7b9e3203d 函数索引

[上级组件](../README.md)

正文 2881 · 未确认 2398 · 截断正文 352 · 无正文 4 · 外部符号 671 · 控制流预警 553

地址分段：[0x12e4b0–0x144ffc](#range-0) · [0x145134–0x1895d0](#range-1) · [0x189640–0x1eaf00](#range-2) · [0x1eaf8c–0x284b00](#range-3)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x12e4b0](0x12e4b0.c) | \`\_DT\_INIT\` | 将调用转交给 FUN\_00131e20，不传入参数。 | 已注释 | — |
| [0x12e4d0](0x12e4d0.c) | \`FUN\_0012e4d0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x12e4f0](0x12e4f0.c) | \`&lt;EXTERNAL&gt;::nettle\_salsa20\_crypt\` | 将调用转发给外部函数 nettle\_salsa20\_crypt。 | 外部符号 | — |
| [0x12e500](0x12e500.c) | \`\_gnutls\_resolve\_priorities\` | 将调用转交给 \_gnutls\_resolve\_priorities，不传入参数。 | 已注释 | — |
| [0x12e510](0x12e510.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x12e520](0x12e520.c) | \`&lt;EXTERNAL&gt;::nettle\_md5\_update\` | 将调用转发给外部函数 nettle\_md5\_update。 | 外部符号 | — |
| [0x12e530](0x12e530.c) | \`gnutls\_ocsp\_resp\_check\_crt\` | 将调用转交给 gnutls\_ocsp\_resp\_check\_crt，不传入参数。 | 已注释 | — |
| [0x12e540](0x12e540.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_tdiv\_r\_2exp\` | 将调用转发给外部函数 \_\_gmpz\_tdiv\_r\_2exp。 | 外部符号 | — |
| [0x12e550](0x12e550.c) | \`gnutls\_cipher\_init\` | 将调用转交给 gnutls\_cipher\_init，不传入参数。 | 已注释 | — |
| [0x12e560](0x12e560.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x12e570](0x12e570.c) | \`gnutls\_pkcs12\_deinit\` | 将调用转交给 gnutls\_pkcs12\_deinit，不传入参数。 | 已注释 | — |
| [0x12e580](0x12e580.c) | \`gnutls\_session\_is\_resumed\` | 将调用转交给 gnutls\_session\_is\_resumed，不传入参数。 | 已注释 | — |
| [0x12e590](0x12e590.c) | \`gnutls\_x509\_crt\_export\` | 将调用转交给 gnutls\_x509\_crt\_export，不传入参数。 | 已注释 | — |
| [0x12e5a0](0x12e5a0.c) | \`&lt;EXTERNAL&gt;::\_nettle\_ecc\_mod\_mul\` | 将调用转发给外部函数 \_nettle\_ecc\_mod\_mul。 | 外部符号 | — |
| [0x12e5b0](0x12e5b0.c) | \`gnutls\_record\_check\_pending\` | 将调用转交给 gnutls\_record\_check\_pending，不传入参数。 | 已注释 | — |
| [0x12e5c0](0x12e5c0.c) | \`gnutls\_cipher\_deinit\` | 将调用转交给 gnutls\_cipher\_deinit，不传入参数。 | 已注释 | — |
| [0x12e5d0](0x12e5d0.c) | \`gnutls\_x509\_crt\_set\_crq\_extension\_by\_oid\` | 将调用转交给 gnutls\_x509\_crt\_set\_crq\_extension\_by\_oid，不传入参数。 | 已注释 | — |
| [0x12e5e0](0x12e5e0.c) | \`&lt;EXTERNAL&gt;::nettle\_ed25519\_sha512\_sign\` | 将调用转发给外部函数 nettle\_ed25519\_sha512\_sign。 | 外部符号 | — |
| [0x12e5f0](0x12e5f0.c) | \`gnutls\_aead\_cipher\_deinit\` | 将调用转交给 gnutls\_aead\_cipher\_deinit，不传入参数。 | 已注释 | — |
| [0x12e600](0x12e600.c) | \`\_gnutls\_mac\_to\_entry\` | 将调用转交给 \_gnutls\_mac\_to\_entry，不传入参数。 | 已注释 | — |
| [0x12e610](0x12e610.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 将调用转发给外部函数 strtoul。 | 外部符号 | 调用约定未知 |
| [0x12e620](0x12e620.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_camellia128\_digest\` | 将调用转发给外部函数 nettle\_gcm\_camellia128\_digest。 | 外部符号 | — |
| [0x12e630](0x12e630.c) | \`gnutls\_x509\_privkey\_get\_key\_id\` | 将调用转交给 gnutls\_x509\_privkey\_get\_key\_id，不传入参数。 | 已注释 | — |
| [0x12e640](0x12e640.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x12e650](0x12e650.c) | \`gnutls\_x509\_trust\_list\_remove\_trust\_mem\` | 将调用转交给 gnutls\_x509\_trust\_list\_remove\_trust\_mem，不传入参数。 | 已注释 | — |
| [0x12e660](0x12e660.c) | \`&lt;EXTERNAL&gt;::nettle\_get\_secp\_384r1\` | 将调用转发给外部函数 nettle\_get\_secp\_384r1。 | 外部符号 | — |
| [0x12e670](0x12e670.c) | \`&lt;EXTERNAL&gt;::asn1\_read\_value\` | 将调用转发给外部函数 asn1\_read\_value。 | 外部符号 | — |
| [0x12e680](0x12e680.c) | \`gnutls\_cipher\_decrypt2\` | 将调用转交给 gnutls\_cipher\_decrypt2，不传入参数。 | 已注释 | — |
| [0x12e690](0x12e690.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_public\_key\_prepare\` | 将调用转发给外部函数 nettle\_rsa\_public\_key\_prepare。 | 外部符号 | — |
| [0x12e6a0](0x12e6a0.c) | \`&lt;EXTERNAL&gt;::nettle\_curve25519\_mul\` | 将调用转发给外部函数 nettle\_curve25519\_mul。 | 外部符号 | — |
| [0x12e6b0](0x12e6b0.c) | \`&lt;EXTERNAL&gt;::asn1\_decode\_simple\_ber\` | 将调用转发给外部函数 asn1\_decode\_simple\_ber。 | 外部符号 | — |
| [0x12e6c0](0x12e6c0.c) | \`gnutls\_ocsp\_resp\_get\_single\` | 将调用转交给 gnutls\_ocsp\_resp\_get\_single，不传入参数。 | 已注释 | — |
| [0x12e6d0](0x12e6d0.c) | \`gnutls\_pkcs12\_bag\_set\_data\` | 将调用转交给 gnutls\_pkcs12\_bag\_set\_data，不传入参数。 | 已注释 | — |
| [0x12e6e0](0x12e6e0.c) | \`gnutls\_credentials\_clear\` | 将调用转交给 gnutls\_credentials\_clear，不传入参数。 | 已注释 | — |
| [0x12e6f0](0x12e6f0.c) | \`&lt;EXTERNAL&gt;::nettle\_salsa20\_256\_set\_key\` | 将调用转发给外部函数 nettle\_salsa20\_256\_set\_key。 | 外部符号 | — |
| [0x12e700](0x12e700.c) | \`gnutls\_dtls\_set\_mtu\` | 将调用转交给 gnutls\_dtls\_set\_mtu，不传入参数。 | 已注释 | — |
| [0x12e710](0x12e710.c) | \`&lt;EXTERNAL&gt;::nettle\_memxor\` | 将调用转发给外部函数 nettle\_memxor。 | 外部符号 | — |
| [0x12e720](0x12e720.c) | \`gnutls\_x509\_privkey\_generate2\` | 将调用转交给 gnutls\_x509\_privkey\_generate2，不传入参数。 | 已注释 | — |
| [0x12e730](0x12e730.c) | \`gnutls\_dh\_params\_deinit\` | 将调用转交给 gnutls\_dh\_params\_deinit，不传入参数。 | 已注释 | — |
| [0x12e740](0x12e740.c) | \`gnutls\_x509\_crt\_set\_basic\_constraints\` | 将调用转交给 gnutls\_x509\_crt\_set\_basic\_constraints，不传入参数。 | 已注释 | — |
| [0x12e750](0x12e750.c) | \`gnutls\_ocsp\_resp\_get\_produced\` | 将调用转交给 gnutls\_ocsp\_resp\_get\_produced，不传入参数。 | 已注释 | — |
| [0x12e760](0x12e760.c) | \`gnutls\_x509\_crt\_get\_name\_constraints\` | 将调用转交给 gnutls\_x509\_crt\_get\_name\_constraints，不传入参数。 | 已注释 | — |
| [0x12e770](0x12e770.c) | \`gnutls\_url\_is\_supported\` | 将调用转交给 gnutls\_url\_is\_supported，不传入参数。 | 已注释 | — |
| [0x12e780](0x12e780.c) | \`&lt;EXTERNAL&gt;::\_nettle\_write\_le32\` | 将调用转发给外部函数 \_nettle\_write\_le32。 | 外部符号 | — |
| [0x12e790](0x12e790.c) | \`gnutls\_x509\_policy\_release\` | 将调用转交给 gnutls\_x509\_policy\_release，不传入参数。 | 已注释 | — |
| [0x12e7a0](0x12e7a0.c) | \`gnutls\_pubkey\_deinit\` | 将调用转交给 gnutls\_pubkey\_deinit，不传入参数。 | 已注释 | — |
| [0x12e7b0](0x12e7b0.c) | \`gnutls\_pkcs7\_signature\_info\_deinit\` | 将调用转交给 gnutls\_pkcs7\_signature\_info\_deinit，不传入参数。 | 已注释 | — |
| [0x12e7c0](0x12e7c0.c) | \`gnutls\_x509\_ext\_export\_inhibit\_anypolicy\` | 将调用转交给 gnutls\_x509\_ext\_export\_inhibit\_anypolicy，不传入参数。 | 已注释 | — |
| [0x12e7d0](0x12e7d0.c) | \`&lt;EXTERNAL&gt;::nettle\_sha384\_digest\` | 将调用转发给外部函数 nettle\_sha384\_digest。 | 外部符号 | — |
| [0x12e7e0](0x12e7e0.c) | \`\_gnutls\_cidr\_to\_string\` | 将调用转交给 \_gnutls\_cidr\_to\_string，不传入参数。 | 已注释 | — |
| [0x12e7f0](0x12e7f0.c) | \`gnutls\_x509\_privkey\_export\_rsa\_raw\` | 将调用转交给 gnutls\_x509\_privkey\_export\_rsa\_raw，不传入参数。 | 已注释 | — |
| [0x12e800](0x12e800.c) | \`&lt;EXTERNAL&gt;::nettle\_ecdsa\_sign\` | 将调用转发给外部函数 nettle\_ecdsa\_sign。 | 外部符号 | — |
| [0x12e810](0x12e810.c) | \`gnutls\_x509\_crt\_get\_authority\_key\_id\` | 将调用转交给 gnutls\_x509\_crt\_get\_authority\_key\_id，不传入参数。 | 已注释 | — |
| [0x12e820](0x12e820.c) | \`gnutls\_aead\_cipher\_encrypt\` | 将调用转交给 gnutls\_aead\_cipher\_encrypt，不传入参数。 | 已注释 | — |
| [0x12e830](0x12e830.c) | \`gnutls\_session\_ext\_master\_secret\_status\` | 将调用转交给 gnutls\_session\_ext\_master\_secret\_status，不传入参数。 | 已注释 | — |
| [0x12e840](0x12e840.c) | \`gnutls\_pubkey\_import\_privkey\` | 将调用转交给 gnutls\_pubkey\_import\_privkey，不传入参数。 | 已注释 | — |
| [0x12e850](0x12e850.c) | \`gnutls\_sign\_get\_hash\_algorithm\` | 将调用转交给 gnutls\_sign\_get\_hash\_algorithm，不传入参数。 | 已注释 | — |
| [0x12e860](0x12e860.c) | \`gnutls\_priority\_init2\` | 将调用转交给 gnutls\_priority\_init2，不传入参数。 | 已注释 | — |
| [0x12e870](0x12e870.c) | \`&lt;EXTERNAL&gt;::nettle\_camellia192\_set\_decrypt\_key\` | 将调用转发给外部函数 nettle\_camellia192\_set\_decrypt\_key。 | 外部符号 | — |
| [0x12e880](0x12e880.c) | \`gnutls\_pubkey\_init\` | 将调用转交给 gnutls\_pubkey\_init，不传入参数。 | 已注释 | — |
| [0x12e890](0x12e890.c) | \`&lt;EXTERNAL&gt;::fmemopen\` | 将调用转发给外部函数 fmemopen。 | 外部符号 | 调用约定未知 |
| [0x12e8a0](0x12e8a0.c) | \`gnutls\_hex\_encode\` | 将调用转交给 gnutls\_hex\_encode，不传入参数。 | 已注释 | — |
| [0x12e8b0](0x12e8b0.c) | \`gnutls\_privkey\_init\` | 将调用转交给 gnutls\_privkey\_init，不传入参数。 | 已注释 | — |
| [0x12e8c0](0x12e8c0.c) | \`gnutls\_ocsp\_resp\_deinit\` | 将调用转交给 gnutls\_ocsp\_resp\_deinit，不传入参数。 | 已注释 | — |
| [0x12e8d0](0x12e8d0.c) | \`gnutls\_sign\_get\_id\` | 将调用转交给 gnutls\_sign\_get\_id，不传入参数。 | 已注释 | — |
| [0x12e8e0](0x12e8e0.c) | \`gnutls\_sec\_param\_to\_pk\_bits\` | 将调用转交给 gnutls\_sec\_param\_to\_pk\_bits，不传入参数。 | 已注释 | — |
| [0x12e8f0](0x12e8f0.c) | \`gnutls\_privkey\_import\_x509\_raw\` | 将调用转交给 gnutls\_privkey\_import\_x509\_raw，不传入参数。 | 已注释 | — |
| [0x12e900](0x12e900.c) | \`&lt;EXTERNAL&gt;::nettle\_sha1\_init\` | 将调用转发给外部函数 nettle\_sha1\_init。 | 外部符号 | — |
| [0x12e910](0x12e910.c) | \`gnutls\_pcert\_import\_rawpk\_raw\` | 将调用转交给 gnutls\_pcert\_import\_rawpk\_raw，不传入参数。 | 已注释 | — |
| [0x12e920](0x12e920.c) | \`\_gnutls\_pkcs12\_string\_to\_key\` | 将调用转交给 \_gnutls\_pkcs12\_string\_to\_key，不传入参数。 | 已注释 | — |
| [0x12e930](0x12e930.c) | \`&lt;EXTERNAL&gt;::nettle\_chacha\_set\_key\` | 将调用转发给外部函数 nettle\_chacha\_set\_key。 | 外部符号 | — |
| [0x12e940](0x12e940.c) | \`&lt;EXTERNAL&gt;::nettle\_aes256\_decrypt\` | 将调用转发给外部函数 nettle\_aes256\_decrypt。 | 外部符号 | — |
| [0x12e950](0x12e950.c) | \`&lt;EXTERNAL&gt;::secure\_getenv\` | 将调用转发给外部函数 secure\_getenv。 | 外部符号 | — |
| [0x12e960](0x12e960.c) | \`gnutls\_record\_overhead\_size\` | 将调用转交给 gnutls\_record\_overhead\_size，不传入参数。 | 已注释 | — |
| [0x12e970](0x12e970.c) | \`gnutls\_dtls\_get\_mtu\` | 将调用转交给 gnutls\_dtls\_get\_mtu，不传入参数。 | 已注释 | — |
| [0x12e980](0x12e980.c) | \`gnutls\_ocsp\_resp\_get\_version\` | 将调用转交给 gnutls\_ocsp\_resp\_get\_version，不传入参数。 | 已注释 | — |
| [0x12e990](0x12e990.c) | \`\_gnutls13\_psk\_ext\_iter\_next\_binder\` | 将调用转交给 \_gnutls13\_psk\_ext\_iter\_next\_binder，不传入参数。 | 已注释 | — |
| [0x12e9a0](0x12e9a0.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 将调用转发给外部函数 \_\_xstat64。 | 外部符号 | 调用约定未知 |
| [0x12e9b0](0x12e9b0.c) | \`gnutls\_x509\_crt\_export2\` | 将调用转交给 gnutls\_x509\_crt\_export2，不传入参数。 | 已注释 | — |
| [0x12e9c0](0x12e9c0.c) | \`gnutls\_error\_is\_fatal\` | 将调用转交给 gnutls\_error\_is\_fatal，不传入参数。 | 已注释 | — |
| [0x12e9d0](0x12e9d0.c) | \`gnutls\_global\_set\_log\_function\` | 将调用转交给 gnutls\_global\_set\_log\_function，不传入参数。 | 已注释 | — |
| [0x12e9e0](0x12e9e0.c) | \`gnutls\_privkey\_import\_x509\` | 将调用转交给 gnutls\_privkey\_import\_x509，不传入参数。 | 已注释 | — |
| [0x12e9f0](0x12e9f0.c) | \`gnutls\_ocsp\_resp\_verify\_direct\` | 将调用转交给 gnutls\_ocsp\_resp\_verify\_direct，不传入参数。 | 已注释 | — |
| [0x12ea00](0x12ea00.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_sub\_ui\` | 将调用转发给外部函数 \_\_gmpz\_sub\_ui。 | 外部符号 | — |
| [0x12ea10](0x12ea10.c) | \`gnutls\_error\_to\_alert\` | 将调用转交给 gnutls\_error\_to\_alert，不传入参数。 | 已注释 | — |
| [0x12ea20](0x12ea20.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_sqrt\` | 将调用转发给外部函数 \_\_gmpz\_sqrt。 | 外部符号 | — |
| [0x12ea30](0x12ea30.c) | \`gnutls\_rnd\` | 将调用转交给 gnutls\_rnd，不传入参数。 | 已注释 | — |
| [0x12ea40](0x12ea40.c) | \`gnutls\_x509\_dn\_init\` | 将调用转交给 gnutls\_x509\_dn\_init，不传入参数。 | 已注释 | — |
| [0x12ea50](0x12ea50.c) | \`&lt;EXTERNAL&gt;::nettle\_camellia128\_set\_encrypt\_key\` | 将调用转发给外部函数 nettle\_camellia128\_set\_encrypt\_key。 | 外部符号 | — |
| [0x12ea60](0x12ea60.c) | \`gnutls\_privkey\_export\_rsa\_raw2\` | 将调用转交给 gnutls\_privkey\_export\_rsa\_raw2，不传入参数。 | 已注释 | — |
| [0x12ea70](0x12ea70.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_set\_ui\` | 将调用转发给外部函数 \_\_gmpz\_set\_ui。 | 外部符号 | — |
| [0x12ea80](0x12ea80.c) | \`\_gnutls\_x509\_name\_constraints\_merge\` | 将调用转交给 \_gnutls\_x509\_name\_constraints\_merge，不传入参数。 | 已注释 | — |
| [0x12ea90](0x12ea90.c) | \`gnutls\_x509\_crt\_check\_issuer\` | 将调用转交给 gnutls\_x509\_crt\_check\_issuer，不传入参数。 | 已注释 | — |
| [0x12eaa0](0x12eaa0.c) | \`gnutls\_x509\_trust\_list\_add\_cas\` | 将调用转交给 gnutls\_x509\_trust\_list\_add\_cas，不传入参数。 | 已注释 | — |
| [0x12eab0](0x12eab0.c) | \`gnutls\_pkcs12\_bag\_get\_count\` | 将调用转交给 gnutls\_pkcs12\_bag\_get\_count，不传入参数。 | 已注释 | — |
| [0x12eac0](0x12eac0.c) | \`&lt;EXTERNAL&gt;::nettle\_ccm\_encrypt\_message\` | 将调用转发给外部函数 nettle\_ccm\_encrypt\_message。 | 外部符号 | — |
| [0x12ead0](0x12ead0.c) | \`gnutls\_session\_set\_verify\_function\` | 将调用转交给 gnutls\_session\_set\_verify\_function，不传入参数。 | 已注释 | — |
| [0x12eae0](0x12eae0.c) | \`gnutls\_x509\_privkey\_set\_pin\_function\` | 将调用转交给 gnutls\_x509\_privkey\_set\_pin\_function，不传入参数。 | 已注释 | — |
| [0x12eaf0](0x12eaf0.c) | \`&lt;EXTERNAL&gt;::\_\_gmpn\_rshift\` | 将调用转发给外部函数 \_\_gmpn\_rshift。 | 外部符号 | — |
| [0x12eb00](0x12eb00.c) | \`gnutls\_x509\_crq\_get\_extension\_info\` | 将调用转交给 gnutls\_x509\_crq\_get\_extension\_info，不传入参数。 | 已注释 | — |
| [0x12eb10](0x12eb10.c) | \`&lt;EXTERNAL&gt;::nettle\_mpz\_random\` | 将调用转发给外部函数 nettle\_mpz\_random。 | 外部符号 | — |
| [0x12eb20](0x12eb20.c) | \`gnutls\_heartbeat\_allowed\` | 将调用转交给 gnutls\_heartbeat\_allowed，不传入参数。 | 已注释 | — |
| [0x12eb30](0x12eb30.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x12eb40](0x12eb40.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x12eb50](0x12eb50.c) | \`&lt;EXTERNAL&gt;::getuid\` | 将调用转发给外部函数 getuid。 | 外部符号 | 调用约定未知 |
| [0x12eb60](0x12eb60.c) | \`&lt;EXTERNAL&gt;::nettle\_arctwo40\_set\_key\` | 将调用转发给外部函数 nettle\_arctwo40\_set\_key。 | 外部符号 | — |
| [0x12eb70](0x12eb70.c) | \`gnutls\_session\_set\_data\` | 将调用转交给 gnutls\_session\_set\_data，不传入参数。 | 已注释 | — |
| [0x12eb80](0x12eb80.c) | \`&lt;EXTERNAL&gt;::opendir\` | 将调用转发给外部函数 opendir。 | 外部符号 | 调用约定未知 |
| [0x12eb90](0x12eb90.c) | \`gnutls\_x509\_ext\_export\_proxy\` | 将调用转交给 gnutls\_x509\_ext\_export\_proxy，不传入参数。 | 已注释 | — |
| [0x12eba0](0x12eba0.c) | \`&lt;EXTERNAL&gt;::strftime\` | 将调用转发给外部函数 strftime。 | 外部符号 | 调用约定未知 |
| [0x12ebb0](0x12ebb0.c) | \`gnutls\_x509\_crq\_set\_version\` | 将调用转交给 gnutls\_x509\_crq\_set\_version，不传入参数。 | 已注释 | — |
| [0x12ebc0](0x12ebc0.c) | \`gnutls\_certificate\_set\_x509\_simple\_pkcs12\_mem\` | 将调用转交给 gnutls\_certificate\_set\_x509\_simple\_pkcs12\_mem，不传入参数。 | 已注释 | — |
| [0x12ebd0](0x12ebd0.c) | \`gnutls\_privkey\_generate2\` | 将调用转交给 gnutls\_privkey\_generate2，不传入参数。 | 已注释 | — |
| [0x12ebe0](0x12ebe0.c) | \`gnutls\_hmac\_fast\` | 将调用转交给 gnutls\_hmac\_fast，不传入参数。 | 已注释 | — |
| [0x12ebf0](0x12ebf0.c) | \`&lt;EXTERNAL&gt;::nettle\_pbkdf2\_hmac\_sha256\` | 将调用转发给外部函数 nettle\_pbkdf2\_hmac\_sha256。 | 外部符号 | — |
| [0x12ec00](0x12ec00.c) | \`\_rsa\_generate\_fips186\_4\_keypair\` | 将调用转交给 \_rsa\_generate\_fips186\_4\_keypair，不传入参数。 | 已注释 | — |
| [0x12ec10](0x12ec10.c) | \`gnutls\_pkcs12\_simple\_parse\` | 将调用转交给 gnutls\_pkcs12\_simple\_parse，不传入参数。 | 已注释 | — |
| [0x12ec20](0x12ec20.c) | \`gnutls\_x509\_trust\_list\_remove\_cas\` | 将调用转交给 gnutls\_x509\_trust\_list\_remove\_cas，不传入参数。 | 已注释 | — |
| [0x12ec30](0x12ec30.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_pkcs1\_verify\` | 将调用转发给外部函数 nettle\_rsa\_pkcs1\_verify。 | 外部符号 | — |
| [0x12ec40](0x12ec40.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 将调用转发给外部函数 clock\_gettime。 | 外部符号 | 调用约定未知 |
| [0x12ec50](0x12ec50.c) | \`&lt;EXTERNAL&gt;::nettle\_hmac\_sha1\_set\_key\` | 将调用转发给外部函数 nettle\_hmac\_sha1\_set\_key。 | 外部符号 | — |
| [0x12ec60](0x12ec60.c) | \`gnutls\_x509\_crt\_deinit\` | 将调用转交给 gnutls\_x509\_crt\_deinit，不传入参数。 | 已注释 | — |
| [0x12ec70](0x12ec70.c) | \`gnutls\_pubkey\_export\_ecc\_raw\` | 将调用转交给 gnutls\_pubkey\_export\_ecc\_raw，不传入参数。 | 已注释 | — |
| [0x12ec80](0x12ec80.c) | \`&lt;EXTERNAL&gt;::qsort\` | 将调用转发给外部函数 qsort。 | 外部符号 | 调用约定未知 |
| [0x12ec90](0x12ec90.c) | \`gnutls\_auth\_get\_type\` | 将调用转交给 gnutls\_auth\_get\_type，不传入参数。 | 已注释 | — |
| [0x12eca0](0x12eca0.c) | \`gnutls\_pkcs7\_set\_crl\_raw\` | 将调用转交给 gnutls\_pkcs7\_set\_crl\_raw，不传入参数。 | 已注释 | — |
| [0x12ecb0](0x12ecb0.c) | \`gnutls\_x509\_crt\_get\_pk\_oid\` | 将调用转交给 gnutls\_x509\_crt\_get\_pk\_oid，不传入参数。 | 已注释 | — |
| [0x12ecc0](0x12ecc0.c) | \`gnutls\_oid\_to\_pk\` | 将调用转交给 gnutls\_oid\_to\_pk，不传入参数。 | 已注释 | — |
| [0x12ecd0](0x12ecd0.c) | \`gnutls\_x509\_crt\_get\_key\_id\` | 将调用转交给 gnutls\_x509\_crt\_get\_key\_id，不传入参数。 | 已注释 | — |
| [0x12ece0](0x12ece0.c) | \`gnutls\_x509\_crt\_get\_raw\_issuer\_dn\` | 将调用转交给 gnutls\_x509\_crt\_get\_raw\_issuer\_dn，不传入参数。 | 已注释 | — |
| [0x12ecf0](0x12ecf0.c) | \`gnutls\_record\_send2\` | 将调用转交给 gnutls\_record\_send2，不传入参数。 | 已注释 | — |
| [0x12ed00](0x12ed00.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_sub\` | 将调用转发给外部函数 \_\_gmpz\_sub。 | 外部符号 | — |
| [0x12ed10](0x12ed10.c) | \`gnutls\_pkcs7\_attrs\_deinit\` | 将调用转交给 gnutls\_pkcs7\_attrs\_deinit，不传入参数。 | 已注释 | — |
| [0x12ed20](0x12ed20.c) | \`&lt;EXTERNAL&gt;::asn1\_delete\_structure2\` | 将调用转发给外部函数 asn1\_delete\_structure2。 | 外部符号 | — |
| [0x12ed30](0x12ed30.c) | \`&lt;EXTERNAL&gt;::nettle\_chacha\_poly1305\_update\` | 将调用转发给外部函数 nettle\_chacha\_poly1305\_update。 | 外部符号 | — |
| [0x12ed40](0x12ed40.c) | \`gnutls\_x509\_privkey\_import\_dsa\_raw\` | 将调用转交给 gnutls\_x509\_privkey\_import\_dsa\_raw，不传入参数。 | 已注释 | — |
| [0x12ed50](0x12ed50.c) | \`gnutls\_priority\_set\_direct\` | 将调用转交给 gnutls\_priority\_set\_direct，不传入参数。 | 已注释 | — |
| [0x12ed60](0x12ed60.c) | \`&lt;EXTERNAL&gt;::getpwuid\_r\` | 将调用转发给外部函数 getpwuid\_r。 | 外部符号 | 调用约定未知 |
| [0x12ed70](0x12ed70.c) | \`gnutls\_x509\_privkey\_set\_flags\` | 将调用转交给 gnutls\_x509\_privkey\_set\_flags，不传入参数。 | 已注释 | — |
| [0x12ed80](0x12ed80.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_camellia256\_set\_key\` | 将调用转发给外部函数 nettle\_gcm\_camellia256\_set\_key。 | 外部符号 | — |
| [0x12ed90](0x12ed90.c) | \`&lt;EXTERNAL&gt;::nettle\_dsa\_params\_clear\` | 将调用转发给外部函数 nettle\_dsa\_params\_clear。 | 外部符号 | — |
| [0x12eda0](0x12eda0.c) | \`&lt;EXTERNAL&gt;::\_\_register\_atfork\` | 将调用转发给外部函数 \_\_register\_atfork。 | 外部符号 | — |
| [0x12edb0](0x12edb0.c) | \`gnutls\_idna\_reverse\_map\` | 将调用转交给 gnutls\_idna\_reverse\_map，不传入参数。 | 已注释 | — |
| [0x12edc0](0x12edc0.c) | \`&lt;EXTERNAL&gt;::nettle\_ecc\_size\_a\` | 将调用转发给外部函数 nettle\_ecc\_size\_a。 | 外部符号 | — |
| [0x12edd0](0x12edd0.c) | \`gnutls\_mac\_get\_id\` | 将调用转交给 gnutls\_mac\_get\_id，不传入参数。 | 已注释 | — |
| [0x12ede0](0x12ede0.c) | \`gnutls\_x509\_crl\_get\_extension\_data2\` | 将调用转交给 gnutls\_x509\_crl\_get\_extension\_data2，不传入参数。 | 已注释 | — |
| [0x12edf0](0x12edf0.c) | \`\_gnutls\_ucs2\_to\_utf8\` | 将调用转交给 \_gnutls\_ucs2\_to\_utf8，不传入参数。 | 已注释 | — |
| [0x12ee00](0x12ee00.c) | \`gnutls\_alert\_get\` | 将调用转交给 gnutls\_alert\_get，不传入参数。 | 已注释 | — |
| [0x12ee10](0x12ee10.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_fdiv\_q\` | 将调用转发给外部函数 \_\_gmpz\_fdiv\_q。 | 外部符号 | — |
| [0x12ee20](0x12ee20.c) | \`&lt;EXTERNAL&gt;::getauxval\` | 将调用转发给外部函数 getauxval。 | 外部符号 | — |
| [0x12ee30](0x12ee30.c) | \`gnutls\_privkey\_export\_dsa\_raw2\` | 将调用转交给 gnutls\_privkey\_export\_dsa\_raw2，不传入参数。 | 已注释 | — |
| [0x12ee40](0x12ee40.c) | \`gnutls\_x509\_crt\_equals\` | 将调用转交给 gnutls\_x509\_crt\_equals，不传入参数。 | 已注释 | — |
| [0x12ee50](0x12ee50.c) | \`gnutls\_priority\_init\` | 将调用转交给 gnutls\_priority\_init，不传入参数。 | 已注释 | — |
| [0x12ee60](0x12ee60.c) | \`gnutls\_subject\_alt\_names\_deinit\` | 将调用转交给 gnutls\_subject\_alt\_names\_deinit，不传入参数。 | 已注释 | — |
| [0x12ee70](0x12ee70.c) | \`gnutls\_x509\_crt\_set\_key\_usage\` | 将调用转交给 gnutls\_x509\_crt\_set\_key\_usage，不传入参数。 | 已注释 | — |
| [0x12ee80](0x12ee80.c) | \`gnutls\_buffer\_append\_data\` | 将调用转交给 gnutls\_buffer\_append\_data，不传入参数。 | 已注释 | — |
| [0x12ee90](0x12ee90.c) | \`&lt;EXTERNAL&gt;::\_\_gmpn\_sub\_n\` | 将调用转发给外部函数 \_\_gmpn\_sub\_n。 | 外部符号 | — |
| [0x12eea0](0x12eea0.c) | \`&lt;EXTERNAL&gt;::nettle\_aes256\_set\_decrypt\_key\` | 将调用转发给外部函数 nettle\_aes256\_set\_decrypt\_key。 | 外部符号 | — |
| [0x12eeb0](0x12eeb0.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x12eec0](0x12eec0.c) | \`&lt;EXTERNAL&gt;::nettle\_mpz\_set\_str\_256\_u\` | 将调用转发给外部函数 nettle\_mpz\_set\_str\_256\_u。 | 外部符号 | — |
| [0x12eed0](0x12eed0.c) | \`gnutls\_x509\_crt\_get\_key\_purpose\_oid\` | 将调用转交给 gnutls\_x509\_crt\_get\_key\_purpose\_oid，不传入参数。 | 已注释 | — |
| [0x12eee0](0x12eee0.c) | \`gnutls\_system\_recv\_timeout\` | 将调用转交给 gnutls\_system\_recv\_timeout，不传入参数。 | 已注释 | — |
| [0x12eef0](0x12eef0.c) | \`gnutls\_pubkey\_import\_x509\` | 将调用转交给 gnutls\_pubkey\_import\_x509，不传入参数。 | 已注释 | — |
| [0x12ef00](0x12ef00.c) | \`gnutls\_oid\_to\_digest\` | 将调用转交给 gnutls\_oid\_to\_digest，不传入参数。 | 已注释 | — |
| [0x12ef10](0x12ef10.c) | \`gnutls\_ocsp\_resp\_export2\` | 将调用转交给 gnutls\_ocsp\_resp\_export2，不传入参数。 | 已注释 | — |
| [0x12ef20](0x12ef20.c) | \`gnutls\_global\_set\_log\_level\` | 将调用转交给 gnutls\_global\_set\_log\_level，不传入参数。 | 已注释 | — |
| [0x12ef30](0x12ef30.c) | \`&lt;EXTERNAL&gt;::nettle\_ecdsa\_verify\` | 将调用转发给外部函数 nettle\_ecdsa\_verify。 | 外部符号 | — |
| [0x12ef40](0x12ef40.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_decrypt\` | 将调用转发给外部函数 nettle\_gcm\_decrypt。 | 外部符号 | — |
| [0x12ef50](0x12ef50.c) | \`gnutls\_x509\_crq\_set\_attribute\_by\_oid\` | 将调用转交给 gnutls\_x509\_crq\_set\_attribute\_by\_oid，不传入参数。 | 已注释 | — |
| [0x12ef60](0x12ef60.c) | \`&lt;EXTERNAL&gt;::fileno\` | 将调用转发给外部函数 fileno。 | 外部符号 | 调用约定未知 |
| [0x12ef70](0x12ef70.c) | \`gnutls\_alert\_send\` | 将调用转交给 gnutls\_alert\_send，不传入参数。 | 已注释 | — |
| [0x12ef80](0x12ef80.c) | \`&lt;EXTERNAL&gt;::asn1\_number\_of\_elements\` | 将调用转发给外部函数 asn1\_number\_of\_elements。 | 外部符号 | — |
| [0x12ef90](0x12ef90.c) | \`gnutls\_group\_get\_id\` | 将调用转交给 gnutls\_group\_get\_id，不传入参数。 | 已注释 | — |
| [0x12efa0](0x12efa0.c) | \`gnutls\_x509\_dn\_get\_str2\` | 将调用转交给 gnutls\_x509\_dn\_get\_str2，不传入参数。 | 已注释 | — |
| [0x12efb0](0x12efb0.c) | \`gnutls\_x509\_trust\_list\_get\_issuer\_by\_dn\` | 将调用转交给 gnutls\_x509\_trust\_list\_get\_issuer\_by\_dn，不传入参数。 | 已注释 | — |
| [0x12efc0](0x12efc0.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_powm\` | 将调用转发给外部函数 \_\_gmpz\_powm。 | 外部符号 | — |
| [0x12efd0](0x12efd0.c) | \`&lt;EXTERNAL&gt;::nettle\_arcfour\_set\_key\` | 将调用转发给外部函数 nettle\_arcfour\_set\_key。 | 外部符号 | — |
| [0x12efe0](0x12efe0.c) | \`gnutls\_x509\_privkey\_import\_openssl\` | 将调用转交给 gnutls\_x509\_privkey\_import\_openssl，不传入参数。 | 已注释 | — |
| [0x12eff0](0x12eff0.c) | \`gnutls\_x509\_ext\_import\_tlsfeatures\` | 将调用转交给 gnutls\_x509\_ext\_import\_tlsfeatures，不传入参数。 | 已注释 | — |
| [0x12f000](0x12f000.c) | \`gnutls\_pkcs12\_import\` | 将调用转交给 gnutls\_pkcs12\_import，不传入参数。 | 已注释 | — |
| [0x12f010](0x12f010.c) | \`&lt;EXTERNAL&gt;::nettle\_camellia256\_crypt\` | 将调用转发给外部函数 nettle\_camellia256\_crypt。 | 外部符号 | — |
| [0x12f020](0x12f020.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_aes256\_digest\` | 将调用转发给外部函数 nettle\_gcm\_aes256\_digest。 | 外部符号 | — |
| [0x12f030](0x12f030.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x12f040](0x12f040.c) | \`&lt;EXTERNAL&gt;::nettle\_hmac\_set\_key\` | 将调用转发给外部函数 nettle\_hmac\_set\_key。 | 外部符号 | — |
| [0x12f050](0x12f050.c) | \`\_gnutls\_bin2hex\` | 将调用转交给 \_gnutls\_bin2hex，不传入参数。 | 已注释 | — |
| [0x12f060](0x12f060.c) | \`gnutls\_hmac\_get\_len\` | 将调用转交给 gnutls\_hmac\_get\_len，不传入参数。 | 已注释 | — |
| [0x12f070](0x12f070.c) | \`gnutls\_x509\_crl\_init\` | 将调用转交给 gnutls\_x509\_crl\_init，不传入参数。 | 已注释 | — |
| [0x12f080](0x12f080.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x12f090](0x12f090.c) | \`gnutls\_x509\_crt\_set\_crl\_dist\_points2\` | 将调用转交给 gnutls\_x509\_crt\_set\_crl\_dist\_points2，不传入参数。 | 已注释 | — |
| [0x12f0a0](0x12f0a0.c) | \`gnutls\_strerror\` | 将调用转交给 gnutls\_strerror，不传入参数。 | 已注释 | — |
| [0x12f0b0](0x12f0b0.c) | \`&lt;EXTERNAL&gt;::nettle\_ecc\_point\_mul\_g\` | 将调用转发给外部函数 nettle\_ecc\_point\_mul\_g。 | 外部符号 | — |
| [0x12f0c0](0x12f0c0.c) | \`gnutls\_ecc\_curve\_get\_id\` | 将调用转交给 gnutls\_ecc\_curve\_get\_id，不传入参数。 | 已注释 | — |
| [0x12f0d0](0x12f0d0.c) | \`&lt;EXTERNAL&gt;::nettle\_ecc\_point\_init\` | 将调用转发给外部函数 nettle\_ecc\_point\_init。 | 外部符号 | — |
| [0x12f0e0](0x12f0e0.c) | \`&lt;EXTERNAL&gt;::strtok\_r\` | 将调用转发给外部函数 strtok\_r。 | 外部符号 | 调用约定未知 |
| [0x12f0f0](0x12f0f0.c) | \`gnutls\_cipher\_tag\` | 将调用转交给 gnutls\_cipher\_tag，不传入参数。 | 已注释 | — |
| [0x12f100](0x12f100.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x12f110](0x12f110.c) | \`\_gnutls\_digest\_exists\` | 将调用转交给 \_gnutls\_digest\_exists，不传入参数。 | 已注释 | — |
| [0x12f120](0x12f120.c) | \`&lt;EXTERNAL&gt;::asn1\_check\_version\` | 将调用转发给外部函数 asn1\_check\_version。 | 外部符号 | — |
| [0x12f130](0x12f130.c) | \`gnutls\_x509\_crq\_get\_dn3\` | 将调用转交给 gnutls\_x509\_crq\_get\_dn3，不传入参数。 | 已注释 | — |
| [0x12f140](0x12f140.c) | \`gnutls\_x509\_crl\_deinit\` | 将调用转交给 gnutls\_x509\_crl\_deinit，不传入参数。 | 已注释 | — |
| [0x12f150](0x12f150.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x12f160](0x12f160.c) | \`&lt;EXTERNAL&gt;::nettle\_aes256\_set\_encrypt\_key\` | 将调用转发给外部函数 nettle\_aes256\_set\_encrypt\_key。 | 外部符号 | — |
| [0x12f170](0x12f170.c) | \`gnutls\_x509\_policies\_deinit\` | 将调用转交给 gnutls\_x509\_policies\_deinit，不传入参数。 | 已注释 | — |
| [0x12f180](0x12f180.c) | \`gnutls\_x509\_ext\_export\_policies\` | 将调用转交给 gnutls\_x509\_ext\_export\_policies，不传入参数。 | 已注释 | — |
| [0x12f190](0x12f190.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_set\` | 将调用转发给外部函数 \_\_gmpz\_set。 | 外部符号 | — |
| [0x12f1a0](0x12f1a0.c) | \`gnutls\_x509\_crl\_iter\_deinit\` | 将调用转交给 gnutls\_x509\_crl\_iter\_deinit，不传入参数。 | 已注释 | — |
| [0x12f1b0](0x12f1b0.c) | \`&lt;EXTERNAL&gt;::nettle\_dsa\_params\_init\` | 将调用转发给外部函数 nettle\_dsa\_params\_init。 | 外部符号 | — |
| [0x12f1c0](0x12f1c0.c) | \`&lt;EXTERNAL&gt;::nettle\_dsa\_signature\_clear\` | 将调用转发给外部函数 nettle\_dsa\_signature\_clear。 | 外部符号 | — |
| [0x12f1d0](0x12f1d0.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 将调用转发给外部函数 setsockopt。 | 外部符号 | 调用约定未知 |
| [0x12f1e0](0x12f1e0.c) | \`gnutls\_fingerprint\` | 将调用转交给 gnutls\_fingerprint，不传入参数。 | 已注释 | — |
| [0x12f1f0](0x12f1f0.c) | \`gnutls\_x509\_privkey\_get\_pk\_algorithm\` | 将调用转交给 gnutls\_x509\_privkey\_get\_pk\_algorithm，不传入参数。 | 已注释 | — |
| [0x12f200](0x12f200.c) | \`gnutls\_memset\` | 将调用转交给 gnutls\_memset，不传入参数。 | 已注释 | — |
| [0x12f210](0x12f210.c) | \`gnutls\_x509\_name\_constraints\_check\_crt\` | 将调用转交给 gnutls\_x509\_name\_constraints\_check\_crt，不传入参数。 | 已注释 | — |
| [0x12f220](0x12f220.c) | \`gnutls\_oid\_to\_sign\` | 将调用转交给 gnutls\_oid\_to\_sign，不传入参数。 | 已注释 | — |
| [0x12f230](0x12f230.c) | \`gnutls\_certificate\_set\_ocsp\_status\_request\_mem\` | 将调用转交给 gnutls\_certificate\_set\_ocsp\_status\_request\_mem，不传入参数。 | 已注释 | — |
| [0x12f240](0x12f240.c) | \`gnutls\_certificate\_verify\_peers2\` | 将调用转交给 gnutls\_certificate\_verify\_peers2，不传入参数。 | 已注释 | — |
| [0x12f250](0x12f250.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_tstbit\` | 将调用转发给外部函数 \_\_gmpz\_tstbit。 | 外部符号 | — |
| [0x12f260](0x12f260.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_mul\` | 将调用转发给外部函数 \_\_gmpz\_mul。 | 外部符号 | — |
| [0x12f270](0x12f270.c) | \`gnutls\_sign\_is\_secure\` | 将调用转交给 gnutls\_sign\_is\_secure，不传入参数。 | 已注释 | — |
| [0x12f280](0x12f280.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_sec\_decrypt\` | 将调用转发给外部函数 nettle\_rsa\_sec\_decrypt。 | 外部符号 | — |
| [0x12f290](0x12f290.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_aes128\_set\_iv\` | 将调用转发给外部函数 nettle\_gcm\_aes128\_set\_iv。 | 外部符号 | — |
| [0x12f2a0](0x12f2a0.c) | \`gnutls\_priority\_deinit\` | 将调用转交给 gnutls\_priority\_deinit，不传入参数。 | 已注释 | — |
| [0x12f2b0](0x12f2b0.c) | \`gnutls\_hmac\` | 将调用转交给 gnutls\_hmac，不传入参数。 | 已注释 | — |
| [0x12f2c0](0x12f2c0.c) | \`&lt;EXTERNAL&gt;::nettle\_chacha\_poly1305\_encrypt\` | 将调用转发给外部函数 nettle\_chacha\_poly1305\_encrypt。 | 外部符号 | — |
| [0x12f2d0](0x12f2d0.c) | \`gnutls\_sign\_algorithm\_get\` | 将调用转交给 gnutls\_sign\_algorithm\_get，不传入参数。 | 已注释 | — |
| [0x12f2e0](0x12f2e0.c) | \`gnutls\_x509\_trust\_list\_deinit\` | 将调用转交给 gnutls\_x509\_trust\_list\_deinit，不传入参数。 | 已注释 | — |
| [0x12f2f0](0x12f2f0.c) | \`\_gnutls\_supplemental\_deinit\` | 将调用转交给 \_gnutls\_supplemental\_deinit，不传入参数。 | 已注释 | — |
| [0x12f300](0x12f300.c) | \`gnutls\_reauth\` | 将调用转交给 gnutls\_reauth，不传入参数。 | 已注释 | — |
| [0x12f310](0x12f310.c) | \`gnutls\_x509\_ext\_export\_subject\_key\_id\` | 将调用转交给 gnutls\_x509\_ext\_export\_subject\_key\_id，不传入参数。 | 已注释 | — |
| [0x12f320](0x12f320.c) | \`&lt;EXTERNAL&gt;::poll\` | 将调用转发给外部函数 poll。 | 外部符号 | 调用约定未知 |
| [0x12f330](0x12f330.c) | \`gnutls\_cipher\_get\_iv\_size\` | 将调用转交给 gnutls\_cipher\_get\_iv\_size，不传入参数。 | 已注释 | — |
| [0x12f340](0x12f340.c) | \`gnutls\_x509\_crl\_set\_crt\_serial\` | 将调用转交给 gnutls\_x509\_crl\_set\_crt\_serial，不传入参数。 | 已注释 | — |
| [0x12f350](0x12f350.c) | \`gnutls\_sign\_supports\_pk\_algorithm\` | 将调用转交给 gnutls\_sign\_supports\_pk\_algorithm，不传入参数。 | 已注释 | — |
| [0x12f360](0x12f360.c) | \`gnutls\_hex\_decode\` | 将调用转交给 gnutls\_hex\_decode，不传入参数。 | 已注释 | — |
| [0x12f370](0x12f370.c) | \`gnutls\_x509\_privkey\_import\_rsa\_raw2\` | 将调用转交给 gnutls\_x509\_privkey\_import\_rsa\_raw2，不传入参数。 | 已注释 | — |
| [0x12f380](0x12f380.c) | \`gnutls\_x509\_key\_purpose\_init\` | 将调用转交给 gnutls\_x509\_key\_purpose\_init，不传入参数。 | 已注释 | — |
| [0x12f390](0x12f390.c) | \`gnutls\_certificate\_type\_get2\` | 将调用转交给 gnutls\_certificate\_type\_get2，不传入参数。 | 已注释 | — |
| [0x12f3a0](0x12f3a0.c) | \`gnutls\_x509\_aia\_init\` | 将调用转交给 gnutls\_x509\_aia\_init，不传入参数。 | 已注释 | — |
| [0x12f3b0](0x12f3b0.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x12f3c0](0x12f3c0.c) | \`&lt;EXTERNAL&gt;::nettle\_arcfour\_crypt\` | 将调用转发给外部函数 nettle\_arcfour\_crypt。 | 外部符号 | — |
| [0x12f3d0](0x12f3d0.c) | \`gnutls\_ocsp\_req\_get\_cert\_id\` | 将调用转交给 gnutls\_ocsp\_req\_get\_cert\_id，不传入参数。 | 已注释 | — |
| [0x12f3e0](0x12f3e0.c) | \`gnutls\_x509\_ext\_import\_inhibit\_anypolicy\` | 将调用转交给 gnutls\_x509\_ext\_import\_inhibit\_anypolicy，不传入参数。 | 已注释 | — |
| [0x12f3f0](0x12f3f0.c) | \`gnutls\_x509\_ext\_export\_name\_constraints\` | 将调用转交给 gnutls\_x509\_ext\_export\_name\_constraints，不传入参数。 | 已注释 | — |
| [0x12f400](0x12f400.c) | \`gnutls\_x509\_crq\_verify\` | 将调用转交给 gnutls\_x509\_crq\_verify，不传入参数。 | 已注释 | — |
| [0x12f410](0x12f410.c) | \`gnutls\_x509\_crl\_dist\_points\_set\` | 将调用转交给 gnutls\_x509\_crl\_dist\_points\_set，不传入参数。 | 已注释 | — |
| [0x12f420](0x12f420.c) | \`&lt;EXTERNAL&gt;::strverscmp\` | 将调用转发给外部函数 strverscmp。 | 外部符号 | 调用约定未知 |
| [0x12f430](0x12f430.c) | \`gnutls\_safe\_renegotiation\_status\` | 将调用转交给 gnutls\_safe\_renegotiation\_status，不传入参数。 | 已注释 | — |
| [0x12f440](0x12f440.c) | \`&lt;EXTERNAL&gt;::strcat\` | 将调用转发给外部函数 strcat。 | 外部符号 | 调用约定未知 |
| [0x12f450](0x12f450.c) | \`gnutls\_x509\_crt\_get\_activation\_time\` | 将调用转交给 gnutls\_x509\_crt\_get\_activation\_time，不传入参数。 | 已注释 | — |
| [0x12f460](0x12f460.c) | \`&lt;EXTERNAL&gt;::nettle\_base64\_decode\_final\` | 将调用转发给外部函数 nettle\_base64\_decode\_final。 | 外部符号 | — |
| [0x12f470](0x12f470.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_mul\_ui\` | 将调用转发给外部函数 \_\_gmpz\_mul\_ui。 | 外部符号 | — |
| [0x12f480](0x12f480.c) | \`gnutls\_cipher\_get\_name\` | 将调用转交给 gnutls\_cipher\_get\_name，不传入参数。 | 已注释 | — |
| [0x12f490](0x12f490.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x12f4a0](0x12f4a0.c) | \`gnutls\_dh\_params\_export2\_pkcs3\` | 将调用转交给 gnutls\_dh\_params\_export2\_pkcs3，不传入参数。 | 已注释 | — |
| [0x12f4b0](0x12f4b0.c) | \`&lt;EXTERNAL&gt;::\_nettle\_mpn\_set\_base256\_le\` | 将调用转发给外部函数 \_nettle\_mpn\_set\_base256\_le。 | 外部符号 | — |
| [0x12f4c0](0x12f4c0.c) | \`gnutls\_cipher\_encrypt\` | 将调用转交给 gnutls\_cipher\_encrypt，不传入参数。 | 已注释 | — |
| [0x12f4d0](0x12f4d0.c) | \`gnutls\_ocsp\_resp\_get\_responder2\` | 将调用转交给 gnutls\_ocsp\_resp\_get\_responder2，不传入参数。 | 已注释 | — |
| [0x12f4e0](0x12f4e0.c) | \`gnutls\_x509\_dn\_oid\_name\` | 将调用转交给 gnutls\_x509\_dn\_oid\_name，不传入参数。 | 已注释 | — |
| [0x12f4f0](0x12f4f0.c) | \`gnutls\_ext\_get\_name\` | 将调用转交给 gnutls\_ext\_get\_name，不传入参数。 | 已注释 | — |
| [0x12f500](0x12f500.c) | \`&lt;EXTERNAL&gt;::strpbrk\` | 将调用转发给外部函数 strpbrk。 | 外部符号 | 调用约定未知 |
| [0x12f510](0x12f510.c) | \`&lt;EXTERNAL&gt;::\_nettle\_ecc\_mod\_inv\` | 将调用转发给外部函数 \_nettle\_ecc\_mod\_inv。 | 外部符号 | — |
| [0x12f520](0x12f520.c) | \`gnutls\_x509\_crt\_get\_fingerprint\` | 将调用转交给 gnutls\_x509\_crt\_get\_fingerprint，不传入参数。 | 已注释 | — |
| [0x12f530](0x12f530.c) | \`gnutls\_sign\_get\_name\` | 将调用转交给 gnutls\_sign\_get\_name，不传入参数。 | 已注释 | — |
| [0x12f540](0x12f540.c) | \`gnutls\_x509\_privkey\_cpy\` | 将调用转交给 gnutls\_x509\_privkey\_cpy，不传入参数。 | 已注释 | — |
| [0x12f550](0x12f550.c) | \`\_gnutls\_anti\_replay\_check\` | 将调用转交给 \_gnutls\_anti\_replay\_check，不传入参数。 | 已注释 | — |
| [0x12f560](0x12f560.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_fdiv\_q\_2exp\` | 将调用转发给外部函数 \_\_gmpz\_fdiv\_q\_2exp。 | 外部符号 | — |
| [0x12f570](0x12f570.c) | \`&lt;EXTERNAL&gt;::gmtime\_r\` | 将调用转发给外部函数 gmtime\_r。 | 外部符号 | 调用约定未知 |
| [0x12f580](0x12f580.c) | \`gnutls\_x509\_privkey\_export\_dsa\_raw\` | 将调用转交给 gnutls\_x509\_privkey\_export\_dsa\_raw，不传入参数。 | 已注释 | — |
| [0x12f590](0x12f590.c) | \`gnutls\_x509\_crl\_sign2\` | 将调用转交给 gnutls\_x509\_crl\_sign2，不传入参数。 | 已注释 | — |
| [0x12f5a0](0x12f5a0.c) | \`&lt;EXTERNAL&gt;::nettle\_aes128\_set\_encrypt\_key\` | 将调用转发给外部函数 nettle\_aes128\_set\_encrypt\_key。 | 外部符号 | — |
| [0x12f5b0](0x12f5b0.c) | \`gnutls\_ocsp\_resp\_get\_responder\_raw\_id\` | 将调用转交给 gnutls\_ocsp\_resp\_get\_responder\_raw\_id，不传入参数。 | 已注释 | — |
| [0x12f5c0](0x12f5c0.c) | \`gnutls\_pubkey\_get\_preferred\_hash\_algorithm\` | 将调用转交给 gnutls\_pubkey\_get\_preferred\_hash\_algorithm，不传入参数。 | 已注释 | — |
| [0x12f5d0](0x12f5d0.c) | \`gnutls\_x509\_crt\_get\_issuer\_unique\_id\` | 将调用转交给 gnutls\_x509\_crt\_get\_issuer\_unique\_id，不传入参数。 | 已注释 | — |
| [0x12f5e0](0x12f5e0.c) | \`&lt;EXTERNAL&gt;::nettle\_get\_secp\_192r1\` | 将调用转发给外部函数 nettle\_get\_secp\_192r1。 | 外部符号 | — |
| [0x12f5f0](0x12f5f0.c) | \`gnutls\_x509\_trust\_list\_get\_issuer\_by\_subject\_key\_id\` | 将调用转交给 gnutls\_x509\_trust\_list\_get\_issuer\_by\_subject\_key\_id，不传入参数。 | 已注释 | — |
| [0x12f600](0x12f600.c) | \`gnutls\_x509\_crq\_get\_attribute\_by\_oid\` | 将调用转交给 gnutls\_x509\_crq\_get\_attribute\_by\_oid，不传入参数。 | 已注释 | — |
| [0x12f610](0x12f610.c) | \`&lt;EXTERNAL&gt;::nettle\_ecc\_size\` | 将调用转发给外部函数 nettle\_ecc\_size。 | 外部符号 | — |
| [0x12f620](0x12f620.c) | \`&lt;EXTERNAL&gt;::nettle\_get\_secp\_521r1\` | 将调用转发给外部函数 nettle\_get\_secp\_521r1。 | 外部符号 | — |
| [0x12f630](0x12f630.c) | \`gnutls\_x509\_crl\_get\_this\_update\` | 将调用转交给 gnutls\_x509\_crl\_get\_this\_update，不传入参数。 | 已注释 | — |
| [0x12f640](0x12f640.c) | \`&lt;EXTERNAL&gt;::nettle\_hmac\_md5\_set\_key\` | 将调用转发给外部函数 nettle\_hmac\_md5\_set\_key。 | 外部符号 | — |
| [0x12f650](0x12f650.c) | \`&lt;EXTERNAL&gt;::nettle\_umac96\_set\_key\` | 将调用转发给外部函数 nettle\_umac96\_set\_key。 | 外部符号 | — |
| [0x12f660](0x12f660.c) | \`gnutls\_mac\_get\_name\` | 将调用转交给 gnutls\_mac\_get\_name，不传入参数。 | 已注释 | — |
| [0x12f670](0x12f670.c) | \`gnutls\_x509\_key\_purpose\_deinit\` | 将调用转交给 gnutls\_x509\_key\_purpose\_deinit，不传入参数。 | 已注释 | — |
| [0x12f680](0x12f680.c) | \`gnutls\_prf\` | 将调用转交给 gnutls\_prf，不传入参数。 | 已注释 | — |
| [0x12f690](0x12f690.c) | \`gnutls\_pubkey\_get\_pk\_algorithm\` | 将调用转交给 gnutls\_pubkey\_get\_pk\_algorithm，不传入参数。 | 已注释 | — |
| [0x12f6a0](0x12f6a0.c) | \`gnutls\_certificate\_set\_x509\_key\` | 将调用转交给 gnutls\_certificate\_set\_x509\_key，不传入参数。 | 已注释 | — |
| [0x12f6b0](0x12f6b0.c) | \`gnutls\_cipher\_add\_auth\` | 将调用转交给 gnutls\_cipher\_add\_auth，不传入参数。 | 已注释 | — |
| [0x12f6c0](0x12f6c0.c) | \`&lt;EXTERNAL&gt;::sendmsg\` | 将调用转发给外部函数 sendmsg。 | 外部符号 | 调用约定未知 |
| [0x12f6d0](0x12f6d0.c) | \`gnutls\_x509\_crt\_set\_pin\_function\` | 将调用转交给 gnutls\_x509\_crt\_set\_pin\_function，不传入参数。 | 已注释 | — |
| [0x12f6e0](0x12f6e0.c) | \`gnutls\_pubkey\_export\_rsa\_raw2\` | 将调用转交给 gnutls\_pubkey\_export\_rsa\_raw2，不传入参数。 | 已注释 | — |
| [0x12f6f0](0x12f6f0.c) | \`gnutls\_x509\_crt\_list\_import\` | 将调用转交给 gnutls\_x509\_crt\_list\_import，不传入参数。 | 已注释 | — |
| [0x12f700](0x12f700.c) | \`&lt;EXTERNAL&gt;::\_nettle\_ecc\_mul\_g\` | 将调用转发给外部函数 \_nettle\_ecc\_mul\_g。 | 外部符号 | — |
| [0x12f710](0x12f710.c) | \`gnutls\_x509\_crl\_get\_version\` | 将调用转交给 gnutls\_x509\_crl\_get\_version，不传入参数。 | 已注释 | — |
| [0x12f720](0x12f720.c) | \`gnutls\_x509\_name\_constraints\_check\` | 将调用转交给 gnutls\_x509\_name\_constraints\_check，不传入参数。 | 已注释 | — |
| [0x12f730](0x12f730.c) | \`gnutls\_x509\_othername\_to\_virtual\` | 将调用转交给 gnutls\_x509\_othername\_to\_virtual，不传入参数。 | 已注释 | — |
| [0x12f740](0x12f740.c) | \`&lt;EXTERNAL&gt;::asn1\_copy\_node\` | 将调用转发给外部函数 asn1\_copy\_node。 | 外部符号 | — |
| [0x12f750](0x12f750.c) | \`gnutls\_cipher\_decrypt\` | 将调用转交给 gnutls\_cipher\_decrypt，不传入参数。 | 已注释 | — |
| [0x12f760](0x12f760.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 将调用转发给外部函数 sscanf。 | 外部符号 | 调用约定未知 |
| [0x12f770](0x12f770.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_mul\_2exp\` | 将调用转发给外部函数 \_\_gmpz\_mul\_2exp。 | 外部符号 | — |
| [0x12f780](0x12f780.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_camellia128\_update\` | 将调用转发给外部函数 nettle\_gcm\_camellia128\_update。 | 外部符号 | — |
| [0x12f790](0x12f790.c) | \`&lt;EXTERNAL&gt;::nettle\_ccm\_decrypt\_message\` | 将调用转发给外部函数 nettle\_ccm\_decrypt\_message。 | 外部符号 | — |
| [0x12f7a0](0x12f7a0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x12f7b0](0x12f7b0.c) | \`&lt;EXTERNAL&gt;::nettle\_aes128\_decrypt\` | 将调用转发给外部函数 nettle\_aes128\_decrypt。 | 外部符号 | — |
| [0x12f7c0](0x12f7c0.c) | \`&lt;EXTERNAL&gt;::nettle\_sha384\_init\` | 将调用转发给外部函数 nettle\_sha384\_init。 | 外部符号 | — |
| [0x12f7d0](0x12f7d0.c) | \`gnutls\_server\_name\_get\` | 将调用转交给 gnutls\_server\_name\_get，不传入参数。 | 已注释 | — |
| [0x12f7e0](0x12f7e0.c) | \`gnutls\_pkcs7\_get\_crl\_raw2\` | 将调用转交给 gnutls\_pkcs7\_get\_crl\_raw2，不传入参数。 | 已注释 | — |
| [0x12f7f0](0x12f7f0.c) | \`&lt;EXTERNAL&gt;::asn1\_write\_value\` | 将调用转发给外部函数 asn1\_write\_value。 | 外部符号 | — |
| [0x12f800](0x12f800.c) | \`&lt;EXTERNAL&gt;::nettle\_hmac\_sha384\_set\_key\` | 将调用转发给外部函数 nettle\_hmac\_sha384\_set\_key。 | 外部符号 | — |
| [0x12f810](0x12f810.c) | \`gnutls\_pkcs12\_bag\_decrypt\` | 将调用转交给 gnutls\_pkcs12\_bag\_decrypt，不传入参数。 | 已注释 | — |
| [0x12f820](0x12f820.c) | \`gnutls\_x509\_crt\_get\_pk\_algorithm\` | 将调用转交给 gnutls\_x509\_crt\_get\_pk\_algorithm，不传入参数。 | 已注释 | — |
| [0x12f830](0x12f830.c) | \`&lt;EXTERNAL&gt;::nettle\_mpz\_random\_size\` | 将调用转发给外部函数 nettle\_mpz\_random\_size。 | 外部符号 | — |
| [0x12f840](0x12f840.c) | \`gnutls\_privkey\_sign\_data2\` | 将调用转交给 gnutls\_privkey\_sign\_data2，不传入参数。 | 已注释 | — |
| [0x12f850](0x12f850.c) | \`gnutls\_x509\_privkey\_init\` | 将调用转交给 gnutls\_x509\_privkey\_init，不传入参数。 | 已注释 | — |
| [0x12f860](0x12f860.c) | \`gnutls\_session\_get\_data2\` | 将调用转交给 gnutls\_session\_get\_data2，不传入参数。 | 已注释 | — |
| [0x12f870](0x12f870.c) | \`gnutls\_transport\_set\_ptr\` | 将调用转交给 gnutls\_transport\_set\_ptr，不传入参数。 | 已注释 | — |
| [0x12f880](0x12f880.c) | \`&lt;EXTERNAL&gt;::asn1\_length\_der\` | 将调用转发给外部函数 asn1\_length\_der。 | 外部符号 | — |
| [0x12f890](0x12f890.c) | \`&lt;EXTERNAL&gt;::nettle\_ecc\_point\_set\` | 将调用转发给外部函数 nettle\_ecc\_point\_set。 | 外部符号 | — |
| [0x12f8a0](0x12f8a0.c) | \`gnutls\_x509\_trust\_list\_add\_trust\_dir\` | 将调用转交给 gnutls\_x509\_trust\_list\_add\_trust\_dir，不传入参数。 | 已注释 | — |
| [0x12f8b0](0x12f8b0.c) | \`gnutls\_x509\_crt\_get\_tlsfeatures\` | 将调用转交给 gnutls\_x509\_crt\_get\_tlsfeatures，不传入参数。 | 已注释 | — |
| [0x12f8c0](0x12f8c0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x12f8d0](0x12f8d0.c) | \`gnutls\_aead\_cipher\_decrypt\` | 将调用转交给 gnutls\_aead\_cipher\_decrypt，不传入参数。 | 已注释 | — |
| [0x12f8e0](0x12f8e0.c) | \`gnutls\_ocsp\_status\_request\_get2\` | 将调用转交给 gnutls\_ocsp\_status\_request\_get2，不传入参数。 | 已注释 | — |
| [0x12f8f0](0x12f8f0.c) | \`gnutls\_cipher\_encrypt2\` | 将调用转交给 gnutls\_cipher\_encrypt2，不传入参数。 | 已注释 | — |
| [0x12f900](0x12f900.c) | \`gnutls\_x509\_crt\_get\_subject\_unique\_id\` | 将调用转交给 gnutls\_x509\_crt\_get\_subject\_unique\_id，不传入参数。 | 已注释 | — |
| [0x12f910](0x12f910.c) | \`gnutls\_privkey\_get\_pk\_algorithm\` | 将调用转交给 gnutls\_privkey\_get\_pk\_algorithm，不传入参数。 | 已注释 | — |
| [0x12f920](0x12f920.c) | \`gnutls\_x509\_ext\_import\_authority\_key\_id\` | 将调用转交给 gnutls\_x509\_ext\_import\_authority\_key\_id，不传入参数。 | 已注释 | — |
| [0x12f930](0x12f930.c) | \`gnutls\_x509\_aki\_set\_id\` | 将调用转交给 gnutls\_x509\_aki\_set\_id，不传入参数。 | 已注释 | — |
| [0x12f940](0x12f940.c) | \`&lt;EXTERNAL&gt;::nettle\_ed25519\_sha512\_verify\` | 将调用转发给外部函数 nettle\_ed25519\_sha512\_verify。 | 外部符号 | — |
| [0x12f950](0x12f950.c) | \`&lt;EXTERNAL&gt;::nettle\_arctwo\_decrypt\` | 将调用转发给外部函数 nettle\_arctwo\_decrypt。 | 外部符号 | — |
| [0x12f960](0x12f960.c) | \`gnutls\_certificate\_set\_x509\_key\_file2\` | 将调用转交给 gnutls\_certificate\_set\_x509\_key\_file2，不传入参数。 | 已注释 | — |
| [0x12f970](0x12f970.c) | \`&lt;EXTERNAL&gt;::nettle\_base64\_decode\_update\` | 将调用转发给外部函数 nettle\_base64\_decode\_update。 | 外部符号 | — |
| [0x12f980](0x12f980.c) | \`gnutls\_x509\_trust\_list\_verify\_crt2\` | 将调用转交给 gnutls\_x509\_trust\_list\_verify\_crt2，不传入参数。 | 已注释 | — |
| [0x12f990](0x12f990.c) | \`gnutls\_x509\_ext\_import\_key\_usage\` | 将调用转交给 gnutls\_x509\_ext\_import\_key\_usage，不传入参数。 | 已注释 | — |
| [0x12f9a0](0x12f9a0.c) | \`gnutls\_pkcs12\_generate\_mac2\` | 将调用转交给 gnutls\_pkcs12\_generate\_mac2，不传入参数。 | 已注释 | — |
| [0x12f9b0](0x12f9b0.c) | \`&lt;EXTERNAL&gt;::closedir\` | 将调用转发给外部函数 closedir。 | 外部符号 | 调用约定未知 |
| [0x12f9c0](0x12f9c0.c) | \`&lt;EXTERNAL&gt;::nettle\_mpz\_get\_str\_256\` | 将调用转发给外部函数 nettle\_mpz\_get\_str\_256。 | 外部符号 | — |
| [0x12f9d0](0x12f9d0.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x12f9e0](0x12f9e0.c) | \`gnutls\_privkey\_export\_ecc\_raw2\` | 将调用转交给 gnutls\_privkey\_export\_ecc\_raw2，不传入参数。 | 已注释 | — |
| [0x12f9f0](0x12f9f0.c) | \`\_dsa\_validate\_dss\_g\` | 将调用转交给 \_dsa\_validate\_dss\_g，不传入参数。 | 已注释 | — |
| [0x12fa00](0x12fa00.c) | \`gnutls\_x509\_crt\_print\` | 将调用转交给 gnutls\_x509\_crt\_print，不传入参数。 | 已注释 | — |
| [0x12fa10](0x12fa10.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x12fa20](0x12fa20.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_encrypt\` | 将调用转发给外部函数 nettle\_rsa\_encrypt。 | 外部符号 | — |
| [0x12fa30](0x12fa30.c) | \`gnutls\_x509\_crq\_privkey\_sign\` | 将调用转交给 gnutls\_x509\_crq\_privkey\_sign，不传入参数。 | 已注释 | — |
| [0x12fa40](0x12fa40.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x12fa50](0x12fa50.c) | \`gnutls\_x509\_crl\_import\` | 将调用转交给 gnutls\_x509\_crl\_import，不传入参数。 | 已注释 | — |
| [0x12fa60](0x12fa60.c) | \`gnutls\_oid\_to\_ecc\_curve\` | 将调用转交给 gnutls\_oid\_to\_ecc\_curve，不传入参数。 | 已注释 | — |
| [0x12fa70](0x12fa70.c) | \`gnutls\_x509\_crq\_get\_signature\_algorithm\` | 将调用转交给 gnutls\_x509\_crq\_get\_signature\_algorithm，不传入参数。 | 已注释 | — |
| [0x12fa80](0x12fa80.c) | \`gnutls\_x509\_crl\_get\_signature\` | 将调用转交给 gnutls\_x509\_crl\_get\_signature，不传入参数。 | 已注释 | — |
| [0x12fa90](0x12fa90.c) | \`gnutls\_record\_get\_max\_size\` | 将调用转交给 gnutls\_record\_get\_max\_size，不传入参数。 | 已注释 | — |
| [0x12faa0](0x12faa0.c) | \`gnutls\_x509\_ext\_import\_subject\_key\_id\` | 将调用转交给 gnutls\_x509\_ext\_import\_subject\_key\_id，不传入参数。 | 已注释 | — |
| [0x12fab0](0x12fab0.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 将调用转发给外部函数 strrchr。 | 外部符号 | 调用约定未知 |
| [0x12fac0](0x12fac0.c) | \`gnutls\_x509\_crl\_export2\` | 将调用转交给 gnutls\_x509\_crl\_export2，不传入参数。 | 已注释 | — |
| [0x12fad0](0x12fad0.c) | \`&lt;EXTERNAL&gt;::nettle\_chacha\_poly1305\_set\_nonce\` | 将调用转发给外部函数 nettle\_chacha\_poly1305\_set\_nonce。 | 外部符号 | — |
| [0x12fae0](0x12fae0.c) | \`gnutls\_x509\_name\_constraints\_get\_permitted\` | 将调用转交给 gnutls\_x509\_name\_constraints\_get\_permitted，不传入参数。 | 已注释 | — |
| [0x12faf0](0x12faf0.c) | \`\_gnutls\_encode\_ber\_rs\_raw\` | 将调用转交给 \_gnutls\_encode\_ber\_rs\_raw，不传入参数。 | 已注释 | — |
| [0x12fb00](0x12fb00.c) | \`gnutls\_cipher\_set\_iv\` | 将调用转交给 gnutls\_cipher\_set\_iv，不传入参数。 | 已注释 | — |
| [0x12fb10](0x12fb10.c) | \`&lt;EXTERNAL&gt;::atol\` | 将调用转发给外部函数 atol。 | 外部符号 | 调用约定未知 |
| [0x12fb20](0x12fb20.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_add\_ui\` | 将调用转发给外部函数 \_\_gmpz\_add\_ui。 | 外部符号 | — |
| [0x12fb30](0x12fb30.c) | \`gnutls\_pkcs7\_get\_embedded\_data\_oid\` | 将调用转交给 gnutls\_pkcs7\_get\_embedded\_data\_oid，不传入参数。 | 已注释 | — |
| [0x12fb40](0x12fb40.c) | \`&lt;EXTERNAL&gt;::recv\` | 将调用转发给外部函数 recv。 | 外部符号 | 调用约定未知 |
| [0x12fb50](0x12fb50.c) | \`gnutls\_dh\_params\_import\_raw2\` | 将调用转交给 gnutls\_dh\_params\_import\_raw2，不传入参数。 | 已注释 | — |
| [0x12fb60](0x12fb60.c) | \`&lt;EXTERNAL&gt;::memmem\` | 将调用转发给外部函数 memmem。 | 外部符号 | 调用约定未知 |
| [0x12fb70](0x12fb70.c) | \`gnutls\_memcmp\` | 将调用转交给 gnutls\_memcmp，不传入参数。 | 已注释 | — |
| [0x12fb80](0x12fb80.c) | \`gnutls\_x509\_crq\_get\_attribute\_data\` | 将调用转交给 gnutls\_x509\_crq\_get\_attribute\_data，不传入参数。 | 已注释 | — |
| [0x12fb90](0x12fb90.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x12fba0](0x12fba0.c) | \`\_gnutls\_buffer\_append\_str\` | 将调用转交给 \_gnutls\_buffer\_append\_str，不传入参数。 | 已注释 | — |
| [0x12fbb0](0x12fbb0.c) | \`gnutls\_ocsp\_resp\_get\_certs\` | 将调用转交给 gnutls\_ocsp\_resp\_get\_certs，不传入参数。 | 已注释 | — |
| [0x12fbc0](0x12fbc0.c) | \`&lt;EXTERNAL&gt;::nettle\_sha256\_digest\` | 将调用转发给外部函数 nettle\_sha256\_digest。 | 外部符号 | — |
| [0x12fbd0](0x12fbd0.c) | \`gnutls\_x509\_privkey\_export2\_pkcs8\` | 将调用转交给 gnutls\_x509\_privkey\_export2\_pkcs8，不传入参数。 | 已注释 | — |
| [0x12fbe0](0x12fbe0.c) | \`gnutls\_x509\_crt\_import\` | 将调用转交给 gnutls\_x509\_crt\_import，不传入参数。 | 已注释 | — |
| [0x12fbf0](0x12fbf0.c) | \`&lt;EXTERNAL&gt;::nettle\_get\_secp\_224r1\` | 将调用转发给外部函数 nettle\_get\_secp\_224r1。 | 外部符号 | — |
| [0x12fc00](0x12fc00.c) | \`gnutls\_sign\_is\_secure2\` | 将调用转交给 gnutls\_sign\_is\_secure2，不传入参数。 | 已注释 | — |
| [0x12fc10](0x12fc10.c) | \`&lt;EXTERNAL&gt;::\_nettle\_ecc\_mod\_add\` | 将调用转发给外部函数 \_nettle\_ecc\_mod\_add。 | 外部符号 | — |
| [0x12fc20](0x12fc20.c) | \`gnutls\_ocsp\_req\_get\_version\` | 将调用转交给 gnutls\_ocsp\_req\_get\_version，不传入参数。 | 已注释 | — |
| [0x12fc30](0x12fc30.c) | \`&lt;EXTERNAL&gt;::nettle\_camellia256\_set\_encrypt\_key\` | 将调用转发给外部函数 nettle\_camellia256\_set\_encrypt\_key。 | 外部符号 | — |
| [0x12fc40](0x12fc40.c) | \`gnutls\_x509\_crt\_check\_email\` | 将调用转交给 gnutls\_x509\_crt\_check\_email，不传入参数。 | 已注释 | — |
| [0x12fc50](0x12fc50.c) | \`gnutls\_load\_file\` | 将调用转交给 gnutls\_load\_file，不传入参数。 | 已注释 | — |
| [0x12fc60](0x12fc60.c) | \`gnutls\_hex\_encode2\` | 将调用转交给 gnutls\_hex\_encode2，不传入参数。 | 已注释 | — |
| [0x12fc70](0x12fc70.c) | \`&lt;EXTERNAL&gt;::\_nettle\_ecc\_j\_to\_a\` | 将调用转发给外部函数 \_nettle\_ecc\_j\_to\_a。 | 外部符号 | — |
| [0x12fc80](0x12fc80.c) | \`gnutls\_x509\_crq\_get\_extension\_data2\` | 将调用转交给 gnutls\_x509\_crq\_get\_extension\_data2，不传入参数。 | 已注释 | — |
| [0x12fc90](0x12fc90.c) | \`gnutls\_x509\_crt\_get\_signature\` | 将调用转交给 gnutls\_x509\_crt\_get\_signature，不传入参数。 | 已注释 | — |
| [0x12fca0](0x12fca0.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x12fcb0](0x12fcb0.c) | \`gnutls\_privkey\_decrypt\_data2\` | 将调用转交给 gnutls\_privkey\_decrypt\_data2，不传入参数。 | 已注释 | — |
| [0x12fcc0](0x12fcc0.c) | \`gnutls\_x509\_crt\_set\_subject\_alt\_name\` | 将调用转交给 gnutls\_x509\_crt\_set\_subject\_alt\_name，不传入参数。 | 已注释 | — |
| [0x12fcd0](0x12fcd0.c) | \`&lt;EXTERNAL&gt;::nettle\_gosthash94\_init\` | 将调用转发给外部函数 nettle\_gosthash94\_init。 | 外部符号 | — |
| [0x12fce0](0x12fce0.c) | \`gnutls\_x509\_dn\_oid\_known\` | 将调用转交给 gnutls\_x509\_dn\_oid\_known，不传入参数。 | 已注释 | — |
| [0x12fcf0](0x12fcf0.c) | \`gnutls\_x509\_ext\_export\_crl\_dist\_points\` | 将调用转交给 gnutls\_x509\_ext\_export\_crl\_dist\_points，不传入参数。 | 已注释 | — |
| [0x12fd00](0x12fd00.c) | \`gnutls\_privkey\_sign\_hash\` | 将调用转交给 gnutls\_privkey\_sign\_hash，不传入参数。 | 已注释 | — |
| [0x12fd10](0x12fd10.c) | \`gnutls\_x509\_crt\_get\_pk\_ecc\_raw\` | 将调用转交给 gnutls\_x509\_crt\_get\_pk\_ecc\_raw，不传入参数。 | 已注释 | — |
| [0x12fd20](0x12fd20.c) | \`&lt;EXTERNAL&gt;::nettle\_sha224\_init\` | 将调用转发给外部函数 nettle\_sha224\_init。 | 外部符号 | — |
| [0x12fd30](0x12fd30.c) | \`gnutls\_privkey\_deinit\` | 将调用转交给 gnutls\_privkey\_deinit，不传入参数。 | 已注释 | — |
| [0x12fd40](0x12fd40.c) | \`&lt;EXTERNAL&gt;::nettle\_sha256\_update\` | 将调用转发给外部函数 nettle\_sha256\_update。 | 外部符号 | — |
| [0x12fd50](0x12fd50.c) | \`gnutls\_pkcs12\_bag\_get\_data\` | 将调用转交给 gnutls\_pkcs12\_bag\_get\_data，不传入参数。 | 已注释 | — |
| [0x12fd60](0x12fd60.c) | \`gnutls\_x509\_crl\_get\_next\_update\` | 将调用转交给 gnutls\_x509\_crl\_get\_next\_update，不传入参数。 | 已注释 | — |
| [0x12fd70](0x12fd70.c) | \`&lt;EXTERNAL&gt;::nettle\_ecc\_point\_get\` | 将调用转发给外部函数 nettle\_ecc\_point\_get。 | 外部符号 | — |
| [0x12fd80](0x12fd80.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_limbs\_finish\` | 将调用转发给外部函数 \_\_gmpz\_limbs\_finish。 | 外部符号 | — |
| [0x12fd90](0x12fd90.c) | \`gnutls\_certificate\_free\_keys\` | 将调用转交给 gnutls\_certificate\_free\_keys，不传入参数。 | 已注释 | — |
| [0x12fda0](0x12fda0.c) | \`gnutls\_x509\_privkey\_deinit\` | 将调用转交给 gnutls\_x509\_privkey\_deinit，不传入参数。 | 已注释 | — |
| [0x12fdb0](0x12fdb0.c) | \`gnutls\_pubkey\_export\_ecc\_raw2\` | 将调用转交给 gnutls\_pubkey\_export\_ecc\_raw2，不传入参数。 | 已注释 | — |
| [0x12fdc0](0x12fdc0.c) | \`\_gnutls\_version\_to\_entry\` | 将调用转交给 \_gnutls\_version\_to\_entry，不传入参数。 | 已注释 | — |
| [0x12fdd0](0x12fdd0.c) | \`\_gnutls\_cipher\_to\_entry\` | 将调用转交给 \_gnutls\_cipher\_to\_entry，不传入参数。 | 已注释 | — |
| [0x12fde0](0x12fde0.c) | \`&lt;EXTERNAL&gt;::nettle\_cfb\_encrypt\` | 将调用转发给外部函数 nettle\_cfb\_encrypt。 | 外部符号 | — |
| [0x12fdf0](0x12fdf0.c) | \`gnutls\_x509\_privkey\_import\_pkcs8\` | 将调用转交给 gnutls\_x509\_privkey\_import\_pkcs8，不传入参数。 | 已注释 | — |
| [0x12fe00](0x12fe00.c) | \`gnutls\_x509\_trust\_list\_add\_system\_trust\` | 将调用转交给 gnutls\_x509\_trust\_list\_add\_system\_trust，不传入参数。 | 已注释 | — |
| [0x12fe10](0x12fe10.c) | \`gnutls\_ocsp\_resp\_verify\` | 将调用转交给 gnutls\_ocsp\_resp\_verify，不传入参数。 | 已注释 | — |
| [0x12fe20](0x12fe20.c) | \`gnutls\_subject\_alt\_names\_get\` | 将调用转交给 gnutls\_subject\_alt\_names\_get，不传入参数。 | 已注释 | — |
| [0x12fe30](0x12fe30.c) | \`gnutls\_handshake\` | 将调用转交给 gnutls\_handshake，不传入参数。 | 已注释 | — |
| [0x12fe40](0x12fe40.c) | \`gnutls\_x509\_crt\_get\_dn\_by\_oid\` | 将调用转交给 gnutls\_x509\_crt\_get\_dn\_by\_oid，不传入参数。 | 已注释 | — |
| [0x12fe50](0x12fe50.c) | \`gnutls\_certificate\_set\_pin\_function\` | 将调用转交给 gnutls\_certificate\_set\_pin\_function，不传入参数。 | 已注释 | — |
| [0x12fe60](0x12fe60.c) | \`gnutls\_x509\_crl\_dist\_points\_init\` | 将调用转交给 gnutls\_x509\_crl\_dist\_points\_init，不传入参数。 | 已注释 | — |
| [0x12fe70](0x12fe70.c) | \`gnutls\_pkcs7\_add\_attr\` | 将调用转交给 gnutls\_pkcs7\_add\_attr，不传入参数。 | 已注释 | — |
| [0x12fe80](0x12fe80.c) | \`&lt;EXTERNAL&gt;::nettle\_sha3\_512\_init\` | 将调用转发给外部函数 nettle\_sha3\_512\_init。 | 外部符号 | — |
| [0x12fe90](0x12fe90.c) | \`gnutls\_hash\_deinit\` | 将调用转交给 gnutls\_hash\_deinit，不传入参数。 | 已注释 | — |
| [0x12fea0](0x12fea0.c) | \`&lt;EXTERNAL&gt;::nettle\_chacha\_poly1305\_decrypt\` | 将调用转发给外部函数 nettle\_chacha\_poly1305\_decrypt。 | 外部符号 | — |
| [0x12feb0](0x12feb0.c) | \`gnutls\_x509\_crt\_get\_proxy\` | 将调用转交给 gnutls\_x509\_crt\_get\_proxy，不传入参数。 | 已注释 | — |
| [0x12fec0](0x12fec0.c) | \`gnutls\_handshake\_set\_max\_packet\_length\` | 将调用转交给 gnutls\_handshake\_set\_max\_packet\_length，不传入参数。 | 已注释 | — |
| [0x12fed0](0x12fed0.c) | \`&lt;EXTERNAL&gt;::nettle\_ed25519\_sha512\_public\_key\` | 将调用转发给外部函数 nettle\_ed25519\_sha512\_public\_key。 | 外部符号 | — |
| [0x12fee0](0x12fee0.c) | \`gnutls\_x509\_privkey\_import2\` | 将调用转交给 gnutls\_x509\_privkey\_import2，不传入参数。 | 已注释 | — |
| [0x12fef0](0x12fef0.c) | \`&lt;EXTERNAL&gt;::nettle\_sha512\_init\` | 将调用转发给外部函数 nettle\_sha512\_init。 | 外部符号 | — |
| [0x12ff00](0x12ff00.c) | \`gnutls\_digest\_get\_oid\` | 将调用转交给 gnutls\_digest\_get\_oid，不传入参数。 | 已注释 | — |
| [0x12ff10](0x12ff10.c) | \`gnutls\_pem\_base64\_encode2\` | 将调用转交给 gnutls\_pem\_base64\_encode2，不传入参数。 | 已注释 | — |
| [0x12ff20](0x12ff20.c) | \`&lt;EXTERNAL&gt;::\_nettle\_ecc\_mod\_random\` | 将调用转发给外部函数 \_nettle\_ecc\_mod\_random。 | 外部符号 | — |
| [0x12ff30](0x12ff30.c) | \`gnutls\_x509\_privkey\_import\` | 将调用转交给 gnutls\_x509\_privkey\_import，不传入参数。 | 已注释 | — |
| [0x12ff40](0x12ff40.c) | \`gnutls\_ecc\_curve\_get\_oid\` | 将调用转交给 gnutls\_ecc\_curve\_get\_oid，不传入参数。 | 已注释 | — |
| [0x12ff50](0x12ff50.c) | \`gnutls\_certificate\_type\_get\_name\` | 将调用转交给 gnutls\_certificate\_type\_get\_name，不传入参数。 | 已注释 | — |
| [0x12ff60](0x12ff60.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x12ff70](0x12ff70.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_private\_key\_init\` | 将调用转发给外部函数 nettle\_rsa\_private\_key\_init。 | 外部符号 | — |
| [0x12ff80](0x12ff80.c) | \`gnutls\_pubkey\_import\_url\` | 将调用转交给 gnutls\_pubkey\_import\_url，不传入参数。 | 已注释 | — |
| [0x12ff90](0x12ff90.c) | \`gnutls\_srtp\_get\_selected\_profile\` | 将调用转交给 gnutls\_srtp\_get\_selected\_profile，不传入参数。 | 已注释 | — |
| [0x12ffa0](0x12ffa0.c) | \`gnutls\_x509\_ext\_import\_proxy\` | 将调用转交给 gnutls\_x509\_ext\_import\_proxy，不传入参数。 | 已注释 | — |
| [0x12ffb0](0x12ffb0.c) | \`&lt;EXTERNAL&gt;::nettle\_des3\_encrypt\` | 将调用转发给外部函数 nettle\_des3\_encrypt。 | 外部符号 | — |
| [0x12ffc0](0x12ffc0.c) | \`gnutls\_x509\_crl\_iter\_crt\_serial\` | 将调用转交给 gnutls\_x509\_crl\_iter\_crt\_serial，不传入参数。 | 已注释 | — |
| [0x12ffd0](0x12ffd0.c) | \`gnutls\_x509\_rdn\_get2\` | 将调用转交给 gnutls\_x509\_rdn\_get2，不传入参数。 | 已注释 | — |
| [0x12ffe0](0x12ffe0.c) | \`gnutls\_pk\_get\_name\` | 将调用转交给 gnutls\_pk\_get\_name，不传入参数。 | 已注释 | — |
| [0x12fff0](0x12fff0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x130000](0x130000.c) | \`gnutls\_pem\_base64\_decode2\` | 将调用转交给 gnutls\_pem\_base64\_decode2，不传入参数。 | 已注释 | — |
| [0x130010](0x130010.c) | \`&lt;EXTERNAL&gt;::nettle\_curve25519\_mul\_g\` | 将调用转发给外部函数 nettle\_curve25519\_mul\_g。 | 外部符号 | — |
| [0x130020](0x130020.c) | \`&lt;EXTERNAL&gt;::asn1\_read\_node\_value\` | 将调用转发给外部函数 asn1\_read\_node\_value。 | 外部符号 | — |
| [0x130030](0x130030.c) | \`gnutls\_x509\_crl\_get\_number\` | 将调用转交给 gnutls\_x509\_crl\_get\_number，不传入参数。 | 已注释 | — |
| [0x130040](0x130040.c) | \`&lt;EXTERNAL&gt;::nettle\_sha1\_digest\` | 将调用转发给外部函数 nettle\_sha1\_digest。 | 外部符号 | — |
| [0x130050](0x130050.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x130060](0x130060.c) | \`gnutls\_x509\_crt\_get\_version\` | 将调用转交给 gnutls\_x509\_crt\_get\_version，不传入参数。 | 已注释 | — |
| [0x130070](0x130070.c) | \`&lt;EXTERNAL&gt;::ftello64\` | 将调用转发给外部函数 ftello64。 | 外部符号 | 调用约定未知 |
| [0x130080](0x130080.c) | \`gnutls\_x509\_crt\_get\_ca\_status\` | 将调用转交给 gnutls\_x509\_crt\_get\_ca\_status，不传入参数。 | 已注释 | — |
| [0x130090](0x130090.c) | \`gnutls\_key\_generate\` | 将调用转交给 gnutls\_key\_generate，不传入参数。 | 已注释 | — |
| [0x1300a0](0x1300a0.c) | \`gnutls\_session\_etm\_status\` | 将调用转交给 gnutls\_session\_etm\_status，不传入参数。 | 已注释 | — |
| [0x1300b0](0x1300b0.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_clear\` | 将调用转发给外部函数 \_\_gmpz\_clear。 | 外部符号 | — |
| [0x1300c0](0x1300c0.c) | \`gnutls\_x509\_crl\_list\_import\` | 将调用转交给 gnutls\_x509\_crl\_list\_import，不传入参数。 | 已注释 | — |
| [0x1300d0](0x1300d0.c) | \`gnutls\_x509\_crt\_list\_import2\` | 将调用转交给 gnutls\_x509\_crt\_list\_import2，不传入参数。 | 已注释 | — |
| [0x1300e0](0x1300e0.c) | \`gnutls\_x509\_crt\_verify\` | 将调用转交给 gnutls\_x509\_crt\_verify，不传入参数。 | 已注释 | — |
| [0x1300f0](0x1300f0.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x130100](0x130100.c) | \`gnutls\_x509\_name\_constraints\_init\` | 将调用转交给 gnutls\_x509\_name\_constraints\_init，不传入参数。 | 已注释 | — |
| [0x130110](0x130110.c) | \`&lt;EXTERNAL&gt;::asn1\_get\_length\_der\` | 将调用转发给外部函数 asn1\_get\_length\_der。 | 外部符号 | — |
| [0x130120](0x130120.c) | \`gnutls\_digest\_get\_name\` | 将调用转交给 gnutls\_digest\_get\_name，不传入参数。 | 已注释 | — |
| [0x130130](0x130130.c) | \`gnutls\_x509\_ext\_import\_private\_key\_usage\_period\` | 将调用转交给 gnutls\_x509\_ext\_import\_private\_key\_usage\_period，不传入参数。 | 已注释 | — |
| [0x130140](0x130140.c) | \`gnutls\_hash\_init\` | 将调用转交给 gnutls\_hash\_init，不传入参数。 | 已注释 | — |
| [0x130150](0x130150.c) | \`gnutls\_x509\_crt\_get\_pk\_gost\_raw\` | 将调用转交给 gnutls\_x509\_crt\_get\_pk\_gost\_raw，不传入参数。 | 已注释 | — |
| [0x130160](0x130160.c) | \`gnutls\_ocsp\_resp\_get\_nonce\` | 将调用转交给 gnutls\_ocsp\_resp\_get\_nonce，不传入参数。 | 已注释 | — |
| [0x130170](0x130170.c) | \`gnutls\_x509\_crq\_get\_attribute\_info\` | 将调用转交给 gnutls\_x509\_crq\_get\_attribute\_info，不传入参数。 | 已注释 | — |
| [0x130180](0x130180.c) | \`&lt;EXTERNAL&gt;::fread\` | 将调用转发给外部函数 fread，用于从文件流读取数据。 | 外部符号 | 调用约定未知 |
| [0x130190](0x130190.c) | \`gnutls\_x509\_ext\_export\_aia\` | 将调用转交给 gnutls\_x509\_ext\_export\_aia，不传入参数。 | 已注释 | — |
| [0x1301a0](0x1301a0.c) | \`gnutls\_pkcs7\_set\_crt\_raw\` | 将调用转交给 gnutls\_pkcs7\_set\_crt\_raw，不传入参数。 | 已注释 | — |
| [0x1301b0](0x1301b0.c) | \`&lt;EXTERNAL&gt;::\_nettle\_cnd\_copy\` | 将调用转发给外部函数 \_nettle\_cnd\_copy。 | 外部符号 | — |
| [0x1301c0](0x1301c0.c) | \`gnutls\_pubkey\_export\_gost\_raw2\` | 将调用转交给 gnutls\_pubkey\_export\_gost\_raw2，不传入参数。 | 已注释 | — |
| [0x1301d0](0x1301d0.c) | \`gnutls\_x509\_crt\_get\_extension\_info\` | 将调用转交给 gnutls\_x509\_crt\_get\_extension\_info，不传入参数。 | 已注释 | — |
| [0x1301e0](0x1301e0.c) | \`gnutls\_x509\_privkey\_import\_ecc\_raw\` | 将调用转交给 gnutls\_x509\_privkey\_import\_ecc\_raw，不传入参数。 | 已注释 | — |
| [0x1301f0](0x1301f0.c) | \`gnutls\_privkey\_decrypt\_data\` | 将调用转交给 gnutls\_privkey\_decrypt\_data，不传入参数。 | 已注释 | — |
| [0x130200](0x130200.c) | \`&lt;EXTERNAL&gt;::nettle\_dsa\_generate\_params\` | 将调用转发给外部函数 nettle\_dsa\_generate\_params。 | 外部符号 | — |
| [0x130210](0x130210.c) | \`&lt;EXTERNAL&gt;::nettle\_memxor3\` | 将调用转发给外部函数 nettle\_memxor3。 | 外部符号 | — |
| [0x130220](0x130220.c) | \`&lt;EXTERNAL&gt;::getline\` | 将调用转发给外部函数 getline。 | 外部符号 | 调用约定未知 |
| [0x130230](0x130230.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_invert\` | 将调用转发给外部函数 \_\_gmpz\_invert。 | 外部符号 | — |
| [0x130240](0x130240.c) | \`gnutls\_x509\_crt\_get\_serial\` | 将调用转交给 gnutls\_x509\_crt\_get\_serial，不传入参数。 | 已注释 | — |
| [0x130250](0x130250.c) | \`&lt;EXTERNAL&gt;::nettle\_aes256\_encrypt\` | 将调用转发给外部函数 nettle\_aes256\_encrypt。 | 外部符号 | — |
| [0x130260](0x130260.c) | \`&lt;EXTERNAL&gt;::nettle\_des3\_set\_key\` | 将调用转发给外部函数 nettle\_des3\_set\_key。 | 外部符号 | — |
| [0x130270](0x130270.c) | \`&lt;EXTERNAL&gt;::nettle\_dsa\_signature\_init\` | 将调用转发给外部函数 nettle\_dsa\_signature\_init。 | 外部符号 | — |
| [0x130280](0x130280.c) | \`&lt;EXTERNAL&gt;::nettle\_camellia\_set\_decrypt\_key\` | 将调用转发给外部函数 nettle\_camellia\_set\_decrypt\_key。 | 外部符号 | — |
| [0x130290](0x130290.c) | \`gnutls\_dh\_get\_prime\_bits\` | 将调用转交给 gnutls\_dh\_get\_prime\_bits，不传入参数。 | 已注释 | — |
| [0x1302a0](0x1302a0.c) | \`&lt;EXTERNAL&gt;::asn1\_get\_length\_ber\` | 将调用转发给外部函数 asn1\_get\_length\_ber。 | 外部符号 | — |
| [0x1302b0](0x1302b0.c) | \`gnutls\_x509\_crt\_get\_dn2\` | 将调用转交给 gnutls\_x509\_crt\_get\_dn2，不传入参数。 | 已注释 | — |
| [0x1302c0](0x1302c0.c) | \`gnutls\_x509\_crq\_get\_extension\_data\` | 将调用转交给 gnutls\_x509\_crq\_get\_extension\_data，不传入参数。 | 已注释 | — |
| [0x1302d0](0x1302d0.c) | \`gnutls\_x509\_crl\_get\_extension\_info\` | 将调用转交给 gnutls\_x509\_crl\_get\_extension\_info，不传入参数。 | 已注释 | — |
| [0x1302e0](0x1302e0.c) | \`gnutls\_x509\_crt\_verify\_data2\` | 将调用转交给 gnutls\_x509\_crt\_verify\_data2，不传入参数。 | 已注释 | — |
| [0x1302f0](0x1302f0.c) | \`&lt;EXTERNAL&gt;::nettle\_des\_decrypt\` | 将调用转发给外部函数 nettle\_des\_decrypt。 | 外部符号 | — |
| [0x130300](0x130300.c) | \`gnutls\_subject\_alt\_names\_init\` | 将调用转交给 gnutls\_subject\_alt\_names\_init，不传入参数。 | 已注释 | — |
| [0x130310](0x130310.c) | \`gnutls\_pkcs12\_verify\_mac\` | 将调用转交给 gnutls\_pkcs12\_verify\_mac，不传入参数。 | 已注释 | — |
| [0x130320](0x130320.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_public\_key\_init\` | 将调用转发给外部函数 nettle\_rsa\_public\_key\_init。 | 外部符号 | — |
| [0x130330](0x130330.c) | \`&lt;EXTERNAL&gt;::nettle\_chacha\_poly1305\_digest\` | 将调用转发给外部函数 nettle\_chacha\_poly1305\_digest。 | 外部符号 | — |
| [0x130340](0x130340.c) | \`gnutls\_x509\_crt\_check\_revocation\` | 将调用转交给 gnutls\_x509\_crt\_check\_revocation，不传入参数。 | 已注释 | — |
| [0x130350](0x130350.c) | \`gnutls\_x509\_crq\_get\_extension\_by\_oid\` | 将调用转交给 gnutls\_x509\_crq\_get\_extension\_by\_oid，不传入参数。 | 已注释 | — |
| [0x130360](0x130360.c) | \`gnutls\_x509\_crl\_dist\_points\_get\` | 将调用转交给 gnutls\_x509\_crl\_dist\_points\_get，不传入参数。 | 已注释 | — |
| [0x130370](0x130370.c) | \`gnutls\_priority\_certificate\_type\_list2\` | 将调用转交给 gnutls\_priority\_certificate\_type\_list2，不传入参数。 | 已注释 | — |
| [0x130380](0x130380.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x130390](0x130390.c) | \`&lt;EXTERNAL&gt;::inet\_pton\` | 将调用转发给外部函数 inet\_pton。 | 外部符号 | 调用约定未知 |
| [0x1303a0](0x1303a0.c) | \`gnutls\_x509\_crt\_privkey\_sign\` | 将调用转交给 gnutls\_x509\_crt\_privkey\_sign，不传入参数。 | 已注释 | — |
| [0x1303b0](0x1303b0.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_probab\_prime\_p\` | 将调用转发给外部函数 \_\_gmpz\_probab\_prime\_p。 | 外部符号 | — |
| [0x1303c0](0x1303c0.c) | \`&lt;EXTERNAL&gt;::nettle\_aes192\_set\_encrypt\_key\` | 将调用转发给外部函数 nettle\_aes192\_set\_encrypt\_key。 | 外部符号 | — |
| [0x1303d0](0x1303d0.c) | \`gnutls\_utf8\_password\_normalize\` | 将调用转交给 gnutls\_utf8\_password\_normalize，不传入参数。 | 已注释 | — |
| [0x1303e0](0x1303e0.c) | \`gnutls\_x509\_crl\_get\_signature\_algorithm\` | 将调用转交给 gnutls\_x509\_crl\_get\_signature\_algorithm，不传入参数。 | 已注释 | — |
| [0x1303f0](0x1303f0.c) | \`&lt;EXTERNAL&gt;::asn1\_decode\_simple\_der\` | 将调用转发给外部函数 asn1\_decode\_simple\_der。 | 外部符号 | — |
| [0x130400](0x130400.c) | \`gnutls\_ecc\_curve\_get\_name\` | 将调用转交给 gnutls\_ecc\_curve\_get\_name，不传入参数。 | 已注释 | — |
| [0x130410](0x130410.c) | \`gnutls\_subject\_alt\_names\_set\` | 将调用转交给 gnutls\_subject\_alt\_names\_set，不传入参数。 | 已注释 | — |
| [0x130420](0x130420.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_tdiv\_q\_2exp\` | 将调用转发给外部函数 \_\_gmpz\_tdiv\_q\_2exp。 | 外部符号 | — |
| [0x130430](0x130430.c) | \`gnutls\_priority\_set\` | 将调用转交给 gnutls\_priority\_set，不传入参数。 | 已注释 | — |
| [0x130440](0x130440.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_roinit\_n\` | 将调用转发给外部函数 \_\_gmpz\_roinit\_n。 | 外部符号 | — |
| [0x130450](0x130450.c) | \`&lt;EXTERNAL&gt;::nettle\_sha3\_384\_init\` | 将调用转发给外部函数 nettle\_sha3\_384\_init。 | 外部符号 | — |
| [0x130460](0x130460.c) | \`gnutls\_auth\_client\_get\_type\` | 将调用转交给 gnutls\_auth\_client\_get\_type，不传入参数。 | 已注释 | — |
| [0x130470](0x130470.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_cdiv\_q\` | 将调用转发给外部函数 \_\_gmpz\_cdiv\_q。 | 外部符号 | — |
| [0x130480](0x130480.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_import\` | 将调用转发给外部函数 \_\_gmpz\_import。 | 外部符号 | — |
| [0x130490](0x130490.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_aes256\_update\` | 将调用转发给外部函数 nettle\_gcm\_aes256\_update。 | 外部符号 | — |
| [0x1304a0](0x1304a0.c) | \`&lt;EXTERNAL&gt;::nettle\_md5\_init\` | 将调用转发给外部函数 nettle\_md5\_init。 | 外部符号 | — |
| [0x1304b0](0x1304b0.c) | \`gnutls\_x509\_crt\_get\_key\_usage\` | 将调用转交给 gnutls\_x509\_crt\_get\_key\_usage，不传入参数。 | 已注释 | — |
| [0x1304c0](0x1304c0.c) | \`gnutls\_alert\_get\_name\` | 将调用转交给 gnutls\_alert\_get\_name，不传入参数。 | 已注释 | — |
| [0x1304d0](0x1304d0.c) | \`&lt;EXTERNAL&gt;::nettle\_sha512\_update\` | 将调用转发给外部函数 nettle\_sha512\_update。 | 外部符号 | — |
| [0x1304e0](0x1304e0.c) | \`gnutls\_x509\_ext\_import\_name\_constraints\` | 将调用转交给 gnutls\_x509\_ext\_import\_name\_constraints，不传入参数。 | 已注释 | — |
| [0x1304f0](0x1304f0.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 将调用转发给外部函数 \_\_fxstat64。 | 外部符号 | 调用约定未知 |
| [0x130500](0x130500.c) | \`gnutls\_x509\_name\_constraints\_get\_excluded\` | 将调用转交给 gnutls\_x509\_name\_constraints\_get\_excluded，不传入参数。 | 已注释 | — |
| [0x130510](0x130510.c) | \`gnutls\_x509\_trust\_list\_iter\_deinit\` | 将调用转交给 gnutls\_x509\_trust\_list\_iter\_deinit，不传入参数。 | 已注释 | — |
| [0x130520](0x130520.c) | \`gnutls\_transport\_set\_pull\_timeout\_function\` | 将调用转交给 gnutls\_transport\_set\_pull\_timeout\_function，不传入参数。 | 已注释 | — |
| [0x130530](0x130530.c) | \`gnutls\_sec\_param\_get\_name\` | 将调用转交给 gnutls\_sec\_param\_get\_name，不传入参数。 | 已注释 | — |
| [0x130540](0x130540.c) | \`gnutls\_x509\_crt\_get\_expiration\_time\` | 将调用转交给 gnutls\_x509\_crt\_get\_expiration\_time，不传入参数。 | 已注释 | — |
| [0x130550](0x130550.c) | \`gnutls\_pkcs7\_get\_attr\` | 将调用转交给 gnutls\_pkcs7\_get\_attr，不传入参数。 | 已注释 | — |
| [0x130560](0x130560.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 将调用转发给外部函数 readdir64。 | 外部符号 | 调用约定未知 |
| [0x130570](0x130570.c) | \`&lt;EXTERNAL&gt;::nettle\_ecc\_bit\_size\` | 将调用转发给外部函数 nettle\_ecc\_bit\_size。 | 外部符号 | — |
| [0x130580](0x130580.c) | \`gnutls\_ecc\_curve\_get\_size\` | 将调用转交给 gnutls\_ecc\_curve\_get\_size，不传入参数。 | 已注释 | — |
| [0x130590](0x130590.c) | \`gnutls\_x509\_ext\_import\_crl\_dist\_points\` | 将调用转交给 gnutls\_x509\_ext\_import\_crl\_dist\_points，不传入参数。 | 已注释 | — |
| [0x1305a0](0x1305a0.c) | \`gnutls\_ocsp\_resp\_get\_signature\_algorithm\` | 将调用转交给 gnutls\_ocsp\_resp\_get\_signature\_algorithm，不传入参数。 | 已注释 | — |
| [0x1305b0](0x1305b0.c) | \`gnutls\_x509\_name\_constraints\_deinit\` | 将调用转交给 gnutls\_x509\_name\_constraints\_deinit，不传入参数。 | 已注释 | — |
| [0x1305c0](0x1305c0.c) | \`&lt;EXTERNAL&gt;::nettle\_des\_encrypt\` | 将调用转发给外部函数 nettle\_des\_encrypt。 | 外部符号 | — |
| [0x1305d0](0x1305d0.c) | \`&lt;EXTERNAL&gt;::asn1\_der\_decoding\` | 将调用转发给外部函数 asn1\_der\_decoding。 | 外部符号 | — |
| [0x1305e0](0x1305e0.c) | \`&lt;EXTERNAL&gt;::nettle\_hmac\_sha256\_set\_key\` | 将调用转发给外部函数 nettle\_hmac\_sha256\_set\_key。 | 外部符号 | — |
| [0x1305f0](0x1305f0.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 将调用转发给外部函数 strncasecmp。 | 外部符号 | 调用约定未知 |
| [0x130600](0x130600.c) | \`\_gnutls\_utf8\_to\_ucs2\` | 将调用转交给 \_gnutls\_utf8\_to\_ucs2，不传入参数。 | 已注释 | — |
| [0x130610](0x130610.c) | \`&lt;EXTERNAL&gt;::nanosleep\` | 将调用转发给外部函数 nanosleep，用于按指定时间暂停执行。 | 外部符号 | 调用约定未知 |
| [0x130620](0x130620.c) | \`&lt;EXTERNAL&gt;::vasprintf\` | 将调用转发给外部函数 vasprintf。 | 外部符号 | 调用约定未知 |
| [0x130630](0x130630.c) | \`&lt;EXTERNAL&gt;::nettle\_des3\_decrypt\` | 将调用转发给外部函数 nettle\_des3\_decrypt。 | 外部符号 | — |
| [0x130640](0x130640.c) | \`gnutls\_x509\_crl\_privkey\_sign\` | 将调用转交给 gnutls\_x509\_crl\_privkey\_sign，不传入参数。 | 已注释 | — |
| [0x130650](0x130650.c) | \`&lt;EXTERNAL&gt;::nettle\_sha3\_224\_init\` | 将调用转发给外部函数 nettle\_sha3\_224\_init。 | 外部符号 | — |
| [0x130660](0x130660.c) | \`gnutls\_x509\_privkey\_import\_gost\_raw\` | 将调用转交给 gnutls\_x509\_privkey\_import\_gost\_raw，不传入参数。 | 已注释 | — |
| [0x130670](0x130670.c) | \`gnutls\_x509\_aki\_deinit\` | 将调用转交给 gnutls\_x509\_aki\_deinit，不传入参数。 | 已注释 | — |
| [0x130680](0x130680.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_private\_key\_clear\` | 将调用转发给外部函数 nettle\_rsa\_private\_key\_clear。 | 外部符号 | — |
| [0x130690](0x130690.c) | \`&lt;EXTERNAL&gt;::nettle\_arcfour128\_set\_key\` | 将调用转发给外部函数 nettle\_arcfour128\_set\_key。 | 外部符号 | — |
| [0x1306a0](0x1306a0.c) | \`\_dsa\_generate\_dss\_g\` | 将调用转交给 \_dsa\_generate\_dss\_g，不传入参数。 | 已注释 | — |
| [0x1306b0](0x1306b0.c) | \`\_gnutls13\_psk\_ext\_iter\_next\_identity\` | 将调用转交给 \_gnutls13\_psk\_ext\_iter\_next\_identity，不传入参数。 | 已注释 | — |
| [0x1306c0](0x1306c0.c) | \`gnutls\_x509\_privkey\_set\_spki\` | 将调用转交给 gnutls\_x509\_privkey\_set\_spki，不传入参数。 | 已注释 | — |
| [0x1306d0](0x1306d0.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_decrypt\_tr\` | 将调用转发给外部函数 nettle\_rsa\_decrypt\_tr。 | 外部符号 | — |
| [0x1306e0](0x1306e0.c) | \`gnutls\_cipher\_get\_key\_size\` | 将调用转交给 gnutls\_cipher\_get\_key\_size，不传入参数。 | 已注释 | — |
| [0x1306f0](0x1306f0.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_encrypt\` | 将调用转发给外部函数 nettle\_gcm\_encrypt。 | 外部符号 | — |
| [0x130700](0x130700.c) | \`&lt;EXTERNAL&gt;::connect\` | 将调用转发给外部函数 connect。 | 外部符号 | 调用约定未知 |
| [0x130710](0x130710.c) | \`gnutls\_pcert\_import\_x509\_raw\` | 将调用转交给 gnutls\_pcert\_import\_x509\_raw，不传入参数。 | 已注释 | — |
| [0x130720](0x130720.c) | \`gnutls\_x509\_policies\_set\` | 将调用转交给 gnutls\_x509\_policies\_set，不传入参数。 | 已注释 | — |
| [0x130730](0x130730.c) | \`&lt;EXTERNAL&gt;::\_nettle\_gmp\_free\_limbs\` | 将调用转发给外部函数 \_nettle\_gmp\_free\_limbs。 | 外部符号 | — |
| [0x130740](0x130740.c) | \`gnutls\_certificate\_verify\_peers\` | 将调用转交给 gnutls\_certificate\_verify\_peers，不传入参数。 | 已注释 | — |
| [0x130750](0x130750.c) | \`&lt;EXTERNAL&gt;::nettle\_ecc\_scalar\_clear\` | 将调用转发给外部函数 nettle\_ecc\_scalar\_clear。 | 外部符号 | — |
| [0x130760](0x130760.c) | \`gnutls\_pk\_get\_oid\` | 将调用转交给 gnutls\_pk\_get\_oid，不传入参数。 | 已注释 | — |
| [0x130770](0x130770.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x130780](0x130780.c) | \`gnutls\_privkey\_set\_pin\_function\` | 将调用转交给 gnutls\_privkey\_set\_pin\_function，不传入参数。 | 已注释 | — |
| [0x130790](0x130790.c) | \`&lt;EXTERNAL&gt;::nettle\_mpz\_sizeinbase\_256\_s\` | 将调用转发给外部函数 nettle\_mpz\_sizeinbase\_256\_s。 | 外部符号 | — |
| [0x1307a0](0x1307a0.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_lcm\` | 将调用转发给外部函数 \_\_gmpz\_lcm。 | 外部符号 | — |
| [0x1307b0](0x1307b0.c) | \`gnutls\_oid\_to\_mac\` | 将调用转交给 gnutls\_oid\_to\_mac，不传入参数。 | 已注释 | — |
| [0x1307c0](0x1307c0.c) | \`&lt;EXTERNAL&gt;::nettle\_chacha\_poly1305\_set\_key\` | 将调用转发给外部函数 nettle\_chacha\_poly1305\_set\_key。 | 外部符号 | — |
| [0x1307d0](0x1307d0.c) | \`gnutls\_privkey\_import\_ext2\` | 将调用转交给 gnutls\_privkey\_import\_ext2，不传入参数。 | 已注释 | — |
| [0x1307e0](0x1307e0.c) | \`gnutls\_x509\_aia\_deinit\` | 将调用转交给 gnutls\_x509\_aia\_deinit，不传入参数。 | 已注释 | — |
| [0x1307f0](0x1307f0.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_fdiv\_r\` | 将调用转发给外部函数 \_\_gmpz\_fdiv\_r。 | 外部符号 | — |
| [0x130800](0x130800.c) | \`gnutls\_pkcs12\_bag\_init\` | 将调用转交给 gnutls\_pkcs12\_bag\_init，不传入参数。 | 已注释 | — |
| [0x130810](0x130810.c) | \`gnutls\_x509\_privkey\_verify\_seed\` | 将调用转交给 gnutls\_x509\_privkey\_verify\_seed，不传入参数。 | 已注释 | — |
| [0x130820](0x130820.c) | \`gnutls\_x509\_crq\_get\_pk\_algorithm\` | 将调用转交给 gnutls\_x509\_crq\_get\_pk\_algorithm，不传入参数。 | 已注释 | — |
| [0x130830](0x130830.c) | \`gnutls\_x509\_ext\_import\_subject\_alt\_names\` | 将调用转交给 gnutls\_x509\_ext\_import\_subject\_alt\_names，不传入参数。 | 已注释 | — |
| [0x130840](0x130840.c) | \`gnutls\_transport\_set\_pull\_function\` | 将调用转交给 gnutls\_transport\_set\_pull\_function，不传入参数。 | 已注释 | — |
| [0x130850](0x130850.c) | \`gnutls\_record\_can\_use\_length\_hiding\` | 将调用转交给 gnutls\_record\_can\_use\_length\_hiding，不传入参数。 | 已注释 | — |
| [0x130860](0x130860.c) | \`&lt;EXTERNAL&gt;::nettle\_ecc\_point\_mul\` | 将调用转发给外部函数 nettle\_ecc\_point\_mul。 | 外部符号 | — |
| [0x130870](0x130870.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_mod\` | 将调用转发给外部函数 \_\_gmpz\_mod。 | 外部符号 | — |
| [0x130880](0x130880.c) | \`gnutls\_x509\_privkey\_export2\` | 将调用转交给 gnutls\_x509\_privkey\_export2，不传入参数。 | 已注释 | — |
| [0x130890](0x130890.c) | \`gnutls\_hash\_get\_len\` | 将调用转交给 gnutls\_hash\_get\_len，不传入参数。 | 已注释 | — |
| [0x1308a0](0x1308a0.c) | \`gnutls\_cipher\_get\_block\_size\` | 将调用转交给 gnutls\_cipher\_get\_block\_size，不传入参数。 | 已注释 | — |
| [0x1308b0](0x1308b0.c) | \`gnutls\_x509\_crq\_get\_version\` | 将调用转交给 gnutls\_x509\_crq\_get\_version，不传入参数。 | 已注释 | — |
| [0x1308c0](0x1308c0.c) | \`gnutls\_x509\_ext\_export\_tlsfeatures\` | 将调用转交给 gnutls\_x509\_ext\_export\_tlsfeatures，不传入参数。 | 已注释 | — |
| [0x1308d0](0x1308d0.c) | \`&lt;EXTERNAL&gt;::\_nettle\_ecc\_add\_jjj\` | 将调用转发给外部函数 \_nettle\_ecc\_add\_jjj。 | 外部符号 | — |
| [0x1308e0](0x1308e0.c) | \`gnutls\_x509\_crl\_get\_crt\_count\` | 将调用转交给 gnutls\_x509\_crl\_get\_crt\_count，不传入参数。 | 已注释 | — |
| [0x1308f0](0x1308f0.c) | \`&lt;EXTERNAL&gt;::nettle\_camellia192\_set\_encrypt\_key\` | 将调用转发给外部函数 nettle\_camellia192\_set\_encrypt\_key。 | 外部符号 | — |
| [0x130900](0x130900.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_camellia256\_update\` | 将调用转发给外部函数 nettle\_gcm\_camellia256\_update。 | 外部符号 | — |
| [0x130910](0x130910.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_pkcs1\_sign\_tr\` | 将调用转发给外部函数 nettle\_rsa\_pkcs1\_sign\_tr。 | 外部符号 | — |
| [0x130920](0x130920.c) | \`gnutls\_x509\_aki\_get\_cert\_issuer\` | 将调用转交给 gnutls\_x509\_aki\_get\_cert\_issuer，不传入参数。 | 已注释 | — |
| [0x130930](0x130930.c) | \`&lt;EXTERNAL&gt;::nettle\_pbkdf2\` | 将调用转发给外部函数 nettle\_pbkdf2。 | 外部符号 | — |
| [0x130940](0x130940.c) | \`gnutls\_record\_send\` | 将调用转交给 gnutls\_record\_send，不传入参数。 | 已注释 | — |
| [0x130950](0x130950.c) | \`\_gnutls\_record\_overhead\` | 将调用转交给 \_gnutls\_record\_overhead，不传入参数。 | 已注释 | — |
| [0x130960](0x130960.c) | \`gnutls\_global\_init\` | 将调用转交给 gnutls\_global\_init，不传入参数。 | 已注释 | — |
| [0x130970](0x130970.c) | \`gnutls\_x509\_aia\_get\` | 将调用转交给 gnutls\_x509\_aia\_get，不传入参数。 | 已注释 | — |
| [0x130980](0x130980.c) | \`&lt;EXTERNAL&gt;::asn1\_get\_tag\_der\` | 将调用转发给外部函数 asn1\_get\_tag\_der。 | 外部符号 | — |
| [0x130990](0x130990.c) | \`gnutls\_x509\_trust\_list\_verify\_named\_crt\` | 将调用转交给 gnutls\_x509\_trust\_list\_verify\_named\_crt，不传入参数。 | 已注释 | — |
| [0x1309a0](0x1309a0.c) | \`gnutls\_x509\_crt\_get\_issuer\_dn3\` | 将调用转交给 gnutls\_x509\_crt\_get\_issuer\_dn3，不传入参数。 | 已注释 | — |
| [0x1309b0](0x1309b0.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_cmp\` | 将调用转发给外部函数 \_\_gmpz\_cmp。 | 外部符号 | — |
| [0x1309c0](0x1309c0.c) | \`gnutls\_x509\_crt\_check\_ip\` | 将调用转交给 gnutls\_x509\_crt\_check\_ip，不传入参数。 | 已注释 | — |
| [0x1309d0](0x1309d0.c) | \`gnutls\_pcert\_import\_x509\` | 将调用转交给 gnutls\_pcert\_import\_x509，不传入参数。 | 已注释 | — |
| [0x1309e0](0x1309e0.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x1309f0](0x1309f0.c) | \`&lt;EXTERNAL&gt;::nettle\_hkdf\_expand\` | 将调用转发给外部函数 nettle\_hkdf\_expand。 | 外部符号 | — |
| [0x130a00](0x130a00.c) | \`\_gnutls\_buffer\_to\_datum\` | 将调用转交给 \_gnutls\_buffer\_to\_datum，不传入参数。 | 已注释 | — |
| [0x130a10](0x130a10.c) | \`&lt;EXTERNAL&gt;::fflush\` | 将调用转发给外部函数 fflush，用于刷新流缓冲区。 | 外部符号 | 调用约定未知 |
| [0x130a20](0x130a20.c) | \`gnutls\_x509\_ext\_import\_aia\` | 将调用转交给 gnutls\_x509\_ext\_import\_aia，不传入参数。 | 已注释 | — |
| [0x130a30](0x130a30.c) | \`gnutls\_certificate\_type\_get\_id\` | 将调用转交给 gnutls\_certificate\_type\_get\_id，不传入参数。 | 已注释 | — |
| [0x130a40](0x130a40.c) | \`gnutls\_x509\_ext\_export\_basic\_constraints\` | 将调用转交给 gnutls\_x509\_ext\_export\_basic\_constraints，不传入参数。 | 已注释 | — |
| [0x130a50](0x130a50.c) | \`gnutls\_protocol\_get\_id\` | 将调用转交给 gnutls\_protocol\_get\_id，不传入参数。 | 已注释 | — |
| [0x130a60](0x130a60.c) | \`gnutls\_x509\_tlsfeatures\_check\_crt\` | 将调用转交给 gnutls\_x509\_tlsfeatures\_check\_crt，不传入参数。 | 已注释 | — |
| [0x130a70](0x130a70.c) | \`gnutls\_session\_key\_update\` | 将调用转交给 gnutls\_session\_key\_update，不传入参数。 | 已注释 | — |
| [0x130a80](0x130a80.c) | \`gnutls\_pkcs7\_get\_signature\_info\` | 将调用转交给 gnutls\_pkcs7\_get\_signature\_info，不传入参数。 | 已注释 | — |
| [0x130a90](0x130a90.c) | \`gnutls\_x509\_trust\_list\_init\` | 将调用转交给 gnutls\_x509\_trust\_list\_init，不传入参数。 | 已注释 | — |
| [0x130aa0](0x130aa0.c) | \`&lt;EXTERNAL&gt;::nettle\_dsa\_sign\` | 将调用转发给外部函数 nettle\_dsa\_sign。 | 外部符号 | — |
| [0x130ab0](0x130ab0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x130ac0](0x130ac0.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x130ad0](0x130ad0.c) | \`&lt;EXTERNAL&gt;::nettle\_ecc\_scalar\_set\` | 将调用转发给外部函数 nettle\_ecc\_scalar\_set。 | 外部符号 | — |
| [0x130ae0](0x130ae0.c) | \`\_dsa\_generate\_dss\_pq\` | 将调用转交给 \_dsa\_generate\_dss\_pq，不传入参数。 | 已注释 | — |
| [0x130af0](0x130af0.c) | \`gnutls\_ocsp\_req\_add\_cert\_id\` | 将调用转交给 gnutls\_ocsp\_req\_add\_cert\_id，不传入参数。 | 已注释 | — |
| [0x130b00](0x130b00.c) | \`gnutls\_pcert\_import\_x509\_list\` | 将调用转交给 gnutls\_pcert\_import\_x509\_list，不传入参数。 | 已注释 | — |
| [0x130b10](0x130b10.c) | \`&lt;EXTERNAL&gt;::nettle\_camellia128\_crypt\` | 将调用转发给外部函数 nettle\_camellia128\_crypt。 | 外部符号 | — |
| [0x130b20](0x130b20.c) | \`&lt;EXTERNAL&gt;::nettle\_base64\_decode\_init\` | 将调用转发给外部函数 nettle\_base64\_decode\_init。 | 外部符号 | — |
| [0x130b30](0x130b30.c) | \`&lt;EXTERNAL&gt;::strncat\` | 将调用转发给外部函数 strncat。 | 外部符号 | 调用约定未知 |
| [0x130b40](0x130b40.c) | \`gnutls\_x509\_crq\_sign2\` | 将调用转交给 gnutls\_x509\_crq\_sign2，不传入参数。 | 已注释 | — |
| [0x130b50](0x130b50.c) | \`gnutls\_pk\_algorithm\_get\_name\` | 将调用转交给 gnutls\_pk\_algorithm\_get\_name，不传入参数。 | 已注释 | — |
| [0x130b60](0x130b60.c) | \`gnutls\_ocsp\_resp\_import\` | 将调用转交给 gnutls\_ocsp\_resp\_import，不传入参数。 | 已注释 | — |
| [0x130b70](0x130b70.c) | \`gnutls\_certificate\_set\_x509\_crl\` | 将调用转交给 gnutls\_certificate\_set\_x509\_crl，不传入参数。 | 已注释 | — |
| [0x130b80](0x130b80.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_aes128\_set\_key\` | 将调用转发给外部函数 nettle\_gcm\_aes128\_set\_key。 | 外部符号 | — |
| [0x130b90](0x130b90.c) | \`gnutls\_x509\_trust\_list\_add\_trust\_file\` | 将调用转交给 gnutls\_x509\_trust\_list\_add\_trust\_file，不传入参数。 | 已注释 | — |
| [0x130ba0](0x130ba0.c) | \`gnutls\_x509\_crt\_get\_subject\_alt\_name2\` | 将调用转交给 gnutls\_x509\_crt\_get\_subject\_alt\_name2，不传入参数。 | 已注释 | — |
| [0x130bb0](0x130bb0.c) | \`gnutls\_x509\_crt\_get\_extension\_data2\` | 将调用转交给 gnutls\_x509\_crt\_get\_extension\_data2，不传入参数。 | 已注释 | — |
| [0x130bc0](0x130bc0.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_private\_key\_prepare\` | 将调用转发给外部函数 nettle\_rsa\_private\_key\_prepare。 | 外部符号 | — |
| [0x130bd0](0x130bd0.c) | \`gnutls\_x509\_privkey\_fix\` | 将调用转交给 gnutls\_x509\_privkey\_fix，不传入参数。 | 已注释 | — |
| [0x130be0](0x130be0.c) | \`gnutls\_pubkey\_export2\` | 将调用转交给 gnutls\_pubkey\_export2，不传入参数。 | 已注释 | — |
| [0x130bf0](0x130bf0.c) | \`gnutls\_x509\_ext\_import\_policies\` | 将调用转交给 gnutls\_x509\_ext\_import\_policies，不传入参数。 | 已注释 | — |
| [0x130c00](0x130c00.c) | \`gnutls\_privkey\_sign\_data\` | 将调用转交给 gnutls\_privkey\_sign\_data，不传入参数。 | 已注释 | — |
| [0x130c10](0x130c10.c) | \`gnutls\_x509\_ext\_export\_private\_key\_usage\_period\` | 将调用转交给 gnutls\_x509\_ext\_export\_private\_key\_usage\_period，不传入参数。 | 已注释 | — |
| [0x130c20](0x130c20.c) | \`gnutls\_x509\_aia\_set\` | 将调用转交给 gnutls\_x509\_aia\_set，不传入参数。 | 已注释 | — |
| [0x130c30](0x130c30.c) | \`&lt;EXTERNAL&gt;::asn1\_der\_decoding\_startEnd\` | 将调用转发给外部函数 asn1\_der\_decoding\_startEnd。 | 外部符号 | — |
| [0x130c40](0x130c40.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 将调用转发给外部函数 fopen64。 | 外部符号 | 调用约定未知 |
| [0x130c50](0x130c50.c) | \`gnutls\_pkcs7\_get\_crt\_raw2\` | 将调用转交给 gnutls\_pkcs7\_get\_crt\_raw2，不传入参数。 | 已注释 | — |
| [0x130c60](0x130c60.c) | \`gnutls\_pubkey\_export\_dsa\_raw\` | 将调用转交给 gnutls\_pubkey\_export\_dsa\_raw，不传入参数。 | 已注释 | — |
| [0x130c70](0x130c70.c) | \`\_gnutls\_ip\_to\_string\` | 将调用转交给 \_gnutls\_ip\_to\_string，不传入参数。 | 已注释 | — |
| [0x130c80](0x130c80.c) | \`&lt;EXTERNAL&gt;::nettle\_mpz\_set\_str\_256\_s\` | 将调用转发给外部函数 nettle\_mpz\_set\_str\_256\_s。 | 外部符号 | — |
| [0x130c90](0x130c90.c) | \`gnutls\_x509\_crt\_get\_basic\_constraints\` | 将调用转交给 gnutls\_x509\_crt\_get\_basic\_constraints，不传入参数。 | 已注释 | — |
| [0x130ca0](0x130ca0.c) | \`&lt;EXTERNAL&gt;::nettle\_arctwo\_encrypt\` | 将调用转发给外部函数 nettle\_arctwo\_encrypt。 | 外部符号 | — |
| [0x130cb0](0x130cb0.c) | \`gnutls\_ocsp\_resp\_get\_status\` | 将调用转交给 gnutls\_ocsp\_resp\_get\_status，不传入参数。 | 已注释 | — |
| [0x130cc0](0x130cc0.c) | \`gnutls\_global\_deinit\` | 将调用转交给 gnutls\_global\_deinit，不传入参数。 | 已注释 | — |
| [0x130cd0](0x130cd0.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_gcd\` | 将调用转发给外部函数 \_\_gmpz\_gcd。 | 外部符号 | — |
| [0x130ce0](0x130ce0.c) | \`gnutls\_x509\_crl\_list\_import2\` | 将调用转交给 gnutls\_x509\_crl\_list\_import2，不传入参数。 | 已注释 | — |
| [0x130cf0](0x130cf0.c) | \`gnutls\_x509\_crq\_get\_challenge\_password\` | 将调用转交给 gnutls\_x509\_crq\_get\_challenge\_password，不传入参数。 | 已注释 | — |
| [0x130d00](0x130d00.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x130d10](0x130d10.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_add\` | 将调用转发给外部函数 \_\_gmpz\_add。 | 外部符号 | — |
| [0x130d20](0x130d20.c) | \`gnutls\_x509\_crt\_import\_url\` | 将调用转交给 gnutls\_x509\_crt\_import\_url，不传入参数。 | 已注释 | — |
| [0x130d30](0x130d30.c) | \`&lt;EXTERNAL&gt;::nettle\_mpz\_sizeinbase\_256\_u\` | 将调用转发给外部函数 nettle\_mpz\_sizeinbase\_256\_u。 | 外部符号 | — |
| [0x130d40](0x130d40.c) | \`&lt;EXTERNAL&gt;::nettle\_sha3\_256\_init\` | 将调用转发给外部函数 nettle\_sha3\_256\_init。 | 外部符号 | — |
| [0x130d50](0x130d50.c) | \`gnutls\_prf\_rfc5705\` | 将调用转交给 gnutls\_prf\_rfc5705，不传入参数。 | 已注释 | — |
| [0x130d60](0x130d60.c) | \`gnutls\_x509\_ext\_import\_key\_purposes\` | 将调用转交给 gnutls\_x509\_ext\_import\_key\_purposes，不传入参数。 | 已注释 | — |
| [0x130d70](0x130d70.c) | \`gnutls\_x509\_crq\_get\_extension\_by\_oid2\` | 将调用转交给 gnutls\_x509\_crq\_get\_extension\_by\_oid2，不传入参数。 | 已注释 | — |
| [0x130d80](0x130d80.c) | \`gnutls\_x509\_trust\_list\_add\_crls\` | 将调用转交给 gnutls\_x509\_trust\_list\_add\_crls，不传入参数。 | 已注释 | — |
| [0x130d90](0x130d90.c) | \`gnutls\_protocol\_get\_name\` | 将调用转交给 gnutls\_protocol\_get\_name，不传入参数。 | 已注释 | — |
| [0x130da0](0x130da0.c) | \`gnutls\_x509\_crt\_get\_signature\_algorithm\` | 将调用转交给 gnutls\_x509\_crt\_get\_signature\_algorithm，不传入参数。 | 已注释 | — |
| [0x130db0](0x130db0.c) | \`gnutls\_ocsp\_req\_get\_extension\` | 将调用转交给 gnutls\_ocsp\_req\_get\_extension，不传入参数。 | 已注释 | — |
| [0x130dc0](0x130dc0.c) | \`&lt;EXTERNAL&gt;::asn1\_create\_element\` | 将调用转发给外部函数 asn1\_create\_element。 | 外部符号 | — |
| [0x130dd0](0x130dd0.c) | \`gnutls\_kx\_get\_name\` | 将调用转交给 gnutls\_kx\_get\_name，不传入参数。 | 已注释 | — |
| [0x130de0](0x130de0.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_aes128\_digest\` | 将调用转发给外部函数 nettle\_gcm\_aes128\_digest。 | 外部符号 | — |
| [0x130df0](0x130df0.c) | \`gnutls\_oid\_to\_gost\_paramset\` | 将调用转交给 gnutls\_oid\_to\_gost\_paramset，不传入参数。 | 已注释 | — |
| [0x130e00](0x130e00.c) | \`&lt;EXTERNAL&gt;::nettle\_ecdsa\_generate\_keypair\` | 将调用转发给外部函数 nettle\_ecdsa\_generate\_keypair。 | 外部符号 | — |
| [0x130e10](0x130e10.c) | \`&lt;EXTERNAL&gt;::nettle\_sha1\_update\` | 将调用转发给外部函数 nettle\_sha1\_update。 | 外部符号 | — |
| [0x130e20](0x130e20.c) | \`gnutls\_range\_split\` | 将调用转交给 gnutls\_range\_split，不传入参数。 | 已注释 | — |
| [0x130e30](0x130e30.c) | \`&lt;EXTERNAL&gt;::open64\` | 将调用转发给外部函数 open64。 | 外部符号 | 调用约定未知 |
| [0x130e40](0x130e40.c) | \`gnutls\_certificate\_verification\_status\_print\` | 将调用转交给 gnutls\_certificate\_verification\_status\_print，不传入参数。 | 已注释 | — |
| [0x130e50](0x130e50.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_camellia128\_set\_iv\` | 将调用转发给外部函数 nettle\_gcm\_camellia128\_set\_iv。 | 外部符号 | — |
| [0x130e60](0x130e60.c) | \`&lt;EXTERNAL&gt;::nettle\_ecc\_point\_clear\` | 将调用转发给外部函数 nettle\_ecc\_point\_clear。 | 外部符号 | — |
| [0x130e70](0x130e70.c) | \`gnutls\_certificate\_set\_x509\_key\_mem2\` | 将调用转交给 gnutls\_certificate\_set\_x509\_key\_mem2，不传入参数。 | 已注释 | — |
| [0x130e80](0x130e80.c) | \`&lt;EXTERNAL&gt;::nettle\_chacha\_crypt\` | 将调用转发给外部函数 nettle\_chacha\_crypt。 | 外部符号 | — |
| [0x130e90](0x130e90.c) | \`gnutls\_x509\_privkey\_get\_pk\_algorithm2\` | 将调用转交给 gnutls\_x509\_privkey\_get\_pk\_algorithm2，不传入参数。 | 已注释 | — |
| [0x130ea0](0x130ea0.c) | \`gnutls\_x509\_tlsfeatures\_get\` | 将调用转交给 gnutls\_x509\_tlsfeatures\_get，不传入参数。 | 已注释 | — |
| [0x130eb0](0x130eb0.c) | \`gnutls\_pcert\_export\_x509\` | 将调用转交给 gnutls\_pcert\_export\_x509，不传入参数。 | 已注释 | — |
| [0x130ec0](0x130ec0.c) | \`gnutls\_sign\_get\_pk\_algorithm\` | 将调用转交给 gnutls\_sign\_get\_pk\_algorithm，不传入参数。 | 已注释 | — |
| [0x130ed0](0x130ed0.c) | \`gnutls\_ocsp\_req\_set\_nonce\` | 将调用转交给 gnutls\_ocsp\_req\_set\_nonce，不传入参数。 | 已注释 | — |
| [0x130ee0](0x130ee0.c) | \`&lt;EXTERNAL&gt;::nettle\_get\_secp\_256r1\` | 将调用转发给外部函数 nettle\_get\_secp\_256r1。 | 外部符号 | — |
| [0x130ef0](0x130ef0.c) | \`gnutls\_hash\` | 将调用转交给 gnutls\_hash，不传入参数。 | 已注释 | — |
| [0x130f00](0x130f00.c) | \`gnutls\_aead\_cipher\_encryptv\` | 将调用转交给 gnutls\_aead\_cipher\_encryptv，不传入参数。 | 已注释 | — |
| [0x130f10](0x130f10.c) | \`gnutls\_x509\_crl\_dist\_points\_deinit\` | 将调用转交给 gnutls\_x509\_crl\_dist\_points\_deinit，不传入参数。 | 已注释 | — |
| [0x130f20](0x130f20.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_public\_key\_clear\` | 将调用转发给外部函数 nettle\_rsa\_public\_key\_clear。 | 外部符号 | — |
| [0x130f30](0x130f30.c) | \`gnutls\_ocsp\_resp\_import2\` | 将调用转交给 gnutls\_ocsp\_resp\_import2，不传入参数。 | 已注释 | — |
| [0x130f40](0x130f40.c) | \`gnutls\_pubkey\_encrypt\_data\` | 将调用转交给 gnutls\_pubkey\_encrypt\_data，不传入参数。 | 已注释 | — |
| [0x130f50](0x130f50.c) | \`&lt;EXTERNAL&gt;::nettle\_cbc\_decrypt\` | 将调用转发给外部函数 nettle\_cbc\_decrypt。 | 外部符号 | — |
| [0x130f60](0x130f60.c) | \`gnutls\_hmac\_deinit\` | 将调用转交给 gnutls\_hmac\_deinit，不传入参数。 | 已注释 | — |
| [0x130f70](0x130f70.c) | \`&lt;EXTERNAL&gt;::inet\_aton\` | 将调用转发给外部函数 inet\_aton。 | 外部符号 | 调用约定未知 |
| [0x130f80](0x130f80.c) | \`gnutls\_certificate\_set\_ocsp\_status\_request\_file2\` | 将调用转交给 gnutls\_certificate\_set\_ocsp\_status\_request\_file2，不传入参数。 | 已注释 | — |
| [0x130f90](0x130f90.c) | \`gnutls\_pubkey\_verify\_hash2\` | 将调用转交给 gnutls\_pubkey\_verify\_hash2，不传入参数。 | 已注释 | — |
| [0x130fa0](0x130fa0.c) | \`&lt;EXTERNAL&gt;::nettle\_base64\_encode\_raw\` | 将调用转发给外部函数 nettle\_base64\_encode\_raw。 | 外部符号 | — |
| [0x130fb0](0x130fb0.c) | \`gnutls\_ocsp\_req\_get\_nonce\` | 将调用转交给 gnutls\_ocsp\_req\_get\_nonce，不传入参数。 | 已注释 | — |
| [0x130fc0](0x130fc0.c) | \`&lt;EXTERNAL&gt;::nettle\_cfb\_decrypt\` | 将调用转发给外部函数 nettle\_cfb\_decrypt。 | 外部符号 | — |
| [0x130fd0](0x130fd0.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_generate\_keypair\` | 将调用转发给外部函数 nettle\_rsa\_generate\_keypair。 | 外部符号 | — |
| [0x130fe0](0x130fe0.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x130ff0](0x130ff0.c) | \`\_gnutls\_mpi\_log\` | 将调用转交给 \_gnutls\_mpi\_log，不传入参数。 | 已注释 | — |
| [0x131000](0x131000.c) | \`gnutls\_x509\_ext\_import\_basic\_constraints\` | 将调用转交给 gnutls\_x509\_ext\_import\_basic\_constraints，不传入参数。 | 已注释 | — |
| [0x131010](0x131010.c) | \`&lt;EXTERNAL&gt;::nettle\_salsa20r12\_crypt\` | 将调用转发给外部函数 nettle\_salsa20r12\_crypt。 | 外部符号 | — |
| [0x131020](0x131020.c) | \`gnutls\_kx\_get\` | 将调用转交给 gnutls\_kx\_get，不传入参数。 | 已注释 | — |
| [0x131030](0x131030.c) | \`&lt;EXTERNAL&gt;::nettle\_chacha\_set\_nonce\` | 将调用转发给外部函数 nettle\_chacha\_set\_nonce。 | 外部符号 | — |
| [0x131040](0x131040.c) | \`&lt;EXTERNAL&gt;::nettle\_sha512\_digest\` | 将调用转发给外部函数 nettle\_sha512\_digest。 | 外部符号 | — |
| [0x131050](0x131050.c) | \`gnutls\_pk\_bits\_to\_sec\_param\` | 将调用转交给 gnutls\_pk\_bits\_to\_sec\_param，不传入参数。 | 已注释 | — |
| [0x131060](0x131060.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_fdiv\_r\_2exp\` | 将调用转发给外部函数 \_\_gmpz\_fdiv\_r\_2exp。 | 外部符号 | — |
| [0x131070](0x131070.c) | \`gnutls\_ocsp\_resp\_get\_signature\` | 将调用转交给 gnutls\_ocsp\_resp\_get\_signature，不传入参数。 | 已注释 | — |
| [0x131080](0x131080.c) | \`gnutls\_pkcs7\_get\_crl\_count\` | 将调用转交给 gnutls\_pkcs7\_get\_crl\_count，不传入参数。 | 已注释 | — |
| [0x131090](0x131090.c) | \`gnutls\_x509\_ext\_export\_authority\_key\_id\` | 将调用转交给 gnutls\_x509\_ext\_export\_authority\_key\_id，不传入参数。 | 已注释 | — |
| [0x1310a0](0x1310a0.c) | \`&lt;EXTERNAL&gt;::nettle\_md2\_init\` | 将调用转发给外部函数 nettle\_md2\_init。 | 外部符号 | — |
| [0x1310b0](0x1310b0.c) | \`gnutls\_x509\_crt\_check\_hostname2\` | 将调用转交给 gnutls\_x509\_crt\_check\_hostname2，不传入参数。 | 已注释 | — |
| [0x1310c0](0x1310c0.c) | \`gnutls\_x509\_crt\_get\_subject\_key\_id\` | 将调用转交给 gnutls\_x509\_crt\_get\_subject\_key\_id，不传入参数。 | 已注释 | — |
| [0x1310d0](0x1310d0.c) | \`gnutls\_cipher\_get\` | 将调用转交给 gnutls\_cipher\_get，不传入参数。 | 已注释 | — |
| [0x1310e0](0x1310e0.c) | \`gnutls\_x509\_aki\_init\` | 将调用转交给 gnutls\_x509\_aki\_init，不传入参数。 | 已注释 | — |
| [0x1310f0](0x1310f0.c) | \`gnutls\_auth\_server\_get\_type\` | 将调用转交给 gnutls\_auth\_server\_get\_type，不传入参数。 | 已注释 | — |
| [0x131100](0x131100.c) | \`gnutls\_x509\_crq\_get\_signature\_oid\` | 将调用转交给 gnutls\_x509\_crq\_get\_signature\_oid，不传入参数。 | 已注释 | — |
| [0x131110](0x131110.c) | \`gnutls\_x509\_crt\_init\` | 将调用转交给 gnutls\_x509\_crt\_init，不传入参数。 | 已注释 | — |
| [0x131120](0x131120.c) | \`gnutls\_sec\_param\_to\_symmetric\_bits\` | 将调用转交给 gnutls\_sec\_param\_to\_symmetric\_bits，不传入参数。 | 已注释 | — |
| [0x131130](0x131130.c) | \`gnutls\_pk\_to\_sign\` | 将调用转交给 gnutls\_pk\_to\_sign，不传入参数。 | 已注释 | — |
| [0x131140](0x131140.c) | \`&lt;EXTERNAL&gt;::asn1\_read\_value\_type\` | 将调用转发给外部函数 asn1\_read\_value\_type。 | 外部符号 | — |
| [0x131150](0x131150.c) | \`\_dsa\_validate\_dss\_pq\` | 将调用转交给 \_dsa\_validate\_dss\_pq，不传入参数。 | 已注释 | — |
| [0x131160](0x131160.c) | \`&lt;EXTERNAL&gt;::explicit\_bzero\` | 将调用转发给外部函数 explicit\_bzero。 | 外部符号 | — |
| [0x131170](0x131170.c) | \`gnutls\_transport\_set\_vec\_push\_function\` | 将调用转交给 gnutls\_transport\_set\_vec\_push\_function，不传入参数。 | 已注释 | — |
| [0x131180](0x131180.c) | \`gnutls\_privkey\_export\_x509\` | 将调用转交给 gnutls\_privkey\_export\_x509，不传入参数。 | 已注释 | — |
| [0x131190](0x131190.c) | \`gnutls\_x509\_crl\_get\_issuer\_dn3\` | 将调用转交给 gnutls\_x509\_crl\_get\_issuer\_dn3，不传入参数。 | 已注释 | — |
| [0x1311a0](0x1311a0.c) | \`\_gnutls\_global\_init\_skip\` | 将调用转交给 \_gnutls\_global\_init\_skip，不传入参数。 | 已注释 | — |
| [0x1311b0](0x1311b0.c) | \`gnutls\_pkcs7\_get\_crt\_count\` | 将调用转交给 gnutls\_pkcs7\_get\_crt\_count，不传入参数。 | 已注释 | — |
| [0x1311c0](0x1311c0.c) | \`gnutls\_x509\_dn\_import\` | 将调用转交给 gnutls\_x509\_dn\_import，不传入参数。 | 已注释 | — |
| [0x1311d0](0x1311d0.c) | \`gnutls\_ocsp\_status\_request\_get\` | 将调用转交给 gnutls\_ocsp\_status\_request\_get，不传入参数。 | 已注释 | — |
| [0x1311e0](0x1311e0.c) | \`&lt;EXTERNAL&gt;::nettle\_sha256\_init\` | 将调用转发给外部函数 nettle\_sha256\_init。 | 外部符号 | — |
| [0x1311f0](0x1311f0.c) | \`&lt;EXTERNAL&gt;::asn1\_der\_decoding2\` | 将调用转发给外部函数 asn1\_der\_decoding2。 | 外部符号 | — |
| [0x131200](0x131200.c) | \`gnutls\_x509\_ext\_export\_key\_purposes\` | 将调用转交给 gnutls\_x509\_ext\_export\_key\_purposes，不传入参数。 | 已注释 | — |
| [0x131210](0x131210.c) | \`gnutls\_x509\_crl\_verify\` | 将调用转交给 gnutls\_x509\_crl\_verify，不传入参数。 | 已注释 | — |
| [0x131220](0x131220.c) | \`gnutls\_x509\_crt\_list\_import\_url\` | 将调用转交给 gnutls\_x509\_crt\_list\_import\_url，不传入参数。 | 已注释 | — |
| [0x131230](0x131230.c) | \`gnutls\_x509\_crt\_equals2\` | 将调用转交给 gnutls\_x509\_crt\_equals2，不传入参数。 | 已注释 | — |
| [0x131240](0x131240.c) | \`&lt;EXTERNAL&gt;::nettle\_cbc\_encrypt\` | 将调用转发给外部函数 nettle\_cbc\_encrypt。 | 外部符号 | — |
| [0x131250](0x131250.c) | \`&lt;EXTERNAL&gt;::asn1\_der\_coding\` | 将调用转发给外部函数 asn1\_der\_coding。 | 外部符号 | — |
| [0x131260](0x131260.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_camellia128\_set\_key\` | 将调用转发给外部函数 nettle\_gcm\_camellia128\_set\_key。 | 外部符号 | — |
| [0x131270](0x131270.c) | \`gnutls\_mac\_get\` | 将调用转交给 gnutls\_mac\_get，不传入参数。 | 已注释 | — |
| [0x131280](0x131280.c) | \`&lt;EXTERNAL&gt;::asn1\_delete\_structure\` | 将调用转发给外部函数 asn1\_delete\_structure。 | 外部符号 | — |
| [0x131290](0x131290.c) | \`gnutls\_pubkey\_import\` | 将调用转交给 gnutls\_pubkey\_import，不传入参数。 | 已注释 | — |
| [0x1312a0](0x1312a0.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_cmp\_ui\` | 将调用转发给外部函数 \_\_gmpz\_cmp\_ui。 | 外部符号 | — |
| [0x1312b0](0x1312b0.c) | \`&lt;EXTERNAL&gt;::asn1\_encode\_simple\_der\` | 将调用转发给外部函数 asn1\_encode\_simple\_der。 | 外部符号 | — |
| [0x1312c0](0x1312c0.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_export\` | 将调用转发给外部函数 \_\_gmpz\_export。 | 外部符号 | — |
| [0x1312d0](0x1312d0.c) | \`gnutls\_gost\_paramset\_get\_name\` | 将调用转交给 gnutls\_gost\_paramset\_get\_name，不传入参数。 | 已注释 | — |
| [0x1312e0](0x1312e0.c) | \`gnutls\_pkcs7\_set\_crt\` | 将调用转交给 gnutls\_pkcs7\_set\_crt，不传入参数。 | 已注释 | — |
| [0x1312f0](0x1312f0.c) | \`gnutls\_x509\_key\_purpose\_set\` | 将调用转交给 gnutls\_x509\_key\_purpose\_set，不传入参数。 | 已注释 | — |
| [0x131300](0x131300.c) | \`gnutls\_x509\_crq\_set\_key\_usage\` | 将调用转交给 gnutls\_x509\_crq\_set\_key\_usage，不传入参数。 | 已注释 | — |
| [0x131310](0x131310.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_camellia256\_set\_iv\` | 将调用转发给外部函数 nettle\_gcm\_camellia256\_set\_iv。 | 外部符号 | — |
| [0x131320](0x131320.c) | \`gnutls\_ocsp\_resp\_get\_extension\` | 将调用转交给 gnutls\_ocsp\_resp\_get\_extension，不传入参数。 | 已注释 | — |
| [0x131330](0x131330.c) | \`gnutls\_gost\_paramset\_get\_oid\` | 将调用转交给 gnutls\_gost\_paramset\_get\_oid，不传入参数。 | 已注释 | — |
| [0x131340](0x131340.c) | \`gnutls\_x509\_crl\_get\_signature\_oid\` | 将调用转交给 gnutls\_x509\_crl\_get\_signature\_oid，不传入参数。 | 已注释 | — |
| [0x131350](0x131350.c) | \`&lt;EXTERNAL&gt;::nettle\_ecc\_scalar\_init\` | 将调用转发给外部函数 nettle\_ecc\_scalar\_init。 | 外部符号 | — |
| [0x131360](0x131360.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_init\` | 将调用转发给外部函数 \_\_gmpz\_init。 | 外部符号 | — |
| [0x131370](0x131370.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_sizeinbase\` | 将调用转发给外部函数 \_\_gmpz\_sizeinbase。 | 外部符号 | — |
| [0x131380](0x131380.c) | \`gnutls\_idna\_map\` | 将调用转交给 gnutls\_idna\_map，不传入参数。 | 已注释 | — |
| [0x131390](0x131390.c) | \`&lt;EXTERNAL&gt;::getrandom\` | 将调用转发给外部函数 getrandom。 | 外部符号 | — |
| [0x1313a0](0x1313a0.c) | \`gnutls\_pcert\_import\_rawpk\` | 将调用转交给 gnutls\_pcert\_import\_rawpk，不传入参数。 | 已注释 | — |
| [0x1313b0](0x1313b0.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_limbs\_write\` | 将调用转发给外部函数 \_\_gmpz\_limbs\_write。 | 外部符号 | — |
| [0x1313c0](0x1313c0.c) | \`\_gnutls\_server\_name\_set\_raw\` | 将调用转交给 \_gnutls\_server\_name\_set\_raw，不传入参数。 | 已注释 | — |
| [0x1313d0](0x1313d0.c) | \`&lt;EXTERNAL&gt;::\_nettle\_mpz\_limbs\_copy\` | 将调用转发给外部函数 \_nettle\_mpz\_limbs\_copy。 | 外部符号 | — |
| [0x1313e0](0x1313e0.c) | \`&lt;EXTERNAL&gt;::nettle\_pbkdf2\_hmac\_sha1\` | 将调用转发给外部函数 nettle\_pbkdf2\_hmac\_sha1。 | 外部符号 | — |
| [0x1313f0](0x1313f0.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_aes256\_set\_iv\` | 将调用转发给外部函数 nettle\_gcm\_aes256\_set\_iv。 | 外部符号 | — |
| [0x131400](0x131400.c) | \`&lt;EXTERNAL&gt;::\_nettle\_ecc\_mul\_a\` | 将调用转发给外部函数 \_nettle\_ecc\_mul\_a。 | 外部符号 | — |
| [0x131410](0x131410.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x131420](0x131420.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x131430](0x131430.c) | \`&lt;EXTERNAL&gt;::asn1\_find\_node\` | 将调用转发给外部函数 asn1\_find\_node。 | 外部符号 | — |
| [0x131440](0x131440.c) | \`gnutls\_x509\_crt\_sign2\` | 将调用转交给 gnutls\_x509\_crt\_sign2，不传入参数。 | 已注释 | — |
| [0x131450](0x131450.c) | \`&lt;EXTERNAL&gt;::nettle\_ecc\_scalar\_get\` | 将调用转发给外部函数 nettle\_ecc\_scalar\_get。 | 外部符号 | — |
| [0x131460](0x131460.c) | \`gnutls\_cipher\_get\_tag\_size\` | 将调用转交给 gnutls\_cipher\_get\_tag\_size，不传入参数。 | 已注释 | — |
| [0x131470](0x131470.c) | \`&lt;EXTERNAL&gt;::nettle\_des\_set\_key\` | 将调用转发给外部函数 nettle\_des\_set\_key。 | 外部符号 | — |
| [0x131480](0x131480.c) | \`gnutls\_pubkey\_export\_dsa\_raw2\` | 将调用转交给 gnutls\_pubkey\_export\_dsa\_raw2，不传入参数。 | 已注释 | — |
| [0x131490](0x131490.c) | \`gnutls\_x509\_tlsfeatures\_init\` | 将调用转交给 gnutls\_x509\_tlsfeatures\_init，不传入参数。 | 已注释 | — |
| [0x1314a0](0x1314a0.c) | \`gnutls\_hash\_fast\` | 将调用转交给 gnutls\_hash\_fast，不传入参数。 | 已注释 | — |
| [0x1314b0](0x1314b0.c) | \`gnutls\_ocsp\_resp\_init\` | 将调用转交给 gnutls\_ocsp\_resp\_init，不传入参数。 | 已注释 | — |
| [0x1314c0](0x1314c0.c) | \`&lt;EXTERNAL&gt;::\_nettle\_ecc\_mod\` | 将调用转发给外部函数 \_nettle\_ecc\_mod。 | 外部符号 | — |
| [0x1314d0](0x1314d0.c) | \`&lt;EXTERNAL&gt;::nettle\_aes192\_encrypt\` | 将调用转发给外部函数 nettle\_aes192\_encrypt。 | 外部符号 | — |
| [0x1314e0](0x1314e0.c) | \`gnutls\_x509\_trust\_list\_add\_trust\_mem\` | 将调用转交给 gnutls\_x509\_trust\_list\_add\_trust\_mem，不传入参数。 | 已注释 | — |
| [0x1314f0](0x1314f0.c) | \`gnutls\_privkey\_import\_url\` | 将调用转交给 gnutls\_privkey\_import\_url，不传入参数。 | 已注释 | — |
| [0x131500](0x131500.c) | \`gnutls\_ocsp\_status\_request\_enable\_client\` | 将调用转交给 gnutls\_ocsp\_status\_request\_enable\_client，不传入参数。 | 已注释 | — |
| [0x131510](0x131510.c) | \`&lt;EXTERNAL&gt;::nettle\_aes192\_set\_decrypt\_key\` | 将调用转发给外部函数 nettle\_aes192\_set\_decrypt\_key。 | 外部符号 | — |
| [0x131520](0x131520.c) | \`\_gnutls13\_psk\_ext\_parser\_init\` | 将调用转交给 \_gnutls13\_psk\_ext\_parser\_init，不传入参数。 | 已注释 | — |
| [0x131530](0x131530.c) | \`gnutls\_x509\_aki\_get\_id\` | 将调用转交给 gnutls\_x509\_aki\_get\_id，不传入参数。 | 已注释 | — |
| [0x131540](0x131540.c) | \`gnutls\_x509\_key\_purpose\_get\` | 将调用转交给 gnutls\_x509\_key\_purpose\_get，不传入参数。 | 已注释 | — |
| [0x131550](0x131550.c) | \`gnutls\_pkcs12\_init\` | 将调用转交给 gnutls\_pkcs12\_init，不传入参数。 | 已注释 | — |
| [0x131560](0x131560.c) | \`gnutls\_x509\_tlsfeatures\_deinit\` | 将调用转交给 gnutls\_x509\_tlsfeatures\_deinit。 | 已注释 | 调用约定未知 |
| [0x131570](0x131570.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x131580](0x131580.c) | \`gnutls\_pkcs12\_bag\_get\_type\` | 将调用转交给 gnutls\_pkcs12\_bag\_get\_type，不传入参数。 | 已注释 | — |
| [0x131590](0x131590.c) | \`\_gnutls\_log\` | 将调用转交给 \_gnutls\_log，不传入参数。 | 已注释 | — |
| [0x1315a0](0x1315a0.c) | \`&lt;EXTERNAL&gt;::nettle\_camellia256\_set\_decrypt\_key\` | 将调用转发给外部函数 nettle\_camellia256\_set\_decrypt\_key。 | 外部符号 | — |
| [0x1315b0](0x1315b0.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_aes128\_update\` | 将调用转发给外部函数 nettle\_gcm\_aes128\_update。 | 外部符号 | — |
| [0x1315c0](0x1315c0.c) | \`gnutls\_x509\_crt\_get\_signature\_oid\` | 将调用转交给 gnutls\_x509\_crt\_get\_signature\_oid，不传入参数。 | 已注释 | — |
| [0x1315d0](0x1315d0.c) | \`&lt;EXTERNAL&gt;::nettle\_aes192\_decrypt\` | 将调用转发给外部函数 nettle\_aes192\_decrypt。 | 外部符号 | — |
| [0x1315e0](0x1315e0.c) | \`gnutls\_aead\_cipher\_init\` | 将调用转交给 gnutls\_aead\_cipher\_init，不传入参数。 | 已注释 | — |
| [0x1315f0](0x1315f0.c) | \`gnutls\_x509\_crt\_get\_subject\_alt\_name\` | 将调用转交给 gnutls\_x509\_crt\_get\_subject\_alt\_name，不传入参数。 | 已注释 | — |
| [0x131600](0x131600.c) | \`gnutls\_handshake\_description\_get\_name\` | 将调用转交给 gnutls\_handshake\_description\_get\_name，不传入参数。 | 已注释 | — |
| [0x131610](0x131610.c) | \`\_gnutls\_decode\_ber\_rs\_raw\` | 将调用转交给 \_gnutls\_decode\_ber\_rs\_raw，不传入参数。 | 已注释 | — |
| [0x131620](0x131620.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x131630](0x131630.c) | \`gnutls\_x509\_crq\_get\_key\_usage\` | 将调用转交给 gnutls\_x509\_crq\_get\_key\_usage，不传入参数。 | 已注释 | — |
| [0x131640](0x131640.c) | \`gnutls\_hmac\_init\` | 将调用转交给 gnutls\_hmac\_init，不传入参数。 | 已注释 | — |
| [0x131650](0x131650.c) | \`gnutls\_x509\_policies\_get\` | 将调用转交给 gnutls\_x509\_policies\_get，不传入参数。 | 已注释 | — |
| [0x131660](0x131660.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_camellia256\_digest\` | 将调用转发给外部函数 nettle\_gcm\_camellia256\_digest。 | 外部符号 | — |
| [0x131670](0x131670.c) | \`gnutls\_pubkey\_export\_rsa\_raw\` | 将调用转交给 gnutls\_pubkey\_export\_rsa\_raw，不传入参数。 | 已注释 | — |
| [0x131680](0x131680.c) | \`gnutls\_x509\_crt\_get\_preferred\_hash\_algorithm\` | 将调用转交给 gnutls\_x509\_crt\_get\_preferred\_hash\_algorithm，不传入参数。 | 已注释 | — |
| [0x131690](0x131690.c) | \`gnutls\_x509\_crq\_get\_pk\_oid\` | 将调用转交给 gnutls\_x509\_crq\_get\_pk\_oid，不传入参数。 | 已注释 | — |
| [0x1316a0](0x1316a0.c) | \`\_gnutls\_buffer\_init\` | 将调用转交给 \_gnutls\_buffer\_init，不传入参数。 | 已注释 | — |
| [0x1316b0](0x1316b0.c) | \`gnutls\_x509\_crt\_get\_dn3\` | 将调用转交给 gnutls\_x509\_crt\_get\_dn3，不传入参数。 | 已注释 | — |
| [0x1316c0](0x1316c0.c) | \`gnutls\_pcert\_deinit\` | 将调用转交给 gnutls\_pcert\_deinit，不传入参数。 | 已注释 | — |
| [0x1316d0](0x1316d0.c) | \`gnutls\_dtls\_set\_timeouts\` | 将调用转交给 gnutls\_dtls\_set\_timeouts，不传入参数。 | 已注释 | — |
| [0x1316e0](0x1316e0.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 将调用转发给外部函数 mkdir。 | 外部符号 | 调用约定未知 |
| [0x1316f0](0x1316f0.c) | \`&lt;EXTERNAL&gt;::nettle\_umac128\_set\_key\` | 将调用转发给外部函数 nettle\_umac128\_set\_key。 | 外部符号 | — |
| [0x131700](0x131700.c) | \`&lt;EXTERNAL&gt;::nettle\_hmac\_digest\` | 将调用转发给外部函数 nettle\_hmac\_digest。 | 外部符号 | — |
| [0x131710](0x131710.c) | \`gnutls\_pubkey\_import\_x509\_crq\` | 将调用转交给 gnutls\_pubkey\_import\_x509\_crq，不传入参数。 | 已注释 | — |
| [0x131720](0x131720.c) | \`gnutls\_x509\_policies\_init\` | 将调用转交给 gnutls\_x509\_policies\_init，不传入参数。 | 已注释 | — |
| [0x131730](0x131730.c) | \`gnutls\_ecc\_curve\_get\_pk\` | 将调用转交给 gnutls\_ecc\_curve\_get\_pk，不传入参数。 | 已注释 | — |
| [0x131740](0x131740.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x131750](0x131750.c) | \`gnutls\_pkcs12\_get\_bag\` | 将调用转交给 gnutls\_pkcs12\_get\_bag，不传入参数。 | 已注释 | — |
| [0x131760](0x131760.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_aes256\_set\_key\` | 将调用转发给外部函数 nettle\_gcm\_aes256\_set\_key。 | 外部符号 | — |
| [0x131770](0x131770.c) | \`gnutls\_pubkey\_get\_key\_usage\` | 将调用转交给 gnutls\_pubkey\_get\_key\_usage，不传入参数。 | 已注释 | — |
| [0x131780](0x131780.c) | \`&lt;EXTERNAL&gt;::asn1\_array2tree\` | 将调用转发给外部函数 asn1\_array2tree。 | 外部符号 | — |
| [0x131790](0x131790.c) | \`&lt;EXTERNAL&gt;::nettle\_aes128\_encrypt\` | 将调用转发给外部函数 nettle\_aes128\_encrypt。 | 外部符号 | — |
| [0x1317a0](0x1317a0.c) | \`&lt;EXTERNAL&gt;::nettle\_sha224\_digest\` | 将调用转发给外部函数 nettle\_sha224\_digest。 | 外部符号 | — |
| [0x1317b0](0x1317b0.c) | \`gnutls\_pubkey\_verify\_data2\` | 将调用转交给 gnutls\_pubkey\_verify\_data2，不传入参数。 | 已注释 | — |
| [0x1317c0](0x1317c0.c) | \`gnutls\_hex\_decode2\` | 将调用转交给 gnutls\_hex\_decode2，不传入参数。 | 已注释 | — |
| [0x1317d0](0x1317d0.c) | \`gnutls\_x509\_privkey\_get\_seed\` | 将调用转交给 gnutls\_x509\_privkey\_get\_seed，不传入参数。 | 已注释 | — |
| [0x1317e0](0x1317e0.c) | \`&lt;EXTERNAL&gt;::\_nettle\_gmp\_alloc\_limbs\` | 将调用转发给外部函数 \_nettle\_gmp\_alloc\_limbs。 | 外部符号 | — |
| [0x1317f0](0x1317f0.c) | \`gnutls\_x509\_ext\_export\_key\_usage\` | 将调用转交给 gnutls\_x509\_ext\_export\_key\_usage，不传入参数。 | 已注释 | — |
| [0x131800](0x131800.c) | \`&lt;EXTERNAL&gt;::inet\_ntop\` | 将调用转发给外部函数 inet\_ntop。 | 外部符号 | 调用约定未知 |
| [0x131810](0x131810.c) | \`gnutls\_x509\_ext\_export\_subject\_alt\_names\` | 将调用转交给 gnutls\_x509\_ext\_export\_subject\_alt\_names，不传入参数。 | 已注释 | — |
| [0x131820](0x131820.c) | \`gnutls\_dtls\_get\_data\_mtu\` | 将调用转交给 gnutls\_dtls\_get\_data\_mtu，不传入参数。 | 已注释 | — |
| [0x131830](0x131830.c) | \`&lt;EXTERNAL&gt;::nettle\_aes128\_set\_decrypt\_key\` | 将调用转发给外部函数 nettle\_aes128\_set\_decrypt\_key。 | 外部符号 | — |
| [0x131840](0x131840.c) | \`&lt;EXTERNAL&gt;::ferror\` | 将调用转发给外部函数 ferror。 | 外部符号 | 调用约定未知 |
| [0x131850](0x131850.c) | \`gnutls\_x509\_dn\_deinit\` | 将调用转交给 gnutls\_x509\_dn\_deinit，不传入参数。 | 已注释 | — |
| [0x131860](0x131860.c) | \`gnutls\_ocsp\_resp\_get\_response\` | 将调用转交给 gnutls\_ocsp\_resp\_get\_response，不传入参数。 | 已注释 | — |
| [0x131870](0x131870.c) | \`&lt;EXTERNAL&gt;::nettle\_md5\_digest\` | 将调用转发给外部函数 nettle\_md5\_digest。 | 外部符号 | — |
| [0x131880](0x131880.c) | \`gnutls\_x509\_trust\_list\_get\_issuer\` | 将调用转交给 gnutls\_x509\_trust\_list\_get\_issuer，不传入参数。 | 已注释 | — |
| [0x131890](0x131890.c) | \`&lt;EXTERNAL&gt;::nettle\_dsa\_verify\` | 将调用转发给外部函数 nettle\_dsa\_verify。 | 外部符号 | — |
| [0x1318a0](0x1318a0.c) | \`gnutls\_pkcs12\_bag\_deinit\` | 将调用转交给 gnutls\_pkcs12\_bag\_deinit，不传入参数。 | 已注释 | — |
| [0x1318b0](0x1318b0.c) | \`\_gnutls\_prf\_raw\` | 将调用转交给 \_gnutls\_prf\_raw，不传入参数。 | 已注释 | — |
| [0x131900](0x131900.c) | \`entry\` | 功能未能确认；可见对 gnutls\_kx\_get、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1319f0](0x1319f0.c) | \`FUN\_001319f0\` | 功能未能确认；可见对 \_gnutls\_version\_to\_entry、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x131b54](0x131b54.c) | \`FUN\_00131b54\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x131b98](0x131b98.c) | \`FUN\_00131b98\` | 功能未能确认；可见对 asn1\_write\_value、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x131d64](0x131d64.c) | \`\_FINI\_1\` | 功能未能确认；可见对 \_gnutls\_global\_init\_skip、secure\_getenv 的调用。 | 未确认 | — |
| [0x131da4](0x131da4.c) | \`\_INIT\_1\` | 功能未能确认；可见对 \_gnutls\_global\_init\_skip、secure\_getenv 的调用。 | 未确认 | 全局起始猜测 |
| [0x131e20](0x131e20.c) | \`FUN\_00131e20\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x131e38](0x131e38.c) | \`FUN\_00131e38\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x131e68](0x131e68.c) | \`FUN\_00131e68\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x131ea0](0x131ea0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00131e38。 | 未确认 | — |
| [0x131ee8](0x131ee8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x131eec](0x131eec.c) | \`gnutls\_record\_can\_use\_length\_hiding\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x131f94](0x131f94.c) | \`gnutls\_range\_split\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_dtls\_get\_data\_mtu 的调用。 | 未确认 | — |
| [0x1322a0](0x1322a0.c) | \`gnutls\_record\_send\_range\` | 功能未能确认；可见对 gnutls\_record\_can\_use\_length\_hiding、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x13250c](0x13250c.c) | \`FUN\_0013250c\` | 功能未能确认；检查条件 \*param\_1 != 0。 | 未确认 | — |
| [0x132544](0x132544.c) | \`FUN\_00132544\` | 功能未能确认；检查条件 param\_1 == 1。 | 未确认 | — |
| [0x132558](0x132558.c) | \`FUN\_00132558\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1325e0](0x1325e0.c) | \`FUN\_001325e0\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x13266c](0x13266c.c) | \`gnutls\_record\_disable\_padding\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x132670](0x132670.c) | \`gnutls\_transport\_set\_ptr\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x5f8 处的操作。 | 未确认 | — |
| [0x13267c](0x13267c.c) | \`gnutls\_transport\_set\_ptr2\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x5f8 处的操作。 | 未确认 | — |
| [0x132688](0x132688.c) | \`gnutls\_transport\_set\_int2\` | 功能未能确认。 | 未确认 | — |
| [0x13269c](0x13269c.c) | \`gnutls\_transport\_get\_ptr\` | 读取并返回 param\_1 偏移 0x5f8 处的字段。 | 已注释 | — |
| [0x1326a4](0x1326a4.c) | \`gnutls\_transport\_get\_ptr2\` | 功能未能确认。 | 未确认 | — |
| [0x1326b8](0x1326b8.c) | \`gnutls\_transport\_get\_int2\` | 功能未能确认。 | 未确认 | — |
| [0x1326cc](0x1326cc.c) | \`gnutls\_transport\_get\_int\` | 读取并返回 param\_1 偏移 0x5f8 处的字段。 | 已注释 | — |
| [0x1326d4](0x1326d4.c) | \`FUN\_001326d4\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_dtls\_get\_data\_mtu 的调用。 | 未确认 | 类型传播不收敛 |
| [0x132d74](0x132d74.c) | \`FUN\_00132d74\` | 功能未能确认；可见对 gnutls\_error\_is\_fatal、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x134664](0x134664.c) | \`FUN\_00134664\` | 功能未能确认；可见对 time、gnutls\_handshake 的调用。 | 未确认 | — |
| [0x13499c](0x13499c.c) | \`FUN\_0013499c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x134b3c](0x134b3c.c) | \`gnutls\_bye\` | 功能未能确认；可见对 gnutls\_alert\_send、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x134c98](0x134c98.c) | \`gnutls\_packet\_get\` | 功能未能确认；可见对 \_gnutls\_log、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x134d54](0x134d54.c) | \`gnutls\_packet\_deinit\` | 通过函数指针 gnutls\_free 转发调用。 | 已注释 | 调用约定未知 |
| [0x134d64](0x134d64.c) | \`gnutls\_record\_discard\_queued\` | 功能未能确认；函数体调用了 FUN\_00139680。 | 未确认 | — |
| [0x134d8c](0x134d8c.c) | \`gnutls\_record\_recv\_packet\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x134ecc](0x134ecc.c) | \`gnutls\_record\_send2\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_record\_get\_max\_size 的调用。 | 未确认 | — |
| [0x13522c](0x13522c.c) | \`gnutls\_record\_send\` | 将调用转交给 gnutls\_record\_send2，不传入参数。 | 已注释 | — |
| [0x135238](0x135238.c) | \`gnutls\_record\_send\_early\_data\` | 功能未能确认；可见对 gnutls\_buffer\_append\_data、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x135308](0x135308.c) | \`gnutls\_record\_recv\_early\_data\` | 功能未能确认；可见对 memcpy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1353e0](0x1353e0.c) | \`gnutls\_record\_cork\` | 将 1 写入 param\_1 偏移 0x548 处的字段。 | 已注释 | — |
| [0x1353ec](0x1353ec.c) | \`gnutls\_record\_uncork\` | 功能未能确认；可见对 gnutls\_record\_send 的调用。 | 未确认 | — |
| [0x1354bc](0x1354bc.c) | \`gnutls\_record\_recv\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x135544](0x135544.c) | \`gnutls\_record\_recv\_seq\` | 将调用转交给 FUN\_0013499c。 | 已注释 | — |
| [0x13555c](0x13555c.c) | \`gnutls\_record\_set\_timeout\` | 将 param\_2 写入 param\_1 偏移 0x734 处的字段。 | 已注释 | — |
| [0x135564](0x135564.c) | \`gnutls\_compression\_get\_name\` | 功能未能确认；检查条件 param\_1 != 1。 | 未确认 | — |
| [0x135578](0x135578.c) | \`gnutls\_compression\_get\_id\` | 功能未能确认；可见返回表达式 iVar1 == 0。 | 未确认 | — |
| [0x13559c](0x13559c.c) | \`gnutls\_compression\_list\` | 返回表达式 &amp;DAT\_001ff2f4 的值。 | 已注释 | — |
| [0x1355a8](0x1355a8.c) | \`FUN\_001355a8\` | 功能未能确认；根据 param\_1 分派处理分支。 | 未确认 | — |
| [0x135614](0x135614.c) | \`gnutls\_handshake\_description\_get\_name\` | 功能未能确认；检查条件 param\_1 == 0xd。 | 未确认 | — |
| [0x1357bc](0x1357bc.c) | \`FUN\_001357bc\` | 功能未能确认；可见将 param\_2 写入 param\_5 偏移 1 处的操作。 | 未确认 | — |
| [0x1357e8](0x1357e8.c) | \`FUN\_001357e8\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x136114](0x136114.c) | \`FUN\_00136114\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x136c20](0x136c20.c) | \`FUN\_00136c20\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x136cac](0x136cac.c) | \`FUN\_00136cac\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x136e40](0x136e40.c) | \`FUN\_00136e40\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x13700c](0x13700c.c) | \`FUN\_0013700c\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_error\_is\_fatal 的调用。 | 未确认 | — |
| [0x137cf4](0x137cf4.c) | \`FUN\_00137cf4\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_error\_is\_fatal 的调用。 | 未确认 | — |
| [0x139110](0x139110.c) | \`FUN\_00139110\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_buffer\_append\_data 的调用。 | 未确认 | — |
| [0x13951c](0x13951c.c) | \`gnutls\_session\_ticket\_send\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x139670](0x139670.c) | \`FUN\_00139670\` | 功能未能确认；可见将 0 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x139680](0x139680.c) | \`FUN\_00139680\` | 功能未能确认；可见调用方 gnutls\_record\_discard\_queued。 | 未确认 | — |
| [0x1396cc](0x1396cc.c) | \`FUN\_001396cc\` | 功能未能确认。 | 未确认 | — |
| [0x139710](0x139710.c) | \`FUN\_00139710\` | 功能未能确认；检查条件 \*param\_2 != 0。 | 未确认 | — |
| [0x139778](0x139778.c) | \`FUN\_00139778\` | 功能未能确认；可见将 param\_2 写入 lVar2 偏移 8 处的操作。 | 未确认 | — |
| [0x1397bc](0x1397bc.c) | \`FUN\_001397bc\` | 功能未能确认；函数体调用了 FUN\_00139710。 | 未确认 | — |
| [0x1397e8](0x1397e8.c) | \`FUN\_001397e8\` | 功能未能确认；可见将 0 写入 param\_2 偏移 1 处的操作。 | 未确认 | — |
| [0x13981c](0x13981c.c) | \`FUN\_0013981c\` | 功能未能确认；可见将 0 写入 param\_2 偏移 1 处的操作。 | 未确认 | — |
| [0x139850](0x139850.c) | \`FUN\_00139850\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x13994c](0x13994c.c) | \`FUN\_0013994c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1399e8](0x1399e8.c) | \`FUN\_001399e8\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x139a80](0x139a80.c) | \`FUN\_00139a80\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x139b40](0x139b40.c) | \`FUN\_00139b40\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x139c78](0x139c78.c) | \`FUN\_00139c78\` | 功能未能确认；检查条件 \*param\_1 != 0。 | 未确认 | — |
| [0x139cb0](0x139cb0.c) | \`FUN\_00139cb0\` | 功能未能确认；通过 param\_1 + 0x5f0 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x139ce4](0x139ce4.c) | \`FUN\_00139ce4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x139e04](0x139e04.c) | \`FUN\_00139e04\` | 功能未能确认；函数体调用了 FUN\_00158348。 | 未确认 | — |
| [0x139e64](0x139e64.c) | \`FUN\_00139e64\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x139ea8](0x139ea8.c) | \`FUN\_00139ea8\` | 功能未能确认。 | 未确认 | — |
| [0x139ed8](0x139ed8.c) | \`FUN\_00139ed8\` | 功能未能确认。 | 未确认 | — |
| [0x139f10](0x139f10.c) | \`FUN\_00139f10\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x139fbc](0x139fbc.c) | \`FUN\_00139fbc\` | 功能未能确认；可见对 memcmp、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x13a2e8](0x13a2e8.c) | \`FUN\_0013a2e8\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_handshake\_description\_get\_name 的调用。 | 未确认 | 类型传播不收敛 |
| [0x13a5b8](0x13a5b8.c) | \`FUN\_0013a5b8\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x13a624](0x13a624.c) | \`gnutls\_record\_check\_pending\` | 读取并返回 param\_1 偏移 0x138 处的字段。 | 已注释 | — |
| [0x13a62c](0x13a62c.c) | \`gnutls\_record\_check\_corked\` | 读取并返回 param\_1 偏移 0x588 处的字段。 | 已注释 | — |
| [0x13a634](0x13a634.c) | \`FUN\_0013a634\` | 功能未能确认；可见对 memcpy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x13a7e0](0x13a7e0.c) | \`FUN\_0013a7e0\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x13a8f4](0x13a8f4.c) | \`FUN\_0013a8f4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x13ac60](0x13ac60.c) | \`FUN\_0013ac60\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x13acf0](0x13acf0.c) | \`FUN\_0013acf0\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x13ae44](0x13ae44.c) | \`FUN\_0013ae44\` | 功能未能确认；可见对 \_gnutls\_log、\_\_errno\_location 的调用。 | 未确认 | 类型传播不收敛 |
| [0x13b560](0x13b560.c) | \`FUN\_0013b560\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x13b714](0x13b714.c) | \`FUN\_0013b714\` | 功能未能确认；可见对 gnutls\_handshake\_description\_get\_name、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x13b7f0](0x13b7f0.c) | \`FUN\_0013b7f0\` | 功能未能确认；可见对 \_gnutls\_buffer\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x13bf50](0x13bf50.c) | \`FUN\_0013bf50\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x13c224](0x13c224.c) | \`FUN\_0013c224\` | 功能未能确认；检查条件 \*param\_1 != 0。 | 未确认 | — |
| [0x13c25c](0x13c25c.c) | \`FUN\_0013c25c\` | 功能未能确认；检查条件 \*param\_1 == 1。 | 未确认 | — |
| [0x13c28c](0x13c28c.c) | \`FUN\_0013c28c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x13c2dc](0x13c2dc.c) | \`FUN\_0013c2dc\` | 功能未能确认；可见对 gnutls\_buffer\_append\_data、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x13c4d0](0x13c4d0.c) | \`FUN\_0013c4d0\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x13c590](0x13c590.c) | \`FUN\_0013c590\` | 功能未能确认；可见对 \_gnutls\_buffer\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x13c628](0x13c628.c) | \`FUN\_0013c628\` | 功能未能确认；可见对 \_gnutls\_log、\_gnutls\_prf\_raw 的调用。 | 未确认 | — |
| [0x13c720](0x13c720.c) | \`FUN\_0013c720\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x4b8 处的操作。 | 未确认 | — |
| [0x13c77c](0x13c77c.c) | \`FUN\_0013c77c\` | 功能未能确认；检查条件 \*param\_1 != 1。 | 未确认 | — |
| [0x13c7e4](0x13c7e4.c) | \`FUN\_0013c7e4\` | 功能未能确认；可见对 \_\_assert\_fail、\_gnutls\_buffer\_init 的调用。 | 未确认 | 子程序不返回 |
| [0x13c888](0x13c888.c) | \`FUN\_0013c888\` | 功能未能确认；可见调用方 gnutls\_handshake。 | 未确认 | — |
| [0x13c8b4](0x13c8b4.c) | \`FUN\_0013c8b4\` | 功能未能确认；可见对 gnutls\_hash\_fast、gnutls\_buffer\_append\_data 的调用。 | 未确认 | — |
| [0x13c9dc](0x13c9dc.c) | \`FUN\_0013c9dc\` | 功能未能确认。 | 未确认 | — |
| [0x13c9f0](0x13c9f0.c) | \`FUN\_0013c9f0\` | 功能未能确认；可见对 gnutls\_rnd、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x13cae8](0x13cae8.c) | \`FUN\_0013cae8\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x13cc1c](0x13cc1c.c) | \`FUN\_0013cc1c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x13cd9c](0x13cd9c.c) | \`FUN\_0013cd9c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x13d07c](0x13d07c.c) | \`FUN\_0013d07c\` | 功能未能确认；通过 param\_1 + 0x630 处的函数指针间接调用。 | 未确认 | — |
| [0x13d0e4](0x13d0e4.c) | \`FUN\_0013d0e4\` | 功能未能确认；可见对 gnutls\_handshake\_description\_get\_name、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x13d558](0x13d558.c) | \`FUN\_0013d558\` | 将调用转交给 FUN\_0013d0e4，不传入参数。 | 已注释 | — |
| [0x13d560](0x13d560.c) | \`FUN\_0013d560\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x13d734](0x13d734.c) | \`FUN\_0013d734\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x13d7c4](0x13d7c4.c) | \`FUN\_0013d7c4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x13d8fc](0x13d8fc.c) | \`gnutls\_rehandshake\` | 功能未能确认；可见对 gnutls\_session\_key\_update、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x13d9c0](0x13d9c0.c) | \`gnutls\_handshake\_set\_timeout\` | 功能未能确认；可见对 gnutls\_dtls\_set\_timeouts 的调用。 | 未确认 | — |
| [0x13d9fc](0x13d9fc.c) | \`FUN\_0013d9fc\` | 功能未能确认；可见对 gnutls\_auth\_server\_get\_type、gnutls\_auth\_client\_get\_type 的调用。 | 未确认 | — |
| [0x13db40](0x13db40.c) | \`FUN\_0013db40\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x13dd80](0x13dd80.c) | \`FUN\_0013dd80\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x13debc](0x13debc.c) | \`FUN\_0013debc\` | 功能未能确认；可见对 gnutls\_rnd、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x13df3c](0x13df3c.c) | \`FUN\_0013df3c\` | 功能未能确认；可见对 \_gnutls\_buffer\_init、\_gnutls\_log 的调用。 | 未确认 | 子程序不返回 |
| [0x13f6dc](0x13f6dc.c) | \`FUN\_0013f6dc\` | 功能未能确认；可见对 \_gnutls\_log、memcmp 的调用。 | 未确认 | — |
| [0x13f928](0x13f928.c) | \`FUN\_0013f928\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_record\_check\_pending 的调用。 | 未确认 | — |
| [0x13fc94](0x13fc94.c) | \`FUN\_0013fc94\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x13fd98](0x13fd98.c) | \`FUN\_0013fd98\` | 功能未能确认；可见对 \_gnutls\_buffer\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x140138](0x140138.c) | \`FUN\_00140138\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_buffer\_append\_data 的调用。 | 未确认 | — |
| [0x141950](0x141950.c) | \`gnutls\_handshake\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_error\_is\_fatal 的调用。 | 未确认 | — |
| [0x142ad8](0x142ad8.c) | \`gnutls\_handshake\_set\_max\_packet\_length\` | 将 param\_2 写入 param\_1 偏移 0x5c8 处的字段。 | 已注释 | — |
| [0x142ae0](0x142ae0.c) | \`gnutls\_handshake\_get\_last\_in\` | 读取并返回 param\_1 偏移 0x198 处的字段。 | 已注释 | — |
| [0x142ae8](0x142ae8.c) | \`gnutls\_handshake\_get\_last\_out\` | 读取并返回 param\_1 偏移 0x19c 处的字段。 | 已注释 | — |
| [0x142af0](0x142af0.c) | \`FUN\_00142af0\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x142bf4](0x142bf4.c) | \`FUN\_00142bf4\` | 功能未能确认。 | 未确认 | — |
| [0x142c2c](0x142c2c.c) | \`FUN\_00142c2c\` | 功能未能确认。 | 未确认 | — |
| [0x142c64](0x142c64.c) | \`gnutls\_error\_is\_fatal\` | 功能未能确认；检查条件 param\_1 &lt; 1。 | 未确认 | — |
| [0x142c9c](0x142c9c.c) | \`gnutls\_strerror\` | 功能未能确认。 | 未确认 | — |
| [0x142cf0](0x142cf0.c) | \`gnutls\_perror\` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | 全局起始猜测 |
| [0x142d28](0x142d28.c) | \`gnutls\_strerror\_name\` | 功能未能确认。 | 未确认 | — |
| [0x142d80](0x142d80.c) | \`FUN\_00142d80\` | 功能未能确认；可见调用方 gnutls\_dh\_params\_import\_pkcs3。 | 未确认 | — |
| [0x142da4](0x142da4.c) | \`\_gnutls\_log\` | 功能未能确认；检查函数指针 DAT\_00282f98 是否为空。 | 未确认 | — |
| [0x142e54](0x142e54.c) | \`\_gnutls\_mpi\_log\` | 功能未能确认；可见对 \_gnutls\_log、\_gnutls\_bin2hex 的调用。 | 未确认 | — |
| [0x143184](0x143184.c) | \`FUN\_00143184\` | 功能未能确认；检查函数指针 DAT\_00282f90 是否为空。 | 未确认 | — |
| [0x143268](0x143268.c) | \`FUN\_00143268\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x1432cc](0x1432cc.c) | \`gnutls\_dh\_params\_import\_raw2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1433a0](0x1433a0.c) | \`gnutls\_dh\_params\_import\_raw\` | 将调用转交给 gnutls\_dh\_params\_import\_raw2，不传入参数。 | 已注释 | — |
| [0x1433a8](0x1433a8.c) | \`gnutls\_dh\_params\_import\_dsa\` | 功能未能确认；可见对 gnutls\_x509\_privkey\_export\_dsa\_raw、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x143500](0x143500.c) | \`gnutls\_dh\_params\_init\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x143588](0x143588.c) | \`gnutls\_dh\_params\_deinit\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1435c8](0x1435c8.c) | \`FUN\_001435c8\` | 功能未能确认；可见对 gnutls\_sec\_param\_to\_pk\_bits、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x143a18](0x143a18.c) | \`gnutls\_dh\_params\_cpy\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x143a98](0x143a98.c) | \`gnutls\_dh\_params\_generate2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x143b70](0x143b70.c) | \`gnutls\_dh\_params\_import\_pkcs3\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x143efc](0x143efc.c) | \`gnutls\_dh\_params\_export2\_pkcs3\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_create\_element 的调用。 | 未确认 | — |
| [0x1442d4](0x1442d4.c) | \`gnutls\_dh\_params\_export\_pkcs3\` | 功能未能确认；可见对 gnutls\_dh\_params\_export2\_pkcs3、\_gnutls\_log 的调用。 | 未确认 | 子程序不返回 |
| [0x144438](0x144438.c) | \`gnutls\_dh\_params\_export\_raw\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x14457c](0x14457c.c) | \`FUN\_0014457c\` | 功能未能确认；可见对 \_gnutls\_buffer\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x144610](0x144610.c) | \`FUN\_00144610\` | 功能未能确认；可见对 \_\_assert\_fail、\_gnutls\_buffer\_init 的调用。 | 未确认 | 子程序不返回 |
| [0x1446b4](0x1446b4.c) | \`FUN\_001446b4\` | 功能未能确认；可见对 secure\_getenv、fopen64 的调用。 | 未确认 | — |
| [0x1447a8](0x1447a8.c) | \`FUN\_001447a8\` | 功能未能确认；可见对 \_gnutls\_bin2hex、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x144a4c](0x144a4c.c) | \`FUN\_00144a4c\` | 功能未能确认；函数体调用了 FUN\_001447a8。 | 未确认 | — |
| [0x144aa0](0x144aa0.c) | \`FUN\_00144aa0\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x144ad0](0x144ad0.c) | \`FUN\_00144ad0\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x144c28](0x144c28.c) | \`FUN\_00144c28\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x144d60](0x144d60.c) | \`FUN\_00144d60\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x144e90](0x144e90.c) | \`FUN\_00144e90\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x144ffc](0x144ffc.c) | \`FUN\_00144ffc\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x145134](0x145134.c) | \`FUN\_00145134\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x145264](0x145264.c) | \`FUN\_00145264\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x145348](0x145348.c) | \`FUN\_00145348\` | 功能未能确认；函数体调用了 FUN\_0013df3c、FUN\_0015ce04。 | 未确认 | — |
| [0x1453d4](0x1453d4.c) | \`FUN\_001453d4\` | 功能未能确认；可见调用方 gnutls\_handshake。 | 未确认 | — |
| [0x145450](0x145450.c) | \`FUN\_00145450\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1455dc](0x1455dc.c) | \`FUN\_001455dc\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1456b4](0x1456b4.c) | \`FUN\_001456b4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x14579c](0x14579c.c) | \`FUN\_0014579c\` | 功能未能确认；可见对 gnutls\_memcmp、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x145a3c](0x145a3c.c) | \`FUN\_00145a3c\` | 功能未能确认；可见调用方 gnutls\_priority\_init。 | 未确认 | — |
| [0x145a84](0x145a84.c) | \`FUN\_00145a84\` | 功能未能确认。 | 未确认 | — |
| [0x145d5c](0x145d5c.c) | \`FUN\_00145d5c\` | 功能未能确认；可见对 \_\_errno\_location、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x145e98](0x145e98.c) | \`FUN\_00145e98\` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x145ea4](0x145ea4.c) | \`FUN\_00145ea4\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x145f20](0x145f20.c) | \`FUN\_00145f20\` | 功能未能确认；函数体调用了 FUN\_00145ea4。 | 未确认 | — |
| [0x145f64](0x145f64.c) | \`FUN\_00145f64\` | 功能未能确认；可见对 \_gnutls\_cipher\_to\_entry 的调用。 | 未确认 | — |
| [0x14611c](0x14611c.c) | \`FUN\_0014611c\` | 功能未能确认；可见调用方 gnutls\_priority\_init。 | 未确认 | — |
| [0x146184](0x146184.c) | \`FUN\_00146184\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0xa24 处的操作。 | 未确认 | — |
| [0x146238](0x146238.c) | \`FUN\_00146238\` | 功能未能确认；可见对 secure\_getenv 的调用。 | 未确认 | — |
| [0x146260](0x146260.c) | \`FUN\_00146260\` | 功能未能确认；可见将 0 写入 DAT\_00282f38 的操作。 | 未确认 | — |
| [0x14629c](0x14629c.c) | \`\_gnutls\_resolve\_priorities\` | 功能未能确认；可见对 strchr、strlen 的调用。 | 未确认 | — |
| [0x146624](0x146624.c) | \`gnutls\_priority\_deinit\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x14665c](0x14665c.c) | \`gnutls\_priority\_set\` | 功能未能确认；可见对 \_gnutls\_log、\_gnutls\_version\_to\_entry 的调用。 | 未确认 | — |
| [0x1467c0](0x1467c0.c) | \`gnutls\_priority\_init\` | 功能未能确认；可见对 \_gnutls\_log、\_gnutls\_resolve\_priorities 的调用。 | 未确认 | — |
| [0x1476dc](0x1476dc.c) | \`gnutls\_priority\_init2\` | 功能未能确认；可见对 gnutls\_priority\_init、\_gnutls\_buffer\_init 的调用。 | 未确认 | — |
| [0x14789c](0x14789c.c) | \`gnutls\_priority\_set\_direct\` | 功能未能确认；可见对 gnutls\_priority\_init、gnutls\_priority\_set 的调用。 | 未确认 | — |
| [0x147948](0x147948.c) | \`gnutls\_set\_default\_priority\` | 将调用转交给 gnutls\_priority\_set\_direct。 | 已注释 | — |
| [0x147954](0x147954.c) | \`gnutls\_set\_default\_priority\_append\` | 功能未能确认；可见对 gnutls\_priority\_init2、gnutls\_priority\_set 的调用。 | 未确认 | — |
| [0x147a04](0x147a04.c) | \`gnutls\_priority\_ecc\_curve\_list\` | 功能未能确认；可见返回表达式 uVar2 &amp; 0xffffffff。 | 未确认 | — |
| [0x147a54](0x147a54.c) | \`gnutls\_priority\_group\_list\` | 功能未能确认。 | 未确认 | — |
| [0x147a74](0x147a74.c) | \`gnutls\_priority\_kx\_list\` | 功能未能确认。 | 未确认 | — |
| [0x147a94](0x147a94.c) | \`gnutls\_priority\_cipher\_list\` | 功能未能确认。 | 未确认 | — |
| [0x147ab4](0x147ab4.c) | \`gnutls\_priority\_mac\_list\` | 功能未能确认。 | 未确认 | — |
| [0x147ad4](0x147ad4.c) | \`gnutls\_priority\_compression\_list\` | 功能未能确认。 | 未确认 | — |
| [0x147aec](0x147aec.c) | \`gnutls\_priority\_protocol\_list\` | 功能未能确认。 | 未确认 | — |
| [0x147b08](0x147b08.c) | \`gnutls\_priority\_sign\_list\` | 功能未能确认。 | 未确认 | — |
| [0x147b28](0x147b28.c) | \`gnutls\_priority\_certificate\_type\_list2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x147bbc](0x147bbc.c) | \`gnutls\_priority\_certificate\_type\_list\` | 将调用转交给 gnutls\_priority\_certificate\_type\_list2。 | 已注释 | — |
| [0x147bc8](0x147bc8.c) | \`gnutls\_priority\_string\_list\` | 功能未能确认；检查 param\_2 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x147c18](0x147c18.c) | \`FUN\_00147c18\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x147d58](0x147d58.c) | \`\_gnutls\_digest\_exists\` | 功能未能确认；函数体调用了 FUN\_0016c364。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x147d9c](0x147d9c.c) | \`FUN\_00147d9c\` | 功能未能确认；检查条件 param\_1\[6\] != 0。 | 未确认 | — |
| [0x147df0](0x147df0.c) | \`FUN\_00147df0\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x147ef4](0x147ef4.c) | \`FUN\_00147ef4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x148024](0x148024.c) | \`FUN\_00148024\` | 功能未能确认；检查条件 param\_1 == 200。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x148078](0x148078.c) | \`FUN\_00148078\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1482bc](0x1482bc.c) | \`FUN\_001482bc\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x1482fc](0x1482fc.c) | \`FUN\_001482fc\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x148314](0x148314.c) | \`FUN\_00148314\` | 功能未能确认；检查条件 \*param\_1 != 0。 | 未确认 | — |
| [0x148344](0x148344.c) | \`FUN\_00148344\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x14836c](0x14836c.c) | \`FUN\_0014836c\` | 功能未能确认；检查条件 param\_1 == 1。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1483c0](0x1483c0.c) | \`FUN\_001483c0\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x14871c](0x14871c.c) | \`FUN\_0014871c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x14890c](0x14890c.c) | \`FUN\_0014890c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1489c4](0x1489c4.c) | \`FUN\_001489c4\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x148b78](0x148b78.c) | \`FUN\_00148b78\` | 功能未能确认；检查条件 \*param\_1 != 0。 | 未确认 | — |
| [0x148be8](0x148be8.c) | \`FUN\_00148be8\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x149004](0x149004.c) | \`FUN\_00149004\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1490b4](0x1490b4.c) | \`FUN\_001490b4\` | 功能未能确认；函数体调用了 FUN\_001482bc、FUN\_00148314。 | 未确认 | — |
| [0x149100](0x149100.c) | \`FUN\_00149100\` | 将调用转交给 FUN\_00149004。 | 已注释 | — |
| [0x14a0fc](0x14a0fc.c) | \`gnutls\_session\_get\_data2\` | 功能未能确认；可见对 gnutls\_session\_is\_resumed、gnutls\_error\_is\_fatal 的调用。 | 未确认 | — |
| [0x14a29c](0x14a29c.c) | \`gnutls\_session\_get\_data\` | 功能未能确认；可见对 gnutls\_session\_get\_data2、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x14a364](0x14a364.c) | \`gnutls\_session\_get\_id\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x14a3b8](0x14a3b8.c) | \`gnutls\_session\_get\_id2\` | 功能未能确认。 | 未确认 | — |
| [0x14a3d0](0x14a3d0.c) | \`gnutls\_session\_set\_data\` | 功能未能确认；可见对 memcmp、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x14a4e0](0x14a4e0.c) | \`gnutls\_session\_force\_valid\` | 将 0 写入 param\_1 偏移 400 处的字段。 | 已注释 | — |
| [0x14a4e8](0x14a4e8.c) | \`gnutls\_session\_get\_desc\` | 功能未能确认；可见对 gnutls\_dh\_get\_prime\_bits、strcpy 的调用。 | 未确认 | — |
| [0x14a8a8](0x14a8a8.c) | \`gnutls\_session\_set\_id\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x14a954](0x14a954.c) | \`gnutls\_db\_set\_retrieve\_function\` | 将 param\_2 写入 param\_1 偏移 0x610 处的字段。 | 已注释 | — |
| [0x14a95c](0x14a95c.c) | \`gnutls\_db\_set\_remove\_function\` | 将 param\_2 写入 param\_1 偏移 0x618 处的字段。 | 已注释 | — |
| [0x14a964](0x14a964.c) | \`gnutls\_db\_set\_store\_function\` | 将 param\_2 写入 param\_1 偏移 0x608 处的字段。 | 已注释 | — |
| [0x14a96c](0x14a96c.c) | \`gnutls\_db\_set\_ptr\` | 将 param\_2 写入 param\_1 偏移 0x620 处的字段。 | 已注释 | — |
| [0x14a974](0x14a974.c) | \`gnutls\_db\_get\_ptr\` | 读取并返回 param\_1 偏移 0x620 处的字段。 | 已注释 | — |
| [0x14a97c](0x14a97c.c) | \`gnutls\_db\_set\_cache\_expiration\` | 功能未能确认。 | 未确认 | — |
| [0x14a998](0x14a998.c) | \`gnutls\_db\_get\_default\_cache\_expiration\` | 直接返回常量 0x5460。 | 已注释 | — |
| [0x14a9a0](0x14a9a0.c) | \`gnutls\_db\_check\_entry\` | 直接返回常量 0。 | 已注释 | — |
| [0x14a9a8](0x14a9a8.c) | \`gnutls\_db\_check\_entry\_time\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x14aa50](0x14aa50.c) | \`gnutls\_db\_check\_entry\_expire\_time\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x14ab28](0x14ab28.c) | \`FUN\_0014ab28\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x14ac90](0x14ac90.c) | \`FUN\_0014ac90\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x14adb8](0x14adb8.c) | \`FUN\_0014adb8\` | 功能未能确认；可见对 \_gnutls\_log、memcmp 的调用。 | 未确认 | — |
| [0x14af68](0x14af68.c) | \`gnutls\_db\_remove\_session\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x14b038](0x14b038.c) | \`FUN\_0014b038\` | 功能未能确认；可见对 strlen、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x14b3f8](0x14b3f8.c) | \`gnutls\_pem\_base64\_encode\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x14b49c](0x14b49c.c) | \`gnutls\_pem\_base64\_encode2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x14b538](0x14b538.c) | \`FUN\_0014b538\` | 功能未能确认；可见对 nettle\_base64\_decode\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x14b800](0x14b800.c) | \`FUN\_0014b800\` | 功能未能确认；可见对 strlen、memmem 的调用。 | 未确认 | — |
| [0x14ba6c](0x14ba6c.c) | \`gnutls\_pem\_base64\_decode\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x14bb54](0x14bb54.c) | \`gnutls\_pem\_base64\_decode2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x14bbf0](0x14bbf0.c) | \`gnutls\_base64\_decode2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x14bc68](0x14bc68.c) | \`gnutls\_base64\_encode2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x14bd08](0x14bd08.c) | \`FUN\_0014bd08\` | 功能未能确认；检查条件 param\_1 == 8。 | 未确认 | — |
| [0x14bd80](0x14bd80.c) | \`FUN\_0014bd80\` | 功能未能确认；可见调用方 gnutls\_ext\_set\_data。 | 未确认 | — |
| [0x14bde8](0x14bde8.c) | \`FUN\_0014bde8\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14be5c](0x14be5c.c) | \`FUN\_0014be5c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x14c19c](0x14c19c.c) | \`FUN\_0014c19c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x14c3bc](0x14c3bc.c) | \`gnutls\_ext\_get\_name\` | 功能未能确认。 | 未确认 | — |
| [0x14c3f8](0x14c3f8.c) | \`FUN\_0014c3f8\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x14c48c](0x14c48c.c) | \`FUN\_0014c48c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x14c778](0x14c778.c) | \`FUN\_0014c778\` | 直接返回常量 0。 | 已注释 | — |
| [0x14c780](0x14c780.c) | \`FUN\_0014c780\` | 功能未能确认。 | 未确认 | — |
| [0x14c7f0](0x14c7f0.c) | \`FUN\_0014c7f0\` | 功能未能确认；可见对 gnutls\_buffer\_append\_data、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x14c8e8](0x14c8e8.c) | \`FUN\_0014c8e8\` | 功能未能确认；可见返回表达式 lVar1 != 0。 | 未确认 | — |
| [0x14c910](0x14c910.c) | \`FUN\_0014c910\` | 功能未能确认；可见对 \_gnutls\_log、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14cbb0](0x14cbb0.c) | \`FUN\_0014cbb0\` | 功能未能确认；通过 lVar1 + 0x30 处的函数指针间接调用。 | 未确认 | — |
| [0x14cc08](0x14cc08.c) | \`FUN\_0014cc08\` | 功能未能确认；可见将 0 写入 plVar3 偏移 2 处的操作。 | 未确认 | — |
| [0x14ccac](0x14ccac.c) | \`FUN\_0014ccac\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14cd68](0x14cd68.c) | \`FUN\_0014cd68\` | 功能未能确认；可见调用方 gnutls\_ext\_get\_data。 | 未确认 | — |
| [0x14cd94](0x14cd94.c) | \`FUN\_0014cd94\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x14cfa0](0x14cfa0.c) | \`FUN\_0014cfa0\` | 功能未能确认。 | 未确认 | — |
| [0x14cfcc](0x14cfcc.c) | \`gnutls\_ext\_register\` | 功能未能确认；可见对 \_gnutls\_log、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14d1b8](0x14d1b8.c) | \`gnutls\_session\_ext\_register\` | 功能未能确认；可见对 memcpy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x14d400](0x14d400.c) | \`gnutls\_ext\_set\_data\` | 功能未能确认；函数体调用了 FUN\_0014bd80、FUN\_0014ccac。 | 未确认 | — |
| [0x14d43c](0x14d43c.c) | \`gnutls\_ext\_get\_data\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x14d4b8](0x14d4b8.c) | \`gnutls\_ext\_get\_current\_msg\` | 返回表达式 \*(uint \*)(param\_1 + 0xcbc) &amp; 0x3e 的值。 | 已注释 | — |
| [0x14d4c4](0x14d4c4.c) | \`FUN\_0014d4c4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x14d508](0x14d508.c) | \`gnutls\_credentials\_clear\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1948 处的操作。 | 未确认 | — |
| [0x14d55c](0x14d55c.c) | \`gnutls\_credentials\_set\` | 功能未能确认；可见将 param\_3 写入 piVar1 偏移 2 处的操作。 | 未确认 | — |
| [0x14d5fc](0x14d5fc.c) | \`gnutls\_auth\_server\_get\_type\` | 读取并返回 param\_1 偏移 0xeb 处的字段。 | 已注释 | — |
| [0x14d604](0x14d604.c) | \`gnutls\_auth\_client\_get\_type\` | 读取并返回 param\_1 偏移 0xea 处的字段。 | 已注释 | — |
| [0x14d60c](0x14d60c.c) | \`gnutls\_auth\_get\_type\` | 功能未能确认；可见对 gnutls\_auth\_client\_get\_type、gnutls\_auth\_server\_get\_type 的调用。 | 未确认 | — |
| [0x14d620](0x14d620.c) | \`FUN\_0014d620\` | 功能未能确认；可见调用方 gnutls\_credentials\_get。 | 未确认 | — |
| [0x14d648](0x14d648.c) | \`gnutls\_credentials\_get\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x14d6bc](0x14d6bc.c) | \`FUN\_0014d6bc\` | 功能未能确认；函数体调用了 FUN\_001e5258、FUN\_0014d620。 | 未确认 | — |
| [0x14d6f4](0x14d6f4.c) | \`FUN\_0014d6f4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x14d850](0x14d850.c) | \`FUN\_0014d850\` | 功能未能确认；可见对 \_gnutls\_log、calloc 的调用。 | 未确认 | — |
| [0x14d984](0x14d984.c) | \`FUN\_0014d984\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x14df1c](0x14df1c.c) | \`FUN\_0014df1c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x14df9c](0x14df9c.c) | \`FUN\_0014df9c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x14e038](0x14e038.c) | \`FUN\_0014e038\` | 功能未能确认；可见对 \_gnutls\_log、\_gnutls\_buffer\_init 的调用。 | 未确认 | — |
| [0x14f170](0x14f170.c) | \`FUN\_0014f170\` | 功能未能确认；可见对 \_gnutls\_buffer\_init、gnutls\_buffer\_append\_data 的调用。 | 未确认 | 移除不可达块 |
| [0x150004](0x150004.c) | \`FUN\_00150004\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x150a40](0x150a40.c) | \`gnutls\_session\_set\_premaster\` | 功能未能确认；可见对 \_gnutls\_log、\_gnutls\_version\_to\_entry 的调用。 | 未确认 | — |
| [0x150c9c](0x150c9c.c) | \`FUN\_00150c9c\` | 将调用转交给 FUN\_00150004。 | 已注释 | — |
| [0x151c98](0x151c98.c) | \`FUN\_00151c98\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x151cd8](0x151cd8.c) | \`FUN\_00151cd8\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x151ef4](0x151ef4.c) | \`FUN\_00151ef4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x152000](0x152000.c) | \`FUN\_00152000\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_rnd 的调用。 | 未确认 | — |
| [0x152248](0x152248.c) | \`FUN\_00152248\` | 功能未能确认；可见调用方 gnutls\_dh\_params\_import\_raw2。 | 未确认 | — |
| [0x1522a0](0x1522a0.c) | \`FUN\_001522a0\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1523ac](0x1523ac.c) | \`FUN\_001523ac\` | 功能未能确认；可见对 asn1\_read\_value、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x152598](0x152598.c) | \`FUN\_00152598\` | 功能未能确认；可见调用方 gnutls\_pubkey\_export\_gost\_raw2。 | 未确认 | — |
| [0x152674](0x152674.c) | \`FUN\_00152674\` | 功能未能确认。 | 未确认 | — |
| [0x152750](0x152750.c) | \`FUN\_00152750\` | 功能未能确认；可见调用方 gnutls\_dh\_params\_export\_raw。 | 未确认 | — |
| [0x15282c](0x15282c.c) | \`FUN\_0015282c\` | 功能未能确认。 | 未确认 | — |
| [0x152968](0x152968.c) | \`FUN\_00152968\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x152a78](0x152a78.c) | \`FUN\_00152a78\` | 将调用转交给 FUN\_001523ac，不传入参数。 | 已注释 | — |
| [0x152a80](0x152a80.c) | \`FUN\_00152a80\` | 将调用转交给 FUN\_001523ac，不传入参数。 | 已注释 | — |
| [0x152a88](0x152a88.c) | \`FUN\_00152a88\` | 将调用转交给 FUN\_001523ac，不传入参数。 | 已注释 | — |
| [0x152a90](0x152a90.c) | \`FUN\_00152a90\` | 将调用转交给 FUN\_00151cd8，不传入参数。 | 已注释 | — |
| [0x152aa0](0x152aa0.c) | \`FUN\_00152aa0\` | 将调用转交给 FUN\_00151cd8，不传入参数。 | 已注释 | — |
| [0x152ab0](0x152ab0.c) | \`FUN\_00152ab0\` | 将调用转交给 FUN\_00151cd8，不传入参数。 | 已注释 | — |
| [0x152ab8](0x152ab8.c) | \`FUN\_00152ab8\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x152af8](0x152af8.c) | \`FUN\_00152af8\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x152b3c](0x152b3c.c) | \`\_gnutls\_encode\_ber\_rs\_raw\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x152df0](0x152df0.c) | \`gnutls\_encode\_rs\_value\` | 将调用转交给 \_gnutls\_encode\_ber\_rs\_raw，不传入参数。 | 已注释 | — |
| [0x152df4](0x152df4.c) | \`FUN\_00152df4\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x152fb8](0x152fb8.c) | \`FUN\_00152fb8\` | 功能未能确认；可见对 asn1\_create\_element、asn1\_der\_decoding 的调用。 | 未确认 | — |
| [0x1531a8](0x1531a8.c) | \`\_gnutls\_decode\_ber\_rs\_raw\` | 功能未能确认；可见对 asn1\_create\_element、asn1\_der\_decoding 的调用。 | 未确认 | — |
| [0x1533a4](0x1533a4.c) | \`gnutls\_decode\_rs\_value\` | 将调用转交给 \_gnutls\_decode\_ber\_rs\_raw，不传入参数。 | 已注释 | — |
| [0x1533a8](0x1533a8.c) | \`FUN\_001533a8\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1534f4](0x1534f4.c) | \`FUN\_001534f4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x153610](0x153610.c) | \`gnutls\_encode\_gost\_rs\_value\` | 功能未能确认；可见对 memcpy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x153708](0x153708.c) | \`gnutls\_decode\_gost\_rs\_value\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x153800](0x153800.c) | \`FUN\_00153800\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x15388c](0x15388c.c) | \`FUN\_0015388c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x153918](0x153918.c) | \`FUN\_00153918\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x153998](0x153998.c) | \`FUN\_00153998\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x153b68](0x153b68.c) | \`FUN\_00153b68\` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x153b74](0x153b74.c) | \`FUN\_00153b74\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x80 处的操作。 | 未确认 | — |
| [0x153bdc](0x153bdc.c) | \`FUN\_00153bdc\` | 功能未能确认；可见对 gnutls\_memset 的调用。 | 未确认 | — |
| [0x153c5c](0x153c5c.c) | \`FUN\_00153c5c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x153d14](0x153d14.c) | \`FUN\_00153d14\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_create\_element 的调用。 | 未确认 | — |
| [0x154008](0x154008.c) | \`FUN\_00154008\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_delete\_structure 的调用。 | 未确认 | — |
| [0x1540dc](0x1540dc.c) | \`gnutls\_encode\_ber\_digest\_info\` | 功能未能确认；可见对 \_gnutls\_mac\_to\_entry、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x154158](0x154158.c) | \`gnutls\_decode\_ber\_digest\_info\` | 功能未能确认；可见对 asn1\_create\_element、asn1\_der\_decoding 的调用。 | 未确认 | — |
| [0x1544a4](0x1544a4.c) | \`FUN\_001544a4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1547e4](0x1547e4.c) | \`FUN\_001547e4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x154a78](0x154a78.c) | \`FUN\_00154a78\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x154d04](0x154d04.c) | \`FUN\_00154d04\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x154eb4](0x154eb4.c) | \`FUN\_00154eb4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x154fc8](0x154fc8.c) | \`FUN\_00154fc8\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1550c8](0x1550c8.c) | \`FUN\_001550c8\` | 将调用转交给 FUN\_00154008。 | 已注释 | — |
| [0x1560c4](0x1560c4.c) | \`FUN\_001560c4\` | 功能未能确认；可见调用方 gnutls\_certificate\_free\_keys。 | 未确认 | — |
| [0x156110](0x156110.c) | \`FUN\_00156110\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_privkey\_init 的调用。 | 未确认 | — |
| [0x1564ec](0x1564ec.c) | \`FUN\_001564ec\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x156578](0x156578.c) | \`FUN\_00156578\` | 功能未能确认；可见对 memcpy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x156688](0x156688.c) | \`FUN\_00156688\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1567f8](0x1567f8.c) | \`gnutls\_certificate\_free\_keys\` | 功能未能确认；可见对 gnutls\_pcert\_deinit、gnutls\_privkey\_deinit 的调用。 | 未确认 | — |
| [0x156918](0x156918.c) | \`gnutls\_certificate\_free\_cas\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15691c](0x15691c.c) | \`gnutls\_certificate\_get\_issuer\` | 将调用转交给 gnutls\_x509\_trust\_list\_get\_issuer。 | 已注释 | — |
| [0x156924](0x156924.c) | \`gnutls\_certificate\_get\_crt\_raw\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1569ec](0x1569ec.c) | \`gnutls\_certificate\_free\_ca\_names\` | 功能未能确认；可见将 0 写入 lVar1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x156a30](0x156a30.c) | \`gnutls\_certificate\_free\_credentials\` | 功能未能确认；可见对 gnutls\_x509\_trust\_list\_deinit、gnutls\_certificate\_free\_keys 的调用。 | 未确认 | — |
| [0x156a90](0x156a90.c) | \`gnutls\_certificate\_allocate\_credentials\` | 功能未能确认；可见对 gnutls\_x509\_trust\_list\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x156b48](0x156b48.c) | \`gnutls\_certificate\_server\_set\_request\` | 将 param\_2 写入 param\_1 偏移 0x5c4 处的字段。 | 已注释 | — |
| [0x156b50](0x156b50.c) | \`gnutls\_certificate\_set\_retrieve\_function\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x48 处的操作。 | 未确认 | — |
| [0x156b6c](0x156b6c.c) | \`gnutls\_certificate\_set\_retrieve\_function2\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x50 处的操作。 | 未确认 | — |
| [0x156b88](0x156b88.c) | \`gnutls\_certificate\_set\_retrieve\_function3\` | 将 param\_2 写入 param\_1 偏移 0x58 处的字段。 | 已注释 | — |
| [0x156b90](0x156b90.c) | \`gnutls\_certificate\_set\_verify\_function\` | 将 param\_2 写入 param\_1 偏移 0x60 处的字段。 | 已注释 | — |
| [0x156b98](0x156b98.c) | \`FUN\_00156b98\` | 功能未能确认；可见对 gnutls\_pubkey\_get\_pk\_algorithm、gnutls\_privkey\_get\_pk\_algorithm 的调用。 | 未确认 | 类型传播不收敛 |
| [0x156e70](0x156e70.c) | \`gnutls\_certificate\_set\_key\` | 功能未能确认；可见对 gnutls\_x509\_crt\_init、gnutls\_x509\_crt\_import 的调用。 | 未确认 | — |
| [0x157280](0x157280.c) | \`gnutls\_certificate\_verification\_status\_print\` | 功能未能确认；可见对 \_gnutls\_buffer\_init、\_gnutls\_buffer\_append\_str 的调用。 | 未确认 | — |
| [0x157440](0x157440.c) | \`gnutls\_certificate\_set\_dh\_params\` | 功能未能确认；可见对 gnutls\_dh\_params\_deinit、gnutls\_pk\_bits\_to\_sec\_param 的调用。 | 未确认 | — |
| [0x15749c](0x15749c.c) | \`gnutls\_certificate\_set\_known\_dh\_params\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xc 处的操作。 | 未确认 | — |
| [0x1574c8](0x1574c8.c) | \`FUN\_001574c8\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_delete\_structure 的调用。 | 未确认 | — |
| [0x1575e8](0x1575e8.c) | \`\_gnutls\_global\_init\_skip\` | 直接返回常量 0。 | 已注释 | — |
| [0x1575f0](0x1575f0.c) | \`gnutls\_global\_set\_log\_function\` | 将 param\_1 写入 DAT\_00282f98。 | 已注释 | — |
| [0x157600](0x157600.c) | \`gnutls\_global\_set\_audit\_log\_function\` | 将 param\_1 写入 DAT\_00282f90。 | 已注释 | — |
| [0x157610](0x157610.c) | \`gnutls\_global\_set\_time\_function\` | 将 param\_1 写入 DAT\_00282fd0。 | 已注释 | — |
| [0x157620](0x157620.c) | \`gnutls\_global\_set\_log\_level\` | 功能未能确认。 | 未确认 | — |
| [0x157630](0x157630.c) | \`FUN\_00157630\` | 功能未能确认；可见对 secure\_getenv、atoi 的调用。 | 未确认 | — |
| [0x157a34](0x157a34.c) | \`gnutls\_global\_set\_mem\_functions\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x157a5c](0x157a5c.c) | \`gnutls\_global\_init\` | 将调用转交给 FUN\_00157630。 | 已注释 | — |
| [0x157a64](0x157a64.c) | \`gnutls\_global\_deinit\` | 将调用转交给 FUN\_001574c8。 | 已注释 | — |
| [0x157a6c](0x157a6c.c) | \`gnutls\_check\_version\` | 功能未能确认；可见对 strverscmp 的调用。 | 未确认 | — |
| [0x157aa8](0x157aa8.c) | \`FUN\_00157aa8\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x157ba0](0x157ba0.c) | \`FUN\_00157ba0\` | 功能未能确认；可见对 gnutls\_memset 的调用。 | 未确认 | — |
| [0x157c18](0x157c18.c) | \`FUN\_00157c18\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x157cc4](0x157cc4.c) | \`FUN\_00157cc4\` | 功能未能确认；可见对 \_gnutls\_cipher\_to\_entry、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x157dcc](0x157dcc.c) | \`FUN\_00157dcc\` | 功能未能确认；可见对 \_gnutls\_prf\_raw、\_gnutls\_log 的调用。 | 未确认 | 子程序不返回 |
| [0x1581ec](0x1581ec.c) | \`FUN\_001581ec\` | 功能未能确认。 | 未确认 | — |
| [0x1582d8](0x1582d8.c) | \`FUN\_001582d8\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x158348](0x158348.c) | \`FUN\_00158348\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x158474](0x158474.c) | \`FUN\_00158474\` | 功能未能确认；可见对 \_gnutls\_cipher\_to\_entry、\_gnutls\_mac\_to\_entry 的调用。 | 未确认 | — |
| [0x158680](0x158680.c) | \`FUN\_00158680\` | 功能未能确认；可见对 memcpy、\_gnutls\_bin2hex 的调用。 | 未确认 | 子程序不返回 |
| [0x1592f8](0x1592f8.c) | \`FUN\_001592f8\` | 功能未能确认；可见对 \_gnutls\_log、\_gnutls\_record\_overhead 的调用。 | 未确认 | — |
| [0x15965c](0x15965c.c) | \`FUN\_0015965c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1596e0](0x1596e0.c) | \`FUN\_001596e0\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1597d4](0x1597d4.c) | \`FUN\_001597d4\` | 功能未能确认；可见对 \_gnutls\_log、\_gnutls\_cipher\_to\_entry 的调用。 | 未确认 | — |
| [0x1599a0](0x1599a0.c) | \`FUN\_001599a0\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x159ab0](0x159ab0.c) | \`FUN\_00159ab0\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x159b18](0x159b18.c) | \`FUN\_00159b18\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x159ccc](0x159ccc.c) | \`FUN\_00159ccc\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x159d38](0x159d38.c) | \`FUN\_00159d38\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x159da0](0x159da0.c) | \`FUN\_00159da0\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x159e08](0x159e08.c) | \`gnutls\_anon\_free\_server\_credentials\` | 功能未能确认；可见对 gnutls\_dh\_params\_deinit 的调用。 | 未确认 | — |
| [0x159e44](0x159e44.c) | \`gnutls\_anon\_allocate\_server\_credentials\` | 功能未能确认。 | 未确认 | — |
| [0x159e80](0x159e80.c) | \`gnutls\_anon\_free\_client\_credentials\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x159e84](0x159e84.c) | \`gnutls\_anon\_allocate\_client\_credentials\` | 功能未能确认。 | 未确认 | — |
| [0x159e98](0x159e98.c) | \`gnutls\_anon\_set\_server\_dh\_params\` | 功能未能确认；可见对 gnutls\_dh\_params\_deinit、gnutls\_pk\_bits\_to\_sec\_param 的调用。 | 未确认 | — |
| [0x159ef4](0x159ef4.c) | \`gnutls\_anon\_set\_server\_known\_dh\_params\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xc 处的操作。 | 未确认 | — |
| [0x159f00](0x159f00.c) | \`gnutls\_anon\_set\_server\_params\_function\` | 将 param\_2 写入 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x159f08](0x159f08.c) | \`gnutls\_anon\_set\_params\_function\` | 将 param\_2 写入 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x159f10](0x159f10.c) | \`FUN\_00159f10\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x159f74](0x159f74.c) | \`FUN\_00159f74\` | 功能未能确认；可见对 SUB168 的调用。 | 未确认 | — |
| [0x159fd4](0x159fd4.c) | \`FUN\_00159fd4\` | 功能未能确认；可见调用方 gnutls\_buffer\_append\_data。 | 未确认 | — |
| [0x15a028](0x15a028.c) | \`FUN\_0015a028\` | 功能未能确认；可见返回表达式 bVar2 == 0。 | 未确认 | — |
| [0x15a054](0x15a054.c) | \`gnutls\_fingerprint\` | 功能未能确认；可见对 \_gnutls\_mac\_to\_entry、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x15a120](0x15a120.c) | \`FUN\_0015a120\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x15a138](0x15a138.c) | \`FUN\_0015a138\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x15a1f8](0x15a1f8.c) | \`FUN\_0015a1f8\` | 功能未能确认；可见对 gnutls\_pubkey\_get\_key\_usage、gnutls\_privkey\_get\_pk\_algorithm 的调用。 | 未确认 | — |
| [0x15a5b4](0x15a5b4.c) | \`FUN\_0015a5b4\` | 功能未能确认；可见对 gnutls\_pubkey\_get\_key\_usage、gnutls\_pubkey\_get\_pk\_algorithm 的调用。 | 未确认 | — |
| [0x15a9b0](0x15a9b0.c) | \`FUN\_0015a9b0\` | 功能未能确认；可见对 gnutls\_pubkey\_get\_key\_usage、gnutls\_sign\_get\_name 的调用。 | 未确认 | — |
| [0x15acc8](0x15acc8.c) | \`FUN\_0015acc8\` | 功能未能确认；可见对 gnutls\_privkey\_get\_pk\_algorithm、gnutls\_pubkey\_get\_key\_usage 的调用。 | 未确认 | — |
| [0x15af9c](0x15af9c.c) | \`FUN\_0015af9c\` | 功能未能确认；可见对 gnutls\_ecc\_curve\_get\_size、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x15b220](0x15b220.c) | \`FUN\_0015b220\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x15b364](0x15b364.c) | \`gnutls\_alert\_get\_name\` | 功能未能确认。 | 未确认 | — |
| [0x15b390](0x15b390.c) | \`gnutls\_alert\_get\_strname\` | 功能未能确认。 | 未确认 | — |
| [0x15b3bc](0x15b3bc.c) | \`gnutls\_alert\_send\` | 功能未能确认；可见对 gnutls\_alert\_get\_name、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x15b454](0x15b454.c) | \`gnutls\_error\_to\_alert\` | 功能未能确认。 | 未确认 | — |
| [0x15b708](0x15b708.c) | \`gnutls\_alert\_send\_appropriate\` | 功能未能确认；可见对 gnutls\_error\_is\_fatal、gnutls\_error\_to\_alert 的调用。 | 未确认 | — |
| [0x15b7a8](0x15b7a8.c) | \`gnutls\_alert\_get\` | 读取并返回 param\_1 偏移 0x194 处的字段。 | 已注释 | — |
| [0x15b7b0](0x15b7b0.c) | \`gnutls\_privkey\_export\_rsa\_raw2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x15b8d4](0x15b8d4.c) | \`gnutls\_privkey\_export\_rsa\_raw\` | 将调用转交给 gnutls\_privkey\_export\_rsa\_raw2，不传入参数。 | 已注释 | — |
| [0x15b8fc](0x15b8fc.c) | \`gnutls\_privkey\_export\_dsa\_raw2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x15ba04](0x15ba04.c) | \`gnutls\_privkey\_export\_dsa\_raw\` | 将调用转交给 gnutls\_privkey\_export\_dsa\_raw2，不传入参数。 | 已注释 | — |
| [0x15ba0c](0x15ba0c.c) | \`gnutls\_privkey\_export\_ecc\_raw2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x15bb0c](0x15bb0c.c) | \`gnutls\_privkey\_export\_ecc\_raw\` | 将调用转交给 gnutls\_privkey\_export\_ecc\_raw2，不传入参数。 | 已注释 | — |
| [0x15bb14](0x15bb14.c) | \`gnutls\_privkey\_export\_gost\_raw2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x15bc2c](0x15bc2c.c) | \`gnutls\_privkey\_import\_rsa\_raw\` | 功能未能确认；可见对 gnutls\_x509\_privkey\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x15bd90](0x15bd90.c) | \`gnutls\_privkey\_import\_dsa\_raw\` | 功能未能确认；可见对 gnutls\_x509\_privkey\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x15bed0](0x15bed0.c) | \`gnutls\_privkey\_import\_ecc\_raw\` | 功能未能确认；可见对 gnutls\_x509\_privkey\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x15c000](0x15c000.c) | \`gnutls\_privkey\_import\_gost\_raw\` | 功能未能确认；可见对 gnutls\_x509\_privkey\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x15c148](0x15c148.c) | \`FUN\_0015c148\` | 功能未能确认；可见对 secure\_getenv、getuid 的调用。 | 未确认 | — |
| [0x15c1d8](0x15c1d8.c) | \`gnutls\_x509\_trust\_list\_add\_system\_trust\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x15c1e0](0x15c1e0.c) | \`FUN\_0015c1e0\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x15c210](0x15c210.c) | \`FUN\_0015c210\` | 功能未能确认；可见对 pthread\_mutex\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x15c2ac](0x15c2ac.c) | \`FUN\_0015c2ac\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x15c318](0x15c318.c) | \`FUN\_0015c318\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x15c384](0x15c384.c) | \`FUN\_0015c384\` | 功能未能确认；可见对 sendmsg、setsockopt 的调用。 | 未确认 | — |
| [0x15c5a4](0x15c5a4.c) | \`gnutls\_transport\_set\_fastopen\` | 功能未能确认；可见对 \_gnutls\_log、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x15c6e0](0x15c6e0.c) | \`FUN\_0015c6e0\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x15c6f8](0x15c6f8.c) | \`FUN\_0015c6f8\` | 功能未能确认；可见对 sendmsg 的调用。 | 未确认 | — |
| [0x15c728](0x15c728.c) | \`FUN\_0015c728\` | 功能未能确认；可见对 sendmsg 的调用。 | 未确认 | — |
| [0x15c760](0x15c760.c) | \`gnutls\_system\_recv\_timeout\` | 功能未能确认；可见对 poll、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x15c7c8](0x15c7c8.c) | \`FUN\_0015c7c8\` | 功能未能确认；可见调用方 \_gnutls\_ucs2\_to\_utf8。 | 未确认 | — |
| [0x15c7f8](0x15c7f8.c) | \`\_gnutls\_ucs2\_to\_utf8\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x15c9e8](0x15c9e8.c) | \`\_gnutls\_utf8\_to\_ucs2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x15cb8c](0x15cb8c.c) | \`\_gnutls\_global\_set\_gettime\_function\` | 将 param\_1 写入 DAT\_00282fc8。 | 已注释 | — |
| [0x15cb9c](0x15cb9c.c) | \`FUN\_0015cb9c\` | 功能未能确认。 | 未确认 | — |
| [0x15cbcc](0x15cbcc.c) | \`FUN\_0015cbcc\` | 功能未能确认。 | 未确认 | — |
| [0x15cbf8](0x15cbf8.c) | \`FUN\_0015cbf8\` | 功能未能确认；可见返回表达式 param\_2 == lVar4。 | 未确认 | — |
| [0x15cc84](0x15cc84.c) | \`FUN\_0015cc84\` | 功能未能确认；可见对 memmove、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15cd04](0x15cd04.c) | \`FUN\_0015cd04\` | 功能未能确认；可见对 strlen、strcat 的调用。 | 未确认 | — |
| [0x15cd88](0x15cd88.c) | \`FUN\_0015cd88\` | 功能未能确认；可见计算字符串长度、复制字符串的操作。 | 未确认 | — |
| [0x15cdf8](0x15cdf8.c) | \`\_gnutls\_buffer\_init\` | 功能未能确认。 | 未确认 | — |
| [0x15ce04](0x15ce04.c) | \`FUN\_0015ce04\` | 功能未能确认；检查条件 \*param\_1 != 0。 | 未确认 | — |
| [0x15ce48](0x15ce48.c) | \`gnutls\_buffer\_append\_data\` | 功能未能确认；可见对 \_gnutls\_log、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15cf9c](0x15cf9c.c) | \`FUN\_0015cf9c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x15d094](0x15d094.c) | \`FUN\_0015d094\` | 功能未能确认；可见对 \_\_assert\_fail、memmove 的调用。 | 未确认 | 子程序不返回 |
| [0x15d140](0x15d140.c) | \`\_gnutls\_buffer\_append\_str\` | 功能未能确认；可见对 strlen、gnutls\_buffer\_append\_data 的调用。 | 未确认 | — |
| [0x15d188](0x15d188.c) | \`FUN\_0015d188\` | 功能未能确认；可见将 0 写入 param\_2 偏移 1 处的操作。 | 未确认 | — |
| [0x15d1d0](0x15d1d0.c) | \`\_gnutls\_buffer\_to\_datum\` | 功能未能确认；可见对 \_gnutls\_buffer\_init、memcpy 的调用。 | 未确认 | — |
| [0x15d318](0x15d318.c) | \`FUN\_0015d318\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x15d368](0x15d368.c) | \`FUN\_0015d368\` | 功能未能确认；可见对 vasprintf、\_gnutls\_buffer\_append\_str 的调用。 | 未确认 | — |
| [0x15d41c](0x15d41c.c) | \`FUN\_0015d41c\` | 功能未能确认；可见对 gnutls\_buffer\_append\_data、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x15d564](0x15d564.c) | \`FUN\_0015d564\` | 功能未能确认；可见对 sscanf、memmove 的调用。 | 未确认 | — |
| [0x15d654](0x15d654.c) | \`\_gnutls\_bin2hex\` | 功能未能确认；可见对 \_gnutls\_log、sprintf 的调用。 | 未确认 | — |
| [0x15d774](0x15d774.c) | \`FUN\_0015d774\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x15d8fc](0x15d8fc.c) | \`gnutls\_hex2bin\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x15d900](0x15d900.c) | \`gnutls\_hex\_decode2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x15da0c](0x15da0c.c) | \`gnutls\_hex\_decode\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x15dac8](0x15dac8.c) | \`gnutls\_hex\_encode\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x15db88](0x15db88.c) | \`gnutls\_hex\_encode2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x15dc80](0x15dc80.c) | \`FUN\_0015dc80\` | 功能未能确认；可见对 strrchr、strchr 的调用。 | 未确认 | — |
| [0x15ddac](0x15ddac.c) | \`FUN\_0015ddac\` | 功能未能确认；可见对 SUB41、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x15de84](0x15de84.c) | \`FUN\_0015de84\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x15df40](0x15df40.c) | \`FUN\_0015df40\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x15dff4](0x15dff4.c) | \`FUN\_0015dff4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x15e0c0](0x15e0c0.c) | \`FUN\_0015e0c0\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x15e190](0x15e190.c) | \`FUN\_0015e190\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x15e25c](0x15e25c.c) | \`FUN\_0015e25c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x15e31c](0x15e31c.c) | \`FUN\_0015e31c\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_buffer\_append\_data 的调用。 | 未确认 | — |
| [0x15e3d8](0x15e3d8.c) | \`FUN\_0015e3d8\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x15e494](0x15e494.c) | \`FUN\_0015e494\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_buffer\_append\_data 的调用。 | 未确认 | — |
| [0x15e5f4](0x15e5f4.c) | \`FUN\_0015e5f4\` | 功能未能确认；可见对 \_gnutls\_buffer\_append\_str 的调用。 | 未确认 | — |
| [0x15e654](0x15e654.c) | \`FUN\_0015e654\` | 功能未能确认；可见对 \_gnutls\_log、nettle\_base64\_encode\_raw 的调用。 | 未确认 | — |
| [0x15e724](0x15e724.c) | \`FUN\_0015e724\` | 功能未能确认；可见对 \_gnutls\_buffer\_append\_str 的调用。 | 未确认 | — |
| [0x15e828](0x15e828.c) | \`FUN\_0015e828\` | 功能未能确认；可见调用方 gnutls\_x509\_crq\_print。 | 未确认 | — |
| [0x15e8b0](0x15e8b0.c) | \`gnutls\_utf8\_password\_normalize\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x15f004](0x15f004.c) | \`gnutls\_idna\_map\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x15f0b4](0x15f0b4.c) | \`gnutls\_idna\_reverse\_map\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x15f10c](0x15f10c.c) | \`FUN\_0015f10c\` | 功能未能确认；可见对 gnutls\_idna\_map、memcpy 的调用。 | 未确认 | — |
| [0x15f31c](0x15f31c.c) | \`FUN\_0015f31c\` | 功能未能确认；可见对 gnutls\_idna\_reverse\_map、memcpy 的调用。 | 未确认 | — |
| [0x15f4e8](0x15f4e8.c) | \`FUN\_0015f4e8\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x15f528](0x15f528.c) | \`FUN\_0015f528\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x15f564](0x15f564.c) | \`FUN\_0015f564\` | 功能未能确认；可见对 gnutls\_memset 的调用。 | 未确认 | — |
| [0x15f5b0](0x15f5b0.c) | \`gnutls\_cipher\_get\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x15f62c](0x15f62c.c) | \`gnutls\_certificate\_type\_get2\` | 功能未能确认；根据 param\_2 分派处理分支。 | 未确认 | — |
| [0x15f67c](0x15f67c.c) | \`gnutls\_certificate\_type\_get\` | 将调用转交给 gnutls\_certificate\_type\_get2。 | 已注释 | — |
| [0x15f684](0x15f684.c) | \`gnutls\_kx\_get\` | 功能未能确认。 | 未确认 | — |
| [0x15f6f4](0x15f6f4.c) | \`gnutls\_mac\_get\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x15f770](0x15f770.c) | \`gnutls\_compression\_get\` | 直接返回常量 1。 | 已注释 | — |
| [0x15f778](0x15f778.c) | \`FUN\_0015f778\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1828 处的操作。 | 未确认 | — |
| [0x15f7c4](0x15f7c4.c) | \`FUN\_0015f7c4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x15f958](0x15f958.c) | \`FUN\_0015f958\` | 功能未能确认；可见对 gnutls\_memset 的调用。 | 未确认 | — |
| [0x15fbf0](0x15fbf0.c) | \`gnutls\_init\` | 功能未能确认；可见对 \_gnutls\_buffer\_init、gnutls\_handshake\_set\_max\_packet\_length 的调用。 | 未确认 | — |
| [0x15ff28](0x15ff28.c) | \`gnutls\_deinit\` | 功能未能确认；可见对 gnutls\_credentials\_clear、gnutls\_memset 的调用。 | 未确认 | — |
| [0x1600dc](0x1600dc.c) | \`FUN\_001600dc\` | 功能未能确认；可见对 gnutls\_auth\_get\_type、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x160248](0x160248.c) | \`FUN\_00160248\` | 功能未能确认；可见对 gnutls\_auth\_get\_type、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x160378](0x160378.c) | \`FUN\_00160378\` | 功能未能确认；可见对 gnutls\_auth\_get\_type、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x16055c](0x16055c.c) | \`gnutls\_certificate\_send\_x509\_rdn\_sequence\` | 功能未能确认。 | 未确认 | — |
| [0x16056c](0x16056c.c) | \`\_gnutls\_record\_set\_default\_version\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x679 处的操作。 | 未确认 | — |
| [0x160578](0x160578.c) | \`\_gnutls\_hello\_set\_default\_version\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x67b 处的操作。 | 未确认 | — |
| [0x160584](0x160584.c) | \`gnutls\_handshake\_set\_private\_extensions\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x160588](0x160588.c) | \`gnutls\_session\_is\_resumed\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x160600](0x160600.c) | \`gnutls\_session\_resumption\_requested\` | 功能未能确认；检查条件 \*param\_1 == 2。 | 未确认 | — |
| [0x16061c](0x16061c.c) | \`FUN\_0016061c\` | 功能未能确认。 | 未确认 | — |
| [0x160638](0x160638.c) | \`FUN\_00160638\` | 返回表达式 \*(int \*)(\*(long \*)(param\_1 + 0x10) + 0x10) - 0xbU &lt; 4 的值。 | 已注释 | — |
| [0x160650](0x160650.c) | \`gnutls\_session\_get\_ptr\` | 读取并返回 param\_1 偏移 0x680 处的字段。 | 已注释 | — |
| [0x160658](0x160658.c) | \`gnutls\_session\_set\_ptr\` | 将 param\_2 写入 param\_1 偏移 0x680 处的字段。 | 已注释 | — |
| [0x160660](0x160660.c) | \`gnutls\_session\_set\_verify\_function\` | 将 param\_2 写入 param\_1 偏移 0x828 处的字段。 | 已注释 | — |
| [0x160668](0x160668.c) | \`gnutls\_record\_get\_direction\` | 读取并返回 param\_1 偏移 0x688 处的字段。 | 已注释 | — |
| [0x160670](0x160670.c) | \`\_gnutls\_rsa\_pms\_set\_version\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x68a 处的操作。 | 未确认 | — |
| [0x16067c](0x16067c.c) | \`FUN\_0016067c\` | 功能未能确认；可见对 gnutls\_certificate\_type\_get\_name、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1606d8](0x1606d8.c) | \`FUN\_001606d8\` | 功能未能确认；可见对 gnutls\_certificate\_type\_get\_name、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x160734](0x160734.c) | \`gnutls\_handshake\_set\_post\_client\_hello\_function\` | 将 param\_2 写入 param\_1 偏移 0x628 处的字段。 | 已注释 | — |
| [0x16073c](0x16073c.c) | \`gnutls\_session\_enable\_compatibility\_mode\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x1a8 处的操作。 | 未确认 | — |
| [0x16075c](0x16075c.c) | \`gnutls\_session\_channel\_binding\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1607d4](0x1607d4.c) | \`gnutls\_ecc\_curve\_get\` | 功能未能确认。 | 未确认 | — |
| [0x1607ec](0x1607ec.c) | \`gnutls\_group\_get\` | 功能未能确认。 | 未确认 | — |
| [0x160804](0x160804.c) | \`gnutls\_protocol\_get\_version\` | 功能未能确认。 | 未确认 | — |
| [0x16081c](0x16081c.c) | \`gnutls\_session\_get\_random\` | 功能未能确认；可见将 0x20 写入 param\_2 偏移 1 处的操作。 | 未确认 | — |
| [0x160848](0x160848.c) | \`gnutls\_session\_get\_master\_secret\` | 功能未能确认；可见将 0x30 写入 param\_2 偏移 1 处的操作。 | 未确认 | — |
| [0x16085c](0x16085c.c) | \`FUN\_0016085c\` | 功能未能确认；可见对 SUB168 的调用。 | 未确认 | — |
| [0x1608a4](0x1608a4.c) | \`gnutls\_handshake\_set\_random\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x206 处的操作。 | 未确认 | — |
| [0x1608f4](0x1608f4.c) | \`gnutls\_handshake\_set\_hook\_function\` | 功能未能确认；可见将 param\_4 写入 param\_1 偏移 0x630 处的操作。 | 未确认 | — |
| [0x160904](0x160904.c) | \`gnutls\_record\_get\_state\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x160a28](0x160a28.c) | \`gnutls\_record\_set\_state\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x160b10](0x160b10.c) | \`gnutls\_session\_get\_flags\` | 功能未能确认；可见对 gnutls\_safe\_renegotiation\_status、gnutls\_session\_ext\_master\_secret\_status 的调用。 | 未确认 | — |
| [0x160bc4](0x160bc4.c) | \`FUN\_00160bc4\` | 功能未能确认；可见调用方 gnutls\_certificate\_set\_x509\_key。 | 未确认 | — |
| [0x160c10](0x160c10.c) | \`FUN\_00160c10\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x160c54](0x160c54.c) | \`FUN\_00160c54\` | 功能未能确认；可见对 memcpy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x160d60](0x160d60.c) | \`FUN\_00160d60\` | 功能未能确认；可见对 gnutls\_idna\_map、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x160e10](0x160e10.c) | \`FUN\_00160e10\` | 功能未能确认；可见对 gnutls\_x509\_crt\_get\_subject\_alt\_name、gnutls\_x509\_crt\_get\_dn\_by\_oid 的调用。 | 未确认 | — |
| [0x160f64](0x160f64.c) | \`FUN\_00160f64\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_crt\_init 的调用。 | 未确认 | — |
| [0x161500](0x161500.c) | \`FUN\_00161500\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_privkey\_init 的调用。 | 未确认 | — |
| [0x161674](0x161674.c) | \`gnutls\_certificate\_set\_x509\_key\_mem2\` | 功能未能确认；可见对 gnutls\_privkey\_deinit、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x161784](0x161784.c) | \`gnutls\_certificate\_set\_x509\_key\_mem\` | 将调用转交给 gnutls\_certificate\_set\_x509\_key\_mem2，不传入参数。 | 已注释 | — |
| [0x161790](0x161790.c) | \`gnutls\_certificate\_set\_x509\_key\` | 功能未能确认；可见对 gnutls\_privkey\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1619dc](0x1619dc.c) | \`gnutls\_certificate\_get\_x509\_key\` | 功能未能确认；可见对 gnutls\_privkey\_export\_x509、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x161a5c](0x161a5c.c) | \`gnutls\_certificate\_get\_x509\_crt\` | 功能未能确认；可见对 gnutls\_pcert\_export\_x509、gnutls\_x509\_crt\_deinit 的调用。 | 未确认 | — |
| [0x161bc8](0x161bc8.c) | \`gnutls\_certificate\_set\_trust\_list\` | 功能未能确认；可见对 gnutls\_x509\_trust\_list\_deinit 的调用。 | 未确认 | — |
| [0x161bf8](0x161bf8.c) | \`gnutls\_certificate\_get\_trust\_list\` | 将 \*(undefined8 \*)(param\_1 + 0x30) 写入 \*param\_2。 | 已注释 | — |
| [0x161c04](0x161c04.c) | \`gnutls\_certificate\_set\_x509\_trust\_mem\` | 功能未能确认；可见对 gnutls\_x509\_trust\_list\_add\_trust\_mem 的调用。 | 未确认 | — |
| [0x161c38](0x161c38.c) | \`gnutls\_certificate\_set\_x509\_trust\` | 功能未能确认；可见对 gnutls\_x509\_trust\_list\_add\_cas、gnutls\_x509\_crt\_init 的调用。 | 未确认 | — |
| [0x161d94](0x161d94.c) | \`gnutls\_certificate\_set\_x509\_trust\_file\` | 功能未能确认；可见对 gnutls\_x509\_trust\_list\_add\_trust\_file 的调用。 | 未确认 | — |
| [0x161dc8](0x161dc8.c) | \`gnutls\_certificate\_set\_x509\_trust\_dir\` | 功能未能确认；可见对 gnutls\_x509\_trust\_list\_add\_trust\_dir 的调用。 | 未确认 | — |
| [0x161dfc](0x161dfc.c) | \`gnutls\_certificate\_set\_x509\_system\_trust\` | 将调用转交给 gnutls\_x509\_trust\_list\_add\_system\_trust。 | 已注释 | — |
| [0x161e0c](0x161e0c.c) | \`gnutls\_certificate\_set\_x509\_crl\_mem\` | 功能未能确认；可见对 gnutls\_x509\_trust\_list\_add\_trust\_mem 的调用。 | 未确认 | — |
| [0x161e54](0x161e54.c) | \`gnutls\_certificate\_set\_x509\_crl\` | 功能未能确认；可见对 gnutls\_x509\_trust\_list\_add\_crls、gnutls\_x509\_crl\_init 的调用。 | 未确认 | — |
| [0x161fbc](0x161fbc.c) | \`gnutls\_certificate\_set\_x509\_crl\_file\` | 功能未能确认；可见对 gnutls\_x509\_trust\_list\_add\_trust\_file 的调用。 | 未确认 | — |
| [0x162004](0x162004.c) | \`gnutls\_certificate\_set\_x509\_simple\_pkcs12\_mem\` | 功能未能确认；可见对 gnutls\_pkcs12\_init、gnutls\_pkcs12\_import 的调用。 | 未确认 | — |
| [0x1622b8](0x1622b8.c) | \`gnutls\_certificate\_set\_x509\_simple\_pkcs12\_file\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_certificate\_set\_x509\_simple\_pkcs12\_mem 的调用。 | 未确认 | — |
| [0x162368](0x162368.c) | \`gnutls\_certificate\_free\_crls\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16236c](0x16236c.c) | \`gnutls\_certificate\_set\_pin\_function\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x68 处的操作。 | 未确认 | — |
| [0x162374](0x162374.c) | \`FUN\_00162374\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_url\_is\_supported 的调用。 | 未确认 | — |
| [0x162568](0x162568.c) | \`gnutls\_certificate\_set\_x509\_key\_file2\` | 功能未能确认；可见对 gnutls\_url\_is\_supported、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1629a0](0x1629a0.c) | \`gnutls\_certificate\_set\_x509\_key\_file\` | 将调用转交给 gnutls\_certificate\_set\_x509\_key\_file2，不传入参数。 | 已注释 | — |
| [0x1629ac](0x1629ac.c) | \`FUN\_001629ac\` | 功能未能确认；可见对 fopen64、fclose 的调用。 | 未确认 | — |
| [0x1629dc](0x1629dc.c) | \`gnutls\_load\_file\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x162a5c](0x162a5c.c) | \`FUN\_00162a5c\` | 功能未能确认；可见对 gnutls\_buffer\_append\_data、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x162ba0](0x162ba0.c) | \`gnutls\_supplemental\_get\_name\` | 功能未能确认。 | 未确认 | — |
| [0x162be8](0x162be8.c) | \`\_gnutls\_supplemental\_deinit\` | 功能未能确认；可见将 0 写入 DAT\_00282fe0 的操作。 | 未确认 | — |
| [0x162c4c](0x162c4c.c) | \`FUN\_00162c4c\` | 功能未能确认；可见对 gnutls\_buffer\_append\_data、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x162e04](0x162e04.c) | \`FUN\_00162e04\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x163084](0x163084.c) | \`gnutls\_supplemental\_register\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1631d0](0x1631d0.c) | \`gnutls\_session\_supplemental\_register\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1632f4](0x1632f4.c) | \`gnutls\_supplemental\_recv\` | 将 param\_2 写入 param\_1 偏移 0xec 处的字段。 | 已注释 | — |
| [0x1632fc](0x1632fc.c) | \`gnutls\_supplemental\_send\` | 将 param\_2 写入 param\_1 偏移 0xf0 处的字段。 | 已注释 | — |
| [0x163304](0x163304.c) | \`FUN\_00163304\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x16336c](0x16336c.c) | \`FUN\_0016336c\` | 功能未能确认；函数体调用了 FUN\_001fb5f0。 | 未确认 | — |
| [0x1633fc](0x1633fc.c) | \`gnutls\_rnd\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x163674](0x163674.c) | \`gnutls\_rnd\_refresh\` | 功能未能确认。 | 未确认 | — |
| [0x1636c0](0x1636c0.c) | \`FUN\_001636c0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x163700](0x163700.c) | \`FUN\_00163700\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x16371c](0x16371c.c) | \`FUN\_0016371c\` | 功能未能确认；可见调用方 gnutls\_cipher\_encrypt。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x163748](0x163748.c) | \`FUN\_00163748\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x163770](0x163770.c) | \`FUN\_00163770\` | 功能未能确认；可见调用方 gnutls\_cipher\_deinit。 | 未确认 | — |
| [0x1637ac](0x1637ac.c) | \`FUN\_001637ac\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x1638c8](0x1638c8.c) | \`gnutls\_cipher\_init\` | 功能未能确认；可见对 \_gnutls\_cipher\_to\_entry、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1639ec](0x1639ec.c) | \`gnutls\_cipher\_tag\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x163a78](0x163a78.c) | \`gnutls\_cipher\_add\_auth\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x163ae8](0x163ae8.c) | \`gnutls\_cipher\_set\_iv\` | 功能未能确认；可见将 4 写入 DAT\_00283038 的操作。 | 未确认 | — |
| [0x163b70](0x163b70.c) | \`gnutls\_cipher\_encrypt\` | 将调用转交给 FUN\_0016371c，不传入参数。 | 已注释 | — |
| [0x163b7c](0x163b7c.c) | \`gnutls\_cipher\_decrypt\` | 功能未能确认；函数体调用了 FUN\_00163748。 | 未确认 | — |
| [0x163bac](0x163bac.c) | \`gnutls\_cipher\_encrypt2\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x163bb0](0x163bb0.c) | \`gnutls\_cipher\_decrypt2\` | 功能未能确认；函数体调用了 FUN\_00163748。 | 未确认 | — |
| [0x163bf0](0x163bf0.c) | \`gnutls\_cipher\_deinit\` | 功能未能确认；函数体调用了 FUN\_00163770。 | 未确认 | — |
| [0x163c3c](0x163c3c.c) | \`gnutls\_hmac\_init\` | 功能未能确认；可见对 \_gnutls\_mac\_to\_entry、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x163d00](0x163d00.c) | \`gnutls\_hmac\_set\_nonce\` | 功能未能确认；通过 param\_1 + 0x18 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x163d14](0x163d14.c) | \`gnutls\_hmac\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x163d2c](0x163d2c.c) | \`gnutls\_hmac\_output\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x163d44](0x163d44.c) | \`gnutls\_hmac\_deinit\` | 功能未能确认；函数体调用了 FUN\_001482bc。 | 未确认 | — |
| [0x163d74](0x163d74.c) | \`gnutls\_hmac\_get\_len\` | 功能未能确认；可见对 \_gnutls\_mac\_to\_entry 的调用。 | 未确认 | — |
| [0x163d98](0x163d98.c) | \`gnutls\_hmac\_fast\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x163d9c](0x163d9c.c) | \`gnutls\_hash\_init\` | 功能未能确认；可见对 \_gnutls\_mac\_to\_entry、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x163e44](0x163e44.c) | \`gnutls\_hash\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x163e5c](0x163e5c.c) | \`gnutls\_hash\_output\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x163e80](0x163e80.c) | \`gnutls\_hash\_deinit\` | 功能未能确认；函数体调用了 FUN\_00147d9c。 | 未确认 | — |
| [0x163eb0](0x163eb0.c) | \`gnutls\_hash\_get\_len\` | 功能未能确认；可见对 \_gnutls\_mac\_to\_entry 的调用。 | 未确认 | — |
| [0x163ed4](0x163ed4.c) | \`gnutls\_hash\_fast\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x163ed8](0x163ed8.c) | \`gnutls\_key\_generate\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_rnd 的调用。 | 未确认 | — |
| [0x163ff8](0x163ff8.c) | \`gnutls\_aead\_cipher\_init\` | 功能未能确认；可见对 \_gnutls\_cipher\_to\_entry、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x164158](0x164158.c) | \`gnutls\_aead\_cipher\_decrypt\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x164294](0x164294.c) | \`gnutls\_aead\_cipher\_encrypt\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1643bc](0x1643bc.c) | \`gnutls\_aead\_cipher\_encryptv\` | 功能未能确认；可见对 gnutls\_aead\_cipher\_encrypt、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1648f4](0x1648f4.c) | \`gnutls\_aead\_cipher\_deinit\` | 功能未能确认；函数体调用了 FUN\_00163770。 | 未确认 | — |
| [0x164924](0x164924.c) | \`FUN\_00164924\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x164960](0x164960.c) | \`gnutls\_privkey\_get\_type\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x164968](0x164968.c) | \`gnutls\_privkey\_get\_seed\` | 功能未能确认；可见对 gnutls\_x509\_privkey\_get\_seed、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1649cc](0x1649cc.c) | \`gnutls\_privkey\_verify\_seed\` | 功能未能确认；可见对 gnutls\_x509\_privkey\_verify\_seed、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x164a34](0x164a34.c) | \`gnutls\_privkey\_get\_pk\_algorithm\` | 功能未能确认；可见对 gnutls\_x509\_privkey\_get\_pk\_algorithm、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x164adc](0x164adc.c) | \`FUN\_00164adc\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x164b4c](0x164b4c.c) | \`FUN\_00164b4c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x164e9c](0x164e9c.c) | \`FUN\_00164e9c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x164f1c](0x164f1c.c) | \`FUN\_00164f1c\` | 功能未能确认；可见对 gnutls\_privkey\_get\_pk\_algorithm、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1650f8](0x1650f8.c) | \`gnutls\_privkey\_init\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1651a0](0x1651a0.c) | \`gnutls\_privkey\_deinit\` | 功能未能确认；可见对 gnutls\_x509\_privkey\_deinit 的调用。 | 未确认 | — |
| [0x165230](0x165230.c) | \`gnutls\_privkey\_import\_ext2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x16534c](0x16534c.c) | \`gnutls\_privkey\_import\_ext\` | 将调用转交给 gnutls\_privkey\_import\_ext2，不传入参数。 | 已注释 | — |
| [0x165358](0x165358.c) | \`gnutls\_privkey\_import\_ext3\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1654a4](0x1654a4.c) | \`gnutls\_privkey\_import\_ext4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1655ec](0x1655ec.c) | \`gnutls\_privkey\_import\_x509\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_privkey\_get\_pk\_algorithm 的调用。 | 未确认 | — |
| [0x165714](0x165714.c) | \`gnutls\_privkey\_export\_x509\` | 功能未能确认；可见对 gnutls\_x509\_privkey\_init、gnutls\_x509\_privkey\_cpy 的调用。 | 未确认 | — |
| [0x1657f8](0x1657f8.c) | \`gnutls\_privkey\_generate2\` | 功能未能确认；可见对 gnutls\_x509\_privkey\_init、gnutls\_x509\_privkey\_generate2 的调用。 | 未确认 | — |
| [0x1658f0](0x1658f0.c) | \`gnutls\_privkey\_generate\` | 将调用转交给 gnutls\_privkey\_generate2，不传入参数。 | 已注释 | — |
| [0x1658fc](0x1658fc.c) | \`FUN\_001658fc\` | 功能未能确认；可见对 \_\_assert\_fail、\_gnutls\_log 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x165b0c](0x165b0c.c) | \`FUN\_00165b0c\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x165cd8](0x165cd8.c) | \`gnutls\_privkey\_sign\_hash2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x165df8](0x165df8.c) | \`gnutls\_privkey\_sign\_hash\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x165f54](0x165f54.c) | \`FUN\_00165f54\` | 功能未能确认；可见对 \_gnutls\_mac\_to\_entry、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x16612c](0x16612c.c) | \`gnutls\_privkey\_sign\_data\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x166250](0x166250.c) | \`gnutls\_privkey\_sign\_data2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1663b8](0x1663b8.c) | \`gnutls\_privkey\_decrypt\_data\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x166468](0x166468.c) | \`gnutls\_privkey\_decrypt\_data2\` | 功能未能确认；可见对 memcpy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1665d4](0x1665d4.c) | \`gnutls\_privkey\_import\_x509\_raw\` | 功能未能确认；可见对 gnutls\_x509\_privkey\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x166718](0x166718.c) | \`gnutls\_privkey\_import\_url\` | 功能未能确认；可见对 strncmp、\_gnutls\_log 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1668c0](0x1668c0.c) | \`gnutls\_privkey\_set\_pin\_function\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x58 处的操作。 | 未确认 | — |
| [0x1668c8](0x1668c8.c) | \`gnutls\_privkey\_set\_flags\` | 功能未能确认；可见对 gnutls\_x509\_privkey\_set\_flags 的调用。 | 未确认 | — |
| [0x1668e8](0x1668e8.c) | \`gnutls\_privkey\_status\` | 直接返回常量 1。 | 已注释 | — |
| [0x1668f0](0x1668f0.c) | \`gnutls\_privkey\_verify\_params\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1669c8](0x1669c8.c) | \`gnutls\_privkey\_get\_spki\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x166a6c](0x166a6c.c) | \`gnutls\_privkey\_set\_spki\` | 功能未能确认；可见对 gnutls\_x509\_privkey\_set\_spki、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x166ad8](0x166ad8.c) | \`FUN\_00166ad8\` | 功能未能确认；可见对 gnutls\_pk\_get\_name、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x166c2c](0x166c2c.c) | \`FUN\_00166c2c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x166c68](0x166c68.c) | \`gnutls\_pcert\_import\_x509\` | 功能未能确认；可见对 gnutls\_x509\_crt\_export2、gnutls\_pubkey\_init 的调用。 | 未确认 | — |
| [0x166d74](0x166d74.c) | \`gnutls\_pcert\_import\_x509\_raw\` | 功能未能确认；可见对 gnutls\_x509\_crt\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x166ea0](0x166ea0.c) | \`gnutls\_pcert\_import\_rawpk\` | 功能未能确认；可见对 gnutls\_pubkey\_export2、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x166f60](0x166f60.c) | \`gnutls\_pcert\_import\_rawpk\_raw\` | 功能未能确认；可见对 gnutls\_pubkey\_init、gnutls\_pubkey\_import 的调用。 | 未确认 | — |
| [0x1670dc](0x1670dc.c) | \`gnutls\_pcert\_export\_x509\` | 功能未能确认；可见对 gnutls\_x509\_crt\_init、gnutls\_x509\_crt\_import 的调用。 | 未确认 | — |
| [0x1671c8](0x1671c8.c) | \`gnutls\_pcert\_deinit\` | 功能未能确认；可见对 gnutls\_pubkey\_deinit 的调用。 | 未确认 | — |
| [0x1671f8](0x1671f8.c) | \`gnutls\_pcert\_import\_x509\_list\` | 功能未能确认；可见对 gnutls\_pcert\_import\_x509、gnutls\_pcert\_deinit 的调用。 | 未确认 | — |
| [0x167334](0x167334.c) | \`gnutls\_pcert\_list\_import\_x509\_file\` | 功能未能确认；可见对 gnutls\_url\_is\_supported、gnutls\_load\_file 的调用。 | 未确认 | — |
| [0x167578](0x167578.c) | \`gnutls\_pcert\_list\_import\_x509\_raw\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_crt\_list\_import 的调用。 | 未确认 | — |
| [0x167738](0x167738.c) | \`FUN\_00167738\` | 功能未能确认；可见对 gnutls\_pcert\_import\_x509\_raw、gnutls\_pcert\_import\_rawpk\_raw 的调用。 | 未确认 | — |
| [0x1677c8](0x1677c8.c) | \`FUN\_001677c8\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x167808](0x167808.c) | \`FUN\_00167808\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x16784c](0x16784c.c) | \`FUN\_0016784c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x167a1c](0x167a1c.c) | \`FUN\_00167a1c\` | 功能未能确认；可见对 gnutls\_ecc\_curve\_get\_name、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x167b58](0x167b58.c) | \`FUN\_00167b58\` | 功能未能确认；可见对 gnutls\_ecc\_curve\_get\_size 的调用。 | 未确认 | — |
| [0x167bc0](0x167bc0.c) | \`FUN\_00167bc0\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_pk\_get\_name 的调用。 | 未确认 | — |
| [0x167d6c](0x167d6c.c) | \`gnutls\_pubkey\_get\_pk\_algorithm\` | 功能未能确认。 | 未确认 | — |
| [0x167d80](0x167d80.c) | \`gnutls\_pubkey\_get\_key\_usage\` | 功能未能确认。 | 未确认 | — |
| [0x167d94](0x167d94.c) | \`gnutls\_pubkey\_init\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x167e3c](0x167e3c.c) | \`gnutls\_pubkey\_deinit\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x167e78](0x167e78.c) | \`gnutls\_pubkey\_import\_x509\` | 功能未能确认；可见对 gnutls\_x509\_crt\_get\_pk\_algorithm、gnutls\_x509\_crt\_get\_key\_usage 的调用。 | 未确认 | — |
| [0x167f54](0x167f54.c) | \`gnutls\_pubkey\_import\_x509\_crq\` | 功能未能确认；可见对 gnutls\_x509\_crq\_get\_pk\_algorithm、gnutls\_x509\_crq\_get\_key\_usage 的调用。 | 未确认 | — |
| [0x16800c](0x16800c.c) | \`gnutls\_pubkey\_import\_privkey\` | 功能未能确认；可见对 gnutls\_privkey\_get\_pk\_algorithm 的调用。 | 未确认 | — |
| [0x168068](0x168068.c) | \`gnutls\_pubkey\_export\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_create\_element 的调用。 | 未确认 | — |
| [0x16821c](0x16821c.c) | \`gnutls\_pubkey\_export2\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_create\_element 的调用。 | 未确认 | — |
| [0x1683c8](0x1683c8.c) | \`gnutls\_pubkey\_get\_key\_id\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x16846c](0x16846c.c) | \`gnutls\_pubkey\_export\_rsa\_raw2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1685c8](0x1685c8.c) | \`gnutls\_pubkey\_export\_rsa\_raw\` | 将调用转交给 gnutls\_pubkey\_export\_rsa\_raw2，不传入参数。 | 已注释 | — |
| [0x1685d0](0x1685d0.c) | \`gnutls\_pubkey\_export\_dsa\_raw2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x168800](0x168800.c) | \`gnutls\_pubkey\_export\_dsa\_raw\` | 将调用转交给 gnutls\_pubkey\_export\_dsa\_raw2，不传入参数。 | 已注释 | — |
| [0x168808](0x168808.c) | \`gnutls\_pubkey\_export\_ecc\_raw2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1689c8](0x1689c8.c) | \`gnutls\_pubkey\_export\_ecc\_raw\` | 将调用转交给 gnutls\_pubkey\_export\_ecc\_raw2，不传入参数。 | 已注释 | — |
| [0x1689d0](0x1689d0.c) | \`gnutls\_pubkey\_export\_ecc\_x962\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x168b38](0x168b38.c) | \`gnutls\_pubkey\_export\_gost\_raw2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x168cac](0x168cac.c) | \`gnutls\_pubkey\_import\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_create\_element 的调用。 | 未确认 | — |
| [0x168ebc](0x168ebc.c) | \`gnutls\_x509\_crt\_set\_pubkey\` | 功能未能确认；可见对 gnutls\_x509\_crt\_set\_key\_usage、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x168f7c](0x168f7c.c) | \`gnutls\_x509\_crq\_set\_pubkey\` | 功能未能确认；可见对 gnutls\_x509\_crq\_set\_key\_usage、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x16903c](0x16903c.c) | \`gnutls\_pubkey\_set\_key\_usage\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1e0 处的操作。 | 未确认 | — |
| [0x169048](0x169048.c) | \`gnutls\_pubkey\_import\_url\` | 功能未能确认；可见对 strncmp、\_gnutls\_log 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x169190](0x169190.c) | \`gnutls\_pubkey\_import\_rsa\_raw\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1692d0](0x1692d0.c) | \`gnutls\_pubkey\_import\_ecc\_raw\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_ecc\_curve\_get\_size 的调用。 | 未确认 | — |
| [0x1694f0](0x1694f0.c) | \`gnutls\_pubkey\_import\_ecc\_x962\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1696a0](0x1696a0.c) | \`gnutls\_pubkey\_import\_gost\_raw\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x169820](0x169820.c) | \`gnutls\_pubkey\_import\_dsa\_raw\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x169a30](0x169a30.c) | \`gnutls\_pubkey\_encrypt\_data\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x169aa8](0x169aa8.c) | \`FUN\_00169aa8\` | 将调用转交给 FUN\_00153998。 | 已注释 | — |
| [0x169ab8](0x169ab8.c) | \`FUN\_00169ab8\` | 功能未能确认；可见对 gnutls\_ecc\_curve\_get\_size、\_gnutls\_mac\_to\_entry 的调用。 | 未确认 | — |
| [0x169b9c](0x169b9c.c) | \`gnutls\_pubkey\_get\_preferred\_hash\_algorithm\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x169cf4](0x169cf4.c) | \`gnutls\_pubkey\_verify\_hash2\` | 功能未能确认；可见对 \_gnutls\_log、\_gnutls\_mac\_to\_entry 的调用。 | 未确认 | — |
| [0x16a1b0](0x16a1b0.c) | \`FUN\_0016a1b0\` | 功能未能确认；可见对 \_gnutls\_log、\_gnutls\_mac\_to\_entry 的调用。 | 未确认 | — |
| [0x16a37c](0x16a37c.c) | \`FUN\_0016a37c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x16a644](0x16a644.c) | \`gnutls\_pubkey\_verify\_data2\` | 功能未能确认；可见对 \_gnutls\_mac\_to\_entry、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x16a810](0x16a810.c) | \`gnutls\_pubkey\_set\_pin\_function\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1e8 处的操作。 | 未确认 | — |
| [0x16a818](0x16a818.c) | \`gnutls\_pubkey\_import\_x509\_raw\` | 功能未能确认；可见对 gnutls\_x509\_crt\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x16a93c](0x16a93c.c) | \`gnutls\_pubkey\_verify\_params\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x16a9bc](0x16a9bc.c) | \`gnutls\_pubkey\_get\_spki\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x16aa58](0x16aa58.c) | \`gnutls\_pubkey\_set\_spki\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x16ab0c](0x16ab0c.c) | \`gnutls\_global\_set\_mutex\` | 功能未能确认；可见对 gnutls\_global\_deinit、gnutls\_global\_init 的调用。 | 未确认 | — |
| [0x16abcc](0x16abcc.c) | \`FUN\_0016abcc\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x16ac9c](0x16ac9c.c) | \`FUN\_0016ac9c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x16ad44](0x16ad44.c) | \`FUN\_0016ad44\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x16adf0](0x16adf0.c) | \`gnutls\_dtls\_set\_timeouts\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x6b4 处的操作。 | 未确认 | — |
| [0x16ae04](0x16ae04.c) | \`gnutls\_dtls\_set\_mtu\` | 功能未能确认。 | 未确认 | — |
| [0x16ae18](0x16ae18.c) | \`\_gnutls\_record\_overhead\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x16ae78](0x16ae78.c) | \`FUN\_0016ae78\` | 功能未能确认；可见对 \_gnutls\_log、\_gnutls\_record\_overhead 的调用。 | 未确认 | — |
| [0x16af1c](0x16af1c.c) | \`gnutls\_est\_record\_overhead\_size\` | 功能未能确认；可见对 \_gnutls\_cipher\_to\_entry、\_gnutls\_mac\_to\_entry 的调用。 | 未确认 | — |
| [0x16afa0](0x16afa0.c) | \`gnutls\_record\_overhead\_size\` | 功能未能确认；函数体调用了 FUN\_0016ae78。 | 未确认 | — |
| [0x16afe0](0x16afe0.c) | \`gnutls\_dtls\_get\_data\_mtu\` | 功能未能确认；可见对 \_gnutls\_record\_overhead、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x16b0d8](0x16b0d8.c) | \`FUN\_0016b0d8\` | 功能未能确认；可见对 \_gnutls\_log、nanosleep 的调用。 | 未确认 | — |
| [0x16b8e8](0x16b8e8.c) | \`FUN\_0016b8e8\` | 功能未能确认；可见对 \_gnutls\_log、nanosleep 的调用。 | 未确认 | — |
| [0x16ba54](0x16ba54.c) | \`gnutls\_dtls\_set\_data\_mtu\` | 功能未能确认；可见对 gnutls\_dtls\_set\_mtu 的调用。 | 未确认 | — |
| [0x16baac](0x16baac.c) | \`gnutls\_dtls\_get\_mtu\` | 读取并返回 param\_1 偏移 0x6b0 处的字段。 | 已注释 | — |
| [0x16bab4](0x16bab4.c) | \`gnutls\_dtls\_get\_timeout\` | 功能未能确认；函数体调用了 FUN\_0016085c。 | 未确认 | — |
| [0x16bb00](0x16bb00.c) | \`gnutls\_dtls\_cookie\_send\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x16bc3c](0x16bc3c.c) | \`gnutls\_dtls\_cookie\_verify\` | 功能未能确认；可见对 memcmp、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x16be54](0x16be54.c) | \`gnutls\_dtls\_prestate\_set\` | 功能未能确认；函数体调用了 FUN\_00158348。 | 未确认 | — |
| [0x16beb0](0x16beb0.c) | \`gnutls\_record\_get\_discarded\` | 读取并返回 param\_1 偏移 0x6d8 处的字段。 | 已注释 | — |
| [0x16beb8](0x16beb8.c) | \`gnutls\_transport\_set\_errno\` | 将 param\_2 写入 param\_1 偏移 0x68c 处的字段。 | 已注释 | — |
| [0x16bec0](0x16bec0.c) | \`gnutls\_transport\_set\_pull\_function\` | 将 param\_2 写入 param\_1 偏移 0x5d8 处的字段。 | 已注释 | — |
| [0x16bec8](0x16bec8.c) | \`gnutls\_transport\_set\_pull\_timeout\_function\` | 将 param\_2 写入 param\_1 偏移 0x5d0 处的字段。 | 已注释 | — |
| [0x16bed0](0x16bed0.c) | \`gnutls\_transport\_set\_push\_function\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x5e0 处的操作。 | 未确认 | — |
| [0x16bedc](0x16bedc.c) | \`gnutls\_transport\_set\_vec\_push\_function\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x5e0 处的操作。 | 未确认 | — |
| [0x16bee8](0x16bee8.c) | \`gnutls\_transport\_set\_errno\_function\` | 将 param\_2 写入 param\_1 偏移 0x5f0 处的字段。 | 已注释 | — |
| [0x16bf1c](0x16bf1c.c) | \`FUN\_0016bf1c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x16c044](0x16c044.c) | \`FUN\_0016c044\` | 功能未能确认。 | 未确认 | — |
| [0x16c0a8](0x16c0a8.c) | \`FUN\_0016c0a8\` | 功能未能确认；函数体调用了 FUN\_0016c044。 | 未确认 | — |
| [0x16c0dc](0x16c0dc.c) | \`FUN\_0016c0dc\` | 将调用转交给 FUN\_0016bf1c。 | 已注释 | — |
| [0x16c0f8](0x16c0f8.c) | \`FUN\_0016c0f8\` | 功能未能确认。 | 未确认 | — |
| [0x16c108](0x16c108.c) | \`gnutls\_crypto\_register\_cipher\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x16c1ec](0x16c1ec.c) | \`gnutls\_crypto\_register\_aead\_cipher\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x16c310](0x16c310.c) | \`FUN\_0016c310\` | 将调用转交给 FUN\_0016bf1c。 | 已注释 | — |
| [0x16c330](0x16c330.c) | \`FUN\_0016c330\` | 功能未能确认；可见调用方 gnutls\_hmac\_fast。 | 未确认 | — |
| [0x16c344](0x16c344.c) | \`FUN\_0016c344\` | 将调用转交给 FUN\_0016bf1c。 | 已注释 | — |
| [0x16c364](0x16c364.c) | \`FUN\_0016c364\` | 功能未能确认；可见调用方 \_gnutls\_digest\_exists。 | 未确认 | — |
| [0x16c378](0x16c378.c) | \`gnutls\_crypto\_register\_mac\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x16c46c](0x16c46c.c) | \`gnutls\_crypto\_register\_digest\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x16c548](0x16c548.c) | \`FUN\_0016c548\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x16c584](0x16c584.c) | \`FUN\_0016c584\` | 功能未能确认；可见对 \_gnutls\_log、nettle\_base64\_encode\_raw 的调用。 | 未确认 | — |
| [0x16c634](0x16c634.c) | \`FUN\_0016c634\` | 功能未能确认；可见对 \_gnutls\_log、fopen64 的调用。 | 未确认 | — |
| [0x16c7d8](0x16c7d8.c) | \`FUN\_0016c7d8\` | 功能未能确认；可见对 \_gnutls\_log、fopen64 的调用。 | 未确认 | — |
| [0x16cf1c](0x16cf1c.c) | \`FUN\_0016cf1c\` | 功能未能确认；可见对 fopen64、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x16d014](0x16d014.c) | \`FUN\_0016d014\` | 功能未能确认；可见对 \_gnutls\_log、strcpy 的调用。 | 未确认 | — |
| [0x16d0d8](0x16d0d8.c) | \`gnutls\_verify\_stored\_pubkey\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x16d29c](0x16d29c.c) | \`gnutls\_store\_pubkey\` | 功能未能确认；可见对 \_gnutls\_log、mkdir 的调用。 | 未确认 | — |
| [0x16d498](0x16d498.c) | \`gnutls\_store\_commitment\` | 功能未能确认；可见对 \_gnutls\_mac\_to\_entry、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x16d688](0x16d688.c) | \`gnutls\_tdb\_init\` | 功能未能确认。 | 未确认 | — |
| [0x16d6cc](0x16d6cc.c) | \`gnutls\_tdb\_set\_store\_func\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x16d6d4](0x16d6d4.c) | \`gnutls\_tdb\_set\_store\_commitment\_func\` | 将 param\_2 写入 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x16d6dc](0x16d6dc.c) | \`gnutls\_tdb\_set\_verify\_func\` | 将 param\_2 写入 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x16d6e4](0x16d6e4.c) | \`gnutls\_tdb\_deinit\` | 通过函数指针 gnutls\_free 转发调用。 | 已注释 | 调用约定未知 |
| [0x16d6f4](0x16d6f4.c) | \`gnutls\_pkcs11\_set\_pin\_function\` | 功能未能确认；可见将 param\_1 写入 DAT\_00283030 的操作。 | 未确认 | — |
| [0x16d710](0x16d710.c) | \`gnutls\_pkcs11\_get\_pin\_function\` | 功能未能确认。 | 未确认 | — |
| [0x16d73c](0x16d73c.c) | \`FUN\_0016d73c\` | 功能未能确认；检查函数指针 DAT\_00283030 是否为空。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x16d7f4](0x16d7f4.c) | \`gnutls\_privkey\_import\_tpm\_raw\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16d7fc](0x16d7fc.c) | \`gnutls\_privkey\_import\_tpm\_url\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16d804](0x16d804.c) | \`gnutls\_pubkey\_import\_tpm\_raw\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16d80c](0x16d80c.c) | \`gnutls\_pubkey\_import\_tpm\_url\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16d814](0x16d814.c) | \`gnutls\_tpm\_privkey\_generate\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16d81c](0x16d81c.c) | \`gnutls\_tpm\_key\_list\_deinit\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16d820](0x16d820.c) | \`gnutls\_tpm\_key\_list\_get\_url\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16d828](0x16d828.c) | \`gnutls\_tpm\_get\_registered\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16d830](0x16d830.c) | \`gnutls\_tpm\_privkey\_delete\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16d838](0x16d838.c) | \`gnutls\_fips140\_mode\_enabled\` | 直接返回常量 0。 | 已注释 | — |
| [0x16d840](0x16d840.c) | \`gnutls\_fips140\_set\_mode\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16d844](0x16d844.c) | \`\_gnutls\_lib\_simulate\_error\` | 将 4 写入 DAT\_00283038。 | 已注释 | — |
| [0x16d858](0x16d858.c) | \`\_gnutls\_lib\_force\_operational\` | 将 3 写入 DAT\_00283038。 | 已注释 | — |
| [0x16d86c](0x16d86c.c) | \`gnutls\_memset\` | 功能未能确认；可见对 explicit\_bzero 的调用。 | 未确认 | — |
| [0x16d8d0](0x16d8d0.c) | \`gnutls\_memcmp\` | 功能未能确认。 | 未确认 | — |
| [0x16d920](0x16d920.c) | \`FUN\_0016d920\` | 功能未能确认；可见对 \_\_register\_atfork、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x16d9a0](0x16d9a0.c) | \`gnutls\_random\_art\` | 功能未能确认；可见对 strlen、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x16da5c](0x16da5c.c) | \`gnutls\_url\_is\_supported\` | 功能未能确认；函数体调用了 FUN\_0017e010。 | 未确认 | — |
| [0x16dad0](0x16dad0.c) | \`FUN\_0016dad0\` | 功能未能确认；函数体调用了 FUN\_0017e010。 | 未确认 | — |
| [0x16db88](0x16db88.c) | \`gnutls\_register\_custom\_url\` | 功能未能确认；可见对 \_gnutls\_log、strcmp 的调用。 | 未确认 | — |
| [0x16dcb0](0x16dcb0.c) | \`FUN\_0016dcb0\` | 功能未能确认；可见调用方 gnutls\_certificate\_set\_x509\_key\_file2。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x16dd78](0x16dd78.c) | \`gnutls\_prf\_raw\` | 功能未能确认；可见对 \_gnutls\_prf\_raw、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x16de1c](0x16de1c.c) | \`gnutls\_prf\` | 功能未能确认；可见对 memcpy、\_gnutls\_prf\_raw 的调用。 | 未确认 | — |
| [0x16dfe4](0x16dfe4.c) | \`gnutls\_prf\_rfc5705\` | 功能未能确认；可见对 memcpy、gnutls\_prf 的调用。 | 未确认 | — |
| [0x16e22c](0x16e22c.c) | \`FUN\_0016e22c\` | 功能未能确认；可见对 gnutls\_certificate\_verify\_peers2、gnutls\_certificate\_verify\_peers 的调用。 | 未确认 | — |
| [0x16e2e0](0x16e2e0.c) | \`gnutls\_session\_set\_verify\_cert\` | 功能未能确认；可见对 gnutls\_session\_set\_verify\_function 的调用。 | 未确认 | — |
| [0x16e340](0x16e340.c) | \`gnutls\_session\_set\_verify\_cert2\` | 功能未能确认；可见对 gnutls\_session\_set\_verify\_function 的调用。 | 未确认 | — |
| [0x16e364](0x16e364.c) | \`gnutls\_session\_get\_verify\_cert\_status\` | 读取并返回 param\_1 偏移 0x854 处的字段。 | 已注释 | — |
| [0x16e404](0x16e404.c) | \`gnutls\_dh\_set\_prime\_bits\` | 功能未能确认；可见对 gnutls\_sec\_param\_to\_pk\_bits 的调用。 | 未确认 | — |
| [0x16e454](0x16e454.c) | \`gnutls\_dh\_get\_group\` | 功能未能确认；可见对 gnutls\_auth\_get\_type、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x16e638](0x16e638.c) | \`gnutls\_dh\_get\_pubkey\` | 功能未能确认；可见对 gnutls\_auth\_get\_type、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x16e770](0x16e770.c) | \`gnutls\_dh\_get\_secret\_bits\` | 功能未能确认；可见对 gnutls\_auth\_get\_type、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x16e898](0x16e898.c) | \`gnutls\_dh\_get\_prime\_bits\` | 功能未能确认；可见对 gnutls\_auth\_get\_type、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x16e9d4](0x16e9d4.c) | \`gnutls\_dh\_get\_peers\_public\_bits\` | 功能未能确认；可见对 gnutls\_auth\_get\_type、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x16eb00](0x16eb00.c) | \`gnutls\_certificate\_get\_ours\` | 功能未能确认；可见对 gnutls\_auth\_get\_type、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x16eba4](0x16eba4.c) | \`gnutls\_certificate\_get\_peers\` | 功能未能确认；可见对 gnutls\_auth\_get\_type、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x16ec44](0x16ec44.c) | \`gnutls\_certificate\_client\_get\_request\_status\` | 返回表达式 \*(uint \*)(param\_1 + 0x768) &gt;&gt; 2 &amp; 1 的值。 | 已注释 | — |
| [0x16ec50](0x16ec50.c) | \`gnutls\_certificate\_set\_params\_function\` | 将 param\_2 写入 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x16ec58](0x16ec58.c) | \`gnutls\_certificate\_set\_flags\` | 将 param\_2 写入 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x16ec60](0x16ec60.c) | \`gnutls\_certificate\_set\_verify\_flags\` | 将 param\_2 写入 param\_1 偏移 0x3c 处的字段。 | 已注释 | — |
| [0x16ec68](0x16ec68.c) | \`gnutls\_certificate\_get\_verify\_flags\` | 读取并返回 param\_1 偏移 0x3c 处的字段。 | 已注释 | — |
| [0x16ec70](0x16ec70.c) | \`gnutls\_certificate\_set\_verify\_limits\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x16ec78](0x16ec78.c) | \`FUN\_0016ec78\` | 功能未能确认；可见对 gnutls\_auth\_get\_type、gnutls\_x509\_crt\_init 的调用。 | 未确认 | — |
| [0x16f610](0x16f610.c) | \`gnutls\_certificate\_verify\_peers\` | 功能未能确认；可见对 gnutls\_auth\_get\_type、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x16f6fc](0x16f6fc.c) | \`gnutls\_certificate\_verify\_peers2\` | 将调用转交给 gnutls\_certificate\_verify\_peers。 | 已注释 | — |
| [0x16f70c](0x16f70c.c) | \`gnutls\_certificate\_verify\_peers3\` | 功能未能确认；可见对 gnutls\_certificate\_verify\_peers 的调用。 | 未确认 | — |
| [0x16f73c](0x16f73c.c) | \`gnutls\_certificate\_expiration\_time\_peers\` | 功能未能确认；可见对 gnutls\_auth\_get\_type、gnutls\_x509\_crt\_init 的调用。 | 未确认 | — |
| [0x16f84c](0x16f84c.c) | \`gnutls\_certificate\_activation\_time\_peers\` | 功能未能确认；可见对 gnutls\_auth\_get\_type、gnutls\_x509\_crt\_init 的调用。 | 未确认 | — |
| [0x16f95c](0x16f95c.c) | \`FUN\_0016f95c\` | 功能未能确认；可见对 gnutls\_auth\_get\_type、strlen 的调用。 | 未确认 | — |
| [0x16fabc](0x16fabc.c) | \`FUN\_0016fabc\` | 功能未能确认；可见对 gnutls\_hash\_fast、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x16fbe8](0x16fbe8.c) | \`FUN\_0016fbe8\` | 将 0 写入 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x16fbf0](0x16fbf0.c) | \`FUN\_0016fbf0\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x16fd94](0x16fd94.c) | \`gnutls\_openpgp\_crt\_init\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fd9c](0x16fd9c.c) | \`gnutls\_openpgp\_crt\_deinit\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16fda0](0x16fda0.c) | \`gnutls\_openpgp\_crt\_import\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fda8](0x16fda8.c) | \`gnutls\_openpgp\_crt\_export\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fdb0](0x16fdb0.c) | \`gnutls\_openpgp\_crt\_export2\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fdb8](0x16fdb8.c) | \`gnutls\_openpgp\_crt\_print\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fdc0](0x16fdc0.c) | \`gnutls\_openpgp\_crt\_get\_key\_usage\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fdc8](0x16fdc8.c) | \`gnutls\_openpgp\_crt\_get\_fingerprint\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fdd0](0x16fdd0.c) | \`gnutls\_openpgp\_crt\_get\_subkey\_fingerprint\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fdd8](0x16fdd8.c) | \`gnutls\_openpgp\_crt\_get\_name\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fde0](0x16fde0.c) | \`gnutls\_openpgp\_crt\_get\_pk\_algorithm\` | 直接返回常量 0。 | 已注释 | — |
| [0x16fde8](0x16fde8.c) | \`gnutls\_openpgp\_crt\_get\_version\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fdf0](0x16fdf0.c) | \`gnutls\_openpgp\_crt\_get\_creation\_time\` | 直接返回常量 0xffffffffffffffff。 | 已注释 | — |
| [0x16fdf8](0x16fdf8.c) | \`gnutls\_openpgp\_crt\_get\_expiration\_time\` | 直接返回常量 0xffffffffffffffff。 | 已注释 | — |
| [0x16fe00](0x16fe00.c) | \`gnutls\_openpgp\_crt\_get\_key\_id\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fe08](0x16fe08.c) | \`gnutls\_openpgp\_crt\_check\_hostname\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fe10](0x16fe10.c) | \`gnutls\_openpgp\_crt\_check\_hostname2\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fe18](0x16fe18.c) | \`gnutls\_openpgp\_crt\_check\_email\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fe20](0x16fe20.c) | \`gnutls\_openpgp\_crt\_get\_revoked\_status\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fe28](0x16fe28.c) | \`gnutls\_openpgp\_crt\_get\_subkey\_count\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fe30](0x16fe30.c) | \`gnutls\_openpgp\_crt\_get\_subkey\_idx\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fe38](0x16fe38.c) | \`gnutls\_openpgp\_crt\_get\_subkey\_revoked\_status\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fe40](0x16fe40.c) | \`gnutls\_openpgp\_crt\_get\_subkey\_pk\_algorithm\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fe48](0x16fe48.c) | \`gnutls\_openpgp\_crt\_get\_subkey\_creation\_time\` | 直接返回常量 0xffffffffffffffff。 | 已注释 | — |
| [0x16fe50](0x16fe50.c) | \`gnutls\_openpgp\_crt\_get\_subkey\_expiration\_time\` | 直接返回常量 0xffffffffffffffff。 | 已注释 | — |
| [0x16fe58](0x16fe58.c) | \`gnutls\_openpgp\_crt\_get\_subkey\_id\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fe60](0x16fe60.c) | \`gnutls\_openpgp\_crt\_get\_subkey\_usage\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fe68](0x16fe68.c) | \`gnutls\_openpgp\_crt\_get\_subkey\_pk\_dsa\_raw\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fe70](0x16fe70.c) | \`gnutls\_openpgp\_crt\_get\_subkey\_pk\_rsa\_raw\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fe78](0x16fe78.c) | \`gnutls\_openpgp\_crt\_get\_pk\_dsa\_raw\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fe80](0x16fe80.c) | \`gnutls\_openpgp\_crt\_get\_pk\_rsa\_raw\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fe88](0x16fe88.c) | \`gnutls\_openpgp\_crt\_get\_preferred\_key\_id\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fe90](0x16fe90.c) | \`gnutls\_openpgp\_crt\_set\_preferred\_key\_id\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fe98](0x16fe98.c) | \`gnutls\_openpgp\_privkey\_init\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fea0](0x16fea0.c) | \`gnutls\_openpgp\_privkey\_deinit\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16fea4](0x16fea4.c) | \`gnutls\_openpgp\_privkey\_get\_pk\_algorithm\` | 直接返回常量 0。 | 已注释 | — |
| [0x16feac](0x16feac.c) | \`gnutls\_openpgp\_privkey\_sec\_param\` | 直接返回常量 0。 | 已注释 | — |
| [0x16feb4](0x16feb4.c) | \`gnutls\_openpgp\_privkey\_import\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16febc](0x16febc.c) | \`gnutls\_openpgp\_privkey\_get\_fingerprint\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fec4](0x16fec4.c) | \`gnutls\_openpgp\_privkey\_get\_subkey\_fingerprint\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fecc](0x16fecc.c) | \`gnutls\_openpgp\_privkey\_get\_key\_id\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fed4](0x16fed4.c) | \`gnutls\_openpgp\_privkey\_get\_subkey\_count\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fedc](0x16fedc.c) | \`gnutls\_openpgp\_privkey\_get\_subkey\_idx\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fee4](0x16fee4.c) | \`gnutls\_openpgp\_privkey\_get\_subkey\_revoked\_status\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16feec](0x16feec.c) | \`gnutls\_openpgp\_privkey\_get\_revoked\_status\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fef4](0x16fef4.c) | \`gnutls\_openpgp\_privkey\_get\_subkey\_pk\_algorithm\` | 直接返回常量 0。 | 已注释 | — |
| [0x16fefc](0x16fefc.c) | \`gnutls\_openpgp\_privkey\_get\_subkey\_expiration\_time\` | 直接返回常量 0xffffffffffffffff。 | 已注释 | — |
| [0x16ff04](0x16ff04.c) | \`gnutls\_openpgp\_privkey\_get\_subkey\_id\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16ff0c](0x16ff0c.c) | \`gnutls\_openpgp\_privkey\_get\_subkey\_creation\_time\` | 直接返回常量 0xffffffffffffffff。 | 已注释 | — |
| [0x16ff14](0x16ff14.c) | \`gnutls\_openpgp\_privkey\_export\_subkey\_dsa\_raw\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16ff1c](0x16ff1c.c) | \`gnutls\_openpgp\_privkey\_export\_subkey\_rsa\_raw\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16ff24](0x16ff24.c) | \`gnutls\_openpgp\_privkey\_export\_dsa\_raw\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16ff2c](0x16ff2c.c) | \`gnutls\_openpgp\_privkey\_export\_rsa\_raw\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16ff34](0x16ff34.c) | \`gnutls\_openpgp\_privkey\_export\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16ff3c](0x16ff3c.c) | \`gnutls\_openpgp\_privkey\_export2\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16ff44](0x16ff44.c) | \`gnutls\_openpgp\_privkey\_set\_preferred\_key\_id\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16ff4c](0x16ff4c.c) | \`gnutls\_openpgp\_privkey\_get\_preferred\_key\_id\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16ff54](0x16ff54.c) | \`gnutls\_openpgp\_crt\_get\_auth\_subkey\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16ff5c](0x16ff5c.c) | \`gnutls\_openpgp\_keyring\_init\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16ff64](0x16ff64.c) | \`gnutls\_openpgp\_keyring\_deinit\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16ff68](0x16ff68.c) | \`gnutls\_openpgp\_keyring\_import\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16ff70](0x16ff70.c) | \`gnutls\_openpgp\_keyring\_check\_id\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16ff78](0x16ff78.c) | \`gnutls\_openpgp\_crt\_verify\_ring\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16ff80](0x16ff80.c) | \`gnutls\_openpgp\_crt\_verify\_self\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16ff88](0x16ff88.c) | \`gnutls\_openpgp\_keyring\_get\_crt\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16ff90](0x16ff90.c) | \`gnutls\_openpgp\_keyring\_get\_crt\_count\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16ff98](0x16ff98.c) | \`gnutls\_openpgp\_set\_recv\_key\_function\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16ff9c](0x16ff9c.c) | \`gnutls\_certificate\_set\_openpgp\_key\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16ffa4](0x16ffa4.c) | \`gnutls\_certificate\_get\_openpgp\_key\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16ffac](0x16ffac.c) | \`gnutls\_certificate\_get\_openpgp\_crt\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16ffb4](0x16ffb4.c) | \`gnutls\_certificate\_set\_openpgp\_key\_file\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16ffbc](0x16ffbc.c) | \`gnutls\_certificate\_set\_openpgp\_key\_mem\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16ffc4](0x16ffc4.c) | \`gnutls\_certificate\_set\_openpgp\_key\_file2\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16ffcc](0x16ffcc.c) | \`gnutls\_certificate\_set\_openpgp\_key\_mem2\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16ffd4](0x16ffd4.c) | \`gnutls\_certificate\_set\_openpgp\_keyring\_mem\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16ffdc](0x16ffdc.c) | \`gnutls\_certificate\_set\_openpgp\_keyring\_file\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16ffe4](0x16ffe4.c) | \`gnutls\_pubkey\_import\_openpgp\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16ffec](0x16ffec.c) | \`gnutls\_pubkey\_import\_openpgp\_raw\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fff4](0x16fff4.c) | \`gnutls\_pubkey\_get\_openpgp\_key\_id\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x16fffc](0x16fffc.c) | \`gnutls\_privkey\_import\_openpgp\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x170004](0x170004.c) | \`gnutls\_privkey\_export\_openpgp\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x17000c](0x17000c.c) | \`gnutls\_privkey\_import\_openpgp\_raw\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x170014](0x170014.c) | \`gnutls\_pcert\_import\_openpgp\_raw\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x17001c](0x17001c.c) | \`gnutls\_pcert\_import\_openpgp\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x170024](0x170024.c) | \`gnutls\_pcert\_export\_openpgp\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x17002c](0x17002c.c) | \`gnutls\_openpgp\_send\_cert\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x170030](0x170030.c) | \`gnutls\_certificate\_get\_peers\_subkey\_id\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x170038](0x170038.c) | \`gnutls\_openpgp\_privkey\_sign\_hash\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x170040](0x170040.c) | \`FUN\_00170040\` | 功能未能确认；可见对 gnutls\_cipher\_get\_name、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x170f18](0x170f18.c) | \`FUN\_00170f18\` | 功能未能确认；可见对 gnutls\_cipher\_get\_iv\_size、gnutls\_cipher\_init 的调用。 | 未确认 | — |
| [0x17144c](0x17144c.c) | \`FUN\_0017144c\` | 功能未能确认；可见对 \_gnutls\_digest\_exists、gnutls\_hash\_init 的调用。 | 未确认 | — |
| [0x171688](0x171688.c) | \`FUN\_00171688\` | 功能未能确认；可见对 gnutls\_hmac\_init、gnutls\_mac\_get\_name 的调用。 | 未确认 | — |
| [0x17186c](0x17186c.c) | \`gnutls\_cipher\_self\_test\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x171b58](0x171b58.c) | \`gnutls\_mac\_self\_test\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x171d68](0x171d68.c) | \`gnutls\_digest\_self\_test\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x171f94](0x171f94.c) | \`FUN\_00171f94\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x171fd4](0x171fd4.c) | \`FUN\_00171fd4\` | 功能未能确认；可见对 memcmp、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x172220](0x172220.c) | \`FUN\_00172220\` | 功能未能确认；可见对 memcmp、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1724c0](0x1724c0.c) | \`FUN\_001724c0\` | 功能未能确认；可见对 gnutls\_ecc\_curve\_get\_name、snprintf 的调用。 | 未确认 | — |
| [0x17284c](0x17284c.c) | \`FUN\_0017284c\` | 功能未能确认；可见对 gnutls\_ecc\_curve\_get\_name、snprintf 的调用。 | 未确认 | — |
| [0x172c94](0x172c94.c) | \`gnutls\_pk\_self\_test\` | 功能未能确认；可见对 gnutls\_privkey\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x173664](0x173664.c) | \`FUN\_00173664\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_hmac\_fast 的调用。 | 未确认 | — |
| [0x173744](0x173744.c) | \`FUN\_00173744\` | 功能未能确认；函数体调用了 FUN\_00173664。 | 未确认 | — |
| [0x173760](0x173760.c) | \`FUN\_00173760\` | 将调用转交给 gnutls\_hmac\_fast。 | 已注释 | — |
| [0x173784](0x173784.c) | \`FUN\_00173784\` | 功能未能确认；可见对 \_gnutls\_log、\_gnutls\_buffer\_init 的调用。 | 未确认 | — |
| [0x1739f0](0x1739f0.c) | \`FUN\_001739f0\` | 功能未能确认；可见对 gnutls\_hash\_fast、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x173b0c](0x173b0c.c) | \`FUN\_00173b0c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x173b70](0x173b70.c) | \`FUN\_00173b70\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x173bd4](0x173bd4.c) | \`FUN\_00173bd4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x173dc4](0x173dc4.c) | \`gnutls\_ext\_raw\_parse\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x17420c](0x17420c.c) | \`FUN\_0017420c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x174360](0x174360.c) | \`FUN\_00174360\` | 功能未能确认；可见对 memcpy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x17447c](0x17447c.c) | \`FUN\_0017447c\` | 功能未能确认；可见调用方 gnutls\_server\_name\_get。 | 未确认 | — |
| [0x1744cc](0x1744cc.c) | \`FUN\_001744cc\` | 功能未能确认；函数体调用了 FUN\_0014cfa0。 | 未确认 | — |
| [0x17453c](0x17453c.c) | \`FUN\_0017453c\` | 功能未能确认；可见对 memcpy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x174610](0x174610.c) | \`gnutls\_ocsp\_status\_request\_get2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1746f4](0x1746f4.c) | \`gnutls\_ocsp\_status\_request\_get\` | 将调用转交给 gnutls\_ocsp\_status\_request\_get2。 | 已注释 | — |
| [0x174700](0x174700.c) | \`gnutls\_certificate\_set\_ocsp\_status\_request\_function\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x98 处的操作。 | 未确认 | — |
| [0x174708](0x174708.c) | \`gnutls\_certificate\_set\_ocsp\_status\_request\_function2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x174788](0x174788.c) | \`gnutls\_certificate\_set\_ocsp\_status\_request\_mem\` | 功能未能确认；可见对 gnutls\_ocsp\_resp\_init、\_gnutls\_log 的调用。 | 未确认 | 移除不可达块 |
| [0x174d88](0x174d88.c) | \`gnutls\_certificate\_set\_ocsp\_status\_request\_file2\` | 功能未能确认；可见对 gnutls\_load\_file、gnutls\_certificate\_set\_ocsp\_status\_request\_mem 的调用。 | 未确认 | — |
| [0x174e70](0x174e70.c) | \`gnutls\_certificate\_set\_ocsp\_status\_request\_file\` | 功能未能确认；可见对 gnutls\_certificate\_set\_ocsp\_status\_request\_file2 的调用。 | 未确认 | — |
| [0x174e90](0x174e90.c) | \`gnutls\_certificate\_get\_ocsp\_expiration\` | 功能未能确认。 | 未确认 | — |
| [0x174f54](0x174f54.c) | \`gnutls\_ocsp\_status\_request\_is\_checked\` | 功能未能确认；可见对 gnutls\_ocsp\_status\_request\_get、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x174ffc](0x174ffc.c) | \`FUN\_00174ffc\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1750a0](0x1750a0.c) | \`FUN\_001750a0\` | 功能未能确认；可见对 \_gnutls\_mac\_to\_entry、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1751c4](0x1751c4.c) | \`FUN\_001751c4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1752f4](0x1752f4.c) | \`FUN\_001752f4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1753e8](0x1753e8.c) | \`FUN\_001753e8\` | 功能未能确认；可见对 \_gnutls\_log、memcmp 的调用。 | 未确认 | — |
| [0x1756e0](0x1756e0.c) | \`FUN\_001756e0\` | 功能未能确认；可见对 memcpy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1757b0](0x1757b0.c) | \`\_gnutls\_set\_session\_ticket\_key\_rotation\_callback\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1960 处的操作。 | 未确认 | — |
| [0x1757bc](0x1757bc.c) | \`FUN\_001757bc\` | 功能未能确认；可见调用方 gnutls\_certificate\_set\_rawpk\_key\_mem。 | 未确认 | — |
| [0x175808](0x175808.c) | \`FUN\_00175808\` | 功能未能确认；可见对 memcpy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x175914](0x175914.c) | \`FUN\_00175914\` | 功能未能确认；可见对 gnutls\_idna\_map、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1759c4](0x1759c4.c) | \`gnutls\_certificate\_set\_rawpk\_key\_mem\` | 功能未能确认；可见对 gnutls\_privkey\_deinit、gnutls\_pcert\_import\_rawpk\_raw 的调用。 | 未确认 | — |
| [0x175c44](0x175c44.c) | \`gnutls\_certificate\_set\_rawpk\_key\_file\` | 功能未能确认；可见对 gnutls\_privkey\_deinit、gnutls\_url\_is\_supported 的调用。 | 未确认 | — |
| [0x176000](0x176000.c) | \`gnutls\_system\_key\_iter\_deinit\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x176004](0x176004.c) | \`gnutls\_system\_key\_iter\_get\_info\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x17600c](0x17600c.c) | \`gnutls\_system\_key\_delete\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x176014](0x176014.c) | \`gnutls\_system\_key\_add\_x509\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x17601c](0x17601c.c) | \`FUN\_0017601c\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x176024](0x176024.c) | \`FUN\_00176024\` | 直接返回常量 0xfffffb1e。 | 已注释 | — |
| [0x17602c](0x17602c.c) | \`FUN\_0017602c\` | 直接返回常量 0。 | 已注释 | — |
| [0x176034](0x176034.c) | \`FUN\_00176034\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x176038](0x176038.c) | \`FUN\_00176038\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x176120](0x176120.c) | \`FUN\_00176120\` | 功能未能确认；可见对 \_gnutls\_buffer\_init、\_gnutls\_log 的调用。 | 未确认 | 子程序不返回 |
| [0x176318](0x176318.c) | \`FUN\_00176318\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x176550](0x176550.c) | \`FUN\_00176550\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1765f4](0x1765f4.c) | \`FUN\_001765f4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1767f4](0x1767f4.c) | \`FUN\_001767f4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1768e8](0x1768e8.c) | \`FUN\_001768e8\` | 功能未能确认；可见对 \_gnutls\_log、\_gnutls\_buffer\_init 的调用。 | 未确认 | 子程序不返回 |
| [0x176d60](0x176d60.c) | \`FUN\_00176d60\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_pcert\_deinit 的调用。 | 未确认 | — |
| [0x1770bc](0x1770bc.c) | \`FUN\_001770bc\` | 功能未能确认；可见对 \_gnutls\_log、\_gnutls\_buffer\_init 的调用。 | 未确认 | 子程序不返回 |
| [0x177474](0x177474.c) | \`FUN\_00177474\` | 功能未能确认；可见对 \_gnutls\_log、\_gnutls\_buffer\_init 的调用。 | 未确认 | — |
| [0x1777c8](0x1777c8.c) | \`FUN\_001777c8\` | 功能未能确认；可见对 \_gnutls\_log、\_gnutls\_buffer\_init 的调用。 | 未确认 | — |
| [0x177a7c](0x177a7c.c) | \`FUN\_00177a7c\` | 功能未能确认；可见对 gnutls\_hash\_fast、gnutls\_hmac\_fast 的调用。 | 未确认 | — |
| [0x177b9c](0x177b9c.c) | \`FUN\_00177b9c\` | 功能未能确认；可见对 \_gnutls\_log、memcmp 的调用。 | 未确认 | — |
| [0x177d6c](0x177d6c.c) | \`FUN\_00177d6c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x177f88](0x177f88.c) | \`FUN\_00177f88\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x178090](0x178090.c) | \`FUN\_00178090\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1782c0](0x1782c0.c) | \`FUN\_001782c0\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x178440](0x178440.c) | \`gnutls\_session\_key\_update\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x178518](0x178518.c) | \`FUN\_00178518\` | 功能未能确认；可见对 \_gnutls\_log、\_gnutls\_buffer\_init 的调用。 | 未确认 | 子程序不返回 |
| [0x17885c](0x17885c.c) | \`FUN\_0017885c\` | 功能未能确认；可见对 memcmp、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x178c60](0x178c60.c) | \`FUN\_00178c60\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x178ca4](0x178ca4.c) | \`FUN\_00178ca4\` | 功能未能确认；可见对 \_gnutls\_log、\_gnutls\_mac\_to\_entry 的调用。 | 未确认 | — |
| [0x179038](0x179038.c) | \`FUN\_00179038\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1790bc](0x1790bc.c) | \`FUN\_001790bc\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x179148](0x179148.c) | \`FUN\_00179148\` | 功能未能确认；可见对 \_gnutls\_buffer\_init、\_gnutls\_log 的调用。 | 未确认 | 子程序不返回 |
| [0x179a48](0x179a48.c) | \`FUN\_00179a48\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x179ca8](0x179ca8.c) | \`FUN\_00179ca8\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x179dac](0x179dac.c) | \`FUN\_00179dac\` | 功能未能确认。 | 未确认 | — |
| [0x179ddc](0x179ddc.c) | \`FUN\_00179ddc\` | 功能未能确认；可见对 \_\_assert\_fail、\_gnutls\_log 的调用。 | 未确认 | 子程序不返回 |
| [0x17a004](0x17a004.c) | \`FUN\_0017a004\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x17a164](0x17a164.c) | \`FUN\_0017a164\` | 功能未能确认；可见对 \_gnutls\_log、memcmp 的调用。 | 未确认 | — |
| [0x17a9b4](0x17a9b4.c) | \`FUN\_0017a9b4\` | 功能未能确认；可见对 \_gnutls\_buffer\_init、\_gnutls\_log 的调用。 | 未确认 | 子程序不返回 |
| [0x17af20](0x17af20.c) | \`FUN\_0017af20\` | 功能未能确认；可见对 gnutls\_record\_send、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x17afd0](0x17afd0.c) | \`FUN\_0017afd0\` | 功能未能确认；可见对 \_gnutls\_buffer\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x17b138](0x17b138.c) | \`FUN\_0017b138\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x17b23c](0x17b23c.c) | \`gnutls\_reauth\` | 功能未能确认；可见对 gnutls\_buffer\_append\_data、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x17bbd4](0x17bbd4.c) | \`\_gnutls13\_psk\_ext\_parser\_init\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x17bd5c](0x17bd5c.c) | \`\_gnutls13\_psk\_ext\_iter\_next\_identity\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x17beb4](0x17beb4.c) | \`\_gnutls13\_psk\_ext\_iter\_next\_binder\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x17bfcc](0x17bfcc.c) | \`gnutls\_anti\_replay\_init\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x17c068](0x17c068.c) | \`gnutls\_anti\_replay\_set\_window\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x17c070](0x17c070.c) | \`gnutls\_anti\_replay\_deinit\` | 通过函数指针 gnutls\_free 转发调用。 | 已注释 | 调用约定未知 |
| [0x17c080](0x17c080.c) | \`gnutls\_anti\_replay\_enable\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x17c0d0](0x17c0d0.c) | \`\_gnutls\_anti\_replay\_check\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x17c3dc](0x17c3dc.c) | \`gnutls\_anti\_replay\_set\_ptr\` | 将 param\_2 写入 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x17c3e4](0x17c3e4.c) | \`gnutls\_anti\_replay\_set\_add\_function\` | 将 param\_2 写入 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x17c3ec](0x17c3ec.c) | \`FUN\_0017c3ec\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x17c42c](0x17c42c.c) | \`FUN\_0017c42c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x17c470](0x17c470.c) | \`FUN\_0017c470\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x17c488](0x17c488.c) | \`FUN\_0017c488\` | 功能未能确认；可见对 \_gnutls\_mac\_to\_entry、strlen 的调用。 | 未确认 | — |
| [0x17c61c](0x17c61c.c) | \`FUN\_0017c61c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x17c808](0x17c808.c) | \`FUN\_0017c808\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x17ca04](0x17ca04.c) | \`FUN\_0017ca04\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x17cb5c](0x17cb5c.c) | \`FUN\_0017cb5c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x17cc5c](0x17cc5c.c) | \`FUN\_0017cc5c\` | 将调用转交给 FUN\_0017c488，不传入参数。 | 已注释 | — |
| [0x17cc64](0x17cc64.c) | \`FUN\_0017cc64\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x17cef8](0x17cef8.c) | \`gnutls\_srp\_free\_client\_credentials\` | 功能未能确认。 | 未确认 | — |
| [0x17cf3c](0x17cf3c.c) | \`gnutls\_srp\_allocate\_client\_credentials\` | 功能未能确认。 | 未确认 | — |
| [0x17cf80](0x17cf80.c) | \`gnutls\_srp\_set\_client\_credentials\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x17d048](0x17d048.c) | \`gnutls\_srp\_free\_server\_credentials\` | 功能未能确认；函数体调用了 FUN\_0017c42c。 | 未确认 | — |
| [0x17d094](0x17d094.c) | \`gnutls\_srp\_allocate\_server\_credentials\` | 功能未能确认；可见对 gnutls\_rnd、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x17d1b0](0x17d1b0.c) | \`gnutls\_srp\_set\_server\_credentials\_file\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x17d360](0x17d360.c) | \`gnutls\_srp\_set\_server\_credentials\_function\` | 将 param\_2 写入 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x17d368](0x17d368.c) | \`gnutls\_srp\_set\_client\_credentials\_function\` | 将 param\_2 写入 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x17d370](0x17d370.c) | \`gnutls\_srp\_server\_get\_username\` | 功能未能确认；可见对 gnutls\_auth\_get\_type、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x17d3f8](0x17d3f8.c) | \`gnutls\_srp\_verifier\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x17d718](0x17d718.c) | \`gnutls\_srp\_set\_prime\_bits\` | 将 param\_2 写入 param\_1 偏移 0x1ae 处的字段。 | 已注释 | — |
| [0x17d720](0x17d720.c) | \`gnutls\_srp\_set\_server\_fake\_salt\_seed\` | 功能未能确认；可见对 \_gnutls\_mac\_to\_entry 的调用。 | 未确认 | — |
| [0x17d784](0x17d784.c) | \`FUN\_0017d784\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x17d7c8](0x17d7c8.c) | \`gnutls\_psk\_free\_client\_credentials\` | 功能未能确认；函数体调用了 FUN\_0017d784。 | 未确认 | — |
| [0x17d800](0x17d800.c) | \`gnutls\_psk\_allocate\_client\_credentials\` | 功能未能确认；可见对 \_gnutls\_mac\_to\_entry 的调用。 | 未确认 | — |
| [0x17d858](0x17d858.c) | \`gnutls\_psk\_set\_client\_credentials\` | 功能未能确认；可见对 \_gnutls\_log、strlen 的调用。 | 未确认 | — |
| [0x17da18](0x17da18.c) | \`gnutls\_psk\_free\_server\_credentials\` | 功能未能确认；可见对 gnutls\_dh\_params\_deinit 的调用。 | 未确认 | — |
| [0x17da6c](0x17da6c.c) | \`gnutls\_psk\_allocate\_server\_credentials\` | 功能未能确认；可见对 \_gnutls\_mac\_to\_entry 的调用。 | 未确认 | — |
| [0x17dac4](0x17dac4.c) | \`gnutls\_psk\_set\_server\_credentials\_file\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x17dba0](0x17dba0.c) | \`gnutls\_psk\_set\_server\_credentials\_hint\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x17dc24](0x17dc24.c) | \`gnutls\_psk\_set\_server\_credentials\_function\` | 将 param\_2 写入 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x17dc2c](0x17dc2c.c) | \`gnutls\_psk\_set\_client\_credentials\_function\` | 将 param\_2 写入 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x17dc34](0x17dc34.c) | \`gnutls\_psk\_server\_get\_username\` | 功能未能确认；可见对 gnutls\_auth\_get\_type、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x17dccc](0x17dccc.c) | \`gnutls\_psk\_client\_get\_hint\` | 功能未能确认；可见对 gnutls\_auth\_get\_type、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x17dd64](0x17dd64.c) | \`gnutls\_psk\_set\_server\_dh\_params\` | 功能未能确认；可见对 gnutls\_dh\_params\_deinit、gnutls\_pk\_bits\_to\_sec\_param 的调用。 | 未确认 | — |
| [0x17ddc0](0x17ddc0.c) | \`gnutls\_psk\_set\_server\_known\_dh\_params\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1c 处的操作。 | 未确认 | — |
| [0x17ddcc](0x17ddcc.c) | \`gnutls\_psk\_set\_server\_params\_function\` | 将 param\_2 写入 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x17ddd4](0x17ddd4.c) | \`gnutls\_psk\_set\_params\_function\` | 将 param\_2 写入 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x17dddc](0x17dddc.c) | \`FUN\_0017dddc\` | 功能未能确认；检查条件 param\_1 &lt; 0x5b。 | 未确认 | — |
| [0x17de7c](0x17de7c.c) | \`FUN\_0017de7c\` | 返回表达式 param\_1 - 0x30U &lt; 10 的值。 | 已注释 | — |
| [0x17de8c](0x17de8c.c) | \`FUN\_0017de8c\` | 返回表达式 param\_1 - 0x21U &lt; 0x5e 的值。 | 已注释 | — |
| [0x17deac](0x17deac.c) | \`FUN\_0017deac\` | 返回表达式 param\_1 - 0x20U &lt; 0x5f 的值。 | 已注释 | — |
| [0x17df04](0x17df04.c) | \`FUN\_0017df04\` | 功能未能确认；可见调用方 \_gnutls\_resolve\_priorities。 | 未确认 | — |
| [0x17df70](0x17df70.c) | \`FUN\_0017df70\` | 功能未能确认。 | 未确认 | — |
| [0x17df84](0x17df84.c) | \`FUN\_0017df84\` | 功能未能确认。 | 未确认 | — |
| [0x17df98](0x17df98.c) | \`FUN\_0017df98\` | 功能未能确认；可见调用方 gnutls\_compression\_get\_id。 | 未确认 | — |
| [0x17e010](0x17e010.c) | \`FUN\_0017e010\` | 功能未能确认；可见调用方 gnutls\_priority\_init。 | 未确认 | — |
| [0x17e098](0x17e098.c) | \`FUN\_0017e098\` | 功能未能确认；可见调用方 gnutls\_x509\_trust\_list\_add\_cas。 | 未确认 | — |
| [0x17e0c8](0x17e0c8.c) | \`FUN\_0017e0c8\` | 功能未能确认；可见对 fileno、ftello64 的调用。 | 未确认 | — |
| [0x17e220](0x17e220.c) | \`FUN\_0017e220\` | 功能未能确认；可见对 fopen64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x17e2a0](0x17e2a0.c) | \`FUN\_0017e2a0\` | 将调用转交给 FUN\_0017e220。 | 已注释 | — |
| [0x17e324](0x17e324.c) | \`FUN\_0017e324\` | 功能未能确认。 | 未确认 | — |
| [0x17e35c](0x17e35c.c) | \`FUN\_0017e35c\` | 将调用转交给 FUN\_0017f1a4，不传入参数。 | 已注释 | — |
| [0x17e46c](0x17e46c.c) | \`FUN\_0017e46c\` | 功能未能确认；根据 iVar12 分派处理分支。 | 未确认 | — |
| [0x17e734](0x17e734.c) | \`FUN\_0017e734\` | 功能未能确认；可见对 realloc、memcpy 的调用。 | 未确认 | — |
| [0x17f1a4](0x17f1a4.c) | \`FUN\_0017f1a4\` | 功能未能确认；可见对 \_\_errno\_location、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x17fce8](0x17fce8.c) | \`FUN\_0017fce8\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x17fd2c](0x17fd2c.c) | \`FUN\_0017fd2c\` | 功能未能确认；可见计算字符串长度、比较两个字符串的操作。 | 未确认 | — |
| [0x17fda8](0x17fda8.c) | \`FUN\_0017fda8\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_hex\_encode 的调用。 | 未确认 | — |
| [0x17fed0](0x17fed0.c) | \`FUN\_0017fed0\` | 功能未能确认；可见对 \_gnutls\_log、\_gnutls\_ucs2\_to\_utf8 的调用。 | 未确认 | — |
| [0x18008c](0x18008c.c) | \`FUN\_0018008c\` | 功能未能确认；可见对 asn1\_read\_value\_type、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1802ac](0x1802ac.c) | \`FUN\_001802ac\` | 功能未能确认；函数体调用了 FUN\_0017e010。 | 未确认 | — |
| [0x18033c](0x18033c.c) | \`gnutls\_x509\_dn\_oid\_known\` | 功能未能确认；可见计算字符串长度、比较两个字符串的操作。 | 未确认 | — |
| [0x18039c](0x18039c.c) | \`gnutls\_x509\_dn\_oid\_name\` | 功能未能确认；可见计算字符串长度、比较两个字符串的操作。 | 未确认 | — |
| [0x180408](0x180408.c) | \`FUN\_00180408\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1804c8](0x1804c8.c) | \`FUN\_001804c8\` | 功能未能确认；可见对 asn1\_decode\_simple\_der、asn1\_decode\_simple\_ber 的调用。 | 未确认 | — |
| [0x180694](0x180694.c) | \`FUN\_00180694\` | 将调用转交给 FUN\_0018008c，不传入参数。 | 已注释 | — |
| [0x18069c](0x18069c.c) | \`FUN\_0018069c\` | 功能未能确认；可见对 asn1\_create\_element、asn1\_der\_decoding2 的调用。 | 未确认 | 子程序不返回 |
| [0x180a48](0x180a48.c) | \`FUN\_00180a48\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x180cf8](0x180cf8.c) | \`FUN\_00180cf8\` | 将调用转交给 FUN\_0018008c，不传入参数。 | 已注释 | — |
| [0x180d00](0x180d00.c) | \`FUN\_00180d00\` | 功能未能确认；可见对 asn1\_read\_value\_type、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x180f2c](0x180f2c.c) | \`FUN\_00180f2c\` | 功能未能确认；可见对 asn1\_encode\_simple\_der、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x181070](0x181070.c) | \`FUN\_00181070\` | 功能未能确认；可见对 asn1\_der\_coding、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x181358](0x181358.c) | \`FUN\_00181358\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x181454](0x181454.c) | \`FUN\_00181454\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x181584](0x181584.c) | \`FUN\_00181584\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x181680](0x181680.c) | \`FUN\_00181680\` | 功能未能确认；可见对 asn1\_write\_value、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1816f8](0x1816f8.c) | \`FUN\_001816f8\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x1817fc](0x1817fc.c) | \`FUN\_001817fc\` | 功能未能确认；函数体调用了 FUN\_0015cd88、FUN\_0015cd04。 | 未确认 | — |
| [0x181848](0x181848.c) | \`FUN\_00181848\` | 功能未能确认；可见对 gnutls\_pk\_get\_oid、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x181a7c](0x181a7c.c) | \`FUN\_00181a7c\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x181ba8](0x181ba8.c) | \`FUN\_00181ba8\` | 功能未能确认；可见对 asn1\_read\_value、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x181d84](0x181d84.c) | \`FUN\_00181d84\` | 功能未能确认；可见对 asn1\_der\_decoding\_startEnd、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x181e7c](0x181e7c.c) | \`FUN\_00181e7c\` | 功能未能确认；可见对 \_gnutls\_log、strcmp 的调用。 | 未确认 | — |
| [0x182018](0x182018.c) | \`FUN\_00182018\` | 功能未能确认；可见对 asn1\_read\_value、\_gnutls\_log 的调用。 | 未确认 | 移除不可达块 |
| [0x1821b4](0x1821b4.c) | \`FUN\_001821b4\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_write\_value 的调用。 | 未确认 | 类型传播不收敛 |
| [0x18267c](0x18267c.c) | \`FUN\_0018267c\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x182734](0x182734.c) | \`FUN\_00182734\` | 功能未能确认；可见对 asn1\_der\_decoding\_startEnd、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1827e8](0x1827e8.c) | \`FUN\_001827e8\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x1828a8](0x1828a8.c) | \`FUN\_001828a8\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x182944](0x182944.c) | \`FUN\_00182944\` | 功能未能确认；可见对 gnutls\_pubkey\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x182a5c](0x182a5c.c) | \`FUN\_00182a5c\` | 功能未能确认；可见对 gnutls\_x509\_crt\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x182b4c](0x182b4c.c) | \`FUN\_00182b4c\` | 功能未能确认；可见对 gnutls\_x509\_crt\_get\_expiration\_time、gnutls\_x509\_crt\_get\_activation\_time 的调用。 | 未确认 | — |
| [0x182c58](0x182c58.c) | \`FUN\_00182c58\` | 功能未能确认；可见对 gnutls\_x509\_crt\_check\_issuer 的调用。 | 未确认 | — |
| [0x182db8](0x182db8.c) | \`FUN\_00182db8\` | 功能未能确认；可见对 memcmp、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x182e80](0x182e80.c) | \`gnutls\_gost\_paramset\_get\_name\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x182f3c](0x182f3c.c) | \`gnutls\_gost\_paramset\_get\_oid\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x182ff4](0x182ff4.c) | \`gnutls\_oid\_to\_gost\_paramset\` | 功能未能确认；可见对 strcmp、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1830dc](0x1830dc.c) | \`FUN\_001830dc\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x183120](0x183120.c) | \`FUN\_00183120\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_delete\_structure 的调用。 | 未确认 | — |
| [0x18350c](0x18350c.c) | \`FUN\_0018350c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1835b8](0x1835b8.c) | \`FUN\_001835b8\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x183690](0x183690.c) | \`FUN\_00183690\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x183c7c](0x183c7c.c) | \`FUN\_00183c7c\` | 功能未能确认；可见对 gnutls\_ecc\_curve\_get\_oid、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x183eb0](0x183eb0.c) | \`FUN\_00183eb0\` | 功能未能确认；可见对 gnutls\_pk\_to\_sign、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1842e8](0x1842e8.c) | \`FUN\_001842e8\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x18488c](0x18488c.c) | \`FUN\_0018488c\` | 功能未能确认；可见对 asn1\_delete\_structure、asn1\_create\_element 的调用。 | 未确认 | 类型传播不收敛 |
| [0x186020](0x186020.c) | \`FUN\_00186020\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x186060](0x186060.c) | \`FUN\_00186060\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x18623c](0x18623c.c) | \`FUN\_0018623c\` | 功能未能确认；可见对 asn1\_create\_element、asn1\_der\_decoding2 的调用。 | 未确认 | — |
| [0x1867b8](0x1867b8.c) | \`FUN\_001867b8\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x186b00](0x186b00.c) | \`FUN\_00186b00\` | 功能未能确认；可见对 asn1\_create\_element、asn1\_der\_decoding 的调用。 | 未确认 | — |
| [0x186f90](0x186f90.c) | \`FUN\_00186f90\` | 功能未能确认；可见对 asn1\_create\_element、asn1\_der\_decoding 的调用。 | 未确认 | — |
| [0x1872a4](0x1872a4.c) | \`FUN\_001872a4\` | 功能未能确认；可见对 \_gnutls\_mac\_to\_entry、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1873ac](0x1873ac.c) | \`FUN\_001873ac\` | 功能未能确认；可见对 strlen、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1875d0](0x1875d0.c) | \`FUN\_001875d0\` | 功能未能确认；可见对 gmtime\_r、strftime 的调用。 | 未确认 | — |
| [0x1876f4](0x1876f4.c) | \`FUN\_001876f4\` | 功能未能确认；可见对 strlen、strchr 的调用。 | 未确认 | — |
| [0x1877e8](0x1877e8.c) | \`FUN\_001877e8\` | 功能未能确认；可见对 asn1\_read\_value、strcmp 的调用。 | 未确认 | — |
| [0x187a04](0x187a04.c) | \`FUN\_00187a04\` | 功能未能确认；可见对 asn1\_write\_value、strlen 的调用。 | 未确认 | — |
| [0x187d04](0x187d04.c) | \`FUN\_00187d04\` | 功能未能确认；可见对 strlen、asn1\_length\_der 的调用。 | 未确认 | — |
| [0x187e54](0x187e54.c) | \`FUN\_00187e54\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x187e98](0x187e98.c) | \`FUN\_00187e98\` | 功能未能确认；可见对 asn1\_delete\_structure、asn1\_create\_element 的调用。 | 未确认 | — |
| [0x187f38](0x187f38.c) | \`FUN\_00187f38\` | 功能未能确认；可见对 asn1\_create\_element、asn1\_der\_decoding2 的调用。 | 未确认 | — |
| [0x18810c](0x18810c.c) | \`gnutls\_x509\_crl\_init\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1881d8](0x1881d8.c) | \`gnutls\_x509\_crl\_deinit\` | 功能未能确认；可见对 asn1\_delete\_structure 的调用。 | 未确认 | — |
| [0x188224](0x188224.c) | \`gnutls\_x509\_crl\_import\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_der\_decoding2 的调用。 | 未确认 | — |
| [0x18840c](0x18840c.c) | \`gnutls\_x509\_crl\_get\_issuer\_dn\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x188484](0x188484.c) | \`gnutls\_x509\_crl\_get\_issuer\_dn\_by\_oid\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x188554](0x188554.c) | \`gnutls\_x509\_crl\_get\_dn\_oid\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1885cc](0x1885cc.c) | \`gnutls\_x509\_crl\_get\_issuer\_dn2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x188640](0x188640.c) | \`gnutls\_x509\_crl\_get\_issuer\_dn3\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1886b4](0x1886b4.c) | \`gnutls\_x509\_crl\_get\_signature\_algorithm\` | 功能未能确认；函数体调用了 FUN\_00181e7c。 | 未确认 | — |
| [0x188700](0x188700.c) | \`gnutls\_x509\_crl\_get\_signature\_oid\` | 功能未能确认；可见对 asn1\_read\_value、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x188810](0x188810.c) | \`gnutls\_x509\_crl\_get\_signature\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_read\_value 的调用。 | 未确认 | — |
| [0x1889bc](0x1889bc.c) | \`gnutls\_x509\_crl\_get\_version\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_read\_value 的调用。 | 未确认 | — |
| [0x188a9c](0x188a9c.c) | \`gnutls\_x509\_crl\_get\_this\_update\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x188b0c](0x188b0c.c) | \`gnutls\_x509\_crl\_get\_next\_update\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x188b7c](0x188b7c.c) | \`gnutls\_x509\_crl\_get\_crt\_count\` | 功能未能确认；可见对 asn1\_number\_of\_elements、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x188c1c](0x188c1c.c) | \`gnutls\_x509\_crl\_get\_crt\_serial\` | 功能未能确认；可见对 \_gnutls\_log、snprintf 的调用。 | 未确认 | — |
| [0x188d90](0x188d90.c) | \`gnutls\_x509\_crl\_iter\_deinit\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x188da8](0x188da8.c) | \`gnutls\_x509\_crl\_iter\_crt\_serial\` | 功能未能确认；可见对 asn1\_find\_node、snprintf 的调用。 | 未确认 | — |
| [0x189010](0x189010.c) | \`gnutls\_x509\_crl\_get\_raw\_issuer\_dn\` | 功能未能确认；函数体调用了 FUN\_00181070、FUN\_0014df1c。 | 未确认 | — |
| [0x189044](0x189044.c) | \`gnutls\_x509\_crl\_export\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1890c4](0x1890c4.c) | \`gnutls\_x509\_crl\_export2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x189140](0x189140.c) | \`FUN\_00189140\` | 功能未能确认；可见对 gnutls\_x509\_crl\_export2、gnutls\_x509\_crl\_import 的调用。 | 未确认 | — |
| [0x189210](0x189210.c) | \`gnutls\_x509\_crl\_get\_authority\_key\_gn\_serial\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_read\_value 的调用。 | 未确认 | — |
| [0x189368](0x189368.c) | \`gnutls\_x509\_crl\_get\_authority\_key\_id\` | 功能未能确认；可见对 asn1\_read\_value、asn1\_delete\_structure 的调用。 | 未确认 | — |
| [0x18949c](0x18949c.c) | \`gnutls\_x509\_crl\_get\_number\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1895d0](0x1895d0.c) | \`gnutls\_x509\_crl\_get\_extension\_oid\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |

<a id="range-2"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x189640](0x189640.c) | \`gnutls\_x509\_crl\_get\_extension\_info\` | 功能未能确认；可见对 \_gnutls\_log、snprintf 的调用。 | 未确认 | — |
| [0x189818](0x189818.c) | \`gnutls\_x509\_crl\_get\_extension\_data\` | 功能未能确认；可见对 \_gnutls\_log、snprintf 的调用。 | 未确认 | — |
| [0x18993c](0x18993c.c) | \`gnutls\_x509\_crl\_list\_import\` | 功能未能确认；可见对 memmem、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x189bf4](0x189bf4.c) | \`gnutls\_x509\_crl\_list\_import2\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_crl\_list\_import 的调用。 | 未确认 | — |
| [0x189d44](0x189d44.c) | \`FUN\_00189d44\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x189d80](0x189d80.c) | \`gnutls\_x509\_crl\_set\_version\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x189e58](0x189e58.c) | \`gnutls\_x509\_crl\_set\_this\_update\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x189ecc](0x189ecc.c) | \`gnutls\_x509\_crl\_set\_next\_update\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x189f40](0x189f40.c) | \`gnutls\_x509\_crl\_set\_crt\_serial\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x18a0ec](0x18a0ec.c) | \`gnutls\_x509\_crl\_set\_crt\` | 功能未能确认；可见对 gnutls\_x509\_crt\_get\_serial、gnutls\_x509\_crl\_set\_crt\_serial 的调用。 | 未确认 | — |
| [0x18a218](0x18a218.c) | \`gnutls\_x509\_crl\_set\_authority\_key\_id\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x18a390](0x18a390.c) | \`gnutls\_x509\_crl\_set\_number\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x18a508](0x18a508.c) | \`gnutls\_x509\_crl\_privkey\_sign\` | 功能未能确认；可见对 gnutls\_x509\_crt\_get\_preferred\_hash\_algorithm、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x18a660](0x18a660.c) | \`gnutls\_x509\_crl\_sign2\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_privkey\_init 的调用。 | 未确认 | — |
| [0x18a7bc](0x18a7bc.c) | \`gnutls\_x509\_crl\_sign\` | 将调用转交给 gnutls\_x509\_crl\_sign2，不传入参数。 | 已注释 | — |
| [0x18a7c8](0x18a7c8.c) | \`FUN\_0018a7c8\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x18a80c](0x18a80c.c) | \`gnutls\_x509\_crq\_init\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x18a8f0](0x18a8f0.c) | \`gnutls\_x509\_crq\_deinit\` | 功能未能确认；可见对 asn1\_delete\_structure 的调用。 | 未确认 | — |
| [0x18a930](0x18a930.c) | \`gnutls\_x509\_crq\_import\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_der\_decoding2 的调用。 | 未确认 | — |
| [0x18aa98](0x18aa98.c) | \`gnutls\_x509\_crq\_get\_signature\_algorithm\` | 功能未能确认；函数体调用了 FUN\_00181e7c。 | 未确认 | — |
| [0x18aae4](0x18aae4.c) | \`gnutls\_x509\_crq\_get\_dn\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x18ab5c](0x18ab5c.c) | \`gnutls\_x509\_crq\_get\_dn2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x18abd0](0x18abd0.c) | \`gnutls\_x509\_crq\_get\_dn3\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x18ac44](0x18ac44.c) | \`gnutls\_x509\_crq\_get\_dn\_by\_oid\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x18ad14](0x18ad14.c) | \`gnutls\_x509\_crq\_get\_dn\_oid\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x18ad8c](0x18ad8c.c) | \`gnutls\_x509\_crq\_get\_challenge\_password\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x18ae60](0x18ae60.c) | \`gnutls\_x509\_crq\_set\_attribute\_by\_oid\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x18aee8](0x18aee8.c) | \`gnutls\_x509\_crq\_get\_attribute\_by\_oid\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x18afb8](0x18afb8.c) | \`gnutls\_x509\_crq\_set\_dn\_by\_oid\` | 功能未能确认；函数体调用了 FUN\_0018fe00。 | 未确认 | — |
| [0x18aff0](0x18aff0.c) | \`gnutls\_x509\_crq\_set\_version\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x18b0d0](0x18b0d0.c) | \`gnutls\_x509\_crq\_get\_version\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_read\_value 的调用。 | 未确认 | — |
| [0x18b1c0](0x18b1c0.c) | \`gnutls\_x509\_crq\_set\_key\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x18b260](0x18b260.c) | \`gnutls\_x509\_crq\_set\_key\_rsa\_raw\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x18b400](0x18b400.c) | \`gnutls\_x509\_crq\_set\_challenge\_password\` | 功能未能确认；可见对 asn1\_write\_value、\_gnutls\_log 的调用。 | 未确认 | 子程序不返回 |
| [0x18b5e8](0x18b5e8.c) | \`gnutls\_x509\_crq\_export\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x18b668](0x18b668.c) | \`gnutls\_x509\_crq\_export2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x18b6e4](0x18b6e4.c) | \`gnutls\_x509\_crq\_get\_pk\_algorithm\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x18b780](0x18b780.c) | \`gnutls\_x509\_crq\_get\_key\_rsa\_raw\` | 功能未能确认；可见对 gnutls\_x509\_crq\_get\_pk\_algorithm、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x18b950](0x18b950.c) | \`gnutls\_x509\_crq\_get\_spki\` | 功能未能确认；可见对 gnutls\_x509\_crq\_get\_pk\_algorithm、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x18ba44](0x18ba44.c) | \`gnutls\_x509\_crq\_get\_signature\_oid\` | 功能未能确认；可见对 asn1\_read\_value、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x18bb54](0x18bb54.c) | \`gnutls\_x509\_crq\_get\_pk\_oid\` | 功能未能确认；可见对 asn1\_read\_value、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x18bc64](0x18bc64.c) | \`gnutls\_x509\_crq\_get\_attribute\_info\` | 功能未能确认；可见对 \_gnutls\_log、snprintf 的调用。 | 未确认 | — |
| [0x18bd88](0x18bd88.c) | \`gnutls\_x509\_crq\_get\_attribute\_data\` | 功能未能确认；可见对 \_gnutls\_log、snprintf 的调用。 | 未确认 | — |
| [0x18beac](0x18beac.c) | \`gnutls\_x509\_crq\_get\_extension\_info\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_crq\_get\_attribute\_by\_oid 的调用。 | 未确认 | — |
| [0x18c260](0x18c260.c) | \`gnutls\_x509\_crq\_get\_extension\_data2\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_crq\_get\_attribute\_by\_oid 的调用。 | 未确认 | — |
| [0x18c538](0x18c538.c) | \`gnutls\_x509\_crq\_get\_extension\_data\` | 功能未能确认；可见对 gnutls\_x509\_crq\_get\_extension\_data2、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x18c5f0](0x18c5f0.c) | \`gnutls\_x509\_crq\_get\_extension\_by\_oid\` | 功能未能确认；可见对 gnutls\_x509\_crq\_get\_extension\_info、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x18c6f0](0x18c6f0.c) | \`gnutls\_x509\_crq\_get\_private\_key\_usage\_period\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_crq\_get\_extension\_by\_oid 的调用。 | 未确认 | — |
| [0x18c8b0](0x18c8b0.c) | \`gnutls\_x509\_crq\_get\_key\_usage\` | 功能未能确认；可见对 gnutls\_x509\_crq\_get\_extension\_by\_oid、gnutls\_x509\_ext\_import\_key\_usage 的调用。 | 未确认 | — |
| [0x18c9ac](0x18c9ac.c) | \`gnutls\_x509\_crq\_get\_basic\_constraints\` | 功能未能确认；可见对 gnutls\_x509\_crq\_get\_extension\_by\_oid、gnutls\_x509\_ext\_import\_basic\_constraints 的调用。 | 未确认 | — |
| [0x18cabc](0x18cabc.c) | \`FUN\_0018cabc\` | 功能未能确认；可见对 gnutls\_x509\_crq\_get\_extension\_by\_oid、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x18cdb8](0x18cdb8.c) | \`gnutls\_x509\_crq\_get\_subject\_alt\_name\` | 将调用转交给 FUN\_0018cabc，不传入参数。 | 已注释 | — |
| [0x18cdc0](0x18cdc0.c) | \`gnutls\_x509\_crq\_get\_subject\_alt\_othername\_oid\` | 将调用转交给 FUN\_0018cabc，不传入参数。 | 已注释 | — |
| [0x18cdd0](0x18cdd0.c) | \`gnutls\_x509\_crq\_get\_extension\_by\_oid2\` | 功能未能确认；可见对 gnutls\_x509\_crq\_get\_extension\_info、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x18cec8](0x18cec8.c) | \`gnutls\_x509\_crq\_set\_subject\_alt\_name\` | 功能未能确认；可见对 gnutls\_x509\_crq\_get\_extension\_by\_oid、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x18d11c](0x18d11c.c) | \`gnutls\_x509\_crq\_set\_subject\_alt\_othername\` | 功能未能确认；可见对 gnutls\_x509\_crq\_get\_extension\_by\_oid、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x18d3a4](0x18d3a4.c) | \`gnutls\_x509\_crq\_set\_basic\_constraints\` | 功能未能确认；可见对 gnutls\_x509\_ext\_export\_basic\_constraints、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x18d494](0x18d494.c) | \`gnutls\_x509\_crq\_set\_key\_usage\` | 功能未能确认；可见对 gnutls\_x509\_ext\_export\_key\_usage、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x18d580](0x18d580.c) | \`gnutls\_x509\_crq\_get\_key\_purpose\_oid\` | 功能未能确认；可见对 gnutls\_x509\_crq\_get\_extension\_by\_oid、\_gnutls\_log 的调用。 | 未确认 | 类型传播不收敛 |
| [0x18d8d0](0x18d8d0.c) | \`gnutls\_x509\_crq\_set\_key\_purpose\_oid\` | 功能未能确认；可见对 gnutls\_x509\_crq\_get\_extension\_by\_oid、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x18dc8c](0x18dc8c.c) | \`gnutls\_x509\_crq\_get\_key\_id\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x18dd64](0x18dd64.c) | \`gnutls\_x509\_crq\_privkey\_sign\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_crq\_get\_version 的调用。 | 未确认 | — |
| [0x18e0f4](0x18e0f4.c) | \`gnutls\_x509\_crq\_sign2\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_privkey\_init 的调用。 | 未确认 | — |
| [0x18e240](0x18e240.c) | \`gnutls\_x509\_crq\_sign\` | 将调用转交给 gnutls\_x509\_crq\_sign2。 | 已注释 | — |
| [0x18e24c](0x18e24c.c) | \`gnutls\_x509\_crq\_verify\` | 功能未能确认；可见对 \_gnutls\_log、\_gnutls\_mac\_to\_entry 的调用。 | 未确认 | — |
| [0x18e4b0](0x18e4b0.c) | \`gnutls\_x509\_crq\_set\_private\_key\_usage\_period\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_create\_element 的调用。 | 未确认 | — |
| [0x18e6b8](0x18e6b8.c) | \`gnutls\_x509\_crq\_get\_tlsfeatures\` | 功能未能确认；可见对 gnutls\_x509\_crq\_get\_extension\_by\_oid2、gnutls\_x509\_ext\_import\_tlsfeatures 的调用。 | 未确认 | — |
| [0x18e7f8](0x18e7f8.c) | \`gnutls\_x509\_crq\_set\_tlsfeatures\` | 功能未能确认；可见对 gnutls\_x509\_ext\_export\_tlsfeatures、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x18e8e4](0x18e8e4.c) | \`gnutls\_x509\_crq\_set\_extension\_by\_oid\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x18e984](0x18e984.c) | \`gnutls\_x509\_crq\_set\_spki\` | 功能未能确认；可见对 \_gnutls\_log、\_gnutls\_mac\_to\_entry 的调用。 | 未确认 | — |
| [0x18ec58](0x18ec58.c) | \`FUN\_0018ec58\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x18ec94](0x18ec94.c) | \`FUN\_0018ec94\` | 功能未能确认；可见对 snprintf、asn1\_read\_value 的调用。 | 未确认 | — |
| [0x18f194](0x18f194.c) | \`FUN\_0018f194\` | 功能未能确认；可见对 \_gnutls\_buffer\_init、asn1\_number\_of\_elements 的调用。 | 未确认 | — |
| [0x18f384](0x18f384.c) | \`FUN\_0018f384\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x18f508](0x18f508.c) | \`FUN\_0018f508\` | 功能未能确认；可见对 snprintf、asn1\_read\_value 的调用。 | 未确认 | — |
| [0x18f8f0](0x18f8f0.c) | \`FUN\_0018f8f0\` | 功能未能确认；可见对 snprintf、asn1\_read\_value 的调用。 | 未确认 | — |
| [0x18fc54](0x18fc54.c) | \`FUN\_0018fc54\` | 功能未能确认；可见对 asn1\_read\_value、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x18fe00](0x18fe00.c) | \`FUN\_0018fe00\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_write\_value 的调用。 | 未确认 | 类型传播不收敛 |
| [0x1901cc](0x1901cc.c) | \`gnutls\_x509\_rdn\_get2\` | 功能未能确认；可见对 gnutls\_x509\_dn\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1902e0](0x1902e0.c) | \`gnutls\_x509\_rdn\_get\` | 功能未能确认；可见对 gnutls\_x509\_rdn\_get2、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1903a8](0x1903a8.c) | \`gnutls\_x509\_rdn\_get\_by\_oid\` | 功能未能确认；可见对 asn1\_create\_element、asn1\_der\_decoding2 的调用。 | 未确认 | — |
| [0x190580](0x190580.c) | \`gnutls\_x509\_rdn\_get\_oid\` | 功能未能确认；可见对 asn1\_create\_element、asn1\_der\_decoding2 的调用。 | 未确认 | — |
| [0x1906e4](0x1906e4.c) | \`FUN\_001906e4\` | 功能未能确认；可见对 memcmp、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x190774](0x190774.c) | \`FUN\_00190774\` | 功能未能确认；可见对 snprintf、asn1\_read\_value 的调用。 | 未确认 | — |
| [0x190ac4](0x190ac4.c) | \`FUN\_00190ac4\` | 功能未能确认；可见对 snprintf、asn1\_read\_value 的调用。 | 未确认 | — |
| [0x190ebc](0x190ebc.c) | \`FUN\_00190ebc\` | 功能未能确认；可见对 gnutls\_digest\_get\_oid、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1910c8](0x1910c8.c) | \`FUN\_001910c8\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x19131c](0x19131c.c) | \`FUN\_0019131c\` | 功能未能确认；可见对 snprintf、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1913c8](0x1913c8.c) | \`FUN\_001913c8\` | 功能未能确认；可见对 snprintf、asn1\_read\_value 的调用。 | 未确认 | — |
| [0x1915c4](0x1915c4.c) | \`FUN\_001915c4\` | 功能未能确认；可见对 snprintf、asn1\_read\_value 的调用。 | 未确认 | — |
| [0x1918d8](0x1918d8.c) | \`FUN\_001918d8\` | 将调用转交给 FUN\_001915c4。 | 已注释 | — |
| [0x1918f8](0x1918f8.c) | \`gnutls\_x509\_crt\_get\_extension\_data2\` | 将调用转交给 FUN\_0019131c。 | 已注释 | — |
| [0x191910](0x191910.c) | \`FUN\_00191910\` | 将调用转交给 FUN\_001915c4。 | 已注释 | — |
| [0x191930](0x191930.c) | \`gnutls\_x509\_crl\_get\_extension\_data2\` | 将调用转交给 FUN\_0019131c。 | 已注释 | — |
| [0x191948](0x191948.c) | \`FUN\_00191948\` | 将调用转交给 FUN\_001913c8。 | 已注释 | — |
| [0x191964](0x191964.c) | \`FUN\_00191964\` | 将调用转交给 FUN\_001913c8。 | 已注释 | — |
| [0x191980](0x191980.c) | \`FUN\_00191980\` | 功能未能确认；可见对 snprintf、asn1\_read\_value 的调用。 | 未确认 | — |
| [0x191ea0](0x191ea0.c) | \`FUN\_00191ea0\` | 功能未能确认；可见将 1 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x191ec8](0x191ec8.c) | \`FUN\_00191ec8\` | 将调用转交给 FUN\_00191980。 | 已注释 | — |
| [0x191ee4](0x191ee4.c) | \`FUN\_00191ee4\` | 功能未能确认；可见对 gnutls\_x509\_crq\_get\_attribute\_by\_oid、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x192268](0x192268.c) | \`FUN\_00192268\` | 功能未能确认；可见对 asn1\_create\_element、asn1\_der\_decoding2 的调用。 | 未确认 | — |
| [0x1923d0](0x1923d0.c) | \`FUN\_001923d0\` | 功能未能确认；可见对 asn1\_create\_element、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x192560](0x192560.c) | \`FUN\_00192560\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x192750](0x192750.c) | \`FUN\_00192750\` | 功能未能确认；可见对 asn1\_write\_value、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1928a0](0x1928a0.c) | \`FUN\_001928a0\` | 功能未能确认；可见对 asn1\_write\_value、snprintf 的调用。 | 未确认 | — |
| [0x192aec](0x192aec.c) | \`FUN\_00192aec\` | 功能未能确认；可见对 gnutls\_subject\_alt\_names\_init、\_gnutls\_log 的调用。 | 未确认 | 移除不可达块 |
| [0x192c78](0x192c78.c) | \`FUN\_00192c78\` | 功能未能确认；可见对 gnutls\_x509\_aki\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x192d90](0x192d90.c) | \`FUN\_00192d90\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x192dcc](0x192dcc.c) | \`FUN\_00192dcc\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x192fe8](0x192fe8.c) | \`FUN\_00192fe8\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x19314c](0x19314c.c) | \`FUN\_0019314c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1933ac](0x1933ac.c) | \`FUN\_001933ac\` | 将调用转交给 FUN\_0019314c。 | 已注释 | — |
| [0x1933c0](0x1933c0.c) | \`FUN\_001933c0\` | 将调用转交给 FUN\_0019314c。 | 已注释 | — |
| [0x1933d4](0x1933d4.c) | \`FUN\_001933d4\` | 功能未能确认；可见对 asn1\_read\_value、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1935ac](0x1935ac.c) | \`FUN\_001935ac\` | 功能未能确认；可见对 gnutls\_pk\_get\_oid、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1936a0](0x1936a0.c) | \`FUN\_001936a0\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x193764](0x193764.c) | \`FUN\_00193764\` | 功能未能确认；可见对 asn1\_read\_value、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x193970](0x193970.c) | \`FUN\_00193970\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x193ad4](0x193ad4.c) | \`FUN\_00193ad4\` | 功能未能确认；可见对 asn1\_write\_value、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x193b6c](0x193b6c.c) | \`FUN\_00193b6c\` | 功能未能确认。 | 未确认 | — |
| [0x193bb4](0x193bb4.c) | \`FUN\_00193bb4\` | 功能未能确认；检查 param\_3 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x193cc0](0x193cc0.c) | \`FUN\_00193cc0\` | 功能未能确认；可见对 gnutls\_strerror、\_gnutls\_buffer\_append\_str 的调用。 | 未确认 | — |
| [0x193e10](0x193e10.c) | \`FUN\_00193e10\` | 功能未能确认；可见对 gnutls\_x509\_crt\_get\_pk\_algorithm、gnutls\_x509\_crt\_get\_pk\_ecc\_raw 的调用。 | 未确认 | — |
| [0x193ef4](0x193ef4.c) | \`FUN\_00193ef4\` | 功能未能确认；可见对 gnutls\_x509\_crt\_get\_pk\_algorithm、gnutls\_pk\_algorithm\_get\_name 的调用。 | 未确认 | — |
| [0x193f70](0x193f70.c) | \`FUN\_00193f70\` | 功能未能确认；函数体调用了 FUN\_00193ef4、FUN\_0015d368。 | 未确认 | — |
| [0x193fcc](0x193fcc.c) | \`FUN\_00193fcc\` | 功能未能确认；可见对 gnutls\_x509\_crt\_get\_signature\_algorithm、gnutls\_sign\_get\_name 的调用。 | 未确认 | — |
| [0x194060](0x194060.c) | \`FUN\_00194060\` | 功能未能确认；可见对 gnutls\_x509\_crt\_get\_dn3、gnutls\_strerror 的调用。 | 未确认 | — |
| [0x194480](0x194480.c) | \`FUN\_00194480\` | 功能未能确认；可见对 gnutls\_pubkey\_get\_pk\_algorithm、gnutls\_strerror 的调用。 | 未确认 | — |
| [0x194a80](0x194a80.c) | \`FUN\_00194a80\` | 功能未能确认；可见对 \_gnutls\_buffer\_append\_str 的调用。 | 未确认 | — |
| [0x194bd0](0x194bd0.c) | \`FUN\_00194bd0\` | 功能未能确认；可见对 strlen、\_gnutls\_buffer\_append\_str 的调用。 | 未确认 | — |
| [0x194f7c](0x194f7c.c) | \`FUN\_00194f7c\` | 功能未能确认；可见对 gnutls\_x509\_aki\_init、gnutls\_strerror 的调用。 | 未确认 | — |
| [0x1950c8](0x1950c8.c) | \`FUN\_001950c8\` | 功能未能确认；可见对 gnutls\_x509\_crl\_get\_version、\_gnutls\_buffer\_append\_str 的调用。 | 未确认 | — |
| [0x195904](0x195904.c) | \`FUN\_00195904\` | 功能未能确认；可见对 gnutls\_subject\_alt\_names\_init、gnutls\_strerror 的调用。 | 未确认 | — |
| [0x195b14](0x195b14.c) | \`FUN\_00195b14\` | 功能未能确认；可见对 strcmp、gnutls\_x509\_ext\_import\_basic\_constraints 的调用。 | 未确认 | 类型传播不收敛 |
| [0x196c4c](0x196c4c.c) | \`FUN\_00196c4c\` | 功能未能确认；可见对 gnutls\_x509\_crt\_get\_extension\_info、gnutls\_x509\_crq\_get\_extension\_info 的调用。 | 未确认 | — |
| [0x196db8](0x196db8.c) | \`FUN\_00196db8\` | 功能未能确认；可见对 gnutls\_x509\_crt\_get\_version、gnutls\_strerror 的调用。 | 未确认 | — |
| [0x19742c](0x19742c.c) | \`gnutls\_x509\_crt\_print\` | 功能未能确认；可见对 \_gnutls\_buffer\_init、gnutls\_buffer\_append\_data 的调用。 | 未确认 | — |
| [0x197630](0x197630.c) | \`gnutls\_x509\_crl\_print\` | 功能未能确认；可见对 \_gnutls\_buffer\_init、\_gnutls\_buffer\_append\_str 的调用。 | 未确认 | — |
| [0x19769c](0x19769c.c) | \`gnutls\_x509\_crq\_print\` | 功能未能确认；可见对 \_gnutls\_buffer\_init、\_gnutls\_buffer\_append\_str 的调用。 | 未确认 | — |
| [0x197d00](0x197d00.c) | \`gnutls\_pubkey\_print\` | 功能未能确认；可见对 \_gnutls\_buffer\_init、\_gnutls\_buffer\_append\_str 的调用。 | 未确认 | — |
| [0x197e0c](0x197e0c.c) | \`gnutls\_x509\_ext\_print\` | 功能未能确认；可见对 \_gnutls\_buffer\_init、\_gnutls\_buffer\_to\_datum 的调用。 | 未确认 | — |
| [0x197eac](0x197eac.c) | \`FUN\_00197eac\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x197ee8](0x197ee8.c) | \`FUN\_00197ee8\` | 功能未能确认；可见对 asn1\_delete\_structure、asn1\_create\_element 的调用。 | 未确认 | — |
| [0x197f7c](0x197f7c.c) | \`FUN\_00197f7c\` | 功能未能确认；可见对 asn1\_read\_value、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x19826c](0x19826c.c) | \`FUN\_0019826c\` | 功能未能确认；可见对 strlen、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1983ac](0x1983ac.c) | \`gnutls\_pkcs12\_init\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x198458](0x198458.c) | \`gnutls\_pkcs12\_deinit\` | 功能未能确认；可见对 asn1\_delete\_structure 的调用。 | 未确认 | — |
| [0x198498](0x198498.c) | \`gnutls\_pkcs12\_import\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_der\_decoding 的调用。 | 未确认 | — |
| [0x198638](0x198638.c) | \`gnutls\_pkcs12\_export\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1986b8](0x1986b8.c) | \`gnutls\_pkcs12\_export2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x198734](0x198734.c) | \`FUN\_00198734\` | 功能未能确认；可见对 asn1\_create\_element、asn1\_der\_decoding 的调用。 | 未确认 | — |
| [0x198d74](0x198d74.c) | \`gnutls\_pkcs12\_get\_bag\` | 功能未能确认；可见对 \_gnutls\_log、snprintf 的调用。 | 未确认 | — |
| [0x199030](0x199030.c) | \`gnutls\_pkcs12\_generate\_mac2\` | 功能未能确认；可见对 \_gnutls\_mac\_to\_entry、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1993e4](0x1993e4.c) | \`gnutls\_pkcs12\_generate\_mac\` | 将调用转交给 gnutls\_pkcs12\_generate\_mac2。 | 已注释 | — |
| [0x1993f0](0x1993f0.c) | \`gnutls\_pkcs12\_verify\_mac\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_read\_value 的调用。 | 未确认 | — |
| [0x199814](0x199814.c) | \`FUN\_00199814\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x199e64](0x199e64.c) | \`gnutls\_pkcs12\_set\_bag\` | 功能未能确认；可见对 asn1\_read\_value、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x19a2f8](0x19a2f8.c) | \`gnutls\_pkcs12\_simple\_parse\` | 功能未能确认；可见对 gnutls\_pkcs12\_bag\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x19ae14](0x19ae14.c) | \`gnutls\_pkcs12\_mac\_info\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_oid\_to\_digest 的调用。 | 未确认 | — |
| [0x19b05c](0x19b05c.c) | \`FUN\_0019b05c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x19b098](0x19b098.c) | \`FUN\_0019b098\` | 功能未能确认；可见将 0 写入 lVar1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x19b108](0x19b108.c) | \`gnutls\_pkcs12\_bag\_init\` | 功能未能确认。 | 未确认 | — |
| [0x19b14c](0x19b14c.c) | \`gnutls\_pkcs12\_bag\_deinit\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x19b184](0x19b184.c) | \`gnutls\_pkcs12\_bag\_get\_type\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x19b208](0x19b208.c) | \`gnutls\_pkcs12\_bag\_get\_count\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x19b270](0x19b270.c) | \`gnutls\_pkcs12\_bag\_get\_data\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x19b308](0x19b308.c) | \`FUN\_0019b308\` | 功能未能确认；可见对 asn1\_create\_element、asn1\_der\_decoding 的调用。 | 未确认 | — |
| [0x19b6ac](0x19b6ac.c) | \`FUN\_0019b6ac\` | 功能未能确认；可见对 asn1\_create\_element、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x19ba50](0x19ba50.c) | \`gnutls\_pkcs12\_bag\_set\_data\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x19bb88](0x19bb88.c) | \`gnutls\_pkcs12\_bag\_set\_crt\` | 功能未能确认；可见对 gnutls\_pkcs12\_bag\_set\_data、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x19bc58](0x19bc58.c) | \`gnutls\_pkcs12\_bag\_set\_crl\` | 功能未能确认；可见对 gnutls\_pkcs12\_bag\_set\_data、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x19bd28](0x19bd28.c) | \`gnutls\_pkcs12\_bag\_set\_key\_id\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x19be00](0x19be00.c) | \`gnutls\_pkcs12\_bag\_get\_key\_id\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x19beb4](0x19beb4.c) | \`gnutls\_pkcs12\_bag\_get\_friendly\_name\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x19bf60](0x19bf60.c) | \`gnutls\_pkcs12\_bag\_set\_friendly\_name\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x19c050](0x19c050.c) | \`gnutls\_pkcs12\_bag\_decrypt\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x19c160](0x19c160.c) | \`gnutls\_pkcs12\_bag\_encrypt\` | 功能未能确认；可见对 asn1\_delete\_structure、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x19c344](0x19c344.c) | \`gnutls\_pkcs12\_bag\_enc\_info\` | 功能未能确认；可见对 memcpy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x19c4c0](0x19c4c0.c) | \`gnutls\_pkcs12\_bag\_set\_privkey\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_privkey\_export2\_pkcs8 的调用。 | 未确认 | — |
| [0x19c604](0x19c604.c) | \`FUN\_0019c604\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x19c644](0x19c644.c) | \`\_gnutls\_pkcs12\_string\_to\_key\` | 功能未能确认；可见对 \_\_assert\_fail、\_gnutls\_log 的调用。 | 未确认 | 子程序不返回 |
| [0x19ccb4](0x19ccb4.c) | \`FUN\_0019ccb4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x19ccf0](0x19ccf0.c) | \`FUN\_0019ccf0\` | 功能未能确认；可见对 asn1\_delete\_structure、asn1\_create\_element 的调用。 | 未确认 | — |
| [0x19cd78](0x19cd78.c) | \`FUN\_0019cd78\` | 功能未能确认；可见对 asn1\_number\_of\_elements、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x19ce08](0x19ce08.c) | \`FUN\_0019ce08\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x19cf14](0x19cf14.c) | \`FUN\_0019cf14\` | 功能未能确认；可见对 asn1\_create\_element、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x19d078](0x19d078.c) | \`FUN\_0019d078\` | 功能未能确认；可见对 snprintf、gnutls\_sign\_get\_hash\_algorithm 的调用。 | 未确认 | — |
| [0x19d57c](0x19d57c.c) | \`gnutls\_pkcs7\_init\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x19d628](0x19d628.c) | \`gnutls\_pkcs7\_deinit\` | 功能未能确认；可见对 asn1\_delete\_structure 的调用。 | 未确认 | — |
| [0x19d680](0x19d680.c) | \`gnutls\_pkcs7\_import\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_der\_decoding 的调用。 | 未确认 | — |
| [0x19dc04](0x19dc04.c) | \`gnutls\_pkcs7\_get\_crt\_raw2\` | 功能未能确认；可见对 snprintf、asn1\_read\_value 的调用。 | 未确认 | — |
| [0x19ddd4](0x19ddd4.c) | \`gnutls\_pkcs7\_get\_crt\_raw\` | 功能未能确认；可见对 gnutls\_pkcs7\_get\_crt\_raw2、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x19de90](0x19de90.c) | \`gnutls\_pkcs7\_get\_crt\_count\` | 功能未能确认；可见对 asn1\_number\_of\_elements、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x19df18](0x19df18.c) | \`FUN\_0019df18\` | 功能未能确认；可见对 gnutls\_pkcs7\_get\_crt\_count、gnutls\_pkcs7\_get\_crt\_raw2 的调用。 | 未确认 | — |
| [0x19e3fc](0x19e3fc.c) | \`gnutls\_pkcs7\_signature\_info\_deinit\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x19e46c](0x19e46c.c) | \`gnutls\_pkcs7\_get\_signature\_count\` | 功能未能确认；可见对 asn1\_number\_of\_elements、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x19e4f4](0x19e4f4.c) | \`gnutls\_pkcs7\_get\_signature\_info\` | 功能未能确认；可见对 asn1\_number\_of\_elements、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x19ec38](0x19ec38.c) | \`gnutls\_pkcs7\_get\_embedded\_data\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x19ed04](0x19ed04.c) | \`gnutls\_pkcs7\_get\_embedded\_data\_oid\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x19ed20](0x19ed20.c) | \`gnutls\_pkcs7\_verify\_direct\` | 功能未能确认；可见对 asn1\_number\_of\_elements、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x19ef10](0x19ef10.c) | \`gnutls\_pkcs7\_verify\` | 功能未能确认；可见对 asn1\_number\_of\_elements、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x19f8d8](0x19f8d8.c) | \`gnutls\_pkcs7\_export\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x19f99c](0x19f99c.c) | \`gnutls\_pkcs7\_export2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x19fa4c](0x19fa4c.c) | \`gnutls\_pkcs7\_set\_crt\_raw\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x19fbc8](0x19fbc8.c) | \`gnutls\_pkcs7\_set\_crt\` | 功能未能确认；可见对 gnutls\_pkcs7\_set\_crt\_raw、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x19fca0](0x19fca0.c) | \`gnutls\_pkcs7\_delete\_crt\` | 功能未能确认；可见对 snprintf、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x19fd4c](0x19fd4c.c) | \`gnutls\_pkcs7\_get\_crl\_raw2\` | 功能未能确认；可见对 \_gnutls\_log、snprintf 的调用。 | 未确认 | — |
| [0x19feb8](0x19feb8.c) | \`gnutls\_pkcs7\_get\_crl\_raw\` | 功能未能确认；可见对 gnutls\_pkcs7\_get\_crl\_raw2、\_gnutls\_log 的调用。 | 未确认 | 子程序不返回 |
| [0x19ffa0](0x19ffa0.c) | \`gnutls\_pkcs7\_get\_crl\_count\` | 功能未能确认；可见对 asn1\_number\_of\_elements、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1a0028](0x1a0028.c) | \`gnutls\_pkcs7\_set\_crl\_raw\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x1a0164](0x1a0164.c) | \`gnutls\_pkcs7\_set\_crl\` | 功能未能确认；可见对 gnutls\_pkcs7\_set\_crl\_raw、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1a023c](0x1a023c.c) | \`gnutls\_pkcs7\_delete\_crl\` | 功能未能确认；可见对 snprintf、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x1a02e8](0x1a02e8.c) | \`gnutls\_pkcs7\_sign\` | 功能未能确认；可见对 \_gnutls\_mac\_to\_entry、asn1\_create\_element 的调用。 | 未确认 | — |
| [0x1a2204](0x1a2204.c) | \`gnutls\_pkcs7\_get\_attr\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1a22d4](0x1a22d4.c) | \`gnutls\_pkcs7\_attrs\_deinit\` | 功能未能确认。 | 未确认 | — |
| [0x1a2334](0x1a2334.c) | \`gnutls\_pkcs7\_add\_attr\` | 功能未能确认；可见对 gnutls\_pkcs7\_attrs\_deinit 的调用。 | 未确认 | — |
| [0x1a2410](0x1a2410.c) | \`FUN\_001a2410\` | 功能未能确认；检查条件 \*param\_1 != 0。 | 未确认 | — |
| [0x1a2440](0x1a2440.c) | \`FUN\_001a2440\` | 功能未能确认；可见对 gnutls\_memset 的调用。 | 未确认 | — |
| [0x1a248c](0x1a248c.c) | \`FUN\_001a248c\` | 功能未能确认；可见对 nettle\_pbkdf2\_hmac\_sha1、nettle\_pbkdf2\_hmac\_sha256 的调用。 | 未确认 | — |
| [0x1a25a4](0x1a25a4.c) | \`FUN\_001a25a4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1a2630](0x1a2630.c) | \`FUN\_001a2630\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1a26e8](0x1a26e8.c) | \`gnutls\_pkcs\_schema\_get\_name\` | 功能未能确认。 | 未确认 | — |
| [0x1a2728](0x1a2728.c) | \`gnutls\_pkcs\_schema\_get\_oid\` | 功能未能确认。 | 未确认 | — |
| [0x1a2768](0x1a2768.c) | \`FUN\_001a2768\` | 功能未能确认；可见对 strcmp、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1a2804](0x1a2804.c) | \`FUN\_001a2804\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1a2888](0x1a2888.c) | \`FUN\_001a2888\` | 功能未能确认；可见对 asn1\_create\_element、asn1\_der\_decoding2 的调用。 | 未确认 | — |
| [0x1a36ec](0x1a36ec.c) | \`FUN\_001a36ec\` | 功能未能确认；可见对 asn1\_create\_element、asn1\_der\_decoding 的调用。 | 未确认 | — |
| [0x1a39cc](0x1a39cc.c) | \`FUN\_001a39cc\` | 功能未能确认；可见对 strlen、gnutls\_utf8\_password\_normalize 的调用。 | 未确认 | — |
| [0x1a3f68](0x1a3f68.c) | \`FUN\_001a3f68\` | 功能未能确认；可见对 asn1\_create\_element、asn1\_der\_decoding 的调用。 | 未确认 | — |
| [0x1a4230](0x1a4230.c) | \`FUN\_001a4230\` | 功能未能确认；可见对 strlen、gnutls\_utf8\_password\_normalize 的调用。 | 未确认 | — |
| [0x1a45bc](0x1a45bc.c) | \`FUN\_001a45bc\` | 功能未能确认；可见对 asn1\_create\_element、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x1a4e9c](0x1a4e9c.c) | \`FUN\_001a4e9c\` | 功能未能确认；可见对 \_gnutls\_cipher\_to\_entry、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1a50c4](0x1a50c4.c) | \`FUN\_001a50c4\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_create\_element 的调用。 | 未确认 | — |
| [0x1a54cc](0x1a54cc.c) | \`FUN\_001a54cc\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1a5508](0x1a5508.c) | \`FUN\_001a5508\` | 功能未能确认；可见对 memcpy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1a55c0](0x1a55c0.c) | \`FUN\_001a55c0\` | 功能未能确认；可见调用方 gnutls\_x509\_privkey\_import。 | 未确认 | — |
| [0x1a55e4](0x1a55e4.c) | \`FUN\_001a55e4\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1a58dc](0x1a58dc.c) | \`gnutls\_x509\_privkey\_init\` | 功能未能确认；可见将 0 写入 lVar1 偏移 0x1e0 处的操作。 | 未确认 | — |
| [0x1a5948](0x1a5948.c) | \`FUN\_001a5948\` | 功能未能确认；可见对 asn1\_delete\_structure2 的调用。 | 未确认 | — |
| [0x1a5998](0x1a5998.c) | \`gnutls\_x509\_privkey\_deinit\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1a59d0](0x1a59d0.c) | \`gnutls\_x509\_privkey\_cpy\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1a5ab0](0x1a5ab0.c) | \`FUN\_001a5ab0\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1a5dd8](0x1a5dd8.c) | \`FUN\_001a5dd8\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_create\_element 的调用。 | 未确认 | — |
| [0x1a61f8](0x1a61f8.c) | \`gnutls\_x509\_privkey\_import\` | 功能未能确认；可见对 memmem、memcmp 的调用。 | 未确认 | — |
| [0x1a6724](0x1a6724.c) | \`gnutls\_x509\_privkey\_import2\` | 功能未能确认；可见对 memmem、memcmp 的调用。 | 未确认 | — |
| [0x1a6b20](0x1a6b20.c) | \`gnutls\_x509\_privkey\_import\_rsa\_raw2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1a6e94](0x1a6e94.c) | \`gnutls\_x509\_privkey\_import\_rsa\_raw\` | 将调用转交给 gnutls\_x509\_privkey\_import\_rsa\_raw2，不传入参数。 | 已注释 | — |
| [0x1a6eb8](0x1a6eb8.c) | \`gnutls\_x509\_privkey\_import\_dsa\_raw\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1a710c](0x1a710c.c) | \`gnutls\_x509\_privkey\_import\_ecc\_raw\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_ecc\_curve\_get\_size 的调用。 | 未确认 | — |
| [0x1a73dc](0x1a73dc.c) | \`gnutls\_x509\_privkey\_import\_gost\_raw\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1a75cc](0x1a75cc.c) | \`gnutls\_x509\_privkey\_get\_pk\_algorithm\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1a7634](0x1a7634.c) | \`gnutls\_x509\_privkey\_get\_pk\_algorithm2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1a76b8](0x1a76b8.c) | \`FUN\_001a76b8\` | 功能未能确认；可见调用方 gnutls\_x509\_privkey\_get\_spki。 | 未确认 | — |
| [0x1a76c4](0x1a76c4.c) | \`gnutls\_x509\_privkey\_get\_spki\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1a7758](0x1a7758.c) | \`gnutls\_x509\_privkey\_set\_spki\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1a77fc](0x1a77fc.c) | \`gnutls\_x509\_privkey\_sec\_param\` | 功能未能确认；可见对 gnutls\_pk\_bits\_to\_sec\_param 的调用。 | 未确认 | — |
| [0x1a783c](0x1a783c.c) | \`gnutls\_x509\_privkey\_export\_ecc\_raw\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1a78a0](0x1a78a0.c) | \`gnutls\_x509\_privkey\_export\_gost\_raw\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1a7904](0x1a7904.c) | \`gnutls\_x509\_privkey\_export\_rsa\_raw\` | 将调用转交给 FUN\_001544a4，不传入参数。 | 已注释 | — |
| [0x1a792c](0x1a792c.c) | \`gnutls\_x509\_privkey\_export\_rsa\_raw2\` | 将调用转交给 FUN\_001544a4，不传入参数。 | 已注释 | — |
| [0x1a7954](0x1a7954.c) | \`gnutls\_x509\_privkey\_export\_dsa\_raw\` | 将调用转交给 FUN\_001547e4，不传入参数。 | 已注释 | — |
| [0x1a795c](0x1a795c.c) | \`gnutls\_x509\_privkey\_generate2\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x1a7d90](0x1a7d90.c) | \`gnutls\_x509\_privkey\_generate\` | 将调用转交给 gnutls\_x509\_privkey\_generate2，不传入参数。 | 已注释 | — |
| [0x1a7d9c](0x1a7d9c.c) | \`gnutls\_x509\_privkey\_get\_seed\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x1a7eb4](0x1a7eb4.c) | \`gnutls\_x509\_privkey\_verify\_seed\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_privkey\_get\_pk\_algorithm2 的调用。 | 未确认 | — |
| [0x1a8544](0x1a8544.c) | \`gnutls\_x509\_privkey\_verify\_params\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1a85c4](0x1a85c4.c) | \`gnutls\_x509\_privkey\_get\_key\_id\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1a865c](0x1a865c.c) | \`gnutls\_x509\_privkey\_sign\_hash\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1a8740](0x1a8740.c) | \`gnutls\_x509\_privkey\_sign\_data\` | 功能未能确认；可见对 gnutls\_privkey\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1a88b4](0x1a88b4.c) | \`gnutls\_x509\_privkey\_fix\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_delete\_structure2 的调用。 | 未确认 | — |
| [0x1a8968](0x1a8968.c) | \`gnutls\_x509\_privkey\_export2\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_privkey\_export2\_pkcs8 的调用。 | 未确认 | — |
| [0x1a8ab0](0x1a8ab0.c) | \`gnutls\_x509\_privkey\_export\` | 功能未能确认；可见对 gnutls\_x509\_privkey\_export2、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1a8b74](0x1a8b74.c) | \`gnutls\_x509\_privkey\_set\_pin\_function\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1e8 处的操作。 | 未确认 | — |
| [0x1a8b7c](0x1a8b7c.c) | \`gnutls\_x509\_privkey\_set\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x1a9b8c](0x1a9b8c.c) | \`FUN\_001a9b8c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1a9bc8](0x1a9bc8.c) | \`FUN\_001a9bc8\` | 功能未能确认；可见对 gnutls\_memset 的调用。 | 未确认 | — |
| [0x1a9c14](0x1a9c14.c) | \`FUN\_001a9c14\` | 功能未能确认；可见对 gnutls\_pk\_get\_oid、asn1\_create\_element 的调用。 | 未确认 | — |
| [0x1aa39c](0x1aa39c.c) | \`FUN\_001aa39c\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_create\_element 的调用。 | 未确认 | — |
| [0x1aa694](0x1aa694.c) | \`FUN\_001aa694\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1aa764](0x1aa764.c) | \`FUN\_001aa764\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1ab530](0x1ab530.c) | \`FUN\_001ab530\` | 功能未能确认；可见对 asn1\_read\_value、asn1\_der\_decoding\_startEnd 的调用。 | 未确认 | — |
| [0x1ab79c](0x1ab79c.c) | \`FUN\_001ab79c\` | 功能未能确认；可见对 asn1\_create\_element、asn1\_der\_decoding2 的调用。 | 未确认 | — |
| [0x1ab8b8](0x1ab8b8.c) | \`gnutls\_x509\_privkey\_export\_pkcs8\` | 功能未能确认；可见对 asn1\_delete\_structure2、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1aba54](0x1aba54.c) | \`gnutls\_pkcs8\_info\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_create\_element 的调用。 | 未确认 | 子程序不返回 |
| [0x1ac07c](0x1ac07c.c) | \`gnutls\_x509\_privkey\_export2\_pkcs8\` | 功能未能确认；可见对 asn1\_delete\_structure2、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1ac20c](0x1ac20c.c) | \`gnutls\_x509\_privkey\_import\_pkcs8\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_delete\_structure2 的调用。 | 未确认 | — |
| [0x1ac43c](0x1ac43c.c) | \`FUN\_001ac43c\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | 移除不可达块 |
| [0x1ac6b4](0x1ac6b4.c) | \`FUN\_001ac6b4\` | 功能未能确认；可见对 \_gnutls\_log、nettle\_md5\_init 的调用。 | 未确认 | — |
| [0x1ac920](0x1ac920.c) | \`gnutls\_x509\_privkey\_import\_openssl\` | 功能未能确认；可见对 memmem、strlen 的调用。 | 未确认 | — |
| [0x1ad1f0](0x1ad1f0.c) | \`FUN\_001ad1f0\` | 功能未能确认；可见对 gnutls\_x509\_crt\_get\_subject\_alt\_name、memcmp 的调用。 | 未确认 | — |
| [0x1ad2a0](0x1ad2a0.c) | \`gnutls\_x509\_crt\_check\_ip\` | 功能未能确认；可见对 gnutls\_x509\_crt\_get\_subject\_alt\_name、memcmp 的调用。 | 未确认 | — |
| [0x1ad2a4](0x1ad2a4.c) | \`gnutls\_x509\_crt\_check\_hostname2\` | 功能未能确认；可见对 strchr、inet\_aton 的调用。 | 未确认 | — |
| [0x1ad654](0x1ad654.c) | \`gnutls\_x509\_crt\_check\_hostname\` | 将调用转交给 gnutls\_x509\_crt\_check\_hostname2。 | 已注释 | — |
| [0x1ad65c](0x1ad65c.c) | \`FUN\_001ad65c\` | 将调用转交给 FUN\_00181070，不传入参数。 | 已注释 | — |
| [0x1ad664](0x1ad664.c) | \`FUN\_001ad664\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1ad7a0](0x1ad7a0.c) | \`FUN\_001ad7a0\` | 功能未能确认；可见对 gnutls\_x509\_crt\_get\_pk\_algorithm、gnutls\_privkey\_get\_pk\_algorithm 的调用。 | 未确认 | — |
| [0x1adb7c](0x1adb7c.c) | \`FUN\_001adb7c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1adbb8](0x1adbb8.c) | \`FUN\_001adbb8\` | 功能未能确认；可见对 gnutls\_x509\_crt\_get\_pk\_algorithm、gnutls\_x509\_crt\_get\_version 的调用。 | 未确认 | — |
| [0x1aefa4](0x1aefa4.c) | \`FUN\_001aefa4\` | 功能未能确认；可见对 gnutls\_x509\_crt\_get\_authority\_key\_id、gnutls\_x509\_crt\_get\_subject\_key\_id 的调用。 | 未确认 | — |
| [0x1af088](0x1af088.c) | \`FUN\_001af088\` | 功能未能确认；可见对 gnutls\_x509\_crt\_get\_activation\_time、gnutls\_x509\_crt\_get\_expiration\_time 的调用。 | 未确认 | — |
| [0x1af0d8](0x1af0d8.c) | \`FUN\_001af0d8\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_crt\_get\_pk\_algorithm 的调用。 | 未确认 | — |
| [0x1af3b8](0x1af3b8.c) | \`FUN\_001af3b8\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1af46c](0x1af46c.c) | \`FUN\_001af46c\` | 功能未能确认；可见对 gnutls\_x509\_crt\_get\_extension\_info、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1af5d8](0x1af5d8.c) | \`FUN\_001af5d8\` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 未确认 | — |
| [0x1af5fc](0x1af5fc.c) | \`FUN\_001af5fc\` | 功能未能确认；可见对 gnutls\_x509\_crt\_equals、memcmp 的调用。 | 未确认 | — |
| [0x1af660](0x1af660.c) | \`FUN\_001af660\` | 功能未能确认；可见对 gnutls\_x509\_crt\_init、gnutls\_x509\_crt\_import 的调用。 | 未确认 | — |
| [0x1af72c](0x1af72c.c) | \`FUN\_001af72c\` | 功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x1af770](0x1af770.c) | \`gnutls\_x509\_crt\_check\_issuer\` | 功能未能确认；可见对 gnutls\_x509\_crt\_get\_authority\_key\_id、gnutls\_x509\_crt\_get\_subject\_key\_id 的调用。 | 未确认 | — |
| [0x1af774](0x1af774.c) | \`FUN\_001af774\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_crt\_get\_expiration\_time 的调用。 | 未确认 | — |
| [0x1b0480](0x1b0480.c) | \`FUN\_001b0480\` | 功能未能确认；可见对 strcmp、gnutls\_x509\_crt\_get\_basic\_constraints 的调用。 | 未确认 | — |
| [0x1b0644](0x1b0644.c) | \`FUN\_001b0644\` | 功能未能确认；可见对 gnutls\_x509\_crt\_check\_issuer、gnutls\_x509\_name\_constraints\_init 的调用。 | 未确认 | — |
| [0x1b09f8](0x1b09f8.c) | \`gnutls\_x509\_crt\_list\_verify\` | 功能未能确认；可见对 gnutls\_x509\_crt\_check\_revocation 的调用。 | 未确认 | — |
| [0x1b0aa4](0x1b0aa4.c) | \`gnutls\_x509\_crt\_verify\` | 功能未能确认；函数体调用了 FUN\_001b0644。 | 未确认 | — |
| [0x1b0af0](0x1b0af0.c) | \`gnutls\_x509\_crl\_check\_issuer\` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 未确认 | — |
| [0x1b0b14](0x1b0b14.c) | \`gnutls\_x509\_crl\_verify\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_crt\_get\_ca\_status 的调用。 | 未确认 | — |
| [0x1b0fd0](0x1b0fd0.c) | \`FUN\_001b0fd0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1b1014](0x1b1014.c) | \`FUN\_001b1014\` | 返回表达式 (param\_1 == 1000 \|\| param\_1 - 1U &lt; 3) \|\| param\_1 == 5 的值。 | 已注释 | — |
| [0x1b1038](0x1b1038.c) | \`gnutls\_x509\_crt\_deinit\` | 功能未能确认；可见对 asn1\_delete\_structure、gnutls\_subject\_alt\_names\_deinit 的调用。 | 未确认 | — |
| [0x1b1094](0x1b1094.c) | \`FUN\_001b1094\` | 功能未能确认；可见对 snprintf、asn1\_read\_value 的调用。 | 未确认 | — |
| [0x1b1400](0x1b1400.c) | \`FUN\_001b1400\` | 功能未能确认；可见对 asn1\_read\_value、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b1758](0x1b1758.c) | \`FUN\_001b1758\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_subject\_alt\_names\_get 的调用。 | 未确认 | — |
| [0x1b1924](0x1b1924.c) | \`gnutls\_x509\_crt\_init\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b1b04](0x1b1b04.c) | \`gnutls\_x509\_crt\_get\_issuer\_dn\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b1b7c](0x1b1b7c.c) | \`gnutls\_x509\_crt\_get\_issuer\_dn2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b1bf0](0x1b1bf0.c) | \`gnutls\_x509\_crt\_get\_issuer\_dn3\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b1c64](0x1b1c64.c) | \`gnutls\_x509\_crt\_get\_issuer\_dn\_by\_oid\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b1d34](0x1b1d34.c) | \`gnutls\_x509\_crt\_get\_issuer\_dn\_oid\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b1dac](0x1b1dac.c) | \`gnutls\_x509\_crt\_get\_dn\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b1e24](0x1b1e24.c) | \`gnutls\_x509\_crt\_get\_dn2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b1e98](0x1b1e98.c) | \`gnutls\_x509\_crt\_get\_dn3\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b1f0c](0x1b1f0c.c) | \`gnutls\_x509\_crt\_get\_dn\_by\_oid\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b1fdc](0x1b1fdc.c) | \`gnutls\_x509\_crt\_get\_dn\_oid\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b2054](0x1b2054.c) | \`gnutls\_x509\_crt\_get\_signature\_algorithm\` | 功能未能确认；函数体调用了 FUN\_00181e7c。 | 未确认 | — |
| [0x1b20a0](0x1b20a0.c) | \`gnutls\_x509\_crt\_get\_signature\_oid\` | 功能未能确认；可见对 asn1\_read\_value、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b21b0](0x1b21b0.c) | \`gnutls\_x509\_crt\_get\_pk\_oid\` | 功能未能确认；可见对 asn1\_read\_value、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b22c0](0x1b22c0.c) | \`gnutls\_x509\_crt\_get\_signature\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b23e8](0x1b23e8.c) | \`gnutls\_x509\_crt\_get\_version\` | 功能未能确认；可见对 asn1\_read\_value、\_gnutls\_log 的调用。 | 未确认 | 移除不可达块 |
| [0x1b2508](0x1b2508.c) | \`gnutls\_x509\_crt\_get\_activation\_time\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b2578](0x1b2578.c) | \`gnutls\_x509\_crt\_get\_expiration\_time\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b25e8](0x1b25e8.c) | \`gnutls\_x509\_crt\_get\_private\_key\_usage\_period\` | 功能未能确认；可见对 gnutls\_x509\_ext\_import\_private\_key\_usage\_period、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b2738](0x1b2738.c) | \`gnutls\_x509\_crt\_get\_serial\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_read\_value 的调用。 | 未确认 | — |
| [0x1b2818](0x1b2818.c) | \`gnutls\_x509\_crt\_get\_subject\_key\_id\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_ext\_import\_subject\_key\_id 的调用。 | 未确认 | — |
| [0x1b2980](0x1b2980.c) | \`gnutls\_x509\_crt\_get\_authority\_key\_gn\_serial\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_aki\_init 的调用。 | 未确认 | — |
| [0x1b2c0c](0x1b2c0c.c) | \`gnutls\_x509\_crt\_get\_authority\_key\_id\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_aki\_init 的调用。 | 未确认 | — |
| [0x1b2ea4](0x1b2ea4.c) | \`gnutls\_x509\_crt\_get\_pk\_algorithm\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b2f48](0x1b2f48.c) | \`gnutls\_x509\_crt\_get\_spki\` | 功能未能确认；可见对 gnutls\_x509\_crt\_get\_pk\_algorithm、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b303c](0x1b303c.c) | \`FUN\_001b303c\` | 功能未能确认；可见对 snprintf、asn1\_read\_value 的调用。 | 未确认 | 类型传播不收敛 |
| [0x1b343c](0x1b343c.c) | \`FUN\_001b343c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b3554](0x1b3554.c) | \`gnutls\_x509\_crt\_get\_subject\_alt\_name\` | 将调用转交给 FUN\_001b1758。 | 已注释 | — |
| [0x1b3564](0x1b3564.c) | \`gnutls\_x509\_crt\_get\_issuer\_alt\_name\` | 将调用转交给 FUN\_001b1758。 | 已注释 | — |
| [0x1b3574](0x1b3574.c) | \`gnutls\_x509\_crt\_get\_subject\_alt\_name2\` | 将调用转交给 FUN\_001b1758。 | 已注释 | — |
| [0x1b3580](0x1b3580.c) | \`gnutls\_x509\_crt\_get\_issuer\_alt\_name2\` | 将调用转交给 FUN\_001b1758。 | 已注释 | — |
| [0x1b358c](0x1b358c.c) | \`gnutls\_x509\_crt\_get\_subject\_alt\_othername\_oid\` | 将调用转交给 FUN\_001b1758。 | 已注释 | — |
| [0x1b359c](0x1b359c.c) | \`gnutls\_x509\_crt\_get\_issuer\_alt\_othername\_oid\` | 将调用转交给 FUN\_001b1758。 | 已注释 | — |
| [0x1b35ac](0x1b35ac.c) | \`gnutls\_x509\_crt\_get\_basic\_constraints\` | 功能未能确认；可见对 gnutls\_x509\_ext\_import\_basic\_constraints、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b36c0](0x1b36c0.c) | \`gnutls\_x509\_crt\_get\_ca\_status\` | 功能未能确认；可见对 gnutls\_x509\_crt\_get\_basic\_constraints 的调用。 | 未确认 | — |
| [0x1b36dc](0x1b36dc.c) | \`gnutls\_x509\_crt\_get\_key\_usage\` | 功能未能确认；可见对 gnutls\_x509\_ext\_import\_key\_usage、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b37dc](0x1b37dc.c) | \`gnutls\_x509\_crt\_get\_inhibit\_anypolicy\` | 功能未能确认；可见对 gnutls\_x509\_ext\_import\_key\_usage、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b38dc](0x1b38dc.c) | \`gnutls\_x509\_crt\_get\_proxy\` | 功能未能确认；可见对 gnutls\_x509\_ext\_import\_proxy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b39fc](0x1b39fc.c) | \`gnutls\_x509\_policy\_release\` | 功能未能确认。 | 未确认 | — |
| [0x1b3a64](0x1b3a64.c) | \`gnutls\_x509\_crt\_get\_policy\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_policies\_init 的调用。 | 未确认 | — |
| [0x1b3c34](0x1b3c34.c) | \`gnutls\_x509\_crt\_get\_extension\_by\_oid\` | 功能未能确认；可见对 memcpy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b3d48](0x1b3d48.c) | \`gnutls\_x509\_crt\_get\_extension\_by\_oid2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b3e0c](0x1b3e0c.c) | \`gnutls\_x509\_crt\_get\_extension\_oid\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b3e7c](0x1b3e7c.c) | \`gnutls\_x509\_crt\_get\_extension\_info\` | 功能未能确认；可见对 \_gnutls\_log、snprintf 的调用。 | 未确认 | — |
| [0x1b4074](0x1b4074.c) | \`gnutls\_x509\_crt\_get\_extension\_data\` | 功能未能确认；可见对 \_gnutls\_log、snprintf 的调用。 | 未确认 | — |
| [0x1b41a4](0x1b41a4.c) | \`gnutls\_x509\_crt\_get\_raw\_issuer\_dn\` | 功能未能确认；函数体调用了 FUN\_00181070、FUN\_0014df1c。 | 未确认 | — |
| [0x1b41e0](0x1b41e0.c) | \`gnutls\_x509\_crt\_get\_raw\_dn\` | 功能未能确认；函数体调用了 FUN\_00181070、FUN\_0014df1c。 | 未确认 | — |
| [0x1b421c](0x1b421c.c) | \`gnutls\_x509\_crt\_get\_subject\` | 功能未能确认；可见对 asn1\_find\_node 的调用。 | 未确认 | — |
| [0x1b4270](0x1b4270.c) | \`gnutls\_x509\_crt\_get\_issuer\` | 功能未能确认；可见对 asn1\_find\_node 的调用。 | 未确认 | — |
| [0x1b42c4](0x1b42c4.c) | \`gnutls\_x509\_crt\_get\_fingerprint\` | 功能未能确认；可见对 asn1\_der\_coding、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b44b4](0x1b44b4.c) | \`gnutls\_x509\_crt\_export2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b4568](0x1b4568.c) | \`gnutls\_x509\_crt\_equals\` | 功能未能确认；可见对 memcmp、gnutls\_x509\_crt\_export2 的调用。 | 未确认 | — |
| [0x1b46f8](0x1b46f8.c) | \`gnutls\_x509\_crt\_equals2\` | 功能未能确认；可见对 memcmp、gnutls\_x509\_crt\_export2 的调用。 | 未确认 | — |
| [0x1b4800](0x1b4800.c) | \`gnutls\_x509\_crt\_export\` | 功能未能确认；可见对 gnutls\_x509\_crt\_export2、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b490c](0x1b490c.c) | \`FUN\_001b490c\` | 功能未能确认；可见对 \_gnutls\_mac\_to\_entry、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b4aa4](0x1b4aa4.c) | \`gnutls\_x509\_crt\_get\_key\_id\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b4b7c](0x1b4b7c.c) | \`FUN\_001b4b7c\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_crt\_get\_serial 的调用。 | 未确认 | — |
| [0x1b4dbc](0x1b4dbc.c) | \`gnutls\_x509\_crt\_check\_revocation\` | 将调用转交给 FUN\_001b4b7c，不传入参数。 | 已注释 | — |
| [0x1b4dc4](0x1b4dc4.c) | \`gnutls\_x509\_crt\_check\_key\_purpose\` | 将调用转交给 FUN\_001b0480。 | 已注释 | — |
| [0x1b4dcc](0x1b4dcc.c) | \`gnutls\_x509\_crt\_get\_preferred\_hash\_algorithm\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_pubkey\_init 的调用。 | 未确认 | — |
| [0x1b4f00](0x1b4f00.c) | \`gnutls\_x509\_crt\_get\_crl\_dist\_points\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_crl\_dist\_points\_init 的调用。 | 未确认 | — |
| [0x1b5128](0x1b5128.c) | \`gnutls\_x509\_crt\_get\_key\_purpose\_oid\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_key\_purpose\_init 的调用。 | 未确认 | — |
| [0x1b533c](0x1b533c.c) | \`gnutls\_x509\_crt\_get\_pk\_rsa\_raw\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_pubkey\_init 的调用。 | 未确认 | — |
| [0x1b5470](0x1b5470.c) | \`gnutls\_x509\_crt\_get\_pk\_ecc\_raw\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_pubkey\_init 的调用。 | 未确认 | — |
| [0x1b55b4](0x1b55b4.c) | \`gnutls\_x509\_crt\_get\_pk\_gost\_raw\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_pubkey\_init 的调用。 | 未确认 | — |
| [0x1b5714](0x1b5714.c) | \`gnutls\_x509\_crt\_get\_pk\_dsa\_raw\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_pubkey\_init 的调用。 | 未确认 | — |
| [0x1b5860](0x1b5860.c) | \`gnutls\_x509\_crt\_get\_subject\_unique\_id\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x1b5924](0x1b5924.c) | \`gnutls\_x509\_crt\_get\_issuer\_unique\_id\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x1b59e8](0x1b59e8.c) | \`FUN\_001b59e8\` | 功能未能确认；可见对 gnutls\_x509\_crt\_get\_version、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b5cdc](0x1b5cdc.c) | \`gnutls\_x509\_crt\_import\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_der\_decoding2 的调用。 | 未确认 | — |
| [0x1b6254](0x1b6254.c) | \`FUN\_001b6254\` | 功能未能确认；可见对 gnutls\_x509\_crt\_export2、gnutls\_x509\_crt\_import 的调用。 | 未确认 | — |
| [0x1b634c](0x1b634c.c) | \`gnutls\_x509\_crt\_list\_import\` | 功能未能确认；可见对 gnutls\_x509\_crt\_init、gnutls\_x509\_crt\_import 的调用。 | 未确认 | — |
| [0x1b6708](0x1b6708.c) | \`gnutls\_x509\_crt\_list\_import2\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_crt\_list\_import 的调用。 | 未确认 | — |
| [0x1b6858](0x1b6858.c) | \`gnutls\_x509\_crt\_get\_authority\_info\_access\` | 功能未能确认；可见对 asn1\_create\_element、asn1\_der\_decoding2 的调用。 | 未确认 | — |
| [0x1b6a7c](0x1b6a7c.c) | \`gnutls\_x509\_crt\_set\_pin\_function\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x1b6a88](0x1b6a88.c) | \`gnutls\_x509\_crt\_import\_url\` | 功能未能确认；可见对 strncmp、\_gnutls\_log 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1b6bbc](0x1b6bbc.c) | \`gnutls\_x509\_crt\_list\_import\_url\` | 功能未能确认；可见对 gnutls\_x509\_crt\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b6e44](0x1b6e44.c) | \`FUN\_001b6e44\` | 功能未能确认；可见对 gnutls\_pubkey\_init、gnutls\_pubkey\_import\_x509 的调用。 | 未确认 | — |
| [0x1b709c](0x1b709c.c) | \`gnutls\_x509\_crt\_verify\_data2\` | 将调用转交给 FUN\_001b6e44。 | 已注释 | — |
| [0x1b70b4](0x1b70b4.c) | \`gnutls\_x509\_crt\_set\_flags\` | 将 param\_2 写入 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x1b70dc](0x1b70dc.c) | \`FUN\_001b70dc\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_hex\_decode2 的调用。 | 未确认 | — |
| [0x1b7838](0x1b7838.c) | \`gnutls\_x509\_crt\_set\_dn\` | 将调用转交给 FUN\_001b70dc。 | 已注释 | — |
| [0x1b7850](0x1b7850.c) | \`gnutls\_x509\_crt\_set\_issuer\_dn\` | 将调用转交给 FUN\_001b70dc。 | 已注释 | — |
| [0x1b7868](0x1b7868.c) | \`gnutls\_x509\_crq\_set\_dn\` | 将调用转交给 FUN\_001b70dc。 | 已注释 | — |
| [0x1b7880](0x1b7880.c) | \`gnutls\_x509\_dn\_set\_str\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b78f4](0x1b78f4.c) | \`gnutls\_x509\_dn\_init\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b79b0](0x1b79b0.c) | \`gnutls\_x509\_dn\_import\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_der\_decoding2 的调用。 | 未确认 | — |
| [0x1b7ac0](0x1b7ac0.c) | \`gnutls\_x509\_dn\_deinit\` | 功能未能确认；可见对 asn1\_delete\_structure 的调用。 | 未确认 | — |
| [0x1b7af0](0x1b7af0.c) | \`gnutls\_x509\_dn\_export\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b7b70](0x1b7b70.c) | \`gnutls\_x509\_dn\_export2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b7bec](0x1b7bec.c) | \`gnutls\_x509\_dn\_get\_rdn\_ava\` | 功能未能确认；可见对 snprintf、asn1\_find\_node 的调用。 | 未确认 | — |
| [0x1b7ebc](0x1b7ebc.c) | \`gnutls\_x509\_dn\_get\_str\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b7f30](0x1b7f30.c) | \`gnutls\_x509\_dn\_get\_str2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b7fa4](0x1b7fa4.c) | \`FUN\_001b7fa4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1b7fe0](0x1b7fe0.c) | \`gnutls\_x509\_crt\_set\_dn\_by\_oid\` | 功能未能确认；可见将 1 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x1b8020](0x1b8020.c) | \`gnutls\_x509\_crt\_set\_issuer\_dn\_by\_oid\` | 功能未能确认；可见将 1 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x1b8060](0x1b8060.c) | \`gnutls\_x509\_crt\_set\_proxy\_dn\` | 功能未能确认；可见对 asn1\_copy\_node、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b8164](0x1b8164.c) | \`gnutls\_x509\_crt\_set\_version\` | 功能未能确认；可见对 asn1\_write\_value、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b8258](0x1b8258.c) | \`gnutls\_x509\_crt\_set\_key\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b8300](0x1b8300.c) | \`gnutls\_x509\_crt\_set\_crq\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_crq\_verify 的调用。 | 未确认 | — |
| [0x1b8464](0x1b8464.c) | \`gnutls\_x509\_crt\_set\_crq\_extension\_by\_oid\` | 功能未能确认；可见对 gnutls\_x509\_crq\_get\_extension\_info、strcmp 的调用。 | 未确认 | — |
| [0x1b86d0](0x1b86d0.c) | \`gnutls\_x509\_crt\_set\_crq\_extensions\` | 将调用转交给 gnutls\_x509\_crt\_set\_crq\_extension\_by\_oid。 | 已注释 | — |
| [0x1b86dc](0x1b86dc.c) | \`gnutls\_x509\_crt\_set\_extension\_by\_oid\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b877c](0x1b877c.c) | \`gnutls\_x509\_crt\_set\_basic\_constraints\` | 功能未能确认；可见对 gnutls\_x509\_ext\_export\_basic\_constraints、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b886c](0x1b886c.c) | \`gnutls\_x509\_crt\_set\_ca\_status\` | 将调用转交给 gnutls\_x509\_crt\_set\_basic\_constraints。 | 已注释 | — |
| [0x1b8874](0x1b8874.c) | \`gnutls\_x509\_crt\_set\_key\_usage\` | 功能未能确认；可见对 gnutls\_x509\_ext\_export\_key\_usage、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b8960](0x1b8960.c) | \`gnutls\_x509\_crt\_set\_inhibit\_anypolicy\` | 功能未能确认；可见对 gnutls\_x509\_ext\_export\_inhibit\_anypolicy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b8a4c](0x1b8a4c.c) | \`gnutls\_x509\_crt\_set\_subject\_alt\_name\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b8bf4](0x1b8bf4.c) | \`gnutls\_x509\_crt\_set\_subject\_alternative\_name\` | 功能未能确认；可见对 strlen、gnutls\_x509\_crt\_set\_subject\_alt\_name 的调用。 | 未确认 | — |
| [0x1b8cb8](0x1b8cb8.c) | \`gnutls\_x509\_crt\_set\_issuer\_alt\_name\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b8e60](0x1b8e60.c) | \`FUN\_001b8e60\` | 功能未能确认；可见调用方 gnutls\_x509\_crq\_set\_subject\_alt\_othername。 | 未确认 | — |
| [0x1b8e84](0x1b8e84.c) | \`gnutls\_x509\_crt\_set\_subject\_alt\_othername\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b907c](0x1b907c.c) | \`gnutls\_x509\_crt\_set\_issuer\_alt\_othername\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b9274](0x1b9274.c) | \`gnutls\_x509\_crt\_set\_proxy\` | 功能未能确认；可见对 gnutls\_x509\_ext\_export\_proxy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b936c](0x1b936c.c) | \`gnutls\_x509\_crt\_set\_private\_key\_usage\_period\` | 功能未能确认；可见对 gnutls\_x509\_ext\_export\_private\_key\_usage\_period、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b9438](0x1b9438.c) | \`gnutls\_x509\_crt\_set\_activation\_time\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b94b4](0x1b94b4.c) | \`gnutls\_x509\_crt\_set\_expiration\_time\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b9530](0x1b9530.c) | \`gnutls\_x509\_crt\_set\_serial\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x1b9650](0x1b9650.c) | \`gnutls\_x509\_crt\_set\_issuer\_unique\_id\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x1b9724](0x1b9724.c) | \`gnutls\_x509\_crt\_set\_subject\_unique\_id\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x1b97f8](0x1b97f8.c) | \`gnutls\_x509\_crt\_set\_crl\_dist\_points2\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_crl\_dist\_points\_init 的调用。 | 未确认 | — |
| [0x1b9a1c](0x1b9a1c.c) | \`gnutls\_x509\_crt\_set\_crl\_dist\_points\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x1b9a68](0x1b9a68.c) | \`gnutls\_x509\_crt\_cpy\_crl\_dist\_points\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b9b6c](0x1b9b6c.c) | \`gnutls\_x509\_crt\_set\_subject\_key\_id\` | 功能未能确认；可见对 gnutls\_x509\_ext\_export\_subject\_key\_id、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b9ce4](0x1b9ce4.c) | \`gnutls\_x509\_crt\_set\_authority\_key\_id\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1b9e58](0x1b9e58.c) | \`gnutls\_x509\_crt\_set\_key\_purpose\_oid\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_key\_purpose\_init 的调用。 | 未确认 | — |
| [0x1ba054](0x1ba054.c) | \`gnutls\_x509\_crt\_privkey\_sign\` | 功能未能确认；可见对 gnutls\_x509\_crt\_get\_preferred\_hash\_algorithm、asn1\_find\_node 的调用。 | 未确认 | — |
| [0x1ba280](0x1ba280.c) | \`gnutls\_x509\_crt\_sign2\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_privkey\_init 的调用。 | 未确认 | — |
| [0x1ba3e8](0x1ba3e8.c) | \`gnutls\_x509\_crt\_sign\` | 将调用转交给 gnutls\_x509\_crt\_sign2，不传入参数。 | 已注释 | — |
| [0x1ba3f4](0x1ba3f4.c) | \`gnutls\_x509\_crt\_set\_authority\_info\_access\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_aia\_init 的调用。 | 未确认 | — |
| [0x1ba654](0x1ba654.c) | \`gnutls\_x509\_crt\_set\_policy\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_policies\_init 的调用。 | 未确认 | — |
| [0x1ba854](0x1ba854.c) | \`gnutls\_x509\_crt\_set\_spki\` | 功能未能确认；可见对 \_gnutls\_log、\_gnutls\_mac\_to\_entry 的调用。 | 未确认 | — |
| [0x1bbb30](0x1bbb30.c) | \`FUN\_001bbb30\` | 功能未能确认；可见对 \_gnutls\_log、memcmp 的调用。 | 未确认 | — |
| [0x1bbc0c](0x1bbc0c.c) | \`FUN\_001bbc0c\` | 功能未能确认；可见对 \_gnutls\_log、memcmp 的调用。 | 未确认 | — |
| [0x1bbce8](0x1bbce8.c) | \`FUN\_001bbce8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1bbd9c](0x1bbd9c.c) | \`FUN\_001bbd9c\` | 功能未能确认；可见对 \_gnutls\_ip\_to\_string、\_gnutls\_cidr\_to\_string 的调用。 | 未确认 | — |
| [0x1bbe6c](0x1bbe6c.c) | \`FUN\_001bbe6c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1bbf50](0x1bbf50.c) | \`FUN\_001bbf50\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1bc05c](0x1bc05c.c) | \`FUN\_001bc05c\` | 功能未能确认；可见对 snprintf、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1bc250](0x1bc250.c) | \`FUN\_001bc250\` | 功能未能确认；可见调用方 gnutls\_x509\_name\_constraints\_deinit。 | 未确认 | — |
| [0x1bc2a4](0x1bc2a4.c) | \`gnutls\_x509\_crt\_get\_name\_constraints\` | 功能未能确认；可见对 gnutls\_x509\_ext\_import\_name\_constraints、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1bc404](0x1bc404.c) | \`gnutls\_x509\_name\_constraints\_deinit\` | 功能未能确认；函数体调用了 FUN\_001bc250。 | 未确认 | — |
| [0x1bc440](0x1bc440.c) | \`gnutls\_x509\_name\_constraints\_init\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1bc4c8](0x1bc4c8.c) | \`\_gnutls\_x509\_name\_constraints\_merge\` | 功能未能确认；可见对 \_gnutls\_log、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1bca6c](0x1bca6c.c) | \`gnutls\_x509\_name\_constraints\_add\_permitted\` | 将调用转交给 FUN\_001bbf50，不传入参数。 | 已注释 | — |
| [0x1bca74](0x1bca74.c) | \`gnutls\_x509\_name\_constraints\_add\_excluded\` | 将调用转交给 FUN\_001bbf50，不传入参数。 | 已注释 | — |
| [0x1bca7c](0x1bca7c.c) | \`gnutls\_x509\_crt\_set\_name\_constraints\` | 功能未能确认；可见对 gnutls\_x509\_ext\_export\_name\_constraints、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1bcb84](0x1bcb84.c) | \`gnutls\_x509\_name\_constraints\_get\_permitted\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1bcc3c](0x1bcc3c.c) | \`gnutls\_x509\_name\_constraints\_get\_excluded\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1bccf4](0x1bccf4.c) | \`FUN\_001bccf4\` | 功能未能确认；可见对 gnutls\_x509\_name\_constraints\_get\_excluded、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1bcda8](0x1bcda8.c) | \`gnutls\_x509\_name\_constraints\_check\` | 功能未能确认；可见对 gnutls\_x509\_name\_constraints\_get\_excluded、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1bd174](0x1bd174.c) | \`gnutls\_x509\_name\_constraints\_check\_crt\` | 功能未能确认；可见对 gnutls\_x509\_crt\_get\_subject\_alt\_name2、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1bd76c](0x1bd76c.c) | \`FUN\_001bd76c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1bd820](0x1bd820.c) | \`FUN\_001bd820\` | 功能未能确认；可见对 gnutls\_x509\_crt\_equals 的调用。 | 未确认 | — |
| [0x1bd89c](0x1bd89c.c) | \`FUN\_001bd89c\` | 功能未能确认；可见对 gnutls\_x509\_crt\_init、gnutls\_x509\_crt\_deinit 的调用。 | 未确认 | — |
| [0x1bd944](0x1bd944.c) | \`FUN\_001bd944\` | 功能未能确认；可见对 gnutls\_x509\_crt\_get\_subject\_key\_id、memcmp 的调用。 | 未确认 | — |
| [0x1bdb1c](0x1bdb1c.c) | \`gnutls\_x509\_trust\_list\_init\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1bdc10](0x1bdc10.c) | \`gnutls\_x509\_trust\_list\_deinit\` | 功能未能确认；可见对 gnutls\_x509\_crt\_deinit、gnutls\_x509\_crl\_deinit 的调用。 | 未确认 | — |
| [0x1bdde8](0x1bdde8.c) | \`gnutls\_x509\_trust\_list\_add\_cas\` | 功能未能确认；可见对 gnutls\_x509\_crt\_equals、gnutls\_x509\_crt\_deinit 的调用。 | 未确认 | — |
| [0x1be13c](0x1be13c.c) | \`gnutls\_x509\_trust\_list\_iter\_deinit\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1be154](0x1be154.c) | \`gnutls\_x509\_trust\_list\_iter\_get\_ca\` | 功能未能确认；可见对 gnutls\_x509\_trust\_list\_iter\_deinit、gnutls\_x509\_crt\_init 的调用。 | 未确认 | — |
| [0x1be344](0x1be344.c) | \`gnutls\_x509\_trust\_list\_remove\_cas\` | 功能未能确认；可见对 gnutls\_x509\_crt\_equals、gnutls\_x509\_crt\_deinit 的调用。 | 未确认 | — |
| [0x1be4c0](0x1be4c0.c) | \`gnutls\_x509\_trust\_list\_add\_named\_crt\` | 功能未能确认；可见对 memcpy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1be608](0x1be608.c) | \`gnutls\_x509\_trust\_list\_add\_crls\` | 功能未能确认；可见对 gnutls\_x509\_crl\_verify、memcmp 的调用。 | 未确认 | — |
| [0x1be8fc](0x1be8fc.c) | \`gnutls\_x509\_trust\_list\_get\_issuer\` | 功能未能确认；可见对 gnutls\_x509\_crt\_check\_issuer 的调用。 | 未确认 | — |
| [0x1be9b8](0x1be9b8.c) | \`gnutls\_x509\_trust\_list\_get\_issuer\_by\_dn\` | 将调用转交给 FUN\_001bd944。 | 已注释 | — |
| [0x1be9c4](0x1be9c4.c) | \`gnutls\_x509\_trust\_list\_get\_issuer\_by\_subject\_key\_id\` | 功能未能确认；可见对 gnutls\_x509\_crt\_get\_subject\_key\_id、memcmp 的调用。 | 未确认 | — |
| [0x1be9c8](0x1be9c8.c) | \`gnutls\_x509\_trust\_list\_verify\_named\_crt\` | 功能未能确认；可见对 gnutls\_x509\_crt\_equals、memcmp 的调用。 | 未确认 | — |
| [0x1beb20](0x1beb20.c) | \`gnutls\_x509\_trust\_list\_verify\_crt2\` | 功能未能确认；可见对 \_gnutls\_log、strlen 的调用。 | 未确认 | — |
| [0x1bf258](0x1bf258.c) | \`gnutls\_x509\_trust\_list\_verify\_crt\` | 将调用转交给 gnutls\_x509\_trust\_list\_verify\_crt2，不传入参数。 | 已注释 | — |
| [0x1bf270](0x1bf270.c) | \`FUN\_001bf270\` | 功能未能确认；可见对 gnutls\_x509\_crt\_equals 的调用。 | 未确认 | — |
| [0x1bf2f8](0x1bf2f8.c) | \`gnutls\_x509\_trust\_list\_add\_trust\_mem\` | 功能未能确认；可见对 gnutls\_x509\_crt\_list\_import2、gnutls\_x509\_trust\_list\_add\_cas 的调用。 | 未确认 | — |
| [0x1bf4a0](0x1bf4a0.c) | \`gnutls\_x509\_trust\_list\_remove\_trust\_mem\` | 功能未能确认；可见对 gnutls\_x509\_crt\_list\_import2、gnutls\_x509\_trust\_list\_remove\_cas 的调用。 | 未确认 | — |
| [0x1bf59c](0x1bf59c.c) | \`gnutls\_x509\_trust\_list\_add\_trust\_file\` | 功能未能确认；可见对 gnutls\_x509\_trust\_list\_add\_trust\_mem、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1bf6c0](0x1bf6c0.c) | \`FUN\_001bf6c0\` | 功能未能确认；可见对 opendir、readdir64 的调用。 | 未确认 | — |
| [0x1bf7b0](0x1bf7b0.c) | \`gnutls\_x509\_trust\_list\_add\_trust\_dir\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x1bf848](0x1bf848.c) | \`gnutls\_x509\_trust\_list\_remove\_trust\_file\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_trust\_list\_remove\_trust\_mem 的调用。 | 未确认 | — |
| [0x1bf8f0](0x1bf8f0.c) | \`FUN\_001bf8f0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1bf92c](0x1bf92c.c) | \`FUN\_001bf92c\` | 功能未能确认；可见调用方 gnutls\_subject\_alt\_names\_deinit。 | 未确认 | — |
| [0x1bf9a8](0x1bf9a8.c) | \`FUN\_001bf9a8\` | 功能未能确认；可见调用方 gnutls\_x509\_key\_purpose\_deinit。 | 未确认 | — |
| [0x1bf9fc](0x1bf9fc.c) | \`FUN\_001bf9fc\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1bfb04](0x1bfb04.c) | \`FUN\_001bfb04\` | 功能未能确认；可见对 snprintf、asn1\_read\_value 的调用。 | 未确认 | — |
| [0x1bfd64](0x1bfd64.c) | \`FUN\_001bfd64\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1bfe34](0x1bfe34.c) | \`FUN\_001bfe34\` | 功能未能确认；可见对 asn1\_der\_decoding2 的调用。 | 未确认 | — |
| [0x1bfe5c](0x1bfe5c.c) | \`gnutls\_subject\_alt\_names\_init\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1bfee4](0x1bfee4.c) | \`gnutls\_subject\_alt\_names\_deinit\` | 功能未能确认；函数体调用了 FUN\_001bf92c。 | 未确认 | — |
| [0x1bff14](0x1bff14.c) | \`gnutls\_subject\_alt\_names\_get\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1bffe4](0x1bffe4.c) | \`gnutls\_subject\_alt\_names\_set\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c00f4](0x1c00f4.c) | \`gnutls\_x509\_ext\_import\_subject\_alt\_names\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c0388](0x1c0388.c) | \`gnutls\_x509\_ext\_export\_subject\_alt\_names\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c0530](0x1c0530.c) | \`gnutls\_x509\_ext\_import\_name\_constraints\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c07e0](0x1c07e0.c) | \`gnutls\_x509\_ext\_export\_name\_constraints\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_create\_element 的调用。 | 未确认 | — |
| [0x1c0c00](0x1c0c00.c) | \`gnutls\_x509\_ext\_import\_subject\_key\_id\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_create\_element 的调用。 | 未确认 | — |
| [0x1c0dc8](0x1c0dc8.c) | \`gnutls\_x509\_ext\_export\_subject\_key\_id\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c0f48](0x1c0f48.c) | \`gnutls\_x509\_aki\_init\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c0fd0](0x1c0fd0.c) | \`gnutls\_x509\_aki\_deinit\` | 功能未能确认；函数体调用了 FUN\_001bf92c。 | 未确认 | — |
| [0x1c1028](0x1c1028.c) | \`gnutls\_x509\_aki\_get\_id\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c109c](0x1c109c.c) | \`gnutls\_x509\_aki\_set\_id\` | 将调用转交给 FUN\_0014df1c。 | 已注释 | — |
| [0x1c10a8](0x1c10a8.c) | \`gnutls\_x509\_aki\_set\_cert\_issuer\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c1220](0x1c1220.c) | \`gnutls\_x509\_aki\_get\_cert\_issuer\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c1324](0x1c1324.c) | \`gnutls\_x509\_ext\_import\_authority\_key\_id\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c1634](0x1c1634.c) | \`gnutls\_x509\_ext\_export\_authority\_key\_id\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c18bc](0x1c18bc.c) | \`gnutls\_x509\_ext\_import\_key\_usage\` | 功能未能确认；可见对 asn1\_create\_element、asn1\_read\_value 的调用。 | 未确认 | — |
| [0x1c1a44](0x1c1a44.c) | \`gnutls\_x509\_ext\_export\_key\_usage\` | 功能未能确认；可见对 asn1\_create\_element、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x1c1bcc](0x1c1bcc.c) | \`gnutls\_x509\_ext\_import\_inhibit\_anypolicy\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c1c3c](0x1c1c3c.c) | \`gnutls\_x509\_ext\_export\_inhibit\_anypolicy\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c1d94](0x1c1d94.c) | \`gnutls\_x509\_ext\_import\_private\_key\_usage\_period\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c1ee0](0x1c1ee0.c) | \`gnutls\_x509\_ext\_export\_private\_key\_usage\_period\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c2074](0x1c2074.c) | \`gnutls\_x509\_ext\_import\_basic\_constraints\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c2264](0x1c2264.c) | \`gnutls\_x509\_ext\_export\_basic\_constraints\` | 功能未能确认；可见对 asn1\_create\_element、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x1c2450](0x1c2450.c) | \`gnutls\_x509\_ext\_import\_proxy\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c26e0](0x1c26e0.c) | \`gnutls\_x509\_ext\_export\_proxy\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c2930](0x1c2930.c) | \`gnutls\_x509\_policies\_init\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c29b8](0x1c29b8.c) | \`gnutls\_x509\_policies\_deinit\` | 功能未能确认；可见对 gnutls\_x509\_policy\_release 的调用。 | 未确认 | — |
| [0x1c2a14](0x1c2a14.c) | \`gnutls\_x509\_policies\_get\` | 功能未能确认；可见对 memcpy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c2aa0](0x1c2aa0.c) | \`FUN\_001c2aa0\` | 功能未能确认；可见调用方 gnutls\_x509\_crt\_get\_policy。 | 未确认 | — |
| [0x1c2ac8](0x1c2ac8.c) | \`gnutls\_x509\_policies\_set\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x1c2cb8](0x1c2cb8.c) | \`gnutls\_x509\_ext\_import\_policies\` | 功能未能确认；可见对 asn1\_create\_element、snprintf 的调用。 | 未确认 | — |
| [0x1c3378](0x1c3378.c) | \`gnutls\_x509\_ext\_export\_policies\` | 功能未能确认；可见对 asn1\_create\_element、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x1c393c](0x1c393c.c) | \`gnutls\_x509\_crl\_dist\_points\_init\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c39c4](0x1c39c4.c) | \`gnutls\_x509\_crl\_dist\_points\_deinit\` | 功能未能确认。 | 未确认 | — |
| [0x1c3a2c](0x1c3a2c.c) | \`gnutls\_x509\_crl\_dist\_points\_get\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c3ae8](0x1c3ae8.c) | \`gnutls\_x509\_crl\_dist\_points\_set\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c3bd0](0x1c3bd0.c) | \`gnutls\_x509\_ext\_import\_crl\_dist\_points\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c3eb8](0x1c3eb8.c) | \`gnutls\_x509\_ext\_export\_crl\_dist\_points\` | 功能未能确认；可见对 asn1\_create\_element、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x1c4194](0x1c4194.c) | \`gnutls\_x509\_aia\_init\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c421c](0x1c421c.c) | \`gnutls\_x509\_aia\_deinit\` | 功能未能确认。 | 未确认 | — |
| [0x1c42a0](0x1c42a0.c) | \`gnutls\_x509\_aia\_get\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c436c](0x1c436c.c) | \`FUN\_001c436c\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_idna\_map 的调用。 | 未确认 | — |
| [0x1c4524](0x1c4524.c) | \`gnutls\_x509\_aia\_set\` | 功能未能确认；可见对 strlen、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c4678](0x1c4678.c) | \`gnutls\_x509\_ext\_import\_aia\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_create\_element 的调用。 | 未确认 | — |
| [0x1c4830](0x1c4830.c) | \`gnutls\_x509\_ext\_export\_aia\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c4aa4](0x1c4aa4.c) | \`gnutls\_x509\_key\_purpose\_init\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c4b2c](0x1c4b2c.c) | \`gnutls\_x509\_key\_purpose\_deinit\` | 功能未能确认；函数体调用了 FUN\_001bf9a8。 | 未确认 | — |
| [0x1c4b5c](0x1c4b5c.c) | \`gnutls\_x509\_key\_purpose\_set\` | 功能未能确认；可见对 strlen、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c4c44](0x1c4c44.c) | \`gnutls\_x509\_key\_purpose\_get\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c4ccc](0x1c4ccc.c) | \`gnutls\_x509\_ext\_import\_key\_purposes\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c4ee0](0x1c4ee0.c) | \`gnutls\_x509\_ext\_export\_key\_purposes\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c50e0](0x1c50e0.c) | \`gnutls\_x509\_ext\_deinit\` | 功能未能确认。 | 未确认 | — |
| [0x1c5118](0x1c5118.c) | \`FUN\_001c5118\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c53a8](0x1c53a8.c) | \`gnutls\_x509\_ext\_import\_tlsfeatures\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_create\_element 的调用。 | 未确认 | — |
| [0x1c56d0](0x1c56d0.c) | \`gnutls\_x509\_ext\_export\_tlsfeatures\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_create\_element 的调用。 | 未确认 | — |
| [0x1c5910](0x1c5910.c) | \`gnutls\_x509\_tlsfeatures\_add\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c59dc](0x1c59dc.c) | \`gnutls\_x509\_crt\_check\_email\` | 功能未能确认；可见对 strlen、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c5cac](0x1c5cac.c) | \`FUN\_001c5cac\` | 功能未能确认；可见对 gnutls\_hex\_encode2 的调用。 | 未确认 | — |
| [0x1c5d34](0x1c5d34.c) | \`gnutls\_pkcs7\_print\` | 功能未能确认；可见对 \_gnutls\_buffer\_init、gnutls\_pkcs7\_get\_embedded\_data\_oid 的调用。 | 未确认 | — |
| [0x1c6270](0x1c6270.c) | \`FUN\_001c6270\` | 功能未能确认；可见对 strlen、gnutls\_idna\_map 的调用。 | 未确认 | — |
| [0x1c64ac](0x1c64ac.c) | \`gnutls\_x509\_othername\_to\_virtual\` | 功能未能确认；可见对 strlen、memcmp 的调用。 | 未确认 | — |
| [0x1c65f8](0x1c65f8.c) | \`gnutls\_x509\_spki\_init\` | 功能未能确认。 | 未确认 | — |
| [0x1c6660](0x1c6660.c) | \`gnutls\_x509\_spki\_deinit\` | 通过函数指针 gnutls\_free 转发调用。 | 已注释 | 调用约定未知 |
| [0x1c6670](0x1c6670.c) | \`gnutls\_x509\_spki\_set\_rsa\_pss\_params\` | 功能未能确认。 | 未确认 | — |
| [0x1c6680](0x1c6680.c) | \`gnutls\_x509\_spki\_get\_rsa\_pss\_params\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c6728](0x1c6728.c) | \`gnutls\_x509\_tlsfeatures\_init\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c67ac](0x1c67ac.c) | \`gnutls\_x509\_tlsfeatures\_deinit\` | 通过函数指针 gnutls\_free 转发调用。 | 已注释 | 调用约定未知 |
| [0x1c67bc](0x1c67bc.c) | \`gnutls\_x509\_tlsfeatures\_get\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c6858](0x1c6858.c) | \`gnutls\_x509\_crt\_get\_tlsfeatures\` | 功能未能确认；可见对 gnutls\_x509\_ext\_import\_tlsfeatures、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c6990](0x1c6990.c) | \`gnutls\_x509\_crt\_set\_tlsfeatures\` | 功能未能确认；可见对 gnutls\_x509\_ext\_export\_tlsfeatures、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c6a94](0x1c6a94.c) | \`gnutls\_x509\_tlsfeatures\_check\_crt\` | 功能未能确认；可见对 gnutls\_x509\_tlsfeatures\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c6c3c](0x1c6c3c.c) | \`FUN\_001c6c3c\` | 功能未能确认。 | 未确认 | — |
| [0x1c6cc0](0x1c6cc0.c) | \`FUN\_001c6cc0\` | 功能未能确认；可见对 \_gnutls\_log、strrchr 的调用。 | 未确认 | — |
| [0x1c715c](0x1c715c.c) | \`FUN\_001c715c\` | 功能未能确认；可见对 \_gnutls\_buffer\_init、asn1\_create\_element 的调用。 | 未确认 | — |
| [0x1c75ac](0x1c75ac.c) | \`FUN\_001c75ac\` | 功能未能确认；可见调用方 \_gnutls\_cidr\_to\_string。 | 未确认 | — |
| [0x1c7680](0x1c7680.c) | \`\_gnutls\_ip\_to\_string\` | 功能未能确认；可见对 inet\_ntop、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c7748](0x1c7748.c) | \`\_gnutls\_cidr\_to\_string\` | 功能未能确认；可见对 inet\_ntop、snprintf 的调用。 | 未确认 | — |
| [0x1c7830](0x1c7830.c) | \`FUN\_001c7830\` | 功能未能确认；可见调用方 \_gnutls\_x509\_name\_constraints\_merge。 | 未确认 | — |
| [0x1c7870](0x1c7870.c) | \`gnutls\_x509\_cidr\_to\_rfc5280\` | 功能未能确认；可见对 strchr、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c7bfc](0x1c7bfc.c) | \`FUN\_001c7bfc\` | 功能未能确认；可见对 gnutls\_x509\_crt\_get\_key\_purpose\_oid、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c7d48](0x1c7d48.c) | \`gnutls\_ocsp\_req\_init\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c7e24](0x1c7e24.c) | \`gnutls\_ocsp\_req\_deinit\` | 功能未能确认；可见对 asn1\_delete\_structure 的调用。 | 未确认 | — |
| [0x1c7e68](0x1c7e68.c) | \`gnutls\_ocsp\_resp\_init\` | 功能未能确认；可见对 asn1\_create\_element、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c7fc0](0x1c7fc0.c) | \`gnutls\_ocsp\_resp\_deinit\` | 功能未能确认；可见对 asn1\_delete\_structure 的调用。 | 未确认 | — |
| [0x1c8034](0x1c8034.c) | \`gnutls\_ocsp\_req\_import\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_delete\_structure 的调用。 | 未确认 | — |
| [0x1c81a0](0x1c81a0.c) | \`gnutls\_ocsp\_resp\_export2\` | 功能未能确认；可见对 gnutls\_pem\_base64\_encode2、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c82c4](0x1c82c4.c) | \`gnutls\_ocsp\_resp\_export\` | 将调用转交给 gnutls\_ocsp\_resp\_export2。 | 已注释 | — |
| [0x1c82cc](0x1c82cc.c) | \`gnutls\_ocsp\_req\_get\_version\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_read\_value 的调用。 | 未确认 | — |
| [0x1c83bc](0x1c83bc.c) | \`gnutls\_ocsp\_req\_get\_cert\_id\` | 功能未能确认；可见对 \_gnutls\_log、snprintf 的调用。 | 未确认 | — |
| [0x1c8694](0x1c8694.c) | \`gnutls\_ocsp\_req\_add\_cert\_id\` | 功能未能确认；可见对 \_gnutls\_mac\_to\_entry、asn1\_write\_value 的调用。 | 未确认 | 类型传播不收敛 |
| [0x1c8a24](0x1c8a24.c) | \`gnutls\_ocsp\_req\_add\_cert\` | 功能未能确认；可见对 gnutls\_fingerprint、gnutls\_ocsp\_req\_add\_cert\_id 的调用。 | 未确认 | — |
| [0x1c8c6c](0x1c8c6c.c) | \`gnutls\_ocsp\_req\_get\_extension\` | 功能未能确认；可见对 \_gnutls\_log、snprintf 的调用。 | 未确认 | — |
| [0x1c8e98](0x1c8e98.c) | \`gnutls\_ocsp\_req\_export\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_write\_value 的调用。 | 未确认 | — |
| [0x1c8f8c](0x1c8f8c.c) | \`gnutls\_ocsp\_req\_set\_extension\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c900c](0x1c900c.c) | \`gnutls\_ocsp\_req\_get\_nonce\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c9154](0x1c9154.c) | \`gnutls\_ocsp\_req\_set\_nonce\` | 功能未能确认；可见对 asn1\_length\_der、memcpy 的调用。 | 未确认 | — |
| [0x1c92c4](0x1c92c4.c) | \`gnutls\_ocsp\_req\_randomize\_nonce\` | 功能未能确认；可见对 gnutls\_rnd、gnutls\_ocsp\_req\_set\_nonce 的调用。 | 未确认 | — |
| [0x1c939c](0x1c939c.c) | \`gnutls\_ocsp\_resp\_get\_status\` | 功能未能确认；可见对 asn1\_read\_value、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c94dc](0x1c94dc.c) | \`gnutls\_ocsp\_resp\_import2\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_pem\_base64\_decode2 的调用。 | 未确认 | — |
| [0x1c985c](0x1c985c.c) | \`gnutls\_ocsp\_resp\_import\` | 将调用转交给 gnutls\_ocsp\_resp\_import2。 | 已注释 | — |
| [0x1c9864](0x1c9864.c) | \`gnutls\_ocsp\_resp\_get\_response\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c9954](0x1c9954.c) | \`gnutls\_ocsp\_resp\_get\_version\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_read\_value 的调用。 | 未确认 | — |
| [0x1c9a44](0x1c9a44.c) | \`gnutls\_ocsp\_resp\_get\_responder2\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c9ac8](0x1c9ac8.c) | \`gnutls\_ocsp\_resp\_get\_responder\` | 功能未能确认；可见对 gnutls\_ocsp\_resp\_get\_responder2 的调用。 | 未确认 | — |
| [0x1c9b00](0x1c9b00.c) | \`gnutls\_ocsp\_resp\_get\_responder\_raw\_id\` | 功能未能确认；可见对 \_gnutls\_log、asn1\_get\_length\_der 的调用。 | 未确认 | — |
| [0x1c9c98](0x1c9c98.c) | \`gnutls\_ocsp\_resp\_get\_produced\` | 功能未能确认；可见对 asn1\_read\_value、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1c9d4c](0x1c9d4c.c) | \`gnutls\_ocsp\_resp\_get\_single\` | 功能未能确认；可见对 snprintf、asn1\_read\_value 的调用。 | 未确认 | — |
| [0x1ca3f4](0x1ca3f4.c) | \`gnutls\_ocsp\_resp\_check\_crt\` | 功能未能确认；可见对 gnutls\_ocsp\_resp\_get\_single、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1ca6f8](0x1ca6f8.c) | \`gnutls\_ocsp\_resp\_get\_extension\` | 功能未能确认；可见对 \_gnutls\_log、snprintf 的调用。 | 未确认 | — |
| [0x1ca924](0x1ca924.c) | \`gnutls\_ocsp\_resp\_get\_nonce\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1caa40](0x1caa40.c) | \`gnutls\_ocsp\_resp\_get\_signature\_algorithm\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_oid\_to\_sign 的调用。 | 未确认 | — |
| [0x1caae0](0x1caae0.c) | \`gnutls\_ocsp\_resp\_get\_signature\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1cab80](0x1cab80.c) | \`FUN\_001cab80\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_ocsp\_resp\_get\_signature\_algorithm 的调用。 | 未确认 | — |
| [0x1cae2c](0x1cae2c.c) | \`gnutls\_ocsp\_resp\_get\_certs\` | 功能未能确认；可见对 snprintf、gnutls\_x509\_crt\_deinit 的调用。 | 未确认 | — |
| [0x1cb0b8](0x1cb0b8.c) | \`FUN\_001cb0b8\` | 功能未能确认；可见对 gnutls\_ocsp\_resp\_get\_responder\_raw\_id、\_gnutls\_log 的调用。 | 未确认 | 子程序不返回 |
| [0x1cb588](0x1cb588.c) | \`gnutls\_ocsp\_resp\_verify\_direct\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_x509\_crt\_equals 的调用。 | 未确认 | — |
| [0x1cb7bc](0x1cb7bc.c) | \`gnutls\_ocsp\_resp\_verify\` | 功能未能确认；可见对 gnutls\_ocsp\_resp\_get\_responder\_raw\_id、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1cba40](0x1cba40.c) | \`gnutls\_ocsp\_resp\_list\_import2\` | 功能未能确认；可见对 gnutls\_ocsp\_resp\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1cbda0](0x1cbda0.c) | \`FUN\_001cbda0\` | 功能未能确认；可见对 gnutls\_ocsp\_resp\_get\_single、gnutls\_strerror 的调用。 | 未确认 | — |
| [0x1cbfa4](0x1cbfa4.c) | \`FUN\_001cbfa4\` | 功能未能确认；可见对 \_gnutls\_buffer\_init、\_gnutls\_buffer\_append\_str 的调用。 | 未确认 | — |
| [0x1cc0c8](0x1cc0c8.c) | \`FUN\_001cc0c8\` | 功能未能确认；可见对 gnutls\_ocsp\_resp\_get\_status、gnutls\_strerror 的调用。 | 未确认 | — |
| [0x1ccbc0](0x1ccbc0.c) | \`gnutls\_ocsp\_req\_print\` | 功能未能确认；可见对 \_gnutls\_buffer\_init、\_gnutls\_buffer\_append\_str 的调用。 | 未确认 | — |
| [0x1cd024](0x1cd024.c) | \`gnutls\_ocsp\_resp\_print\` | 功能未能确认；可见对 \_gnutls\_buffer\_init、\_gnutls\_buffer\_append\_str 的调用。 | 未确认 | — |
| [0x1cd0d4](0x1cd0d4.c) | \`FUN\_001cd0d4\` | 功能未能确认；检查条件 param\_1 == 0x400。 | 未确认 | — |
| [0x1cd124](0x1cd124.c) | \`FUN\_001cd124\` | 功能未能确认；可见对 gnutls\_buffer\_append\_data、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1cd214](0x1cd214.c) | \`FUN\_001cd214\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1cd370](0x1cd370.c) | \`gnutls\_record\_get\_max\_size\` | 读取并返回 param\_1 偏移 0xc4 处的字段。 | 已注释 | — |
| [0x1cd378](0x1cd378.c) | \`gnutls\_record\_set\_max\_size\` | 功能未能确认。 | 未确认 | — |
| [0x1cd3a8](0x1cd3a8.c) | \`FUN\_001cd3a8\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1cd734](0x1cd734.c) | \`gnutls\_server\_name\_get\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x1cd85c](0x1cd85c.c) | \`\_gnutls\_server\_name\_set\_raw\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1cd908](0x1cd908.c) | \`gnutls\_server\_name\_set\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_idna\_map 的调用。 | 未确认 | — |
| [0x1cda18](0x1cda18.c) | \`FUN\_001cda18\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x1cdab8](0x1cdab8.c) | \`FUN\_001cdab8\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1cdc1c](0x1cdc1c.c) | \`FUN\_001cdc1c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1cdcec](0x1cdcec.c) | \`FUN\_001cdcec\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1cde0c](0x1cde0c.c) | \`FUN\_001cde0c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1cdedc](0x1cdedc.c) | \`FUN\_001cdedc\` | 功能未能确认；可见对 \_gnutls\_version\_to\_entry、gnutls\_sign\_get\_name 的调用。 | 未确认 | — |
| [0x1ce094](0x1ce094.c) | \`FUN\_001ce094\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1ce1d8](0x1ce1d8.c) | \`FUN\_001ce1d8\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_sign\_get\_name 的调用。 | 未确认 | — |
| [0x1ce310](0x1ce310.c) | \`FUN\_001ce310\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_pubkey\_get\_pk\_algorithm 的调用。 | 未确认 | — |
| [0x1ce4cc](0x1ce4cc.c) | \`gnutls\_sign\_algorithm\_get\_requested\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1ce5a4](0x1ce5a4.c) | \`gnutls\_sign\_algorithm\_get\` | 读取并返回 param\_1 偏移 0xe0 处的字段。 | 已注释 | — |
| [0x1ce5ac](0x1ce5ac.c) | \`gnutls\_sign\_algorithm\_get\_client\` | 读取并返回 param\_1 偏移 0xe4 处的字段。 | 已注释 | — |
| [0x1ce5c4](0x1ce5c4.c) | \`FUN\_001ce5c4\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_buffer\_append\_data 的调用。 | 未确认 | — |
| [0x1ce7b0](0x1ce7b0.c) | \`FUN\_001ce7b0\` | 功能未能确认；可见对 memcpy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1ce9a0](0x1ce9a0.c) | \`FUN\_001ce9a0\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x1ceaf0](0x1ceaf0.c) | \`FUN\_001ceaf0\` | 功能未能确认；可见对 \_gnutls\_log、memcmp 的调用。 | 未确认 | — |
| [0x1cee78](0x1cee78.c) | \`FUN\_001cee78\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1cef54](0x1cef54.c) | \`FUN\_001cef54\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1ceffc](0x1ceffc.c) | \`gnutls\_safe\_renegotiation\_status\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1cf078](0x1cf078.c) | \`FUN\_001cf078\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1cf0b4](0x1cf0b4.c) | \`FUN\_001cf0b4\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1cf0cc](0x1cf0cc.c) | \`FUN\_001cf0cc\` | 功能未能确认。 | 未确认 | — |
| [0x1cf104](0x1cf104.c) | \`FUN\_001cf104\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1cf224](0x1cf224.c) | \`FUN\_001cf224\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1cf2a4](0x1cf2a4.c) | \`FUN\_001cf2a4\` | 功能未能确认；可见对 \_gnutls\_mac\_to\_entry、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1cf398](0x1cf398.c) | \`FUN\_001cf398\` | 功能未能确认；可见对 gnutls\_buffer\_append\_data、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1cf480](0x1cf480.c) | \`FUN\_001cf480\` | 功能未能确认；可见对 \_\_assert\_fail、\_gnutls\_log 的调用。 | 未确认 | 子程序不返回 |
| [0x1cf9b4](0x1cf9b4.c) | \`FUN\_001cf9b4\` | 功能未能确认；可见对 memcpy、gnutls\_rnd 的调用。 | 未确认 | — |
| [0x1cfc78](0x1cfc78.c) | \`gnutls\_session\_ticket\_key\_generate\` | 将调用转交给 gnutls\_key\_generate。 | 已注释 | — |
| [0x1cfc80](0x1cfc80.c) | \`gnutls\_session\_ticket\_enable\_client\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1cfcf4](0x1cfcf4.c) | \`gnutls\_session\_ticket\_enable\_server\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1cfdb0](0x1cfdb0.c) | \`FUN\_001cfdb0\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x1d003c](0x1d003c.c) | \`FUN\_001d003c\` | 功能未能确认；可见对 gnutls\_record\_check\_pending、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d0388](0x1d0388.c) | \`FUN\_001d0388\` | 功能未能确认。 | 未确认 | — |
| [0x1d03cc](0x1d03cc.c) | \`FUN\_001d03cc\` | 功能未能确认；可见对 strlen、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d04c8](0x1d04c8.c) | \`FUN\_001d04c8\` | 功能未能确认；可见对 memcpy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d0618](0x1d0618.c) | \`FUN\_001d0618\` | 功能未能确认；可见对 \_gnutls\_log、strlen 的调用。 | 未确认 | — |
| [0x1d08e4](0x1d08e4.c) | \`FUN\_001d08e4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d0a94](0x1d0a94.c) | \`FUN\_001d0a94\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d0b10](0x1d0b10.c) | \`FUN\_001d0b10\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d0b8c](0x1d0b8c.c) | \`FUN\_001d0b8c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d0c80](0x1d0c80.c) | \`FUN\_001d0c80\` | 功能未能确认；可见对 gnutls\_buffer\_append\_data、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d0d28](0x1d0d28.c) | \`FUN\_001d0d28\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x1d0e80](0x1d0e80.c) | \`gnutls\_heartbeat\_enable\` | 将调用转交给 FUN\_0014ccac。 | 已注释 | — |
| [0x1d0e8c](0x1d0e8c.c) | \`gnutls\_heartbeat\_allowed\` | 功能未能确认；检查条件 param\_2 == 4。 | 未确认 | — |
| [0x1d0ee4](0x1d0ee4.c) | \`gnutls\_heartbeat\_ping\` | 功能未能确认；可见对 gnutls\_heartbeat\_allowed、gnutls\_rnd 的调用。 | 未确认 | — |
| [0x1d11e4](0x1d11e4.c) | \`gnutls\_heartbeat\_pong\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d12bc](0x1d12bc.c) | \`FUN\_001d12bc\` | 功能未能确认；可见对 gnutls\_heartbeat\_allowed、memcmp 的调用。 | 未确认 | — |
| [0x1d1518](0x1d1518.c) | \`gnutls\_heartbeat\_get\_timeout\` | 功能未能确认；函数体调用了 FUN\_0016085c。 | 未确认 | — |
| [0x1d1564](0x1d1564.c) | \`gnutls\_heartbeat\_set\_timeouts\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x804 处的操作。 | 未确认 | — |
| [0x1d1570](0x1d1570.c) | \`FUN\_001d1570\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1d15ac](0x1d15ac.c) | \`FUN\_001d15ac\` | 功能未能确认。 | 未确认 | — |
| [0x1d15ec](0x1d15ec.c) | \`FUN\_001d15ec\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d1774](0x1d1774.c) | \`FUN\_001d1774\` | 功能未能确认；可见对 gnutls\_buffer\_append\_data、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d19e4](0x1d19e4.c) | \`gnutls\_ocsp\_status\_request\_enable\_client\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d1aa4](0x1d1aa4.c) | \`FUN\_001d1aa4\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x1d1bf8](0x1d1bf8.c) | \`FUN\_001d1bf8\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d1dbc](0x1d1dbc.c) | \`FUN\_001d1dbc\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d1f50](0x1d1f50.c) | \`FUN\_001d1f50\` | 功能未能确认；可见对 gnutls\_buffer\_append\_data、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d2024](0x1d2024.c) | \`FUN\_001d2024\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d2104](0x1d2104.c) | \`gnutls\_session\_ext\_master\_secret\_status\` | 读取并返回 param\_1 偏移 0xe8 处的字段。 | 已注释 | — |
| [0x1d21b0](0x1d21b0.c) | \`FUN\_001d21b0\` | 功能未能确认；可见对 \_gnutls\_cipher\_to\_entry、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d2268](0x1d2268.c) | \`gnutls\_session\_etm\_status\` | 读取并返回 param\_1 偏移 0xe9 处的字段。 | 已注释 | — |
| [0x1d2270](0x1d2270.c) | \`FUN\_001d2270\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1d22e0](0x1d22e0.c) | \`FUN\_001d22e0\` | 功能未能确认；可见对 gnutls\_buffer\_append\_data、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d2460](0x1d2460.c) | \`FUN\_001d2460\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d285c](0x1d285c.c) | \`FUN\_001d285c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d28b0](0x1d28b0.c) | \`FUN\_001d28b0\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d2cb0](0x1d2cb0.c) | \`FUN\_001d2cb0\` | 功能未能确认；可见对 \_\_assert\_fail、\_gnutls\_log 的调用。 | 未确认 | 子程序不返回 |
| [0x1d32ac](0x1d32ac.c) | \`FUN\_001d32ac\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d3748](0x1d3748.c) | \`FUN\_001d3748\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d3b2c](0x1d3b2c.c) | \`FUN\_001d3b2c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d4080](0x1d4080.c) | \`FUN\_001d4080\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d41bc](0x1d41bc.c) | \`FUN\_001d41bc\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d4258](0x1d4258.c) | \`FUN\_001d4258\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d45e0](0x1d45e0.c) | \`FUN\_001d45e0\` | 功能未能确认；可见对 \_\_assert\_fail、\_gnutls\_log 的调用。 | 未确认 | 子程序不返回 |
| [0x1d47a0](0x1d47a0.c) | \`FUN\_001d47a0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1d47e4](0x1d47e4.c) | \`FUN\_001d47e4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d48dc](0x1d48dc.c) | \`FUN\_001d48dc\` | 功能未能确认；可见对 gnutls\_memset 的调用。 | 未确认 | — |
| [0x1d4928](0x1d4928.c) | \`FUN\_001d4928\` | 功能未能确认；可见对 \_gnutls\_buffer\_init、gnutls\_buffer\_append\_data 的调用。 | 未确认 | — |
| [0x1d4c9c](0x1d4c9c.c) | \`FUN\_001d4c9c\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x1d4cdc](0x1d4cdc.c) | \`FUN\_001d4cdc\` | 功能未能确认；函数体调用了 FUN\_001d4c9c。 | 未确认 | — |
| [0x1d4cf0](0x1d4cf0.c) | \`FUN\_001d4cf0\` | 功能未能确认；可见对 \_gnutls13\_psk\_ext\_parser\_init、\_gnutls13\_psk\_ext\_iter\_next\_identity 的调用。 | 未确认 | 子程序不返回 |
| [0x1d5330](0x1d5330.c) | \`FUN\_001d5330\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d5de4](0x1d5de4.c) | \`FUN\_001d5de4\` | 功能未能确认；可见对 gnutls\_sec\_param\_to\_pk\_bits、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d6160](0x1d6160.c) | \`FUN\_001d6160\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d62a8](0x1d62a8.c) | \`FUN\_001d62a8\` | 功能未能确认。 | 未确认 | — |
| [0x1d62e0](0x1d62e0.c) | \`FUN\_001d62e0\` | 功能未能确认；可见对 gnutls\_buffer\_append\_data、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d638c](0x1d638c.c) | \`FUN\_001d638c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d65cc](0x1d65cc.c) | \`gnutls\_record\_get\_max\_early\_data\_size\` | 读取并返回 param\_1 偏移 200 处的字段。 | 已注释 | — |
| [0x1d65d4](0x1d65d4.c) | \`gnutls\_record\_set\_max\_early\_data\_size\` | 功能未能确认。 | 未确认 | — |
| [0x1d6604](0x1d6604.c) | \`FUN\_001d6604\` | 功能未能确认；可见对 \_\_assert\_fail、\_gnutls\_log 的调用。 | 未确认 | 子程序不返回 |
| [0x1d66b4](0x1d66b4.c) | \`FUN\_001d66b4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d67e4](0x1d67e4.c) | \`FUN\_001d67e4\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1d6800](0x1d6800.c) | \`FUN\_001d6800\` | 功能未能确认；可见对 \_gnutls\_log、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1d6a70](0x1d6a70.c) | \`FUN\_001d6a70\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_buffer\_append\_data 的调用。 | 未确认 | — |
| [0x1d6dd4](0x1d6dd4.c) | \`FUN\_001d6dd4\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1d6df0](0x1d6df0.c) | \`FUN\_001d6df0\` | 功能未能确认；可见对 \_gnutls\_log、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1d7034](0x1d7034.c) | \`FUN\_001d7034\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_buffer\_append\_data 的调用。 | 未确认 | — |
| [0x1d7394](0x1d7394.c) | \`FUN\_001d7394\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d7558](0x1d7558.c) | \`FUN\_001d7558\` | 功能未能确认；可见对 \_gnutls\_log、memcmp 的调用。 | 未确认 | — |
| [0x1d7814](0x1d7814.c) | \`gnutls\_alpn\_get\_selected\_protocol\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d78c4](0x1d78c4.c) | \`gnutls\_alpn\_set\_protocols\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x1d7a64](0x1d7a64.c) | \`FUN\_001d7a64\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d7ca8](0x1d7ca8.c) | \`FUN\_001d7ca8\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d7e70](0x1d7e70.c) | \`FUN\_001d7e70\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x1d8080](0x1d8080.c) | \`FUN\_001d8080\` | 功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x1d8110](0x1d8110.c) | \`FUN\_001d8110\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d8288](0x1d8288.c) | \`gnutls\_srtp\_get\_profile\_id\` | 功能未能确认；函数体调用了 FUN\_001d8080。 | 未确认 | — |
| [0x1d82bc](0x1d82bc.c) | \`gnutls\_srtp\_get\_profile\_name\` | 功能未能确认。 | 未确认 | — |
| [0x1d82e4](0x1d82e4.c) | \`gnutls\_srtp\_get\_selected\_profile\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d8374](0x1d8374.c) | \`gnutls\_srtp\_get\_mki\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d8428](0x1d8428.c) | \`gnutls\_srtp\_set\_mki\` | 功能未能确认；可见对 memcpy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d852c](0x1d852c.c) | \`gnutls\_srtp\_set\_profile\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d860c](0x1d860c.c) | \`gnutls\_srtp\_set\_profile\_direct\` | 功能未能确认；可见对 \_gnutls\_log、strchr 的调用。 | 未确认 | — |
| [0x1d875c](0x1d875c.c) | \`gnutls\_srtp\_get\_keys\` | 功能未能确认；可见对 gnutls\_srtp\_get\_selected\_profile、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d897c](0x1d897c.c) | \`FUN\_001d897c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d8a94](0x1d8a94.c) | \`FUN\_001d8a94\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d8b54](0x1d8b54.c) | \`FUN\_001d8b54\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1d8b98](0x1d8b98.c) | \`FUN\_001d8b98\` | 功能未能确认。 | 未确认 | — |
| [0x1d8bc8](0x1d8bc8.c) | \`FUN\_001d8bc8\` | 功能未能确认；可见对 gnutls\_pubkey\_get\_pk\_algorithm、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d8c94](0x1d8c94.c) | \`FUN\_001d8c94\` | 功能未能确认；可见对 \_\_assert\_fail、gnutls\_pk\_to\_sign 的调用。 | 未确认 | 子程序不返回 |
| [0x1d8e78](0x1d8e78.c) | \`FUN\_001d8e78\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_pcert\_deinit 的调用。 | 未确认 | — |
| [0x1d8fc8](0x1d8fc8.c) | \`FUN\_001d8fc8\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_pcert\_import\_rawpk\_raw 的调用。 | 未确认 | — |
| [0x1d9230](0x1d9230.c) | \`FUN\_001d9230\` | 功能未能确认；可见对 \_gnutls\_log、memcmp 的调用。 | 未确认 | — |
| [0x1d9708](0x1d9708.c) | \`FUN\_001d9708\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_pcert\_deinit 的调用。 | 未确认 | — |
| [0x1d99e0](0x1d99e0.c) | \`FUN\_001d99e0\` | 功能未能确认；可见对 gnutls\_buffer\_append\_data、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d9b98](0x1d9b98.c) | \`FUN\_001d9b98\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d9c30](0x1d9c30.c) | \`FUN\_001d9c30\` | 功能未能确认；可见对 \_\_assert\_fail、\_gnutls\_log 的调用。 | 未确认 | 子程序不返回 |
| [0x1d9d18](0x1d9d18.c) | \`FUN\_001d9d18\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1d9f48](0x1d9f48.c) | \`FUN\_001d9f48\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_buffer\_append\_data 的调用。 | 未确认 | — |
| [0x1da158](0x1da158.c) | \`FUN\_001da158\` | 功能未能确认；可见对 gnutls\_pcert\_deinit、gnutls\_privkey\_deinit 的调用。 | 未确认 | — |
| [0x1da208](0x1da208.c) | \`FUN\_001da208\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1da3ec](0x1da3ec.c) | \`FUN\_001da3ec\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_pubkey\_get\_pk\_algorithm 的调用。 | 未确认 | — |
| [0x1dab34](0x1dab34.c) | \`FUN\_001dab34\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1dae48](0x1dae48.c) | \`FUN\_001dae48\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_server\_name\_get 的调用。 | 未确认 | — |
| [0x1db2a4](0x1db2a4.c) | \`FUN\_001db2a4\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_buffer\_append\_data 的调用。 | 未确认 | — |
| [0x1db4f8](0x1db4f8.c) | \`FUN\_001db4f8\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_pcert\_deinit 的调用。 | 未确认 | — |
| [0x1db7bc](0x1db7bc.c) | \`FUN\_001db7bc\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1db7f8](0x1db7f8.c) | \`FUN\_001db7f8\` | 功能未能确认；可见对 gnutls\_memset 的调用。 | 未确认 | — |
| [0x1db844](0x1db844.c) | \`FUN\_001db844\` | 功能未能确认；函数体调用了 FUN\_001db7bc。 | 未确认 | — |
| [0x1db874](0x1db874.c) | \`FUN\_001db874\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1dbaa4](0x1dbaa4.c) | \`FUN\_001dbaa4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1dbcb8](0x1dbcb8.c) | \`FUN\_001dbcb8\` | 功能未能确认；可见对 memcmp、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1dc204](0x1dc204.c) | \`FUN\_001dc204\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1dc3f8](0x1dc3f8.c) | \`FUN\_001dc3f8\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1dc494](0x1dc494.c) | \`FUN\_001dc494\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1dc5e4](0x1dc5e4.c) | \`FUN\_001dc5e4\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x1dc6d0](0x1dc6d0.c) | \`FUN\_001dc6d0\` | 功能未能确认；可见对 gnutls\_memset 的调用。 | 未确认 | — |
| [0x1dc71c](0x1dc71c.c) | \`FUN\_001dc71c\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x1dcf14](0x1dcf14.c) | \`FUN\_001dcf14\` | 功能未能确认；可见对 gnutls\_memset 的调用。 | 未确认 | — |
| [0x1dcf60](0x1dcf60.c) | \`FUN\_001dcf60\` | 功能未能确认；可见对 memcpy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1dd14c](0x1dd14c.c) | \`FUN\_001dd14c\` | 功能未能确认；可见对 strlen、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1dd2b8](0x1dd2b8.c) | \`FUN\_001dd2b8\` | 功能未能确认；可见对 memcpy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1dd4ac](0x1dd4ac.c) | \`FUN\_001dd4ac\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1dd63c](0x1dd63c.c) | \`FUN\_001dd63c\` | 功能未能确认；可见对 memcpy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1dd700](0x1dd700.c) | \`FUN\_001dd700\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1dd87c](0x1dd87c.c) | \`FUN\_001dd87c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1dd9f8](0x1dd9f8.c) | \`FUN\_001dd9f8\` | 功能未能确认；可见对 strlen、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1ddb2c](0x1ddb2c.c) | \`FUN\_001ddb2c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1decbc](0x1decbc.c) | \`FUN\_001decbc\` | 功能未能确认；可见对 memcpy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1dee44](0x1dee44.c) | \`FUN\_001dee44\` | 功能未能确认；可见对 gnutls\_memset 的调用。 | 未确认 | — |
| [0x1dee90](0x1dee90.c) | \`FUN\_001dee90\` | 功能未能确认；可见对 strlen、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1def48](0x1def48.c) | \`FUN\_001def48\` | 功能未能确认；可见对 \_gnutls\_log、memcpy 的调用。 | 未确认 | — |
| [0x1df064](0x1df064.c) | \`FUN\_001df064\` | 功能未能确认；可见对 memcpy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1df284](0x1df284.c) | \`FUN\_001df284\` | 功能未能确认；可见对 \_gnutls\_log、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1df4c4](0x1df4c4.c) | \`FUN\_001df4c4\` | 功能未能确认；可见对 gnutls\_rnd、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1df580](0x1df580.c) | \`FUN\_001df580\` | 功能未能确认；可见对 \_gnutls\_log、fopen64 的调用。 | 未确认 | — |
| [0x1df898](0x1df898.c) | \`FUN\_001df898\` | 功能未能确认；可见对 strlen、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1df990](0x1df990.c) | \`FUN\_001df990\` | 功能未能确认；可见对 builtin\_strncpy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1dfc1c](0x1dfc1c.c) | \`FUN\_001dfc1c\` | 功能未能确认；可见对 \_\_assert\_fail、\_gnutls\_log 的调用。 | 未确认 | 子程序不返回 |
| [0x1e0024](0x1e0024.c) | \`FUN\_001e0024\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x1e0064](0x1e0064.c) | \`FUN\_001e0064\` | 功能未能确认；可见对 \_gnutls\_log、\_gnutls\_mpi\_log 的调用。 | 未确认 | — |
| [0x1e03dc](0x1e03dc.c) | \`FUN\_001e03dc\` | 功能未能确认；可见对 \_gnutls\_mpi\_log、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1e072c](0x1e072c.c) | \`FUN\_001e072c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1e08e8](0x1e08e8.c) | \`FUN\_001e08e8\` | 功能未能确认；可见对 \_gnutls\_mpi\_log、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1e0bd0](0x1e0bd0.c) | \`FUN\_001e0bd0\` | 功能未能确认；可见对 memcmp、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1e1210](0x1e1210.c) | \`FUN\_001e1210\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1e1254](0x1e1254.c) | \`FUN\_001e1254\` | 功能未能确认；可见对 gnutls\_memset 的调用。 | 未确认 | — |
| [0x1e12a0](0x1e12a0.c) | \`FUN\_001e12a0\` | 功能未能确认；可见对 snprintf、fopen64 的调用。 | 未确认 | — |
| [0x1e1554](0x1e1554.c) | \`FUN\_001e1554\` | 功能未能确认；可见对 \_gnutls\_mac\_to\_entry、strlen 的调用。 | 未确认 | — |
| [0x1e1754](0x1e1754.c) | \`FUN\_001e1754\` | 功能未能确认；函数体调用了 FUN\_001e1254、FUN\_001e1210。 | 未确认 | — |
| [0x1e1840](0x1e1840.c) | \`FUN\_001e1840\` | 功能未能确认；可见对 \_gnutls\_log、fopen64 的调用。 | 未确认 | — |
| [0x1e1e40](0x1e1e40.c) | \`FUN\_001e1e40\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_pcert\_deinit 的调用。 | 未确认 | — |
| [0x1e215c](0x1e215c.c) | \`FUN\_001e215c\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_buffer\_append\_data 的调用。 | 未确认 | — |
| [0x1e23c8](0x1e23c8.c) | \`FUN\_001e23c8\` | 功能未能确认；检查条件 param\_2\[3\] &lt; 0x7f。 | 未确认 | — |
| [0x1e2528](0x1e2528.c) | \`FUN\_001e2528\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1e26a0](0x1e26a0.c) | \`FUN\_001e26a0\` | 功能未能确认；可见复制指定字节数的内存、计算字符串长度的操作。 | 未确认 | — |
| [0x1e27dc](0x1e27dc.c) | \`FUN\_001e27dc\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1e2960](0x1e2960.c) | \`gnutls\_srp\_base64\_encode\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1e2a04](0x1e2a04.c) | \`gnutls\_srp\_base64\_encode2\` | 功能未能确认；函数体调用了 FUN\_001e26a0。 | 未确认 | — |
| [0x1e2a64](0x1e2a64.c) | \`gnutls\_srp\_base64\_decode\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1e2b08](0x1e2b08.c) | \`gnutls\_srp\_base64\_decode2\` | 功能未能确认；函数体调用了 FUN\_001e27dc。 | 未确认 | — |
| [0x1e2b68](0x1e2b68.c) | \`FUN\_001e2b68\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1e2c00](0x1e2c00.c) | \`FUN\_001e2c00\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1e2cc0](0x1e2cc0.c) | \`FUN\_001e2cc0\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1e2da4](0x1e2da4.c) | \`FUN\_001e2da4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1e2de0](0x1e2de0.c) | \`FUN\_001e2de0\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_memset 的调用。 | 未确认 | — |
| [0x1e2f94](0x1e2f94.c) | \`FUN\_001e2f94\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1e3288](0x1e3288.c) | \`FUN\_001e3288\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1e3324](0x1e3324.c) | \`FUN\_001e3324\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1e3588](0x1e3588.c) | \`FUN\_001e3588\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1e3918](0x1e3918.c) | \`FUN\_001e3918\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1e39b8](0x1e39b8.c) | \`FUN\_001e39b8\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_buffer\_append\_data 的调用。 | 未确认 | — |
| [0x1e3c24](0x1e3c24.c) | \`FUN\_001e3c24\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1e3d34](0x1e3d34.c) | \`gnutls\_certificate\_type\_get\_name\` | 功能未能确认；检查条件 param\_1 == 1。 | 未确认 | — |
| [0x1e3d5c](0x1e3d5c.c) | \`gnutls\_certificate\_type\_get\_id\` | 功能未能确认；函数体调用了 FUN\_0017df98。 | 未确认 | — |
| [0x1e3dc0](0x1e3dc0.c) | \`gnutls\_certificate\_type\_list\` | 返回表达式 &amp;DAT\_0021be08 的值。 | 已注释 | — |
| [0x1e3dcc](0x1e3dcc.c) | \`\_gnutls\_cipher\_to\_entry\` | 功能未能确认。 | 未确认 | — |
| [0x1e3e00](0x1e3e00.c) | \`FUN\_001e3e00\` | 功能未能确认；可见调用方 gnutls\_priority\_init。 | 未确认 | — |
| [0x1e3e58](0x1e3e58.c) | \`gnutls\_cipher\_get\_block\_size\` | 功能未能确认。 | 未确认 | — |
| [0x1e3e8c](0x1e3e8c.c) | \`gnutls\_cipher\_get\_tag\_size\` | 功能未能确认；可见对 \_gnutls\_cipher\_to\_entry 的调用。 | 未确认 | — |
| [0x1e3eb0](0x1e3eb0.c) | \`gnutls\_cipher\_get\_iv\_size\` | 功能未能确认。 | 未确认 | — |
| [0x1e3ee4](0x1e3ee4.c) | \`gnutls\_cipher\_get\_key\_size\` | 功能未能确认。 | 未确认 | — |
| [0x1e3f18](0x1e3f18.c) | \`gnutls\_cipher\_get\_name\` | 功能未能确认。 | 未确认 | — |
| [0x1e3f40](0x1e3f40.c) | \`gnutls\_cipher\_get\_id\` | 功能未能确认；函数体调用了 FUN\_0017df98、FUN\_0014836c。 | 未确认 | — |
| [0x1e3fac](0x1e3fac.c) | \`gnutls\_cipher\_list\` | 功能未能确认；函数体调用了 FUN\_0014836c。 | 未确认 | — |
| [0x1e402c](0x1e402c.c) | \`FUN\_001e402c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1e4080](0x1e4080.c) | \`FUN\_001e4080\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | 类型传播不收敛 |
| [0x1e41cc](0x1e41cc.c) | \`FUN\_001e41cc\` | 功能未能确认；可见调用方 gnutls\_session\_set\_premaster。 | 未确认 | — |
| [0x1e42a8](0x1e42a8.c) | \`FUN\_001e42a8\` | 功能未能确认；可见调用方 gnutls\_priority\_init。 | 未确认 | — |
| [0x1e42f4](0x1e42f4.c) | \`gnutls\_cipher\_suite\_get\_name\` | 功能未能确认；函数体调用了 FUN\_001e42a8。 | 未确认 | — |
| [0x1e431c](0x1e431c.c) | \`FUN\_001e431c\` | 功能未能确认；可见调用方 gnutls\_session\_set\_premaster。 | 未确认 | — |
| [0x1e435c](0x1e435c.c) | \`gnutls\_cipher\_suite\_info\` | 功能未能确认；检查条件 param\_1 &lt; 0xbb。 | 未确认 | — |
| [0x1e4404](0x1e4404.c) | \`FUN\_001e4404\` | 功能未能确认；可见对 \_gnutls\_log、\_gnutls\_cipher\_to\_entry 的调用。 | 未确认 | — |
| [0x1e4960](0x1e4960.c) | \`FUN\_001e4960\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1e4b80](0x1e4b80.c) | \`gnutls\_priority\_get\_cipher\_suite\_index\` | 功能未能确认；函数体调用了 FUN\_0014836c、FUN\_00148024。 | 未确认 | — |
| [0x1e4c90](0x1e4c90.c) | \`gnutls\_ecc\_curve\_list\` | 功能未能确认。 | 未确认 | — |
| [0x1e4d18](0x1e4d18.c) | \`gnutls\_oid\_to\_ecc\_curve\` | 功能未能确认；函数体调用了 FUN\_0017df98。 | 未确认 | — |
| [0x1e4d8c](0x1e4d8c.c) | \`gnutls\_ecc\_curve\_get\_id\` | 功能未能确认；函数体调用了 FUN\_0017df98。 | 未确认 | — |
| [0x1e4df8](0x1e4df8.c) | \`FUN\_001e4df8\` | 功能未能确认；检查条件 param\_1 == 4。 | 未确认 | — |
| [0x1e4ecc](0x1e4ecc.c) | \`gnutls\_ecc\_curve\_get\_name\` | 功能未能确认。 | 未确认 | — |
| [0x1e4ef4](0x1e4ef4.c) | \`gnutls\_ecc\_curve\_get\_oid\` | 功能未能确认。 | 未确认 | — |
| [0x1e4f28](0x1e4f28.c) | \`FUN\_001e4f28\` | 功能未能确认；可见调用方 gnutls\_pubkey\_import\_ecc\_raw。 | 未确认 | — |
| [0x1e4f5c](0x1e4f5c.c) | \`gnutls\_ecc\_curve\_get\_size\` | 功能未能确认。 | 未确认 | — |
| [0x1e4f90](0x1e4f90.c) | \`gnutls\_ecc\_curve\_get\_pk\` | 功能未能确认。 | 未确认 | — |
| [0x1e4fc4](0x1e4fc4.c) | \`FUN\_001e4fc4\` | 功能未能确认。 | 未确认 | — |
| [0x1e4ff8](0x1e4ff8.c) | \`gnutls\_kx\_get\_name\` | 功能未能确认。 | 未确认 | — |
| [0x1e5020](0x1e5020.c) | \`gnutls\_kx\_get\_id\` | 功能未能确认；函数体调用了 FUN\_0017df98。 | 未确认 | — |
| [0x1e5070](0x1e5070.c) | \`FUN\_001e5070\` | 功能未能确认；可见调用方 gnutls\_priority\_init。 | 未确认 | — |
| [0x1e50c0](0x1e50c0.c) | \`gnutls\_kx\_list\` | 功能未能确认。 | 未确认 | — |
| [0x1e513c](0x1e513c.c) | \`FUN\_001e513c\` | 功能未能确认；可见对 gnutls\_sec\_param\_to\_pk\_bits、gnutls\_ecc\_curve\_get\_size 的调用。 | 未确认 | — |
| [0x1e5220](0x1e5220.c) | \`FUN\_001e5220\` | 功能未能确认；可见返回表达式 bVar2 &amp; 1。 | 未确认 | — |
| [0x1e5258](0x1e5258.c) | \`FUN\_001e5258\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x1e52b8](0x1e52b8.c) | \`\_gnutls\_mac\_to\_entry\` | 功能未能确认。 | 未确认 | — |
| [0x1e52ec](0x1e52ec.c) | \`gnutls\_mac\_get\_name\` | 功能未能确认。 | 未确认 | — |
| [0x1e5314](0x1e5314.c) | \`gnutls\_digest\_get\_name\` | 功能未能确认。 | 未确认 | — |
| [0x1e5344](0x1e5344.c) | \`gnutls\_digest\_get\_id\` | 功能未能确认；可见对 \_gnutls\_digest\_exists 的调用。 | 未确认 | — |
| [0x1e53b4](0x1e53b4.c) | \`gnutls\_mac\_get\_id\` | 功能未能确认；函数体调用了 FUN\_0017df98、FUN\_00148024。 | 未确认 | — |
| [0x1e5420](0x1e5420.c) | \`gnutls\_mac\_get\_key\_size\` | 功能未能确认。 | 未确认 | — |
| [0x1e5454](0x1e5454.c) | \`gnutls\_mac\_get\_nonce\_size\` | 功能未能确认。 | 未确认 | — |
| [0x1e5488](0x1e5488.c) | \`gnutls\_mac\_list\` | 功能未能确认；函数体调用了 FUN\_00148024。 | 未确认 | — |
| [0x1e5508](0x1e5508.c) | \`gnutls\_digest\_list\` | 功能未能确认；函数体调用了 FUN\_00148024。 | 未确认 | — |
| [0x1e559c](0x1e559c.c) | \`gnutls\_oid\_to\_digest\` | 功能未能确认；可见对 strcmp、\_gnutls\_digest\_exists 的调用。 | 未确认 | — |
| [0x1e560c](0x1e560c.c) | \`gnutls\_oid\_to\_mac\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1e567c](0x1e567c.c) | \`gnutls\_digest\_get\_oid\` | 功能未能确认。 | 未确认 | — |
| [0x1e56b4](0x1e56b4.c) | \`FUN\_001e56b4\` | 功能未能确认；检查条件 param\_1 == 0x14。 | 未确认 | — |
| [0x1e5704](0x1e5704.c) | \`\_gnutls\_version\_to\_entry\` | 功能未能确认。 | 未确认 | — |
| [0x1e5738](0x1e5738.c) | \`FUN\_001e5738\` | 功能未能确认。 | 未确认 | — |
| [0x1e577c](0x1e577c.c) | \`FUN\_001e577c\` | 功能未能确认。 | 未确认 | — |
| [0x1e57b0](0x1e57b0.c) | \`FUN\_001e57b0\` | 功能未能确认；可见对 \_gnutls\_version\_to\_entry 的调用。 | 未确认 | — |
| [0x1e5850](0x1e5850.c) | \`FUN\_001e5850\` | 功能未能确认。 | 未确认 | — |
| [0x1e58e8](0x1e58e8.c) | \`FUN\_001e58e8\` | 功能未能确认；可见对 \_gnutls\_version\_to\_entry 的调用。 | 未确认 | — |
| [0x1e5924](0x1e5924.c) | \`FUN\_001e5924\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1e5a90](0x1e5a90.c) | \`FUN\_001e5a90\` | 功能未能确认；函数体调用了 FUN\_001e58e8。 | 未确认 | — |
| [0x1e5b0c](0x1e5b0c.c) | \`gnutls\_protocol\_get\_name\` | 功能未能确认。 | 未确认 | — |
| [0x1e5b34](0x1e5b34.c) | \`gnutls\_protocol\_get\_id\` | 功能未能确认；函数体调用了 FUN\_0017df98。 | 未确认 | — |
| [0x1e5b8c](0x1e5b8c.c) | \`gnutls\_protocol\_list\` | 功能未能确认。 | 未确认 | — |
| [0x1e5c20](0x1e5c20.c) | \`FUN\_001e5c20\` | 功能未能确认；函数体调用了 FUN\_001e577c。 | 未确认 | — |
| [0x1e5cb4](0x1e5cb4.c) | \`FUN\_001e5cb4\` | 功能未能确认。 | 未确认 | — |
| [0x1e5cf4](0x1e5cf4.c) | \`FUN\_001e5cf4\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x1e5d60](0x1e5d60.c) | \`gnutls\_pk\_algorithm\_get\_name\` | 功能未能确认。 | 未确认 | — |
| [0x1e5d88](0x1e5d88.c) | \`gnutls\_pk\_list\` | 功能未能确认。 | 未确认 | — |
| [0x1e5df4](0x1e5df4.c) | \`gnutls\_pk\_get\_id\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1e5e44](0x1e5e44.c) | \`gnutls\_pk\_get\_name\` | 功能未能确认。 | 未确认 | — |
| [0x1e5e78](0x1e5e78.c) | \`FUN\_001e5e78\` | 功能未能确认；可见调用方 gnutls\_pubkey\_verify\_hash2。 | 未确认 | — |
| [0x1e5eac](0x1e5eac.c) | \`gnutls\_oid\_to\_pk\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1e5f08](0x1e5f08.c) | \`gnutls\_pk\_get\_oid\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1e5f40](0x1e5f40.c) | \`FUN\_001e5f40\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1e5fbc](0x1e5fbc.c) | \`FUN\_001e5fbc\` | 功能未能确认。 | 未确认 | — |
| [0x1e5ff0](0x1e5ff0.c) | \`FUN\_001e5ff0\` | 功能未能确认；可见调用方 gnutls\_pubkey\_set\_spki。 | 未确认 | — |
| [0x1e6028](0x1e6028.c) | \`gnutls\_sec\_param\_to\_pk\_bits\` | 功能未能确认；检查条件 param\_1 == 2。 | 未确认 | — |
| [0x1e6088](0x1e6088.c) | \`gnutls\_sec\_param\_to\_symmetric\_bits\` | 功能未能确认。 | 未确认 | — |
| [0x1e60bc](0x1e60bc.c) | \`FUN\_001e60bc\` | 功能未能确认。 | 未确认 | — |
| [0x1e60f0](0x1e60f0.c) | \`FUN\_001e60f0\` | 功能未能确认；可见调用方 gnutls\_pubkey\_get\_preferred\_hash\_algorithm。 | 未确认 | — |
| [0x1e6138](0x1e6138.c) | \`gnutls\_sec\_param\_get\_name\` | 功能未能确认。 | 未确认 | — |
| [0x1e616c](0x1e616c.c) | \`gnutls\_pk\_bits\_to\_sec\_param\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x1e61d8](0x1e61d8.c) | \`gnutls\_sign\_get\_name\` | 功能未能确认。 | 未确认 | — |
| [0x1e620c](0x1e620c.c) | \`FUN\_001e620c\` | 功能未能确认；检查 param\_2 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x1e6230](0x1e6230.c) | \`gnutls\_sign\_list\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1e62bc](0x1e62bc.c) | \`gnutls\_sign\_get\_id\` | 功能未能确认；函数体调用了 FUN\_0017df98。 | 未确认 | — |
| [0x1e630c](0x1e630c.c) | \`FUN\_001e630c\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1e636c](0x1e636c.c) | \`gnutls\_oid\_to\_sign\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1e63c8](0x1e63c8.c) | \`FUN\_001e63c8\` | 功能未能确认；可见调用方 gnutls\_privkey\_sign\_hash。 | 未确认 | — |
| [0x1e6408](0x1e6408.c) | \`gnutls\_pk\_to\_sign\` | 功能未能确认；函数体调用了 FUN\_001e63c8。 | 未确认 | — |
| [0x1e642c](0x1e642c.c) | \`gnutls\_sign\_get\_oid\` | 功能未能确认。 | 未确认 | — |
| [0x1e646c](0x1e646c.c) | \`gnutls\_sign\_get\_hash\_algorithm\` | 功能未能确认。 | 未确认 | — |
| [0x1e64ac](0x1e64ac.c) | \`gnutls\_sign\_get\_pk\_algorithm\` | 功能未能确认。 | 未确认 | — |
| [0x1e64ec](0x1e64ec.c) | \`gnutls\_sign\_supports\_pk\_algorithm\` | 功能未能确认。 | 未确认 | — |
| [0x1e653c](0x1e653c.c) | \`FUN\_001e653c\` | 功能未能确认。 | 未确认 | — |
| [0x1e65a8](0x1e65a8.c) | \`FUN\_001e65a8\` | 功能未能确认。 | 未确认 | — |
| [0x1e65fc](0x1e65fc.c) | \`FUN\_001e65fc\` | 功能未能确认；可见调用方 gnutls\_priority\_init。 | 未确认 | — |
| [0x1e6638](0x1e6638.c) | \`gnutls\_sign\_is\_secure2\` | 功能未能确认；函数体调用了 FUN\_001e65fc、FUN\_001e620c。 | 未确认 | — |
| [0x1e6670](0x1e6670.c) | \`gnutls\_sign\_is\_secure\` | 将调用转交给 gnutls\_sign\_is\_secure2。 | 已注释 | — |
| [0x1e6678](0x1e6678.c) | \`FUN\_001e6678\` | 功能未能确认。 | 未确认 | — |
| [0x1e66e0](0x1e66e0.c) | \`FUN\_001e66e0\` | 功能未能确认。 | 未确认 | — |
| [0x1e6758](0x1e6758.c) | \`FUN\_001e6758\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x1e67d4](0x1e67d4.c) | \`gnutls\_group\_list\` | 功能未能确认。 | 未确认 | — |
| [0x1e6864](0x1e6864.c) | \`gnutls\_group\_get\_id\` | 功能未能确认；函数体调用了 FUN\_0017df98。 | 未确认 | — |
| [0x1e68d4](0x1e68d4.c) | \`gnutls\_group\_get\_name\` | 功能未能确认。 | 未确认 | — |
| [0x1e68fc](0x1e68fc.c) | \`FUN\_001e68fc\` | 功能未能确认；可见对 builtin\_strncpy、strlen 的调用。 | 未确认 | — |
| [0x1e6c18](0x1e6c18.c) | \`FUN\_001e6c18\` | 功能未能确认；检查条件 param\_2 &lt; 2。 | 未确认 | — |
| [0x1e6ce4](0x1e6ce4.c) | \`FUN\_001e6ce4\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | — |
| [0x1e6ddc](0x1e6ddc.c) | \`FUN\_001e6ddc\` | 功能未能确认；可见调用方 gnutls\_utf8\_password\_normalize。 | 未确认 | — |
| [0x1e735c](0x1e735c.c) | \`FUN\_001e735c\` | 功能未能确认。 | 未确认 | — |
| [0x1e73dc](0x1e73dc.c) | \`FUN\_001e73dc\` | 功能未能确认；函数体调用了 FUN\_001e735c。 | 未确认 | — |
| [0x1e73e0](0x1e73e0.c) | \`FUN\_001e73e0\` | 功能未能确认；函数体调用了 FUN\_001e735c。 | 未确认 | — |
| [0x1e7404](0x1e7404.c) | \`FUN\_001e7404\` | 功能未能确认；函数体调用了 FUN\_001e735c。 | 未确认 | — |
| [0x1e7444](0x1e7444.c) | \`FUN\_001e7444\` | 功能未能确认；可见调用方 gnutls\_utf8\_password\_normalize。 | 未确认 | — |
| [0x1e7480](0x1e7480.c) | \`FUN\_001e7480\` | 功能未能确认；可见调用方 gnutls\_utf8\_password\_normalize。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1e74e4](0x1e74e4.c) | \`FUN\_001e74e4\` | 功能未能确认。 | 未确认 | — |
| [0x1e7530](0x1e7530.c) | \`FUN\_001e7530\` | 功能未能确认；可见调用方 gnutls\_utf8\_password\_normalize。 | 未确认 | — |
| [0x1e7588](0x1e7588.c) | \`FUN\_001e7588\` | 返回表达式 param\_1 - 0x200cU &lt; 2 的值。 | 已注释 | — |
| [0x1e759c](0x1e759c.c) | \`FUN\_001e759c\` | 功能未能确认；可见调用方 gnutls\_utf8\_password\_normalize。 | 未确认 | — |
| [0x1e76e0](0x1e76e0.c) | \`FUN\_001e76e0\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x1e772c](0x1e772c.c) | \`FUN\_001e772c\` | 功能未能确认；函数体调用了 FUN\_001e7cb4。 | 未确认 | — |
| [0x1e7748](0x1e7748.c) | \`FUN\_001e7748\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x1e788c](0x1e788c.c) | \`FUN\_001e788c\` | 功能未能确认；函数体调用了 FUN\_001e7748。 | 未确认 | — |
| [0x1e78e8](0x1e78e8.c) | \`FUN\_001e78e8\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x1e798c](0x1e798c.c) | \`FUN\_001e798c\` | 功能未能确认；根据 param\_3 &amp; 0xffffffff 分派处理分支。 | 未确认 | — |
| [0x1e7b40](0x1e7b40.c) | \`FUN\_001e7b40\` | 功能未能确认；根据 param\_2 &amp; 0xffffffff 分派处理分支。 | 未确认 | — |
| [0x1e7cb4](0x1e7cb4.c) | \`FUN\_001e7cb4\` | 功能未能确认。 | 未确认 | — |
| [0x1e7de8](0x1e7de8.c) | \`FUN\_001e7de8\` | 功能未能确认；可见对 abort、\_\_errno\_location 的调用。 | 未确认 | 子程序不返回 |
| [0x1e837c](0x1e837c.c) | \`FUN\_001e837c\` | 功能未能确认；可见对 abort、\_\_errno\_location 的调用。 | 未确认 | 子程序不返回 |
| [0x1e8e78](0x1e8e78.c) | \`FUN\_001e8e78\` | 复制指定字节数的内存（memcpy）。 | 已注释 | — |
| [0x1e8e90](0x1e8e90.c) | \`FUN\_001e8e90\` | 功能未能确认。 | 未确认 | — |
| [0x1e8ef0](0x1e8ef0.c) | \`FUN\_001e8ef0\` | 功能未能确认；检查条件 param\_3 &lt; 2。 | 未确认 | — |
| [0x1e8f80](0x1e8f80.c) | \`FUN\_001e8f80\` | 功能未能确认；可见对 \_\_errno\_location、realloc 的调用。 | 未确认 | 子程序不返回 |
| [0x1e9194](0x1e9194.c) | \`FUN\_001e9194\` | 功能未能确认；检查条件 param\_2 &lt; 0x10000。 | 未确认 | — |
| [0x1e9218](0x1e9218.c) | \`FUN\_001e9218\` | 复制指定字节数的内存（memcpy）。 | 已注释 | — |
| [0x1e9230](0x1e9230.c) | \`FUN\_001e9230\` | 功能未能确认；可见对 \_\_errno\_location、realloc 的调用。 | 未确认 | 子程序不返回 |
| [0x1e9438](0x1e9438.c) | \`FUN\_001e9438\` | 功能未能确认；可见调用方 gnutls\_utf8\_password\_normalize。 | 未确认 | — |
| [0x1e9554](0x1e9554.c) | \`FUN\_001e9554\` | 复制指定字节数的内存（memcpy）。 | 已注释 | — |
| [0x1e9728](0x1e9728.c) | \`FUN\_001e9728\` | 功能未能确认；检查条件 param\_3 == 2。 | 未确认 | — |
| [0x1e98a0](0x1e98a0.c) | \`FUN\_001e98a0\` | 功能未能确认；可见对 \_\_errno\_location、realloc 的调用。 | 未确认 | 子程序不返回 |
| [0x1e9abc](0x1e9abc.c) | \`FUN\_001e9abc\` | 功能未能确认；可见对 \_\_errno\_location、realloc 的调用。 | 未确认 | — |
| [0x1e9c7c](0x1e9c7c.c) | \`FUN\_001e9c7c\` | 功能未能确认；检查条件 param\_2 &lt; 0x80。 | 未确认 | — |
| [0x1e9d38](0x1e9d38.c) | \`thunk\_FUN\_001e9d48\` | 功能未能确认；可见对 secure\_getenv、getauxval 的调用。 | 未确认 | — |
| [0x1e9d3c](0x1e9d3c.c) | \`FUN\_001e9d3c\` | 直接返回常量 0。 | 已注释 | — |
| [0x1e9d44](0x1e9d44.c) | \`FUN\_001e9d44\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1e9d48](0x1e9d48.c) | \`FUN\_001e9d48\` | 功能未能确认；可见对 secure\_getenv、getauxval 的调用。 | 未确认 | — |
| [0x1ea3e0](0x1ea3e0.c) | \`FUN\_001ea3e0\` | 功能未能确认；可见对 a64\_TBL、NEON\_ext 的调用。 | 未确认 | — |
| [0x1ea600](0x1ea600.c) | \`FUN\_001ea600\` | 功能未能确认；可见对 NEON\_aesimc 的调用。 | 未确认 | — |
| [0x1ea680](0x1ea680.c) | \`FUN\_001ea680\` | 功能未能确认；可见对 NEON\_aese、NEON\_aesmc 的调用。 | 未确认 | — |
| [0x1ea740](0x1ea740.c) | \`FUN\_001ea740\` | 功能未能确认；可见对 NEON\_aesd、NEON\_aesimc 的调用。 | 未确认 | — |
| [0x1eab40](0x1eab40.c) | \`FUN\_001eab40\` | 功能未能确认；可见对 NEON\_aese、NEON\_aesmc 的调用。 | 未确认 | — |
| [0x1eadc8](0x1eadc8.c) | \`FUN\_001eadc8\` | 功能未能确认；可见对 gnutls\_memset 的调用。 | 未确认 | — |
| [0x1eae00](0x1eae00.c) | \`FUN\_001eae00\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1eae74](0x1eae74.c) | \`FUN\_001eae74\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1eaf00](0x1eaf00.c) | \`FUN\_001eaf00\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |

<a id="range-3"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1eaf8c](0x1eaf8c.c) | \`FUN\_001eaf8c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1eb034](0x1eb034.c) | \`FUN\_001eb034\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1eb0dc](0x1eb0dc.c) | \`FUN\_001eb0dc\` | 功能未能确认；可见对 gnutls\_memset 的调用。 | 未确认 | — |
| [0x1eb114](0x1eb114.c) | \`FUN\_001eb114\` | 功能未能确认；函数体调用了 FUN\_001ea680。 | 未确认 | — |
| [0x1eb1bc](0x1eb1bc.c) | \`FUN\_001eb1bc\` | 功能未能确认；可见对 nettle\_ccm\_decrypt\_message、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1eb26c](0x1eb26c.c) | \`FUN\_001eb26c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1eb3a8](0x1eb3a8.c) | \`FUN\_001eb3a8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1eb438](0x1eb438.c) | \`FUN\_001eb438\` | 功能未能确认；可见对 nettle\_memxor 的调用。 | 未确认 | — |
| [0x1eb4bc](0x1eb4bc.c) | \`FUN\_001eb4bc\` | 功能未能确认；可见对 gnutls\_memset 的调用。 | 未确认 | — |
| [0x1eb4f4](0x1eb4f4.c) | \`FUN\_001eb4f4\` | 功能未能确认；可见对 nettle\_memxor3、SUB81 的调用。 | 未确认 | — |
| [0x1eb668](0x1eb668.c) | \`FUN\_001eb668\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x1eb6e0](0x1eb6e0.c) | \`FUN\_001eb6e0\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1eb7ec](0x1eb7ec.c) | \`FUN\_001eb7ec\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1eb908](0x1eb908.c) | \`FUN\_001eb908\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1eb9a4](0x1eb9a4.c) | \`FUN\_001eb9a4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1eba38](0x1eba38.c) | \`FUN\_001eba38\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1ebaf0](0x1ebaf0.c) | \`FUN\_001ebaf0\` | 功能未能确认；可见对 gnutls\_memcmp、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1ebbf4](0x1ebbf4.c) | \`FUN\_001ebbf4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1ebcd4](0x1ebcd4.c) | \`FUN\_001ebcd4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1ebdc0](0x1ebdc0.c) | \`FUN\_001ebdc0\` | 功能未能确认；可见对 NEON\_ext、NEON\_pmull 的调用。 | 未确认 | — |
| [0x1ebef0](0x1ebef0.c) | \`FUN\_001ebef0\` | 功能未能确认；可见对 NEON\_rev64、NEON\_ext 的调用。 | 未确认 | — |
| [0x1ebf60](0x1ebf60.c) | \`FUN\_001ebf60\` | 功能未能确认；可见对 NEON\_rev64、NEON\_ext 的调用。 | 未确认 | — |
| [0x1ec438](0x1ec438.c) | \`FUN\_001ec438\` | 功能未能确认；通过 param\_1 + 0x2b0 处的函数指针间接调用。 | 未确认 | — |
| [0x1ec464](0x1ec464.c) | \`FUN\_001ec464\` | 功能未能确认；通过 param\_1 + 0x2a0 处的函数指针间接调用。 | 未确认 | — |
| [0x1ec4a0](0x1ec4a0.c) | \`FUN\_001ec4a0\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1ec834](0x1ec834.c) | \`FUN\_001ec834\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1ec8bc](0x1ec8bc.c) | \`FUN\_001ec8bc\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1ec988](0x1ec988.c) | \`FUN\_001ec988\` | 功能未能确认；通过 param\_1 + 0xf0 处的函数指针间接调用。 | 未确认 | — |
| [0x1ec9c4](0x1ec9c4.c) | \`FUN\_001ec9c4\` | 功能未能确认；可见对 nettle\_sha1\_update、memcpy 的调用。 | 未确认 | — |
| [0x1ecb2c](0x1ecb2c.c) | \`FUN\_001ecb2c\` | 功能未能确认；可见对 nettle\_sha256\_update、memcpy 的调用。 | 未确认 | — |
| [0x1ecc54](0x1ecc54.c) | \`FUN\_001ecc54\` | 功能未能确认；可见对 nettle\_sha512\_update、memcpy 的调用。 | 未确认 | — |
| [0x1ecd9c](0x1ecd9c.c) | \`FUN\_001ecd9c\` | 功能未能确认；可见对 nettle\_sha1\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1ecf3c](0x1ecf3c.c) | \`FUN\_001ecf3c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1ecff0](0x1ecff0.c) | \`FUN\_001ecff0\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1ed078](0x1ed078.c) | \`FUN\_001ed078\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1ed140](0x1ed140.c) | \`FUN\_001ed140\` | 功能未能确认；可见对 NEON\_rev32、NEON\_sha1c 的调用。 | 未确认 | — |
| [0x1ee400](0x1ee400.c) | \`FUN\_001ee400\` | 功能未能确认；可见对 NEON\_rev32、NEON\_sha256su0 的调用。 | 未确认 | — |
| [0x1ef5ec](0x1ef5ec.c) | \`FUN\_001ef5ec\` | 功能未能确认；可见对 NEON\_rev32、NEON\_ext 的调用。 | 未确认 | — |
| [0x1f0300](0x1f0300.c) | \`FUN\_001f0300\` | 功能未能确认；可见对 NEON\_rev64、NEON\_ext 的调用。 | 未确认 | — |
| [0x1f1c20](0x1f1c20.c) | \`FUN\_001f1c20\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x1f1c60](0x1f1c60.c) | \`FUN\_001f1c60\` | 功能未能确认。 | 未确认 | — |
| [0x1f1c8c](0x1f1c8c.c) | \`FUN\_001f1c8c\` | 功能未能确认；可见对 nettle\_get\_secp\_224r1、nettle\_get\_secp\_256r1 的调用。 | 未确认 | — |
| [0x1f1ccc](0x1f1ccc.c) | \`FUN\_001f1ccc\` | 功能未能确认；检查条件 param\_1 != 0xb。 | 未确认 | — |
| [0x1f1cf4](0x1f1cf4.c) | \`FUN\_001f1cf4\` | 功能未能确认；可见对 nettle\_ecc\_size、gnutls\_memset 的调用。 | 未确认 | — |
| [0x1f1d2c](0x1f1d2c.c) | \`FUN\_001f1d2c\` | 功能未能确认；可见对 nettle\_mpz\_sizeinbase\_256\_u 的调用。 | 未确认 | — |
| [0x1f1d9c](0x1f1d9c.c) | \`FUN\_001f1d9c\` | 功能未能确认；可见对 nettle\_dsa\_params\_init、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1f2154](0x1f2154.c) | \`FUN\_001f2154\` | 功能未能确认；可见对 gnutls\_rnd 的调用。 | 未确认 | — |
| [0x1f218c](0x1f218c.c) | \`FUN\_001f218c\` | 功能未能确认；可见对 gnutls\_rnd 的调用。 | 未确认 | — |
| [0x1f21c4](0x1f21c4.c) | \`FUN\_001f21c4\` | 功能未能确认；可见对 gnutls\_rnd 的调用。 | 未确认 | — |
| [0x1f21fc](0x1f21fc.c) | \`FUN\_001f21fc\` | 功能未能确认；可见对 nettle\_ecc\_size\_a、gnutls\_memset 的调用。 | 未确认 | — |
| [0x1f2234](0x1f2234.c) | \`FUN\_001f2234\` | 功能未能确认；函数体调用了 FUN\_001f1c8c、FUN\_001f1ccc。 | 未确认 | — |
| [0x1f2284](0x1f2284.c) | \`FUN\_001f2284\` | 功能未能确认；可见对 nettle\_ecc\_point\_init、nettle\_ecc\_point\_set 的调用。 | 未确认 | — |
| [0x1f2314](0x1f2314.c) | \`FUN\_001f2314\` | 功能未能确认；可见对 nettle\_ecc\_point\_init、nettle\_ecc\_point\_set 的调用。 | 未确认 | — |
| [0x1f23a4](0x1f23a4.c) | \`FUN\_001f23a4\` | 功能未能确认；可见对 \_gnutls\_log、nettle\_ecc\_point\_init 的调用。 | 未确认 | — |
| [0x1f2620](0x1f2620.c) | \`FUN\_001f2620\` | 功能未能确认；可见对 nettle\_ecc\_scalar\_init、nettle\_ecc\_scalar\_set 的调用。 | 未确认 | — |
| [0x1f26b0](0x1f26b0.c) | \`FUN\_001f26b0\` | 功能未能确认；可见对 gnutls\_ecc\_curve\_get\_size、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1f2bf0](0x1f2bf0.c) | \`FUN\_001f2bf0\` | 功能未能确认；可见对 nettle\_ecc\_scalar\_init、nettle\_ecc\_scalar\_set 的调用。 | 未确认 | — |
| [0x1f2c80](0x1f2c80.c) | \`FUN\_001f2c80\` | 功能未能确认；可见对 \_gnutls\_log、nettle\_ecc\_point\_clear 的调用。 | 未确认 | — |
| [0x1f354c](0x1f354c.c) | \`FUN\_001f354c\` | 功能未能确认；可见对 nettle\_ed25519\_sha512\_public\_key、nettle\_mpz\_sizeinbase\_256\_u 的调用。 | 未确认 | — |
| [0x1f4738](0x1f4738.c) | \`FUN\_001f4738\` | 功能未能确认；可见对 gnutls\_ecc\_curve\_get\_pk、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1f47e8](0x1f47e8.c) | \`FUN\_001f47e8\` | 功能未能确认；可见对 nettle\_rsa\_public\_key\_prepare、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1f4870](0x1f4870.c) | \`FUN\_001f4870\` | 功能未能确认；可见对 gnutls\_ecc\_curve\_get\_pk、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1f50a8](0x1f50a8.c) | \`FUN\_001f50a8\` | 功能未能确认；可见对 \_gnutls\_log、nettle\_rsa\_decrypt\_tr 的调用。 | 未确认 | — |
| [0x1f534c](0x1f534c.c) | \`FUN\_001f534c\` | 功能未能确认；可见对 \_\_gmpz\_init、nettle\_rsa\_encrypt 的调用。 | 未确认 | — |
| [0x1f54c4](0x1f54c4.c) | \`FUN\_001f54c4\` | 功能未能确认；可见对 nettle\_rsa\_sec\_decrypt、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1f5664](0x1f5664.c) | \`FUN\_001f5664\` | 功能未能确认；可见对 \_\_gmpz\_init、nettle\_rsa\_pkcs1\_sign\_tr 的调用。 | 未确认 | — |
| [0x1f6098](0x1f6098.c) | \`FUN\_001f6098\` | 功能未能确认；可见对 gnutls\_ecc\_curve\_get\_pk、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1f615c](0x1f615c.c) | \`FUN\_001f615c\` | 功能未能确认；可见对 nettle\_mpz\_sizeinbase\_256\_u、nettle\_mpz\_sizeinbase\_256\_s 的调用。 | 未确认 | — |
| [0x1f625c](0x1f625c.c) | \`FUN\_001f625c\` | 功能未能确认；可见对 \_\_gmpz\_probab\_prime\_p 的调用。 | 未确认 | — |
| [0x1f6280](0x1f6280.c) | \`FUN\_001f6280\` | 功能未能确认；可见对 \_\_gmpz\_cdiv\_q 的调用。 | 未确认 | — |
| [0x1f6298](0x1f6298.c) | \`FUN\_001f6298\` | 功能未能确认；可见对 \_\_gmpz\_mul\_ui 的调用。 | 未确认 | — |
| [0x1f62b0](0x1f62b0.c) | \`FUN\_001f62b0\` | 功能未能确认；可见对 \_\_gmpz\_sub\_ui 的调用。 | 未确认 | — |
| [0x1f62c8](0x1f62c8.c) | \`FUN\_001f62c8\` | 功能未能确认；可见对 \_\_gmpz\_add\_ui 的调用。 | 未确认 | — |
| [0x1f62e0](0x1f62e0.c) | \`FUN\_001f62e0\` | 功能未能确认；可见对 \_\_gmpz\_mul 的调用。 | 未确认 | — |
| [0x1f62f8](0x1f62f8.c) | \`FUN\_001f62f8\` | 功能未能确认；可见对 \_\_gmpz\_sub 的调用。 | 未确认 | — |
| [0x1f6310](0x1f6310.c) | \`FUN\_001f6310\` | 功能未能确认；可见对 \_\_gmpz\_add 的调用。 | 未确认 | — |
| [0x1f6328](0x1f6328.c) | \`FUN\_001f6328\` | 功能未能确认；可见对 \_\_gmpz\_mul、\_\_gmpz\_fdiv\_r 的调用。 | 未确认 | — |
| [0x1f6360](0x1f6360.c) | \`FUN\_001f6360\` | 功能未能确认；可见对 \_\_gmpz\_sub、\_\_gmpz\_fdiv\_r 的调用。 | 未确认 | — |
| [0x1f6398](0x1f6398.c) | \`FUN\_001f6398\` | 功能未能确认；可见对 \_\_gmpz\_add、\_\_gmpz\_fdiv\_r 的调用。 | 未确认 | — |
| [0x1f63dc](0x1f63dc.c) | \`FUN\_001f63dc\` | 功能未能确认；可见对 \_\_gmpz\_powm 的调用。 | 未确认 | — |
| [0x1f63f4](0x1f63f4.c) | \`FUN\_001f63f4\` | 将调用转交给 \_\_gmpz\_sizeinbase。 | 已注释 | — |
| [0x1f640c](0x1f640c.c) | \`FUN\_001f640c\` | 功能未能确认；可见对 \_\_gmpz\_set\_ui 的调用。 | 未确认 | — |
| [0x1f6424](0x1f6424.c) | \`FUN\_001f6424\` | 功能未能确认；可见对 \_\_gmpz\_set 的调用。 | 未确认 | — |
| [0x1f643c](0x1f643c.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_cmp\_ui\` | 将调用转发给外部函数 \_\_gmpz\_cmp\_ui。 | 外部符号 | — |
| [0x1f6440](0x1f6440.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_cmp\` | 将调用转发给外部函数 \_\_gmpz\_cmp。 | 外部符号 | — |
| [0x1f6444](0x1f6444.c) | \`FUN\_001f6444\` | 将调用转交给 gnutls\_memset。 | 已注释 | — |
| [0x1f6458](0x1f6458.c) | \`FUN\_001f6458\` | 功能未能确认；可见对 \_\_gmpz\_clear 的调用。 | 未确认 | — |
| [0x1f6488](0x1f6488.c) | \`FUN\_001f6488\` | 功能未能确认；可见对 nettle\_mpz\_set\_str\_256\_u、nettle\_mpz\_set\_str\_256\_s 的调用。 | 未确认 | — |
| [0x1f6528](0x1f6528.c) | \`FUN\_001f6528\` | 功能未能确认；可见对 \_gnutls\_log、\_\_gmpz\_mod 的调用。 | 未确认 | — |
| [0x1f6598](0x1f6598.c) | \`FUN\_001f6598\` | 功能未能确认；可见对 \_gnutls\_log、\_\_gmpz\_init 的调用。 | 未确认 | — |
| [0x1f6624](0x1f6624.c) | \`FUN\_001f6624\` | 功能未能确认；可见对 \_\_gmpz\_set 的调用。 | 未确认 | — |
| [0x1f6664](0x1f6664.c) | \`FUN\_001f6664\` | 功能未能确认；可见对 \_gnutls\_log、\_\_gmpz\_clear 的调用。 | 未确认 | — |
| [0x1f6870](0x1f6870.c) | \`FUN\_001f6870\` | 功能未能确认；通过 param\_1 + 0xaf8 处的函数指针间接调用。 | 未确认 | — |
| [0x1f68d4](0x1f68d4.c) | \`FUN\_001f68d4\` | 功能未能确认；通过 param\_1 + 0xae8 处的函数指针间接调用。 | 未确认 | — |
| [0x1f6900](0x1f6900.c) | \`FUN\_001f6900\` | 功能未能确认；通过 param\_1 + 0x178 处的函数指针间接调用。 | 未确认 | — |
| [0x1f6968](0x1f6968.c) | \`FUN\_001f6968\` | 功能未能确认；可见对 gnutls\_memset 的调用。 | 未确认 | — |
| [0x1f69a0](0x1f69a0.c) | \`FUN\_001f69a0\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1f6cb4](0x1f6cb4.c) | \`FUN\_001f6cb4\` | 功能未能确认；可见对 \_gnutls\_log、gnutls\_memset 的调用。 | 未确认 | — |
| [0x1f6dd8](0x1f6dd8.c) | \`FUN\_001f6dd8\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x1f6df4](0x1f6df4.c) | \`FUN\_001f6df4\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x1f6e10](0x1f6e10.c) | \`FUN\_001f6e10\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x1f6e2c](0x1f6e2c.c) | \`FUN\_001f6e2c\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x1f6e40](0x1f6e40.c) | \`FUN\_001f6e40\` | 功能未能确认；可见对 nettle\_md5\_update、nettle\_sha1\_update 的调用。 | 未确认 | — |
| [0x1f6e7c](0x1f6e7c.c) | \`FUN\_001f6e7c\` | 功能未能确认；可见对 nettle\_md5\_init、nettle\_sha1\_init 的调用。 | 未确认 | — |
| [0x1f7144](0x1f7144.c) | \`FUN\_001f7144\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1f71f8](0x1f71f8.c) | \`FUN\_001f71f8\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1f7280](0x1f7280.c) | \`FUN\_001f7280\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1f7360](0x1f7360.c) | \`FUN\_001f7360\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1f73e8](0x1f73e8.c) | \`FUN\_001f73e8\` | 功能未能确认；可见对 nettle\_md5\_digest、nettle\_sha1\_digest 的调用。 | 未确认 | — |
| [0x1f7448](0x1f7448.c) | \`FUN\_001f7448\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1f759c](0x1f759c.c) | \`FUN\_001f759c\` | 功能未能确认；通过 \*param\_1 + 0x48 处的函数指针间接调用。 | 未确认 | — |
| [0x1f7620](0x1f7620.c) | \`FUN\_001f7620\` | 功能未能确认；函数体调用了 FUN\_001fc7b0、FUN\_001fc770。 | 未确认 | — |
| [0x1f764c](0x1f764c.c) | \`FUN\_001f764c\` | 功能未能确认；函数体调用了 FUN\_001fc7b0、FUN\_001fc770。 | 未确认 | — |
| [0x1f7678](0x1f7678.c) | \`FUN\_001f7678\` | 功能未能确认；函数体调用了 FUN\_001fc7b0、FUN\_001fc770。 | 未确认 | — |
| [0x1f76a4](0x1f76a4.c) | \`FUN\_001f76a4\` | 功能未能确认；函数体调用了 FUN\_001fc7b0、FUN\_001fc770。 | 未确认 | — |
| [0x1f76d0](0x1f76d0.c) | \`FUN\_001f76d0\` | 功能未能确认；函数体调用了 FUN\_001fc7b0、FUN\_001fc770。 | 未确认 | — |
| [0x1f77d4](0x1f77d4.c) | \`FUN\_001f77d4\` | 功能未能确认；可见对 nettle\_ccm\_encrypt\_message 的调用。 | 未确认 | — |
| [0x1f7874](0x1f7874.c) | \`FUN\_001f7874\` | 功能未能确认；可见对 gnutls\_memset 的调用。 | 未确认 | — |
| [0x1f7b6c](0x1f7b6c.c) | \`FUN\_001f7b6c\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1f7cc4](0x1f7cc4.c) | \`FUN\_001f7cc4\` | 功能未能确认；可见对 memcpy、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1f7db4](0x1f7db4.c) | \`FUN\_001f7db4\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1f7e38](0x1f7e38.c) | \`FUN\_001f7e38\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1f7ebc](0x1f7ebc.c) | \`FUN\_001f7ebc\` | 功能未能确认；可见对 \_gnutls\_log 的调用。 | 未确认 | — |
| [0x1f7f74](0x1f7f74.c) | \`FUN\_001f7f74\` | 直接返回常量 0。 | 已注释 | — |
| [0x1f7f7c](0x1f7f7c.c) | \`FUN\_001f7f7c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1f7f80](0x1f7f80.c) | \`\_gnutls\_prf\_raw\` | 功能未能确认；可见对 nettle\_hmac\_sha384\_set\_key、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1f8178](0x1f8178.c) | \`FUN\_001f8178\` | 功能未能确认；可见对 abort、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x1f8284](0x1f8284.c) | \`FUN\_001f8284\` | 功能未能确认；可见对 abort、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x1f83b4](0x1f83b4.c) | \`FUN\_001f83b4\` | 功能未能确认。 | 未确认 | — |
| [0x1f8454](0x1f8454.c) | \`FUN\_001f8454\` | 功能未能确认；函数体调用了 FUN\_001f83b4。 | 未确认 | — |
| [0x1f84b8](0x1f84b8.c) | \`FUN\_001f84b8\` | 功能未能确认；可见对 memcpy、nettle\_memxor3 的调用。 | 未确认 | — |
| [0x1f85f4](0x1f85f4.c) | \`FUN\_001f85f4\` | 功能未能确认；可见对 nettle\_memxor、nettle\_memxor3 的调用。 | 未确认 | 子程序不返回 |
| [0x1f8710](0x1f8710.c) | \`FUN\_001f8710\` | 功能未能确认；可见对 nettle\_aes128\_set\_encrypt\_key 的调用。 | 未确认 | — |
| [0x1f8778](0x1f8778.c) | \`FUN\_001f8778\` | 功能未能确认；可见对 nettle\_aes256\_set\_encrypt\_key 的调用。 | 未确认 | — |
| [0x1f87e0](0x1f87e0.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；本地入口关联外部符号 free。 | 外部符号 | 调用约定未知 |
| [0x1f87f0](0x1f87f0.c) | \`FUN\_001f87f0\` | 功能未能确认；可见对 nettle\_chacha\_crypt、nettle\_chacha\_set\_key 的调用。 | 未确认 | — |
| [0x1f88ac](0x1f88ac.c) | \`FUN\_001f88ac\` | 功能未能确认；可见对 calloc、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1f8a0c](0x1f8a0c.c) | \`FUN\_001f8a0c\` | 功能未能确认；可见对 nettle\_chacha\_crypt、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1f8c6c](0x1f8c6c.c) | \`FUN\_001f8c6c\` | 功能未能确认；可见将 0x1000001 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x1f8cc8](0x1f8cc8.c) | \`FUN\_001f8cc8\` | 功能未能确认；可见对 \_\_gmpz\_init、\_\_gmpz\_set\_ui 的调用。 | 未确认 | — |
| [0x1f92f4](0x1f92f4.c) | \`\_rsa\_generate\_fips186\_4\_keypair\` | 功能未能确认；可见对 \_\_gmpz\_tstbit、\_gnutls\_log 的调用。 | 未确认 | — |
| [0x1f9670](0x1f9670.c) | \`FUN\_001f9670\` | 功能未能确认；可见对 memcpy、\_rsa\_generate\_fips186\_4\_keypair 的调用。 | 未确认 | — |
| [0x1f9764](0x1f9764.c) | \`FUN\_001f9764\` | 功能未能确认；可见对 nettle\_sha384\_init、nettle\_sha512\_update 的调用。 | 未确认 | — |
| [0x1f97bc](0x1f97bc.c) | \`FUN\_001f97bc\` | 功能未能确认；可见对 nettle\_mpz\_sizeinbase\_256\_u 的调用。 | 未确认 | — |
| [0x1f97e4](0x1f97e4.c) | \`FUN\_001f97e4\` | 功能未能确认；可见对 \_\_assert\_fail、\_\_gmpz\_init 的调用。 | 未确认 | 子程序不返回 |
| [0x1f9f40](0x1f9f40.c) | \`FUN\_001f9f40\` | 功能未能确认；可见对 nettle\_sha384\_init、nettle\_sha512\_update 的调用。 | 未确认 | — |
| [0x1f9f98](0x1f9f98.c) | \`FUN\_001f9f98\` | 功能未能确认；检查条件 param\_1 != 0xe0。 | 未确认 | — |
| [0x1f9fd0](0x1f9fd0.c) | \`\_dsa\_generate\_dss\_pq\` | 功能未能确认；可见对 \_gnutls\_log、\_\_gmpz\_init 的调用。 | 未确认 | — |
| [0x1fa5a0](0x1fa5a0.c) | \`\_dsa\_generate\_dss\_g\` | 功能未能确认；可见对 \_\_gmpz\_init、memcpy 的调用。 | 未确认 | — |
| [0x1fa754](0x1fa754.c) | \`FUN\_001fa754\` | 功能未能确认；可见对 \_\_gmpz\_init、\_\_gmpz\_set 的调用。 | 未确认 | — |
| [0x1fa7f8](0x1fa7f8.c) | \`FUN\_001fa7f8\` | 功能未能确认；可见对 \_dsa\_generate\_dss\_pq、memcpy 的调用。 | 未确认 | — |
| [0x1fa944](0x1fa944.c) | \`FUN\_001fa944\` | 功能未能确认；可见对 memcpy、\_dsa\_generate\_dss\_pq 的调用。 | 未确认 | — |
| [0x1faa80](0x1faa80.c) | \`dsa\_generate\_dss\_keypair\` | 功能未能确认；函数体调用了 FUN\_001fa754。 | 未确认 | — |
| [0x1faab8](0x1faab8.c) | \`\_dsa\_validate\_dss\_g\` | 功能未能确认；可见对 \_\_gmpz\_sizeinbase、\_\_gmpz\_init 的调用。 | 未确认 | — |
| [0x1fac18](0x1fac18.c) | \`\_dsa\_validate\_dss\_pq\` | 功能未能确认；可见对 \_\_gmpz\_sizeinbase、\_\_gmpz\_init 的调用。 | 未确认 | — |
| [0x1faea0](0x1faea0.c) | \`FUN\_001faea0\` | 功能未能确认；可见对 \_dsa\_validate\_dss\_pq、memcpy 的调用。 | 未确认 | — |
| [0x1faf54](0x1faf54.c) | \`FUN\_001faf54\` | 功能未能确认。 | 未确认 | — |
| [0x1fb034](0x1fb034.c) | \`FUN\_001fb034\` | 功能未能确认；可见对 memcpy、nettle\_hmac\_md5\_set\_key 的调用。 | 未确认 | — |
| [0x1fb180](0x1fb180.c) | \`FUN\_001fb180\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1fb230](0x1fb230.c) | \`FUN\_001fb230\` | 功能未能确认；可见对 read、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1fb31c](0x1fb31c.c) | \`FUN\_001fb31c\` | 功能未能确认；可见对 getrandom、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1fb414](0x1fb414.c) | \`FUN\_001fb414\` | 功能未能确认；可见对 getrandom、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1fb588](0x1fb588.c) | \`FUN\_001fb588\` | 功能未能确认；函数体调用了 FUN\_001feb40、FUN\_001fb414。 | 未确认 | — |
| [0x1fb5f0](0x1fb5f0.c) | \`FUN\_001fb5f0\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x1fb620](0x1fb620.c) | \`FUN\_001fb620\` | 功能未能确认。 | 未确认 | — |
| [0x1fbec8](0x1fbec8.c) | \`FUN\_001fbec8\` | 功能未能确认。 | 未确认 | — |
| [0x1fc770](0x1fc770.c) | \`FUN\_001fc770\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1fc7b0](0x1fc7b0.c) | \`FUN\_001fc7b0\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1fc9c0](0x1fc9c0.c) | \`FUN\_001fc9c0\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1fcb68](0x1fcb68.c) | \`FUN\_001fcb68\` | 功能未能确认；函数体调用了 FUN\_001fbec8。 | 未确认 | — |
| [0x1fd334](0x1fd334.c) | \`FUN\_001fd334\` | 功能未能确认；函数体调用了 FUN\_001fcb68。 | 未确认 | — |
| [0x1fd390](0x1fd390.c) | \`FUN\_001fd390\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1fd47c](0x1fd47c.c) | \`FUN\_001fd47c\` | 功能未能确认；可见对 \_\_assert\_fail、\_nettle\_write\_le32 的调用。 | 未确认 | 子程序不返回 |
| [0x1fd54c](0x1fd54c.c) | \`FUN\_001fd54c\` | 功能未能确认。 | 未确认 | — |
| [0x1fd96c](0x1fd96c.c) | \`FUN\_001fd96c\` | 功能未能确认；函数体调用了 FUN\_001fd54c。 | 未确认 | — |
| [0x1fdafc](0x1fdafc.c) | \`FUN\_001fdafc\` | 功能未能确认；函数体调用了 FUN\_001fd96c。 | 未确认 | — |
| [0x1fdbcc](0x1fdbcc.c) | \`FUN\_001fdbcc\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1fdd68](0x1fdd68.c) | \`FUN\_001fdd68\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x1fdda0](0x1fdda0.c) | \`FUN\_001fdda0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1fde88](0x1fde88.c) | \`FUN\_001fde88\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1fdee4](0x1fdee4.c) | \`FUN\_001fdee4\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x1fdf24](0x1fdf24.c) | \`FUN\_001fdf24\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1fdf80](0x1fdf80.c) | \`FUN\_001fdf80\` | 将调用转交给 nettle\_hmac\_set\_key。 | 已注释 | — |
| [0x1fdfc0](0x1fdfc0.c) | \`FUN\_001fdfc0\` | 将调用转交给 nettle\_hmac\_set\_key。 | 已注释 | — |
| [0x1fe000](0x1fe000.c) | \`FUN\_001fe000\` | 将调用转交给 nettle\_hmac\_set\_key。 | 已注释 | — |
| [0x1fe038](0x1fe038.c) | \`FUN\_001fe038\` | 功能未能确认；可见对 nettle\_mpz\_sizeinbase\_256\_u、\_\_gmpz\_export 的调用。 | 未确认 | 子程序不返回 |
| [0x1fe100](0x1fe100.c) | \`FUN\_001fe100\` | 将调用转交给 \_\_gmpz\_import。 | 已注释 | — |
| [0x1fe118](0x1fe118.c) | \`FUN\_001fe118\` | 功能未能确认；可见对 \_\_gmpz\_init、\_\_gmpz\_import 的调用。 | 未确认 | — |
| [0x1fe164](0x1fe164.c) | \`FUN\_001fe164\` | 功能未能确认；可见对 nettle\_pbkdf2 的调用。 | 未确认 | — |
| [0x1fe1ec](0x1fe1ec.c) | \`FUN\_001fe1ec\` | 功能未能确认；可见对 nettle\_pbkdf2 的调用。 | 未确认 | — |
| [0x1fe274](0x1fe274.c) | \`FUN\_001fe274\` | 功能未能确认；可见对 nettle\_pbkdf2 的调用。 | 未确认 | — |
| [0x1fe2fc](0x1fe2fc.c) | \`FUN\_001fe2fc\` | 返回表达式 &amp;DAT\_00280388 的值。 | 已注释 | — |
| [0x1fe308](0x1fe308.c) | \`FUN\_001fe308\` | 返回表达式 &amp;DAT\_00280490 的值。 | 已注释 | — |
| [0x1fe328](0x1fe328.c) | \`FUN\_001fe328\` | 功能未能确认；可见对 \_nettle\_ecc\_mod\_mul、\_nettle\_ecc\_mod\_add 的调用。 | 未确认 | — |
| [0x1fe4c4](0x1fe4c4.c) | \`FUN\_001fe4c4\` | 功能未能确认。 | 未确认 | — |
| [0x1fe50c](0x1fe50c.c) | \`FUN\_001fe50c\` | 功能未能确认。 | 未确认 | — |
| [0x1fe524](0x1fe524.c) | \`FUN\_001fe524\` | 功能未能确认；可见对 \_nettle\_ecc\_mod\_mul、\_\_gmpn\_sub\_n 的调用。 | 未确认 | — |
| [0x1fe748](0x1fe748.c) | \`FUN\_001fe748\` | 功能未能确认；可见对 nettle\_ecc\_bit\_size、\_\_gmpz\_sizeinbase 的调用。 | 未确认 | — |
| [0x1fe88c](0x1fe88c.c) | \`FUN\_001fe88c\` | 功能未能确认；可见对 nettle\_ecc\_size、\_\_gmpz\_limbs\_write 的调用。 | 未确认 | — |
| [0x1fe9a4](0x1fe9a4.c) | \`FUN\_001fe9a4\` | 功能未能确认；可见对 nettle\_ecc\_size、\_nettle\_gmp\_alloc\_limbs 的调用。 | 未确认 | — |
| [0x1fea94](0x1fea94.c) | \`FUN\_001fea94\` | 功能未能确认；可见对 \_nettle\_mpn\_set\_base256\_le、\_\_gmpn\_rshift 的调用。 | 未确认 | — |
| [0x1feb30](0x1feb30.c) | \`FUN\_001feb30\` | 调用 \_\_xstat64 并返回其结果。 | 已注释 | — |
| [0x1feb40](0x1feb40.c) | \`FUN\_001feb40\` | 调用 \_\_fxstat64 并返回其结果。 | 已注释 | — |
| [0x1feb50](0x1feb50.c) | \`\_DT\_FINI\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x284000](0x284000.c) | \`&lt;EXTERNAL&gt;::nettle\_salsa20\_crypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284008](0x284008.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284010](0x284010.c) | \`&lt;EXTERNAL&gt;::nettle\_md5\_update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284018](0x284018.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_tdiv\_r\_2exp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284020](0x284020.c) | \`&lt;EXTERNAL&gt;::nettle\_hmac\_sha512\_update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284028](0x284028.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284030](0x284030.c) | \`&lt;EXTERNAL&gt;::\_nettle\_ecc\_mod\_mul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284038](0x284038.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_pss\_sha256\_verify\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284040](0x284040.c) | \`&lt;EXTERNAL&gt;::nettle\_ed25519\_sha512\_sign\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284048](0x284048.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284050](0x284050.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_camellia128\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284058](0x284058.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284060](0x284060.c) | \`&lt;EXTERNAL&gt;::nettle\_get\_secp\_384r1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284068](0x284068.c) | \`&lt;EXTERNAL&gt;::asn1\_read\_value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284070](0x284070.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_public\_key\_prepare\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284078](0x284078.c) | \`&lt;EXTERNAL&gt;::nettle\_curve25519\_mul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284080](0x284080.c) | \`&lt;EXTERNAL&gt;::asn1\_decode\_simple\_ber\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284088](0x284088.c) | \`&lt;EXTERNAL&gt;::nettle\_salsa20\_256\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284090](0x284090.c) | \`&lt;EXTERNAL&gt;::nettle\_memxor\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284098](0x284098.c) | \`&lt;EXTERNAL&gt;::nettle\_umac128\_update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2840a0](0x2840a0.c) | \`&lt;EXTERNAL&gt;::\_nettle\_write\_le32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2840a8](0x2840a8.c) | \`&lt;EXTERNAL&gt;::nettle\_sha384\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2840b0](0x2840b0.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_pss\_sha512\_verify\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2840b8](0x2840b8.c) | \`&lt;EXTERNAL&gt;::nettle\_ecdsa\_sign\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2840c0](0x2840c0.c) | \`&lt;EXTERNAL&gt;::nettle\_hmac\_sha384\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2840c8](0x2840c8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2840d0](0x2840d0.c) | \`&lt;EXTERNAL&gt;::nettle\_camellia192\_set\_decrypt\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2840d8](0x2840d8.c) | \`&lt;EXTERNAL&gt;::nettle\_umac128\_set\_nonce\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2840e0](0x2840e0.c) | \`&lt;EXTERNAL&gt;::fmemopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2840e8](0x2840e8.c) | \`&lt;EXTERNAL&gt;::nettle\_sha1\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2840f0](0x2840f0.c) | \`&lt;EXTERNAL&gt;::nettle\_hmac\_sha1\_update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2840f8](0x2840f8.c) | \`&lt;EXTERNAL&gt;::nettle\_chacha\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284100](0x284100.c) | \`&lt;EXTERNAL&gt;::nettle\_aes256\_decrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284108](0x284108.c) | \`&lt;EXTERNAL&gt;::secure\_getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284110](0x284110.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284118](0x284118.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_sub\_ui\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284120](0x284120.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_sqrt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284128](0x284128.c) | \`&lt;EXTERNAL&gt;::nettle\_camellia128\_set\_encrypt\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284130](0x284130.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_set\_ui\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284138](0x284138.c) | \`&lt;EXTERNAL&gt;::nettle\_ccm\_encrypt\_message\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284140](0x284140.c) | \`&lt;EXTERNAL&gt;::\_\_gmpn\_rshift\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284148](0x284148.c) | \`&lt;EXTERNAL&gt;::nettle\_mpz\_random\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284150](0x284150.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284158](0x284158.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284160](0x284160.c) | \`&lt;EXTERNAL&gt;::getuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284168](0x284168.c) | \`&lt;EXTERNAL&gt;::nettle\_arctwo40\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284170](0x284170.c) | \`&lt;EXTERNAL&gt;::opendir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284178](0x284178.c) | \`&lt;EXTERNAL&gt;::strftime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284180](0x284180.c) | \`&lt;EXTERNAL&gt;::nettle\_pbkdf2\_hmac\_sha256\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284188](0x284188.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_pkcs1\_verify\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284190](0x284190.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284198](0x284198.c) | \`&lt;EXTERNAL&gt;::nettle\_hmac\_sha1\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2841a8](0x2841a8.c) | \`&lt;EXTERNAL&gt;::qsort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2841b0](0x2841b0.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_sub\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2841b8](0x2841b8.c) | \`&lt;EXTERNAL&gt;::asn1\_delete\_structure2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2841c0](0x2841c0.c) | \`&lt;EXTERNAL&gt;::nettle\_chacha\_poly1305\_update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2841c8](0x2841c8.c) | \`&lt;EXTERNAL&gt;::getpwuid\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2841d0](0x2841d0.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_camellia256\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2841d8](0x2841d8.c) | \`&lt;EXTERNAL&gt;::nettle\_sha3\_384\_update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2841e0](0x2841e0.c) | \`&lt;EXTERNAL&gt;::nettle\_dsa\_params\_clear\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2841e8](0x2841e8.c) | \`&lt;EXTERNAL&gt;::\_\_register\_atfork\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2841f0](0x2841f0.c) | \`&lt;EXTERNAL&gt;::nettle\_ecc\_size\_a\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2841f8](0x2841f8.c) | \`&lt;EXTERNAL&gt;::nettle\_hmac\_sha224\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284200](0x284200.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_fdiv\_q\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284208](0x284208.c) | \`&lt;EXTERNAL&gt;::getauxval\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284210](0x284210.c) | \`&lt;EXTERNAL&gt;::\_\_gmpn\_sub\_n\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284218](0x284218.c) | \`&lt;EXTERNAL&gt;::nettle\_aes256\_set\_decrypt\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284220](0x284220.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284228](0x284228.c) | \`&lt;EXTERNAL&gt;::nettle\_mpz\_set\_str\_256\_u\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284230](0x284230.c) | \`&lt;EXTERNAL&gt;::nettle\_ecdsa\_verify\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284238](0x284238.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_decrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284240](0x284240.c) | \`&lt;EXTERNAL&gt;::fileno\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284248](0x284248.c) | \`&lt;EXTERNAL&gt;::asn1\_number\_of\_elements\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284250](0x284250.c) | \`&lt;EXTERNAL&gt;::nettle\_sha3\_512\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284258](0x284258.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_powm\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284260](0x284260.c) | \`&lt;EXTERNAL&gt;::nettle\_arcfour\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284268](0x284268.c) | \`&lt;EXTERNAL&gt;::nettle\_camellia256\_crypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284270](0x284270.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_aes256\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284278](0x284278.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284280](0x284280.c) | \`&lt;EXTERNAL&gt;::nettle\_hmac\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284288](0x284288.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284290](0x284290.c) | \`&lt;EXTERNAL&gt;::nettle\_ecc\_point\_mul\_g\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284298](0x284298.c) | \`&lt;EXTERNAL&gt;::nettle\_ecc\_point\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2842a0](0x2842a0.c) | \`&lt;EXTERNAL&gt;::strtok\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2842a8](0x2842a8.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2842b0](0x2842b0.c) | \`&lt;EXTERNAL&gt;::asn1\_check\_version\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2842b8](0x2842b8.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2842c0](0x2842c0.c) | \`&lt;EXTERNAL&gt;::nettle\_aes256\_set\_encrypt\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2842c8](0x2842c8.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_set\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2842d0](0x2842d0.c) | \`&lt;EXTERNAL&gt;::nettle\_dsa\_params\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2842d8](0x2842d8.c) | \`&lt;EXTERNAL&gt;::nettle\_dsa\_signature\_clear\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2842e0](0x2842e0.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2842e8](0x2842e8.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_pss\_sha384\_sign\_digest\_tr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2842f0](0x2842f0.c) | \`&lt;EXTERNAL&gt;::nettle\_hmac\_md5\_update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2842f8](0x2842f8.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_tstbit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284300](0x284300.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_mul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284308](0x284308.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_sec\_decrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284310](0x284310.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_aes128\_set\_iv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284318](0x284318.c) | \`&lt;EXTERNAL&gt;::nettle\_chacha\_poly1305\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284320](0x284320.c) | \`&lt;EXTERNAL&gt;::poll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284328](0x284328.c) | \`&lt;EXTERNAL&gt;::nettle\_sha3\_256\_update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284330](0x284330.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284338](0x284338.c) | \`&lt;EXTERNAL&gt;::nettle\_arcfour\_crypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284340](0x284340.c) | \`&lt;EXTERNAL&gt;::strverscmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284348](0x284348.c) | \`&lt;EXTERNAL&gt;::strcat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284350](0x284350.c) | \`&lt;EXTERNAL&gt;::nettle\_base64\_decode\_final\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284358](0x284358.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_mul\_ui\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284360](0x284360.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284368](0x284368.c) | \`&lt;EXTERNAL&gt;::\_nettle\_mpn\_set\_base256\_le\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284370](0x284370.c) | \`&lt;EXTERNAL&gt;::strpbrk\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284378](0x284378.c) | \`&lt;EXTERNAL&gt;::\_nettle\_ecc\_mod\_inv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284380](0x284380.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_fdiv\_q\_2exp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284388](0x284388.c) | \`&lt;EXTERNAL&gt;::gmtime\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284390](0x284390.c) | \`&lt;EXTERNAL&gt;::nettle\_aes128\_set\_encrypt\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284398](0x284398.c) | \`&lt;EXTERNAL&gt;::nettle\_get\_secp\_192r1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2843a0](0x2843a0.c) | \`&lt;EXTERNAL&gt;::nettle\_ecc\_size\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2843a8](0x2843a8.c) | \`&lt;EXTERNAL&gt;::nettle\_get\_secp\_521r1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2843b0](0x2843b0.c) | \`&lt;EXTERNAL&gt;::nettle\_hmac\_md5\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2843b8](0x2843b8.c) | \`&lt;EXTERNAL&gt;::nettle\_umac96\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2843c0](0x2843c0.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_pss\_sha512\_sign\_digest\_tr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2843c8](0x2843c8.c) | \`&lt;EXTERNAL&gt;::sendmsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2843d0](0x2843d0.c) | \`&lt;EXTERNAL&gt;::\_nettle\_ecc\_mul\_g\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2843d8](0x2843d8.c) | \`&lt;EXTERNAL&gt;::asn1\_copy\_node\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2843e0](0x2843e0.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2843e8](0x2843e8.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_mul\_2exp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2843f0](0x2843f0.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_camellia128\_update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2843f8](0x2843f8.c) | \`&lt;EXTERNAL&gt;::nettle\_ccm\_decrypt\_message\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284400](0x284400.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284408](0x284408.c) | \`&lt;EXTERNAL&gt;::nettle\_aes128\_decrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284410](0x284410.c) | \`&lt;EXTERNAL&gt;::nettle\_sha384\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284418](0x284418.c) | \`&lt;EXTERNAL&gt;::asn1\_write\_value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284420](0x284420.c) | \`&lt;EXTERNAL&gt;::nettle\_hmac\_sha384\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284428](0x284428.c) | \`&lt;EXTERNAL&gt;::nettle\_mpz\_random\_size\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284430](0x284430.c) | \`&lt;EXTERNAL&gt;::asn1\_length\_der\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284438](0x284438.c) | \`&lt;EXTERNAL&gt;::nettle\_ecc\_point\_set\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284440](0x284440.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284448](0x284448.c) | \`&lt;EXTERNAL&gt;::nettle\_ed25519\_sha512\_verify\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284450](0x284450.c) | \`&lt;EXTERNAL&gt;::nettle\_arctwo\_decrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284458](0x284458.c) | \`&lt;EXTERNAL&gt;::nettle\_base64\_decode\_update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284460](0x284460.c) | \`&lt;EXTERNAL&gt;::closedir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284468](0x284468.c) | \`&lt;EXTERNAL&gt;::nettle\_mpz\_get\_str\_256\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284470](0x284470.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284478](0x284478.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284480](0x284480.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284488](0x284488.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284490](0x284490.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284498](0x284498.c) | \`&lt;EXTERNAL&gt;::nettle\_chacha\_poly1305\_set\_nonce\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2844a0](0x2844a0.c) | \`&lt;EXTERNAL&gt;::atol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2844a8](0x2844a8.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_add\_ui\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2844b0](0x2844b0.c) | \`&lt;EXTERNAL&gt;::recv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2844b8](0x2844b8.c) | \`&lt;EXTERNAL&gt;::memmem\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2844c0](0x2844c0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2844c8](0x2844c8.c) | \`&lt;EXTERNAL&gt;::nettle\_sha256\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2844d0](0x2844d0.c) | \`&lt;EXTERNAL&gt;::nettle\_get\_secp\_224r1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2844d8](0x2844d8.c) | \`&lt;EXTERNAL&gt;::\_nettle\_ecc\_mod\_add\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2844e0](0x2844e0.c) | \`&lt;EXTERNAL&gt;::nettle\_camellia256\_set\_encrypt\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2844e8](0x2844e8.c) | \`&lt;EXTERNAL&gt;::\_nettle\_ecc\_j\_to\_a\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2844f0](0x2844f0.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2844f8](0x2844f8.c) | \`&lt;EXTERNAL&gt;::nettle\_gosthash94\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284500](0x284500.c) | \`&lt;EXTERNAL&gt;::nettle\_sha224\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284508](0x284508.c) | \`&lt;EXTERNAL&gt;::nettle\_sha256\_update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284510](0x284510.c) | \`&lt;EXTERNAL&gt;::nettle\_ecc\_point\_get\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284518](0x284518.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_limbs\_finish\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284520](0x284520.c) | \`&lt;EXTERNAL&gt;::nettle\_hmac\_sha512\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284528](0x284528.c) | \`&lt;EXTERNAL&gt;::nettle\_cfb\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284530](0x284530.c) | \`&lt;EXTERNAL&gt;::nettle\_sha3\_512\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284538](0x284538.c) | \`&lt;EXTERNAL&gt;::nettle\_chacha\_poly1305\_decrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284540](0x284540.c) | \`&lt;EXTERNAL&gt;::nettle\_ed25519\_sha512\_public\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284548](0x284548.c) | \`&lt;EXTERNAL&gt;::nettle\_sha512\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284550](0x284550.c) | \`&lt;EXTERNAL&gt;::\_nettle\_ecc\_mod\_random\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284558](0x284558.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284560](0x284560.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_private\_key\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284568](0x284568.c) | \`&lt;EXTERNAL&gt;::nettle\_des3\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284570](0x284570.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284578](0x284578.c) | \`&lt;EXTERNAL&gt;::nettle\_curve25519\_mul\_g\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284580](0x284580.c) | \`&lt;EXTERNAL&gt;::asn1\_read\_node\_value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284588](0x284588.c) | \`&lt;EXTERNAL&gt;::nettle\_sha1\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284590](0x284590.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284598](0x284598.c) | \`&lt;EXTERNAL&gt;::ftello64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2845a0](0x2845a0.c) | \`&lt;EXTERNAL&gt;::nettle\_sha3\_256\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2845a8](0x2845a8.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_clear\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2845b0](0x2845b0.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2845b8](0x2845b8.c) | \`&lt;EXTERNAL&gt;::asn1\_get\_length\_der\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2845c0](0x2845c0.c) | \`&lt;EXTERNAL&gt;::fread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2845c8](0x2845c8.c) | \`&lt;EXTERNAL&gt;::\_nettle\_cnd\_copy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2845d0](0x2845d0.c) | \`&lt;EXTERNAL&gt;::nettle\_dsa\_generate\_params\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2845d8](0x2845d8.c) | \`&lt;EXTERNAL&gt;::nettle\_memxor3\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2845e0](0x2845e0.c) | \`&lt;EXTERNAL&gt;::getline\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2845e8](0x2845e8.c) | \`&lt;EXTERNAL&gt;::nettle\_sha3\_512\_update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2845f0](0x2845f0.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_invert\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2845f8](0x2845f8.c) | \`&lt;EXTERNAL&gt;::nettle\_aes256\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284600](0x284600.c) | \`&lt;EXTERNAL&gt;::nettle\_des3\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284608](0x284608.c) | \`&lt;EXTERNAL&gt;::nettle\_dsa\_signature\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284610](0x284610.c) | \`&lt;EXTERNAL&gt;::nettle\_camellia\_set\_decrypt\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284618](0x284618.c) | \`&lt;EXTERNAL&gt;::asn1\_get\_length\_ber\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284620](0x284620.c) | \`&lt;EXTERNAL&gt;::nettle\_des\_decrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284628](0x284628.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_public\_key\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284630](0x284630.c) | \`&lt;EXTERNAL&gt;::nettle\_hmac\_sha512\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284638](0x284638.c) | \`&lt;EXTERNAL&gt;::nettle\_chacha\_poly1305\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284640](0x284640.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284648](0x284648.c) | \`&lt;EXTERNAL&gt;::inet\_pton\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284650](0x284650.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_probab\_prime\_p\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284658](0x284658.c) | \`&lt;EXTERNAL&gt;::nettle\_aes192\_set\_encrypt\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284660](0x284660.c) | \`&lt;EXTERNAL&gt;::asn1\_decode\_simple\_der\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284668](0x284668.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_tdiv\_q\_2exp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284670](0x284670.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_roinit\_n\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284678](0x284678.c) | \`&lt;EXTERNAL&gt;::nettle\_sha3\_384\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284680](0x284680.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_cdiv\_q\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284688](0x284688.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_import\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284690](0x284690.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_aes256\_update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284698](0x284698.c) | \`&lt;EXTERNAL&gt;::nettle\_md5\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2846a0](0x2846a0.c) | \`&lt;EXTERNAL&gt;::nettle\_sha512\_update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2846a8](0x2846a8.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2846b0](0x2846b0.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_pss\_sha256\_sign\_digest\_tr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2846b8](0x2846b8.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2846c0](0x2846c0.c) | \`&lt;EXTERNAL&gt;::nettle\_ecc\_bit\_size\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2846c8](0x2846c8.c) | \`&lt;EXTERNAL&gt;::nettle\_des\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2846d0](0x2846d0.c) | \`&lt;EXTERNAL&gt;::asn1\_der\_decoding\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2846d8](0x2846d8.c) | \`&lt;EXTERNAL&gt;::nettle\_hmac\_sha256\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2846e0](0x2846e0.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2846e8](0x2846e8.c) | \`&lt;EXTERNAL&gt;::nettle\_hmac\_sha224\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2846f0](0x2846f0.c) | \`&lt;EXTERNAL&gt;::nanosleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2846f8](0x2846f8.c) | \`&lt;EXTERNAL&gt;::vasprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284700](0x284700.c) | \`&lt;EXTERNAL&gt;::nettle\_des3\_decrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284708](0x284708.c) | \`&lt;EXTERNAL&gt;::nettle\_sha3\_224\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284710](0x284710.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_private\_key\_clear\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284718](0x284718.c) | \`&lt;EXTERNAL&gt;::nettle\_arcfour128\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284720](0x284720.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_decrypt\_tr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284728](0x284728.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284730](0x284730.c) | \`&lt;EXTERNAL&gt;::connect\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284738](0x284738.c) | \`&lt;EXTERNAL&gt;::\_nettle\_gmp\_free\_limbs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284740](0x284740.c) | \`&lt;EXTERNAL&gt;::nettle\_ecc\_scalar\_clear\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284748](0x284748.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284750](0x284750.c) | \`&lt;EXTERNAL&gt;::nettle\_mpz\_sizeinbase\_256\_s\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284758](0x284758.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_lcm\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284760](0x284760.c) | \`&lt;EXTERNAL&gt;::nettle\_chacha\_poly1305\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284768](0x284768.c) | \`&lt;EXTERNAL&gt;::nettle\_umac96\_update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284770](0x284770.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_fdiv\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284778](0x284778.c) | \`&lt;EXTERNAL&gt;::nettle\_ecc\_point\_mul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284780](0x284780.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_mod\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284788](0x284788.c) | \`&lt;EXTERNAL&gt;::\_nettle\_ecc\_add\_jjj\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284790](0x284790.c) | \`&lt;EXTERNAL&gt;::nettle\_camellia192\_set\_encrypt\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284798](0x284798.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_camellia256\_update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2847a0](0x2847a0.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_pkcs1\_sign\_tr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2847a8](0x2847a8.c) | \`&lt;EXTERNAL&gt;::nettle\_pbkdf2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2847b0](0x2847b0.c) | \`&lt;EXTERNAL&gt;::asn1\_get\_tag\_der\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2847b8](0x2847b8.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_cmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2847c0](0x2847c0.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2847c8](0x2847c8.c) | \`&lt;EXTERNAL&gt;::nettle\_hkdf\_expand\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2847d0](0x2847d0.c) | \`&lt;EXTERNAL&gt;::fflush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2847d8](0x2847d8.c) | \`&lt;EXTERNAL&gt;::nettle\_dsa\_sign\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2847e0](0x2847e0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2847e8](0x2847e8.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2847f0](0x2847f0.c) | \`&lt;EXTERNAL&gt;::nettle\_ecc\_scalar\_set\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2847f8](0x2847f8.c) | \`&lt;EXTERNAL&gt;::nettle\_camellia128\_crypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284800](0x284800.c) | \`&lt;EXTERNAL&gt;::nettle\_base64\_decode\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284808](0x284808.c) | \`&lt;EXTERNAL&gt;::strncat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284810](0x284810.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_aes128\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284818](0x284818.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_private\_key\_prepare\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284820](0x284820.c) | \`&lt;EXTERNAL&gt;::asn1\_der\_decoding\_startEnd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284828](0x284828.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284830](0x284830.c) | \`&lt;EXTERNAL&gt;::nettle\_mpz\_set\_str\_256\_s\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284838](0x284838.c) | \`&lt;EXTERNAL&gt;::nettle\_arctwo\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284840](0x284840.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_gcd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284848](0x284848.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284850](0x284850.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_add\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284858](0x284858.c) | \`&lt;EXTERNAL&gt;::nettle\_mpz\_sizeinbase\_256\_u\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284860](0x284860.c) | \`&lt;EXTERNAL&gt;::nettle\_sha3\_256\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284868](0x284868.c) | \`&lt;EXTERNAL&gt;::asn1\_create\_element\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284870](0x284870.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_aes128\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284878](0x284878.c) | \`&lt;EXTERNAL&gt;::nettle\_ecdsa\_generate\_keypair\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284880](0x284880.c) | \`&lt;EXTERNAL&gt;::nettle\_sha1\_update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284888](0x284888.c) | \`&lt;EXTERNAL&gt;::open64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284890](0x284890.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_pss\_sha384\_verify\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284898](0x284898.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_camellia128\_set\_iv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2848a0](0x2848a0.c) | \`&lt;EXTERNAL&gt;::nettle\_ecc\_point\_clear\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2848a8](0x2848a8.c) | \`&lt;EXTERNAL&gt;::nettle\_chacha\_crypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2848b0](0x2848b0.c) | \`&lt;EXTERNAL&gt;::nettle\_get\_secp\_256r1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2848b8](0x2848b8.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_public\_key\_clear\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2848c0](0x2848c0.c) | \`&lt;EXTERNAL&gt;::nettle\_cbc\_decrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2848c8](0x2848c8.c) | \`&lt;EXTERNAL&gt;::inet\_aton\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2848d0](0x2848d0.c) | \`&lt;EXTERNAL&gt;::nettle\_base64\_encode\_raw\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2848d8](0x2848d8.c) | \`&lt;EXTERNAL&gt;::nettle\_cfb\_decrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2848e0](0x2848e0.c) | \`&lt;EXTERNAL&gt;::nettle\_md2\_update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2848e8](0x2848e8.c) | \`&lt;EXTERNAL&gt;::nettle\_rsa\_generate\_keypair\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2848f0](0x2848f0.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2848f8](0x2848f8.c) | \`&lt;EXTERNAL&gt;::nettle\_salsa20r12\_crypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284900](0x284900.c) | \`&lt;EXTERNAL&gt;::nettle\_chacha\_set\_nonce\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284908](0x284908.c) | \`&lt;EXTERNAL&gt;::nettle\_sha512\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284910](0x284910.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_fdiv\_r\_2exp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284918](0x284918.c) | \`&lt;EXTERNAL&gt;::nettle\_hmac\_md5\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284920](0x284920.c) | \`&lt;EXTERNAL&gt;::nettle\_md2\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284928](0x284928.c) | \`&lt;EXTERNAL&gt;::nettle\_umac96\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284930](0x284930.c) | \`&lt;EXTERNAL&gt;::asn1\_read\_value\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284938](0x284938.c) | \`&lt;EXTERNAL&gt;::explicit\_bzero\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284940](0x284940.c) | \`&lt;EXTERNAL&gt;::nettle\_sha256\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284948](0x284948.c) | \`&lt;EXTERNAL&gt;::asn1\_der\_decoding2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284950](0x284950.c) | \`&lt;EXTERNAL&gt;::nettle\_hmac\_sha1\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284958](0x284958.c) | \`&lt;EXTERNAL&gt;::nettle\_cbc\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284960](0x284960.c) | \`&lt;EXTERNAL&gt;::asn1\_der\_coding\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284968](0x284968.c) | \`&lt;EXTERNAL&gt;::nettle\_hmac\_sha256\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284970](0x284970.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_camellia128\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284978](0x284978.c) | \`&lt;EXTERNAL&gt;::asn1\_delete\_structure\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284980](0x284980.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_cmp\_ui\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284988](0x284988.c) | \`&lt;EXTERNAL&gt;::nettle\_umac128\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284990](0x284990.c) | \`&lt;EXTERNAL&gt;::asn1\_encode\_simple\_der\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284998](0x284998.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_export\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2849a0](0x2849a0.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2849a8](0x2849a8.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_camellia256\_set\_iv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2849b0](0x2849b0.c) | \`&lt;EXTERNAL&gt;::nettle\_ecc\_scalar\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2849b8](0x2849b8.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2849c0](0x2849c0.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_sizeinbase\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2849c8](0x2849c8.c) | \`&lt;EXTERNAL&gt;::getrandom\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2849d0](0x2849d0.c) | \`&lt;EXTERNAL&gt;::\_\_gmpz\_limbs\_write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2849d8](0x2849d8.c) | \`&lt;EXTERNAL&gt;::\_nettle\_mpz\_limbs\_copy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2849e0](0x2849e0.c) | \`&lt;EXTERNAL&gt;::nettle\_hmac\_sha256\_update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2849e8](0x2849e8.c) | \`&lt;EXTERNAL&gt;::nettle\_pbkdf2\_hmac\_sha1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2849f0](0x2849f0.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_aes256\_set\_iv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2849f8](0x2849f8.c) | \`&lt;EXTERNAL&gt;::\_nettle\_ecc\_mul\_a\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284a00](0x284a00.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284a08](0x284a08.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284a10](0x284a10.c) | \`&lt;EXTERNAL&gt;::asn1\_find\_node\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284a18](0x284a18.c) | \`&lt;EXTERNAL&gt;::nettle\_ecc\_scalar\_get\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284a20](0x284a20.c) | \`&lt;EXTERNAL&gt;::nettle\_des\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284a28](0x284a28.c) | \`&lt;EXTERNAL&gt;::nettle\_sha3\_224\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284a30](0x284a30.c) | \`&lt;EXTERNAL&gt;::nettle\_sha3\_384\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284a38](0x284a38.c) | \`&lt;EXTERNAL&gt;::\_nettle\_ecc\_mod\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284a40](0x284a40.c) | \`&lt;EXTERNAL&gt;::nettle\_aes192\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284a48](0x284a48.c) | \`&lt;EXTERNAL&gt;::nettle\_md2\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284a50](0x284a50.c) | \`&lt;EXTERNAL&gt;::nettle\_aes192\_set\_decrypt\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284a58](0x284a58.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284a60](0x284a60.c) | \`&lt;EXTERNAL&gt;::nettle\_camellia256\_set\_decrypt\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284a68](0x284a68.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_aes128\_update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284a70](0x284a70.c) | \`&lt;EXTERNAL&gt;::nettle\_aes192\_decrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284a78](0x284a78.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284a80](0x284a80.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_camellia256\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284a88](0x284a88.c) | \`&lt;EXTERNAL&gt;::nettle\_sha3\_224\_update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284a90](0x284a90.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284a98](0x284a98.c) | \`&lt;EXTERNAL&gt;::nettle\_umac128\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284aa0](0x284aa0.c) | \`&lt;EXTERNAL&gt;::nettle\_hmac\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284aa8](0x284aa8.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284ab0](0x284ab0.c) | \`&lt;EXTERNAL&gt;::nettle\_gcm\_aes256\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284ab8](0x284ab8.c) | \`&lt;EXTERNAL&gt;::asn1\_array2tree\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284ac0](0x284ac0.c) | \`&lt;EXTERNAL&gt;::nettle\_aes128\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284ac8](0x284ac8.c) | \`&lt;EXTERNAL&gt;::nettle\_sha224\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284ad0](0x284ad0.c) | \`&lt;EXTERNAL&gt;::nettle\_umac96\_set\_nonce\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284ad8](0x284ad8.c) | \`&lt;EXTERNAL&gt;::\_nettle\_gmp\_alloc\_limbs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284ae0](0x284ae0.c) | \`&lt;EXTERNAL&gt;::inet\_ntop\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284ae8](0x284ae8.c) | \`&lt;EXTERNAL&gt;::nettle\_aes128\_set\_decrypt\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284af0](0x284af0.c) | \`&lt;EXTERNAL&gt;::ferror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x284af8](0x284af8.c) | \`&lt;EXTERNAL&gt;::nettle\_md5\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x284b00](0x284b00.c) | \`&lt;EXTERNAL&gt;::nettle\_dsa\_verify\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
