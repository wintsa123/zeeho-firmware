<!-- index_readmes.py -->

# libssl.so.1.1 · AArch64 · 086d666d4bc7 函数索引

[上级组件](../README.md)

正文 1130 · 未确认 1370 · 截断正文 445 · 无正文 1 · 外部符号 883 · 控制流预警 759

地址分段：[0x11c6a8–0x134518](#range-0) · [0x134520–0x17edb0](#range-1) · [0x17edb8–0x17ee20](#range-2)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x11c6a8](0x11c6a8.c) | \`\_DT\_INIT\` | 将调用转交给 entry，不传入参数。 | 已注释 | — |
| [0x11c6c0](0x11c6c0.c) | \`FUN\_0011c6c0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x11c6e0](0x11c6e0.c) | \`&lt;EXTERNAL&gt;::EVP\_camellia\_128\_cbc\` | 将调用转发给外部函数 EVP\_camellia\_128\_cbc。 | 外部符号 | 调用约定未知 |
| [0x11c6f0](0x11c6f0.c) | \`&lt;EXTERNAL&gt;::CT\_POLICY\_EVAL\_CTX\_set\_shared\_CTLOG\_STORE\` | 将调用转发给外部函数 CT\_POLICY\_EVAL\_CTX\_set\_shared\_CTLOG\_STORE。 | 外部符号 | — |
| [0x11c700](0x11c700.c) | \`&lt;EXTERNAL&gt;::ENGINE\_load\_ssl\_client\_cert\` | 将调用转发给外部函数 ENGINE\_load\_ssl\_client\_cert。 | 外部符号 | 调用约定未知 |
| [0x11c710](0x11c710.c) | \`&lt;EXTERNAL&gt;::OCSP\_response\_get1\_basic\` | 将调用转发给外部函数 OCSP\_response\_get1\_basic。 | 外部符号 | 调用约定未知 |
| [0x11c720](0x11c720.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_value\` | 将调用转发给外部函数 OPENSSL\_sk\_value。 | 外部符号 | — |
| [0x11c730](0x11c730.c) | \`&lt;EXTERNAL&gt;::HMAC\_CTX\_new\` | 将调用转发给外部函数 HMAC\_CTX\_new。 | 外部符号 | — |
| [0x11c740](0x11c740.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_get0\` | 将调用转发给外部函数 EVP\_PKEY\_get0。 | 外部符号 | 调用约定未知 |
| [0x11c750](0x11c750.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_type\` | 将调用转发给外部函数 EVP\_MD\_type。 | 外部符号 | 调用约定未知 |
| [0x11c760](0x11c760.c) | \`&lt;EXTERNAL&gt;::d2i\_PrivateKey\` | 将调用转发给外部函数 d2i\_PrivateKey。 | 外部符号 | 调用约定未知 |
| [0x11c770](0x11c770.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_256\_ccm\` | 将调用转发给外部函数 EVP\_aes\_256\_ccm。 | 外部符号 | 调用约定未知 |
| [0x11c780](0x11c780.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestInit\_ex\` | 将调用转发给外部函数 EVP\_DigestInit\_ex。 | 外部符号 | 调用约定未知 |
| [0x11c790](0x11c790.c) | \`&lt;EXTERNAL&gt;::BIO\_printf\` | 将调用转发给外部函数 BIO\_printf。 | 外部符号 | 调用约定未知 |
| [0x11c7a0](0x11c7a0.c) | \`&lt;EXTERNAL&gt;::X509\_verify\_cert\` | 将调用转发给外部函数 X509\_verify\_cert。 | 外部符号 | 调用约定未知 |
| [0x11c7b0](0x11c7b0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_paramgen\` | 将调用转发给外部函数 EVP\_PKEY\_paramgen。 | 外部符号 | 调用约定未知 |
| [0x11c7c0](0x11c7c0.c) | \`&lt;EXTERNAL&gt;::BIO\_get\_init\` | 将调用转发给外部函数 BIO\_get\_init。 | 外部符号 | — |
| [0x11c7d0](0x11c7d0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_set\_default\` | 将调用转发给外部函数 X509\_STORE\_CTX\_set\_default。 | 外部符号 | 调用约定未知 |
| [0x11c7e0](0x11c7e0.c) | \`&lt;EXTERNAL&gt;::COMP\_zlib\` | 将调用转发给外部函数 COMP\_zlib。 | 外部符号 | 调用约定未知 |
| [0x11c7f0](0x11c7f0.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_free\_ex\_data\` | 将调用转发给外部函数 CRYPTO\_free\_ex\_data。 | 外部符号 | 调用约定未知 |
| [0x11c800](0x11c800.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_free\` | 将调用转发给外部函数 EC\_KEY\_free。 | 外部符号 | 调用约定未知 |
| [0x11c810](0x11c810.c) | \`&lt;EXTERNAL&gt;::BN\_get\_rfc3526\_prime\_8192\` | 将调用转发给外部函数 BN\_get\_rfc3526\_prime\_8192。 | 外部符号 | — |
| [0x11c820](0x11c820.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_get0\_RSA\` | 将调用转发给外部函数 EVP\_PKEY\_get0\_RSA。 | 外部符号 | — |
| [0x11c830](0x11c830.c) | \`&lt;EXTERNAL&gt;::OBJ\_bsearch\_\` | 将调用转发给外部函数 OBJ\_bsearch\_。 | 外部符号 | 调用约定未知 |
| [0x11c840](0x11c840.c) | \`&lt;EXTERNAL&gt;::BIO\_dump\_indent\` | 将调用转发给外部函数 BIO\_dump\_indent。 | 外部符号 | 调用约定未知 |
| [0x11c850](0x11c850.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_encrypt\` | 将调用转发给外部函数 EVP\_PKEY\_encrypt。 | 外部符号 | 调用约定未知 |
| [0x11c860](0x11c860.c) | \`&lt;EXTERNAL&gt;::CTLOG\_STORE\_free\` | 将调用转发给外部函数 CTLOG\_STORE\_free。 | 外部符号 | — |
| [0x11c870](0x11c870.c) | \`&lt;EXTERNAL&gt;::EVP\_CipherInit\_ex\` | 将调用转发给外部函数 EVP\_CipherInit\_ex。 | 外部符号 | 调用约定未知 |
| [0x11c880](0x11c880.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_strndup\` | 将调用转发给外部函数 CRYPTO\_strndup。 | 外部符号 | — |
| [0x11c890](0x11c890.c) | \`&lt;EXTERNAL&gt;::RSA\_pkey\_ctx\_ctrl\` | 将调用转发给外部函数 RSA\_pkey\_ctx\_ctrl。 | 外部符号 | — |
| [0x11c8a0](0x11c8a0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_sort\` | 将调用转发给外部函数 OPENSSL\_sk\_sort。 | 外部符号 | — |
| [0x11c8b0](0x11c8b0.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_iv\_length\` | 将调用转发给外部函数 EVP\_CIPHER\_CTX\_iv\_length。 | 外部符号 | 调用约定未知 |
| [0x11c8c0](0x11c8c0.c) | \`&lt;EXTERNAL&gt;::BN\_get\_rfc3526\_prime\_3072\` | 将调用转发给外部函数 BN\_get\_rfc3526\_prime\_3072。 | 外部符号 | — |
| [0x11c8d0](0x11c8d0.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_get\_ex\_new\_index\` | 将调用转发给外部函数 CRYPTO\_get\_ex\_new\_index。 | 外部符号 | 调用约定未知 |
| [0x11c8e0](0x11c8e0.c) | \`&lt;EXTERNAL&gt;::RAND\_priv\_bytes\` | 将调用转发给外部函数 RAND\_priv\_bytes。 | 外部符号 | — |
| [0x11c8f0](0x11c8f0.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_new\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_new。 | 外部符号 | 调用约定未知 |
| [0x11c900](0x11c900.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_CTX\_md\` | 将调用转发给外部函数 EVP\_MD\_CTX\_md。 | 外部符号 | 调用约定未知 |
| [0x11c910](0x11c910.c) | \`&lt;EXTERNAL&gt;::ASYNC\_WAIT\_CTX\_get\_changed\_fds\` | 将调用转发给外部函数 ASYNC\_WAIT\_CTX\_get\_changed\_fds。 | 外部符号 | — |
| [0x11c920](0x11c920.c) | \`&lt;EXTERNAL&gt;::X509\_get\_issuer\_name\` | 将调用转发给外部函数 X509\_get\_issuer\_name。 | 外部符号 | 调用约定未知 |
| [0x11c930](0x11c930.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDR\_free\` | 将调用转发给外部函数 BIO\_ADDR\_free。 | 外部符号 | — |
| [0x11c940](0x11c940.c) | \`&lt;EXTERNAL&gt;::HMAC\_size\` | 将调用转发给外部函数 HMAC\_size。 | 外部符号 | — |
| [0x11c950](0x11c950.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_memdup\` | 将调用转发给外部函数 CRYPTO\_memdup。 | 外部符号 | — |
| [0x11c960](0x11c960.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_paramgen\_init\` | 将调用转发给外部函数 EVP\_PKEY\_paramgen\_init。 | 外部符号 | 调用约定未知 |
| [0x11c970](0x11c970.c) | \`&lt;EXTERNAL&gt;::ERR\_load\_strings\_const\` | 将调用转发给外部函数 ERR\_load\_strings\_const。 | 外部符号 | — |
| [0x11c980](0x11c980.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_dup\` | 将调用转发给外部函数 OPENSSL\_sk\_dup。 | 外部符号 | — |
| [0x11c990](0x11c990.c) | \`&lt;EXTERNAL&gt;::PEM\_ASN1\_read\_bio\` | 将调用转发给外部函数 PEM\_ASN1\_read\_bio。 | 外部符号 | 调用约定未知 |
| [0x11c9a0](0x11c9a0.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_free\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_free。 | 外部符号 | 调用约定未知 |
| [0x11c9b0](0x11c9b0.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_flags\` | 将调用转发给外部函数 EVP\_CIPHER\_flags。 | 外部符号 | 调用约定未知 |
| [0x11c9c0](0x11c9c0.c) | \`&lt;EXTERNAL&gt;::BN\_is\_zero\` | 将调用转发给外部函数 BN\_is\_zero。 | 外部符号 | — |
| [0x11c9d0](0x11c9d0.c) | \`&lt;EXTERNAL&gt;::BIO\_next\` | 将调用转发给外部函数 BIO\_next。 | 外部符号 | 调用约定未知 |
| [0x11c9e0](0x11c9e0.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x11c9f0](0x11c9f0.c) | \`&lt;EXTERNAL&gt;::i2d\_OCSP\_RESPID\` | 将调用转发给外部函数 i2d\_OCSP\_RESPID。 | 外部符号 | 调用约定未知 |
| [0x11ca00](0x11ca00.c) | \`&lt;EXTERNAL&gt;::X509\_get\_signature\_nid\` | 将调用转发给外部函数 X509\_get\_signature\_nid。 | 外部符号 | — |
| [0x11ca10](0x11ca10.c) | \`&lt;EXTERNAL&gt;::X509\_get\_key\_usage\` | 将调用转发给外部函数 X509\_get\_key\_usage。 | 外部符号 | — |
| [0x11ca20](0x11ca20.c) | \`&lt;EXTERNAL&gt;::ASN1\_item\_d2i\` | 将调用转发给外部函数 ASN1\_item\_d2i。 | 外部符号 | 调用约定未知 |
| [0x11ca30](0x11ca30.c) | \`&lt;EXTERNAL&gt;::EVP\_sha384\` | 将调用转发给外部函数 EVP\_sha384。 | 外部符号 | 调用约定未知 |
| [0x11ca40](0x11ca40.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_add1\_host\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_add1\_host。 | 外部符号 | — |
| [0x11ca50](0x11ca50.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x11ca60](0x11ca60.c) | \`&lt;EXTERNAL&gt;::OCSP\_SINGLERESP\_get1\_ext\_d2i\` | 将调用转发给外部函数 OCSP\_SINGLERESP\_get1\_ext\_d2i。 | 外部符号 | 调用约定未知 |
| [0x11ca70](0x11ca70.c) | \`&lt;EXTERNAL&gt;::X509\_cmp\` | 将调用转发给外部函数 X509\_cmp。 | 外部符号 | 调用约定未知 |
| [0x11ca80](0x11ca80.c) | \`&lt;EXTERNAL&gt;::DH\_get0\_key\` | 将调用转发给外部函数 DH\_get0\_key。 | 外部符号 | — |
| [0x11ca90](0x11ca90.c) | \`&lt;EXTERNAL&gt;::OCSP\_RESPID\_free\` | 将调用转发给外部函数 OCSP\_RESPID\_free。 | 外部符号 | 调用约定未知 |
| [0x11caa0](0x11caa0.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set\_auth\_level\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_set\_auth\_level。 | 外部符号 | — |
| [0x11cab0](0x11cab0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_set\_ex\_data\` | 将调用转发给外部函数 X509\_STORE\_CTX\_set\_ex\_data。 | 外部符号 | 调用约定未知 |
| [0x11cac0](0x11cac0.c) | \`&lt;EXTERNAL&gt;::ERR\_func\_error\_string\` | 将调用转发给外部函数 ERR\_func\_error\_string。 | 外部符号 | 调用约定未知 |
| [0x11cad0](0x11cad0.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_THREAD\_write\_lock\` | 将调用转发给外部函数 CRYPTO\_THREAD\_write\_lock。 | 外部符号 | — |
| [0x11cae0](0x11cae0.c) | \`&lt;EXTERNAL&gt;::d2i\_RSAPrivateKey\` | 将调用转发给外部函数 d2i\_RSAPrivateKey。 | 外部符号 | 调用约定未知 |
| [0x11caf0](0x11caf0.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x11cb00](0x11cb00.c) | \`&lt;EXTERNAL&gt;::ASYNC\_get\_current\_job\` | 将调用转发给外部函数 ASYNC\_get\_current\_job。 | 外部符号 | — |
| [0x11cb10](0x11cb10.c) | \`&lt;EXTERNAL&gt;::COMP\_compress\_block\` | 将调用转发给外部函数 COMP\_compress\_block。 | 外部符号 | 调用约定未知 |
| [0x11cb20](0x11cb20.c) | \`&lt;EXTERNAL&gt;::qsort\` | 将调用转发给外部函数 qsort。 | 外部符号 | 调用约定未知 |
| [0x11cb30](0x11cb30.c) | \`&lt;EXTERNAL&gt;::COMP\_get\_name\` | 将调用转发给外部函数 COMP\_get\_name。 | 外部符号 | — |
| [0x11cb40](0x11cb40.c) | \`&lt;EXTERNAL&gt;::COMP\_CTX\_free\` | 将调用转发给外部函数 COMP\_CTX\_free。 | 外部符号 | 调用约定未知 |
| [0x11cb50](0x11cb50.c) | \`&lt;EXTERNAL&gt;::BIO\_get\_retry\_reason\` | 将调用转发给外部函数 BIO\_get\_retry\_reason。 | 外部符号 | 调用约定未知 |
| [0x11cb60](0x11cb60.c) | \`&lt;EXTERNAL&gt;::ERR\_clear\_error\` | 将调用转发给外部函数 ERR\_clear\_error。 | 外部符号 | 调用约定未知 |
| [0x11cb70](0x11cb70.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_CTX\_new\` | 将调用转发给外部函数 EVP\_PKEY\_CTX\_new。 | 外部符号 | 调用约定未知 |
| [0x11cb80](0x11cb80.c) | \`&lt;EXTERNAL&gt;::PEM\_ASN1\_write\` | 将调用转发给外部函数 PEM\_ASN1\_write。 | 外部符号 | 调用约定未知 |
| [0x11cb90](0x11cb90.c) | \`&lt;EXTERNAL&gt;::CTLOG\_STORE\_load\_default\_file\` | 将调用转发给外部函数 CTLOG\_STORE\_load\_default\_file。 | 外部符号 | — |
| [0x11cba0](0x11cba0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_missing\_parameters\` | 将调用转发给外部函数 EVP\_PKEY\_missing\_parameters。 | 外部符号 | 调用约定未知 |
| [0x11cbb0](0x11cbb0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_new\` | 将调用转发给外部函数 EVP\_PKEY\_new。 | 外部符号 | 调用约定未知 |
| [0x11cbc0](0x11cbc0.c) | \`&lt;EXTERNAL&gt;::X509\_LOOKUP\_ctrl\` | 将调用转发给外部函数 X509\_LOOKUP\_ctrl。 | 外部符号 | 调用约定未知 |
| [0x11cbd0](0x11cbd0.c) | \`&lt;EXTERNAL&gt;::BIO\_copy\_next\_retry\` | 将调用转发给外部函数 BIO\_copy\_next\_retry。 | 外部符号 | 调用约定未知 |
| [0x11cbe0](0x11cbe0.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 将调用转发给外部函数 strncasecmp。 | 外部符号 | 调用约定未知 |
| [0x11cbf0](0x11cbf0.c) | \`&lt;EXTERNAL&gt;::X509\_get\_pubkey\` | 将调用转发给外部函数 X509\_get\_pubkey。 | 外部符号 | 调用约定未知 |
| [0x11cc00](0x11cc00.c) | \`&lt;EXTERNAL&gt;::CT\_POLICY\_EVAL\_CTX\_set1\_cert\` | 将调用转发给外部函数 CT\_POLICY\_EVAL\_CTX\_set1\_cert。 | 外部符号 | — |
| [0x11cc10](0x11cc10.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_get0\_EC\_KEY\` | 将调用转发给外部函数 EVP\_PKEY\_get0\_EC\_KEY。 | 外部符号 | — |
| [0x11cc20](0x11cc20.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_THREAD\_lock\_new\` | 将调用转发给外部函数 CRYPTO\_THREAD\_lock\_new。 | 外部符号 | — |
| [0x11cc30](0x11cc30.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_key\_length\` | 将调用转发给外部函数 EVP\_CIPHER\_key\_length。 | 外部符号 | 调用约定未知 |
| [0x11cc40](0x11cc40.c) | \`&lt;EXTERNAL&gt;::HMAC\_Update\` | 将调用转发给外部函数 HMAC\_Update。 | 外部符号 | 调用约定未知 |
| [0x11cc50](0x11cc50.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_pop\` | 将调用转发给外部函数 OPENSSL\_sk\_pop。 | 外部符号 | — |
| [0x11cc60](0x11cc60.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_cipher\` | 将调用转发给外部函数 EVP\_CIPHER\_CTX\_cipher。 | 外部符号 | 调用约定未知 |
| [0x11cc70](0x11cc70.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_encrypt\_init\` | 将调用转发给外部函数 EVP\_PKEY\_encrypt\_init。 | 外部符号 | 调用约定未知 |
| [0x11cc80](0x11cc80.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_256\_cbc\_hmac\_sha256\` | 将调用转发给外部函数 EVP\_aes\_256\_cbc\_hmac\_sha256。 | 外部符号 | — |
| [0x11cc90](0x11cc90.c) | \`&lt;EXTERNAL&gt;::SRP\_Calc\_client\_key\` | 将调用转发给外部函数 SRP\_Calc\_client\_key。 | 外部符号 | — |
| [0x11cca0](0x11cca0.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set\_depth\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_set\_depth。 | 外部符号 | 调用约定未知 |
| [0x11ccb0](0x11ccb0.c) | \`&lt;EXTERNAL&gt;::BN\_set\_word\` | 将调用转发给外部函数 BN\_set\_word。 | 外部符号 | 调用约定未知 |
| [0x11ccc0](0x11ccc0.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestSignInit\` | 将调用转发给外部函数 EVP\_DigestSignInit。 | 外部符号 | 调用约定未知 |
| [0x11ccd0](0x11ccd0.c) | \`&lt;EXTERNAL&gt;::CTLOG\_STORE\_load\_file\` | 将调用转发给外部函数 CTLOG\_STORE\_load\_file。 | 外部符号 | — |
| [0x11cce0](0x11cce0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x11ccf0](0x11ccf0.c) | \`&lt;EXTERNAL&gt;::BUF\_reverse\` | 将调用转发给外部函数 BUF\_reverse。 | 外部符号 | 调用约定未知 |
| [0x11cd00](0x11cd00.c) | \`&lt;EXTERNAL&gt;::d2i\_X509\_NAME\` | 将调用转发给外部函数 d2i\_X509\_NAME。 | 外部符号 | 调用约定未知 |
| [0x11cd10](0x11cd10.c) | \`&lt;EXTERNAL&gt;::BN\_bin2bn\` | 将调用转发给外部函数 BN\_bin2bn。 | 外部符号 | 调用约定未知 |
| [0x11cd20](0x11cd20.c) | \`&lt;EXTERNAL&gt;::ASYNC\_WAIT\_CTX\_free\` | 将调用转发给外部函数 ASYNC\_WAIT\_CTX\_free。 | 外部符号 | — |
| [0x11cd30](0x11cd30.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_method\_of\` | 将调用转发给外部函数 EC\_GROUP\_method\_of。 | 外部符号 | 调用约定未知 |
| [0x11cd40](0x11cd40.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_ctrl\` | 将调用转发给外部函数 EVP\_CIPHER\_CTX\_ctrl。 | 外部符号 | 调用约定未知 |
| [0x11cd50](0x11cd50.c) | \`&lt;EXTERNAL&gt;::SHA224\_Init\` | 将调用转发给外部函数 SHA224\_Init。 | 外部符号 | 调用约定未知 |
| [0x11cd60](0x11cd60.c) | \`&lt;EXTERNAL&gt;::EVP\_DecryptInit\_ex\` | 将调用转发给外部函数 EVP\_DecryptInit\_ex。 | 外部符号 | 调用约定未知 |
| [0x11cd70](0x11cd70.c) | \`&lt;EXTERNAL&gt;::BIO\_puts\` | 将调用转发给外部函数 BIO\_puts。 | 外部符号 | 调用约定未知 |
| [0x11cd80](0x11cd80.c) | \`&lt;EXTERNAL&gt;::EVP\_get\_digestbyname\` | 将调用转发给外部函数 EVP\_get\_digestbyname。 | 外部符号 | 调用约定未知 |
| [0x11cd90](0x11cd90.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_up\_ref\` | 将调用转发给外部函数 EVP\_PKEY\_up\_ref。 | 外部符号 | — |
| [0x11cda0](0x11cda0.c) | \`&lt;EXTERNAL&gt;::COMP\_get\_type\` | 将调用转发给外部函数 COMP\_get\_type。 | 外部符号 | — |
| [0x11cdb0](0x11cdb0.c) | \`&lt;EXTERNAL&gt;::BN\_ucmp\` | 将调用转发给外部函数 BN\_ucmp。 | 外部符号 | 调用约定未知 |
| [0x11cdc0](0x11cdc0.c) | \`&lt;EXTERNAL&gt;::BIO\_s\_connect\` | 将调用转发给外部函数 BIO\_s\_connect。 | 外部符号 | 调用约定未知 |
| [0x11cdd0](0x11cdd0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_new\_reserve\` | 将调用转发给外部函数 OPENSSL\_sk\_new\_reserve。 | 外部符号 | — |
| [0x11cde0](0x11cde0.c) | \`&lt;EXTERNAL&gt;::BIO\_push\` | 将调用转发给外部函数 BIO\_push。 | 外部符号 | 调用约定未知 |
| [0x11cdf0](0x11cdf0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_id\` | 将调用转发给外部函数 EVP\_PKEY\_id。 | 外部符号 | 调用约定未知 |
| [0x11ce00](0x11ce00.c) | \`&lt;EXTERNAL&gt;::SRP\_get\_default\_gN\` | 将调用转发给外部函数 SRP\_get\_default\_gN。 | 外部符号 | — |
| [0x11ce10](0x11ce10.c) | \`&lt;EXTERNAL&gt;::X509\_chain\_check\_suiteb\` | 将调用转发给外部函数 X509\_chain\_check\_suiteb。 | 外部符号 | — |
| [0x11ce20](0x11ce20.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_128\_ccm\` | 将调用转发给外部函数 EVP\_aes\_128\_ccm。 | 外部符号 | 调用约定未知 |
| [0x11ce30](0x11ce30.c) | \`&lt;EXTERNAL&gt;::SRP\_Calc\_B\` | 将调用转发给外部函数 SRP\_Calc\_B。 | 外部符号 | — |
| [0x11ce40](0x11ce40.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_get\_ex\_data\` | 将调用转发给外部函数 CRYPTO\_get\_ex\_data。 | 外部符号 | 调用约定未知 |
| [0x11ce50](0x11ce50.c) | \`&lt;EXTERNAL&gt;::BN\_copy\` | 将调用转发给外部函数 BN\_copy。 | 外部符号 | 调用约定未知 |
| [0x11ce60](0x11ce60.c) | \`&lt;EXTERNAL&gt;::EVP\_md5\` | 将调用转发给外部函数 EVP\_md5。 | 外部符号 | 调用约定未知 |
| [0x11ce70](0x11ce70.c) | \`&lt;EXTERNAL&gt;::BN\_num\_bits\` | 将调用转发给外部函数 BN\_num\_bits。 | 外部符号 | 调用约定未知 |
| [0x11ce80](0x11ce80.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_size\` | 将调用转发给外部函数 EVP\_MD\_size。 | 外部符号 | 调用约定未知 |
| [0x11ce90](0x11ce90.c) | \`&lt;EXTERNAL&gt;::BIO\_callback\_ctrl\` | 将调用转发给外部函数 BIO\_callback\_ctrl。 | 外部符号 | 调用约定未知 |
| [0x11cea0](0x11cea0.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_CTX\_set\_flags\` | 将调用转发给外部函数 EVP\_MD\_CTX\_set\_flags。 | 外部符号 | 调用约定未知 |
| [0x11ceb0](0x11ceb0.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_set\_ex\_data\` | 将调用转发给外部函数 CRYPTO\_set\_ex\_data。 | 外部符号 | 调用约定未知 |
| [0x11cec0](0x11cec0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_new\` | 将调用转发给外部函数 X509\_STORE\_new。 | 外部符号 | 调用约定未知 |
| [0x11ced0](0x11ced0.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_THREAD\_unlock\` | 将调用转发给外部函数 CRYPTO\_THREAD\_unlock。 | 外部符号 | — |
| [0x11cee0](0x11cee0.c) | \`&lt;EXTERNAL&gt;::conf\_ssl\_name\_find\` | 将调用转发给外部函数 conf\_ssl\_name\_find。 | 外部符号 | — |
| [0x11cef0](0x11cef0.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_new\_ex\_data\` | 将调用转发给外部函数 CRYPTO\_new\_ex\_data。 | 外部符号 | 调用约定未知 |
| [0x11cf00](0x11cf00.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x11cf10](0x11cf10.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_get0\_chain\` | 将调用转发给外部函数 X509\_STORE\_CTX\_get0\_chain。 | 外部符号 | — |
| [0x11cf20](0x11cf20.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_malloc\` | 将调用转发给外部函数 CRYPTO\_malloc。 | 外部符号 | 调用约定未知 |
| [0x11cf30](0x11cf30.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_free\` | 将调用转发给外部函数 OPENSSL\_LH\_free。 | 外部符号 | — |
| [0x11cf40](0x11cf40.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_strdup\` | 将调用转发给外部函数 CRYPTO\_strdup。 | 外部符号 | 调用约定未知 |
| [0x11cf50](0x11cf50.c) | \`&lt;EXTERNAL&gt;::SRP\_Calc\_u\` | 将调用转发给外部函数 SRP\_Calc\_u。 | 外部符号 | — |
| [0x11cf60](0x11cf60.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestUpdate\` | 将调用转发给外部函数 EVP\_DigestUpdate。 | 外部符号 | 调用约定未知 |
| [0x11cf70](0x11cf70.c) | \`&lt;EXTERNAL&gt;::DH\_new\` | 将调用转发给外部函数 DH\_new。 | 外部符号 | 调用约定未知 |
| [0x11cf80](0x11cf80.c) | \`&lt;EXTERNAL&gt;::SRP\_Verify\_B\_mod\_N\` | 将调用转发给外部函数 SRP\_Verify\_B\_mod\_N。 | 外部符号 | — |
| [0x11cf90](0x11cf90.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_insert\` | 将调用转发给外部函数 OPENSSL\_sk\_insert。 | 外部符号 | — |
| [0x11cfa0](0x11cfa0.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_get0\_group\` | 将调用转发给外部函数 EC\_KEY\_get0\_group。 | 外部符号 | 调用约定未知 |
| [0x11cfb0](0x11cfb0.c) | \`&lt;EXTERNAL&gt;::EVP\_aria\_256\_gcm\` | 将调用转发给外部函数 EVP\_aria\_256\_gcm。 | 外部符号 | — |
| [0x11cfc0](0x11cfc0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_new\_null\` | 将调用转发给外部函数 OPENSSL\_sk\_new\_null。 | 外部符号 | — |
| [0x11cfd0](0x11cfd0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_new\` | 将调用转发给外部函数 OPENSSL\_LH\_new。 | 外部符号 | — |
| [0x11cfe0](0x11cfe0.c) | \`&lt;EXTERNAL&gt;::BIO\_s\_file\` | 将调用转发给外部函数 BIO\_s\_file。 | 外部符号 | 调用约定未知 |
| [0x11cff0](0x11cff0.c) | \`&lt;EXTERNAL&gt;::X509\_LOOKUP\_file\` | 将调用转发给外部函数 X509\_LOOKUP\_file。 | 外部符号 | 调用约定未知 |
| [0x11d000](0x11d000.c) | \`&lt;EXTERNAL&gt;::SRP\_Calc\_x\` | 将调用转发给外部函数 SRP\_Calc\_x。 | 外部符号 | — |
| [0x11d010](0x11d010.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_free\` | 将调用转发给外部函数 CRYPTO\_free。 | 外部符号 | 调用约定未知 |
| [0x11d020](0x11d020.c) | \`&lt;EXTERNAL&gt;::BUF\_MEM\_grow\` | 将调用转发给外部函数 BUF\_MEM\_grow。 | 外部符号 | 调用约定未知 |
| [0x11d030](0x11d030.c) | \`&lt;EXTERNAL&gt;::RSA\_size\` | 将调用转发给外部函数 RSA\_size。 | 外部符号 | 调用约定未知 |
| [0x11d040](0x11d040.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestFinal\_ex\` | 将调用转发给外部函数 EVP\_DigestFinal\_ex。 | 外部符号 | 调用约定未知 |
| [0x11d050](0x11d050.c) | \`&lt;EXTERNAL&gt;::EVP\_seed\_cbc\` | 将调用转发给外部函数 EVP\_seed\_cbc。 | 外部符号 | 调用约定未知 |
| [0x11d060](0x11d060.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_shift\` | 将调用转发给外部函数 OPENSSL\_sk\_shift。 | 外部符号 | — |
| [0x11d070](0x11d070.c) | \`&lt;EXTERNAL&gt;::BIO\_get\_data\` | 将调用转发给外部函数 BIO\_get\_data。 | 外部符号 | — |
| [0x11d080](0x11d080.c) | \`&lt;EXTERNAL&gt;::COMP\_CTX\_new\` | 将调用转发给外部函数 COMP\_CTX\_new。 | 外部符号 | 调用约定未知 |
| [0x11d090](0x11d090.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_secure\_free\` | 将调用转发给外部函数 CRYPTO\_secure\_free。 | 外部符号 | — |
| [0x11d0a0](0x11d0a0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_keygen\_init\` | 将调用转发给外部函数 EVP\_PKEY\_keygen\_init。 | 外部符号 | 调用约定未知 |
| [0x11d0b0](0x11d0b0.c) | \`&lt;EXTERNAL&gt;::BN\_dup\` | 将调用转发给外部函数 BN\_dup。 | 外部符号 | 调用约定未知 |
| [0x11d0c0](0x11d0c0.c) | \`&lt;EXTERNAL&gt;::DH\_set0\_pqg\` | 将调用转发给外部函数 DH\_set0\_pqg。 | 外部符号 | — |
| [0x11d0d0](0x11d0d0.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x11d0e0](0x11d0e0.c) | \`&lt;EXTERNAL&gt;::BUF\_MEM\_grow\_clean\` | 将调用转发给外部函数 BUF\_MEM\_grow\_clean。 | 外部符号 | 调用约定未知 |
| [0x11d0f0](0x11d0f0.c) | \`&lt;EXTERNAL&gt;::ASYNC\_WAIT\_CTX\_new\` | 将调用转发给外部函数 ASYNC\_WAIT\_CTX\_new。 | 外部符号 | — |
| [0x11d100](0x11d100.c) | \`&lt;EXTERNAL&gt;::SRP\_check\_known\_gN\_param\` | 将调用转发给外部函数 SRP\_check\_known\_gN\_param。 | 外部符号 | — |
| [0x11d110](0x11d110.c) | \`&lt;EXTERNAL&gt;::BN\_clear\_free\` | 将调用转发给外部函数 BN\_clear\_free。 | 外部符号 | 调用约定未知 |
| [0x11d120](0x11d120.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestFinal\` | 将调用转发给外部函数 EVP\_DigestFinal。 | 外部符号 | 调用约定未知 |
| [0x11d130](0x11d130.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_set1\_tls\_encodedpoint\` | 将调用转发给外部函数 EVP\_PKEY\_set1\_tls\_encodedpoint。 | 外部符号 | — |
| [0x11d140](0x11d140.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_block\_size\` | 将调用转发给外部函数 EVP\_CIPHER\_CTX\_block\_size。 | 外部符号 | 调用约定未知 |
| [0x11d150](0x11d150.c) | \`&lt;EXTERNAL&gt;::PEM\_ASN1\_read\` | 将调用转发给外部函数 PEM\_ASN1\_read。 | 外部符号 | 调用约定未知 |
| [0x11d160](0x11d160.c) | \`&lt;EXTERNAL&gt;::BIO\_new\` | 将调用转发给外部函数 BIO\_new。 | 外部符号 | 调用约定未知 |
| [0x11d170](0x11d170.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_THREAD\_lock\_free\` | 将调用转发给外部函数 CRYPTO\_THREAD\_lock\_free。 | 外部符号 | — |
| [0x11d180](0x11d180.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_get\_conv\_form\` | 将调用转发给外部函数 EC\_KEY\_get\_conv\_form。 | 外部符号 | 调用约定未知 |
| [0x11d190](0x11d190.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_retrieve\` | 将调用转发给外部函数 OPENSSL\_LH\_retrieve。 | 外部符号 | — |
| [0x11d1a0](0x11d1a0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_derive\` | 将调用转发给外部函数 EVP\_PKEY\_derive。 | 外部符号 | 调用约定未知 |
| [0x11d1b0](0x11d1b0.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDR\_new\` | 将调用转发给外部函数 BIO\_ADDR\_new。 | 外部符号 | — |
| [0x11d1c0](0x11d1c0.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestVerifyInit\` | 将调用转发给外部函数 EVP\_DigestVerifyInit。 | 外部符号 | 调用约定未知 |
| [0x11d1d0](0x11d1d0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_doall\_arg\` | 将调用转发给外部函数 OPENSSL\_LH\_doall\_arg。 | 外部符号 | — |
| [0x11d1e0](0x11d1e0.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_get0\_peername\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_get0\_peername。 | 外部符号 | — |
| [0x11d1f0](0x11d1f0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_find\` | 将调用转发给外部函数 OPENSSL\_sk\_find。 | 外部符号 | — |
| [0x11d200](0x11d200.c) | \`&lt;EXTERNAL&gt;::X509\_get\_signature\_info\` | 将调用转发给外部函数 X509\_get\_signature\_info。 | 外部符号 | — |
| [0x11d210](0x11d210.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_decrypt\` | 将调用转发给外部函数 EVP\_PKEY\_decrypt。 | 外部符号 | 调用约定未知 |
| [0x11d220](0x11d220.c) | \`&lt;EXTERNAL&gt;::EVP\_chacha20\_poly1305\` | 将调用转发给外部函数 EVP\_chacha20\_poly1305。 | 外部符号 | — |
| [0x11d230](0x11d230.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_CTX\_copy\` | 将调用转发给外部函数 EVP\_MD\_CTX\_copy。 | 外部符号 | 调用约定未知 |
| [0x11d240](0x11d240.c) | \`&lt;EXTERNAL&gt;::d2i\_PUBKEY\` | 将调用转发给外部函数 d2i\_PUBKEY。 | 外部符号 | 调用约定未知 |
| [0x11d250](0x11d250.c) | \`&lt;EXTERNAL&gt;::RSA\_private\_decrypt\` | 将调用转发给外部函数 RSA\_private\_decrypt。 | 外部符号 | 调用约定未知 |
| [0x11d260](0x11d260.c) | \`&lt;EXTERNAL&gt;::d2i\_RSAPrivateKey\_bio\` | 将调用转发给外部函数 d2i\_RSAPrivateKey\_bio。 | 外部符号 | 调用约定未知 |
| [0x11d270](0x11d270.c) | \`&lt;EXTERNAL&gt;::EVP\_DecryptFinal\` | 将调用转发给外部函数 EVP\_DecryptFinal。 | 外部符号 | 调用约定未知 |
| [0x11d280](0x11d280.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_derive\_set\_peer\` | 将调用转发给外部函数 EVP\_PKEY\_derive\_set\_peer。 | 外部符号 | 调用约定未知 |
| [0x11d290](0x11d290.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_new\` | 将调用转发给外部函数 OPENSSL\_sk\_new。 | 外部符号 | — |
| [0x11d2a0](0x11d2a0.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_secure\_zalloc\` | 将调用转发给外部函数 CRYPTO\_secure\_zalloc。 | 外部符号 | — |
| [0x11d2b0](0x11d2b0.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_128\_cbc\_hmac\_sha1\` | 将调用转发给外部函数 EVP\_aes\_128\_cbc\_hmac\_sha1。 | 外部符号 | 调用约定未知 |
| [0x11d2c0](0x11d2c0.c) | \`&lt;EXTERNAL&gt;::d2i\_OCSP\_RESPID\` | 将调用转发给外部函数 d2i\_OCSP\_RESPID。 | 外部符号 | 调用约定未知 |
| [0x11d2d0](0x11d2d0.c) | \`&lt;EXTERNAL&gt;::EVP\_des\_cbc\` | 将调用转发给外部函数 EVP\_des\_cbc。 | 外部符号 | 调用约定未知 |
| [0x11d2e0](0x11d2e0.c) | \`&lt;EXTERNAL&gt;::OCSP\_resp\_get0\` | 将调用转发给外部函数 OCSP\_resp\_get0。 | 外部符号 | 调用约定未知 |
| [0x11d2f0](0x11d2f0.c) | \`&lt;EXTERNAL&gt;::ASYNC\_start\_job\` | 将调用转发给外部函数 ASYNC\_start\_job。 | 外部符号 | — |
| [0x11d300](0x11d300.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_PrivateKey\` | 将调用转发给外部函数 PEM\_read\_bio\_PrivateKey。 | 外部符号 | 调用约定未知 |
| [0x11d310](0x11d310.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestSignFinal\` | 将调用转发给外部函数 EVP\_DigestSignFinal。 | 外部符号 | 调用约定未知 |
| [0x11d320](0x11d320.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_CTX\_copy\_ex\` | 将调用转发给外部函数 EVP\_MD\_CTX\_copy\_ex。 | 外部符号 | 调用约定未知 |
| [0x11d330](0x11d330.c) | \`&lt;EXTERNAL&gt;::BUF\_MEM\_free\` | 将调用转发给外部函数 BUF\_MEM\_free。 | 外部符号 | 调用约定未知 |
| [0x11d340](0x11d340.c) | \`&lt;EXTERNAL&gt;::EVP\_sha224\` | 将调用转发给外部函数 EVP\_sha224。 | 外部符号 | 调用约定未知 |
| [0x11d350](0x11d350.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_new\_by\_curve\_name\` | 将调用转发给外部函数 EC\_KEY\_new\_by\_curve\_name。 | 外部符号 | 调用约定未知 |
| [0x11d360](0x11d360.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x11d370](0x11d370.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_get1\_chain\` | 将调用转发给外部函数 X509\_STORE\_CTX\_get1\_chain。 | 外部符号 | 调用约定未知 |
| [0x11d380](0x11d380.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_asn1\_get0\_info\` | 将调用转发给外部函数 EVP\_PKEY\_asn1\_get0\_info。 | 外部符号 | 调用约定未知 |
| [0x11d390](0x11d390.c) | \`&lt;EXTERNAL&gt;::BIO\_set\_init\` | 将调用转发给外部函数 BIO\_set\_init。 | 外部符号 | — |
| [0x11d3a0](0x11d3a0.c) | \`&lt;EXTERNAL&gt;::d2i\_OCSP\_RESPONSE\` | 将调用转发给外部函数 d2i\_OCSP\_RESPONSE。 | 外部符号 | 调用约定未知 |
| [0x11d3b0](0x11d3b0.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_hash\` | 将调用转发给外部函数 X509\_NAME\_hash。 | 外部符号 | 调用约定未知 |
| [0x11d3c0](0x11d3c0.c) | \`&lt;EXTERNAL&gt;::X509\_chain\_up\_ref\` | 将调用转发给外部函数 X509\_chain\_up\_ref。 | 外部符号 | — |
| [0x11d3d0](0x11d3d0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_set1\_DH\` | 将调用转发给外部函数 EVP\_PKEY\_set1\_DH。 | 外部符号 | 调用约定未知 |
| [0x11d3e0](0x11d3e0.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_CTX\_new\` | 将调用转发给外部函数 EVP\_MD\_CTX\_new。 | 外部符号 | — |
| [0x11d3f0](0x11d3f0.c) | \`&lt;EXTERNAL&gt;::BIO\_s\_mem\` | 将调用转发给外部函数 BIO\_s\_mem。 | 外部符号 | 调用约定未知 |
| [0x11d400](0x11d400.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_get\_curve\_name\` | 将调用转发给外部函数 EC\_GROUP\_get\_curve\_name。 | 外部符号 | 调用约定未知 |
| [0x11d410](0x11d410.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_THREAD\_run\_once\` | 将调用转发给外部函数 CRYPTO\_THREAD\_run\_once。 | 外部符号 | — |
| [0x11d420](0x11d420.c) | \`&lt;EXTERNAL&gt;::SRP\_create\_verifier\_BN\` | 将调用转发给外部函数 SRP\_create\_verifier\_BN。 | 外部符号 | — |
| [0x11d430](0x11d430.c) | \`&lt;EXTERNAL&gt;::i2d\_X509\_EXTENSIONS\` | 将调用转发给外部函数 i2d\_X509\_EXTENSIONS。 | 外部符号 | 调用约定未知 |
| [0x11d440](0x11d440.c) | \`&lt;EXTERNAL&gt;::EVP\_camellia\_256\_cbc\` | 将调用转发给外部函数 EVP\_camellia\_256\_cbc。 | 外部符号 | 调用约定未知 |
| [0x11d450](0x11d450.c) | \`&lt;EXTERNAL&gt;::EVP\_md5\_sha1\` | 将调用转发给外部函数 EVP\_md5\_sha1。 | 外部符号 | — |
| [0x11d460](0x11d460.c) | \`&lt;EXTERNAL&gt;::SHA384\_Init\` | 将调用转发给外部函数 SHA384\_Init。 | 外部符号 | 调用约定未知 |
| [0x11d470](0x11d470.c) | \`&lt;EXTERNAL&gt;::conf\_ssl\_get\` | 将调用转发给外部函数 conf\_ssl\_get。 | 外部符号 | — |
| [0x11d480](0x11d480.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_add\_cert\` | 将调用转发给外部函数 X509\_STORE\_add\_cert。 | 外部符号 | 调用约定未知 |
| [0x11d490](0x11d490.c) | \`&lt;EXTERNAL&gt;::i2d\_X509\_NAME\` | 将调用转发给外部函数 i2d\_X509\_NAME。 | 外部符号 | 调用约定未知 |
| [0x11d4a0](0x11d4a0.c) | \`&lt;EXTERNAL&gt;::OCSP\_BASICRESP\_free\` | 将调用转发给外部函数 OCSP\_BASICRESP\_free。 | 外部符号 | 调用约定未知 |
| [0x11d4b0](0x11d4b0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_set\_type\` | 将调用转发给外部函数 EVP\_PKEY\_set\_type。 | 外部符号 | 调用约定未知 |
| [0x11d4c0](0x11d4c0.c) | \`&lt;EXTERNAL&gt;::BN\_new\` | 将调用转发给外部函数 BN\_new。 | 外部符号 | 调用约定未知 |
| [0x11d4d0](0x11d4d0.c) | \`&lt;EXTERNAL&gt;::X509\_get\_extension\_flags\` | 将调用转发给外部函数 X509\_get\_extension\_flags。 | 外部符号 | — |
| [0x11d4e0](0x11d4e0.c) | \`&lt;EXTERNAL&gt;::BIO\_pop\` | 将调用转发给外部函数 BIO\_pop。 | 外部符号 | 调用约定未知 |
| [0x11d4f0](0x11d4f0.c) | \`&lt;EXTERNAL&gt;::X509\_LOOKUP\_hash\_dir\` | 将调用转发给外部函数 X509\_LOOKUP\_hash\_dir。 | 外部符号 | 调用约定未知 |
| [0x11d500](0x11d500.c) | \`&lt;EXTERNAL&gt;::EVP\_Digest\` | 将调用转发给外部函数 EVP\_Digest。 | 外部符号 | 调用约定未知 |
| [0x11d510](0x11d510.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_assign\` | 将调用转发给外部函数 EVP\_PKEY\_assign。 | 外部符号 | 调用约定未知 |
| [0x11d520](0x11d520.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestSign\` | 将调用转发给外部函数 EVP\_DigestSign。 | 外部符号 | — |
| [0x11d530](0x11d530.c) | \`&lt;EXTERNAL&gt;::EVP\_EncryptFinal\` | 将调用转发给外部函数 EVP\_EncryptFinal。 | 外部符号 | 调用约定未知 |
| [0x11d540](0x11d540.c) | \`&lt;EXTERNAL&gt;::EVP\_sha1\` | 将调用转发给外部函数 EVP\_sha1。 | 外部符号 | 调用约定未知 |
| [0x11d550](0x11d550.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_CTX\_free\` | 将调用转发给外部函数 EVP\_PKEY\_CTX\_free。 | 外部符号 | 调用约定未知 |
| [0x11d560](0x11d560.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_size\` | 将调用转发给外部函数 EVP\_PKEY\_size。 | 外部符号 | 调用约定未知 |
| [0x11d570](0x11d570.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_realloc\` | 将调用转发给外部函数 CRYPTO\_realloc。 | 外部符号 | 调用约定未知 |
| [0x11d580](0x11d580.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\` | 将调用转发给外部函数 PEM\_read\_bio。 | 外部符号 | 调用约定未知 |
| [0x11d590](0x11d590.c) | \`&lt;EXTERNAL&gt;::X509\_up\_ref\` | 将调用转发给外部函数 X509\_up\_ref。 | 外部符号 | — |
| [0x11d5a0](0x11d5a0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_decrypt\_init\` | 将调用转发给外部函数 EVP\_PKEY\_decrypt\_init。 | 外部符号 | 调用约定未知 |
| [0x11d5b0](0x11d5b0.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_can\_sign\` | 将调用转发给外部函数 EC\_KEY\_can\_sign。 | 外部符号 | — |
| [0x11d5c0](0x11d5c0.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set\_purpose\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_set\_purpose。 | 外部符号 | 调用约定未知 |
| [0x11d5d0](0x11d5d0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_set\_cmp\_func\` | 将调用转发给外部函数 OPENSSL\_sk\_set\_cmp\_func。 | 外部符号 | — |
| [0x11d5e0](0x11d5e0.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_new\` | 将调用转发给外部函数 EVP\_CIPHER\_CTX\_new。 | 外部符号 | 调用约定未知 |
| [0x11d5f0](0x11d5f0.c) | \`&lt;EXTERNAL&gt;::EVP\_enc\_null\` | 将调用转发给外部函数 EVP\_enc\_null。 | 外部符号 | 调用约定未知 |
| [0x11d600](0x11d600.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_move\_peername\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_move\_peername。 | 外部符号 | — |
| [0x11d610](0x11d610.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_THREAD\_read\_lock\` | 将调用转发给外部函数 CRYPTO\_THREAD\_read\_lock。 | 外部符号 | — |
| [0x11d620](0x11d620.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_128\_cbc\_hmac\_sha256\` | 将调用转发给外部函数 EVP\_aes\_128\_cbc\_hmac\_sha256。 | 外部符号 | — |
| [0x11d630](0x11d630.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_free\` | 将调用转发给外部函数 X509\_NAME\_free。 | 外部符号 | 调用约定未知 |
| [0x11d640](0x11d640.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_free\` | 将调用转发给外部函数 X509\_STORE\_CTX\_free。 | 外部符号 | 调用约定未知 |
| [0x11d650](0x11d650.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestVerifyFinal\` | 将调用转发给外部函数 EVP\_DigestVerifyFinal。 | 外部符号 | 调用约定未知 |
| [0x11d660](0x11d660.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_add\_lookup\` | 将调用转发给外部函数 X509\_STORE\_add\_lookup。 | 外部符号 | 调用约定未知 |
| [0x11d670](0x11d670.c) | \`&lt;EXTERNAL&gt;::HMAC\_CTX\_free\` | 将调用转发给外部函数 HMAC\_CTX\_free。 | 外部符号 | — |
| [0x11d680](0x11d680.c) | \`&lt;EXTERNAL&gt;::DH\_get\_2048\_224\` | 将调用转发给外部函数 DH\_get\_2048\_224。 | 外部符号 | — |
| [0x11d690](0x11d690.c) | \`&lt;EXTERNAL&gt;::EVP\_idea\_cbc\` | 将调用转发给外部函数 EVP\_idea\_cbc。 | 外部符号 | 调用约定未知 |
| [0x11d6a0](0x11d6a0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_set0\_dane\` | 将调用转发给外部函数 X509\_STORE\_CTX\_set0\_dane。 | 外部符号 | — |
| [0x11d6b0](0x11d6b0.c) | \`&lt;EXTERNAL&gt;::ASN1\_item\_i2d\` | 将调用转发给外部函数 ASN1\_item\_i2d。 | 外部符号 | 调用约定未知 |
| [0x11d6c0](0x11d6c0.c) | \`&lt;EXTERNAL&gt;::ASN1\_item\_free\` | 将调用转发给外部函数 ASN1\_item\_free。 | 外部符号 | 调用约定未知 |
| [0x11d6d0](0x11d6d0.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x11d6e0](0x11d6e0.c) | \`&lt;EXTERNAL&gt;::ENGINE\_finish\` | 将调用转发给外部函数 ENGINE\_finish。 | 外部符号 | 调用约定未知 |
| [0x11d6f0](0x11d6f0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_keygen\` | 将调用转发给外部函数 EVP\_PKEY\_keygen。 | 外部符号 | 调用约定未知 |
| [0x11d700](0x11d700.c) | \`&lt;EXTERNAL&gt;::EVP\_rc2\_40\_cbc\` | 将调用转发给外部函数 EVP\_rc2\_40\_cbc。 | 外部符号 | 调用约定未知 |
| [0x11d710](0x11d710.c) | \`&lt;EXTERNAL&gt;::CT\_POLICY\_EVAL\_CTX\_new\` | 将调用转发给外部函数 CT\_POLICY\_EVAL\_CTX\_new。 | 外部符号 | — |
| [0x11d720](0x11d720.c) | \`&lt;EXTERNAL&gt;::ERR\_peek\_last\_error\` | 将调用转发给外部函数 ERR\_peek\_last\_error。 | 外部符号 | 调用约定未知 |
| [0x11d730](0x11d730.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_DIR\_read\` | 将调用转发给外部函数 OPENSSL\_DIR\_read。 | 外部符号 | — |
| [0x11d740](0x11d740.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_256\_cbc\` | 将调用转发给外部函数 EVP\_aes\_256\_cbc。 | 外部符号 | 调用约定未知 |
| [0x11d750](0x11d750.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_get0\_param\` | 将调用转发给外部函数 X509\_STORE\_CTX\_get0\_param。 | 外部符号 | 调用约定未知 |
| [0x11d760](0x11d760.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_RSAPrivateKey\` | 将调用转发给外部函数 PEM\_read\_bio\_RSAPrivateKey。 | 外部符号 | 调用约定未知 |
| [0x11d770](0x11d770.c) | \`&lt;EXTERNAL&gt;::SHA1\_Init\` | 将调用转发给外部函数 SHA1\_Init。 | 外部符号 | 调用约定未知 |
| [0x11d780](0x11d780.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_X509\_AUX\` | 将调用转发给外部函数 PEM\_read\_bio\_X509\_AUX。 | 外部符号 | 调用约定未知 |
| [0x11d790](0x11d790.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_block\_size\` | 将调用转发给外部函数 EVP\_CIPHER\_block\_size。 | 外部符号 | 调用约定未知 |
| [0x11d7a0](0x11d7a0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_up\_ref\` | 将调用转发给外部函数 X509\_STORE\_up\_ref。 | 外部符号 | — |
| [0x11d7b0](0x11d7b0.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_zalloc\` | 将调用转发给外部函数 CRYPTO\_zalloc。 | 外部符号 | — |
| [0x11d7c0](0x11d7c0.c) | \`&lt;EXTERNAL&gt;::EVP\_des\_ede3\_cbc\` | 将调用转发给外部函数 EVP\_des\_ede3\_cbc。 | 外部符号 | 调用约定未知 |
| [0x11d7d0](0x11d7d0.c) | \`&lt;EXTERNAL&gt;::X509\_get0\_pubkey\` | 将调用转发给外部函数 X509\_get0\_pubkey。 | 外部符号 | — |
| [0x11d7e0](0x11d7e0.c) | \`&lt;EXTERNAL&gt;::i2d\_X509\` | 将调用转发给外部函数 i2d\_X509。 | 外部符号 | 调用约定未知 |
| [0x11d7f0](0x11d7f0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_set\_down\_load\` | 将调用转发给外部函数 OPENSSL\_LH\_set\_down\_load。 | 外部符号 | — |
| [0x11d800](0x11d800.c) | \`&lt;EXTERNAL&gt;::ERR\_peek\_error\` | 将调用转发给外部函数 ERR\_peek\_error。 | 外部符号 | 调用约定未知 |
| [0x11d810](0x11d810.c) | \`&lt;EXTERNAL&gt;::EC\_curve\_nist2nid\` | 将调用转发给外部函数 EC\_curve\_nist2nid。 | 外部符号 | — |
| [0x11d820](0x11d820.c) | \`&lt;EXTERNAL&gt;::SHA512\_Init\` | 将调用转发给外部函数 SHA512\_Init。 | 外部符号 | 调用约定未知 |
| [0x11d830](0x11d830.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_get\_down\_load\` | 将调用转发给外部函数 OPENSSL\_LH\_get\_down\_load。 | 外部符号 | — |
| [0x11d840](0x11d840.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_cmp\` | 将调用转发给外部函数 EVP\_PKEY\_cmp。 | 外部符号 | 调用约定未知 |
| [0x11d850](0x11d850.c) | \`&lt;EXTERNAL&gt;::COMP\_expand\_block\` | 将调用转发给外部函数 COMP\_expand\_block。 | 外部符号 | 调用约定未知 |
| [0x11d860](0x11d860.c) | \`&lt;EXTERNAL&gt;::X509\_check\_private\_key\` | 将调用转发给外部函数 X509\_check\_private\_key。 | 外部符号 | 调用约定未知 |
| [0x11d870](0x11d870.c) | \`&lt;EXTERNAL&gt;::DH\_get\_1024\_160\` | 将调用转发给外部函数 DH\_get\_1024\_160。 | 外部符号 | — |
| [0x11d880](0x11d880.c) | \`&lt;EXTERNAL&gt;::CONF\_parse\_list\` | 将调用转发给外部函数 CONF\_parse\_list。 | 外部符号 | 调用约定未知 |
| [0x11d890](0x11d890.c) | \`&lt;EXTERNAL&gt;::CT\_POLICY\_EVAL\_CTX\_free\` | 将调用转发给外部函数 CT\_POLICY\_EVAL\_CTX\_free。 | 外部符号 | — |
| [0x11d8a0](0x11d8a0.c) | \`&lt;EXTERNAL&gt;::EVP\_CipherFinal\_ex\` | 将调用转发给外部函数 EVP\_CipherFinal\_ex。 | 外部符号 | 调用约定未知 |
| [0x11d8b0](0x11d8b0.c) | \`&lt;EXTERNAL&gt;::BIO\_write\` | 将调用转发给外部函数 BIO\_write。 | 外部符号 | 调用约定未知 |
| [0x11d8c0](0x11d8c0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_delete\` | 将调用转发给外部函数 OPENSSL\_sk\_delete。 | 外部符号 | — |
| [0x11d8d0](0x11d8d0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_insert\` | 将调用转发给外部函数 OPENSSL\_LH\_insert。 | 外部符号 | — |
| [0x11d8e0](0x11d8e0.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_128\_cbc\` | 将调用转发给外部函数 EVP\_aes\_128\_cbc。 | 外部符号 | 调用约定未知 |
| [0x11d8f0](0x11d8f0.c) | \`&lt;EXTERNAL&gt;::d2i\_X509\_bio\` | 将调用转发给外部函数 d2i\_X509\_bio。 | 外部符号 | 调用约定未知 |
| [0x11d900](0x11d900.c) | \`&lt;EXTERNAL&gt;::BIO\_set\_shutdown\` | 将调用转发给外部函数 BIO\_set\_shutdown。 | 外部符号 | — |
| [0x11d910](0x11d910.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_reset\` | 将调用转发给外部函数 EVP\_CIPHER\_CTX\_reset。 | 外部符号 | — |
| [0x11d920](0x11d920.c) | \`&lt;EXTERNAL&gt;::SCT\_set\_source\` | 将调用转发给外部函数 SCT\_set\_source。 | 外部符号 | — |
| [0x11d930](0x11d930.c) | \`&lt;EXTERNAL&gt;::SCT\_get\_validation\_status\` | 将调用转发给外部函数 SCT\_get\_validation\_status。 | 外部符号 | — |
| [0x11d940](0x11d940.c) | \`&lt;EXTERNAL&gt;::ERR\_add\_error\_data\` | 将调用转发给外部函数 ERR\_add\_error\_data。 | 外部符号 | 调用约定未知 |
| [0x11d950](0x11d950.c) | \`&lt;EXTERNAL&gt;::OBJ\_sn2nid\` | 将调用转发给外部函数 OBJ\_sn2nid。 | 外部符号 | 调用约定未知 |
| [0x11d960](0x11d960.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_security\_bits\` | 将调用转发给外部函数 EVP\_PKEY\_security\_bits。 | 外部符号 | — |
| [0x11d970](0x11d970.c) | \`&lt;EXTERNAL&gt;::RSA\_up\_ref\` | 将调用转发给外部函数 RSA\_up\_ref。 | 外部符号 | 调用约定未知 |
| [0x11d980](0x11d980.c) | \`&lt;EXTERNAL&gt;::BIO\_free\_all\` | 将调用转发给外部函数 BIO\_free\_all。 | 外部符号 | 调用约定未知 |
| [0x11d990](0x11d990.c) | \`&lt;EXTERNAL&gt;::BIO\_clear\_flags\` | 将调用转发给外部函数 BIO\_clear\_flags。 | 外部符号 | 调用约定未知 |
| [0x11d9a0](0x11d9a0.c) | \`&lt;EXTERNAL&gt;::EVP\_get\_cipherbyname\` | 将调用转发给外部函数 EVP\_get\_cipherbyname。 | 外部符号 | 调用约定未知 |
| [0x11d9b0](0x11d9b0.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set1\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_set1。 | 外部符号 | 调用约定未知 |
| [0x11d9c0](0x11d9c0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_set\_flags\` | 将调用转发给外部函数 X509\_STORE\_CTX\_set\_flags。 | 外部符号 | 调用约定未知 |
| [0x11d9d0](0x11d9d0.c) | \`&lt;EXTERNAL&gt;::BUF\_MEM\_new\` | 将调用转发给外部函数 BUF\_MEM\_new。 | 外部符号 | 调用约定未知 |
| [0x11d9e0](0x11d9e0.c) | \`&lt;EXTERNAL&gt;::BIO\_read\` | 将调用转发给外部函数 BIO\_read。 | 外部符号 | 调用约定未知 |
| [0x11d9f0](0x11d9f0.c) | \`&lt;EXTERNAL&gt;::SCT\_LIST\_validate\` | 将调用转发给外部函数 SCT\_LIST\_validate。 | 外部符号 | — |
| [0x11da00](0x11da00.c) | \`&lt;EXTERNAL&gt;::BIO\_get\_shutdown\` | 将调用转发给外部函数 BIO\_get\_shutdown。 | 外部符号 | — |
| [0x11da10](0x11da10.c) | \`&lt;EXTERNAL&gt;::EVP\_add\_digest\` | 将调用转发给外部函数 EVP\_add\_digest。 | 外部符号 | 调用约定未知 |
| [0x11da20](0x11da20.c) | \`&lt;EXTERNAL&gt;::OCSP\_RESPONSE\_free\` | 将调用转发给外部函数 OCSP\_RESPONSE\_free。 | 外部符号 | 调用约定未知 |
| [0x11da30](0x11da30.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_256\_gcm\` | 将调用转发给外部函数 EVP\_aes\_256\_gcm。 | 外部符号 | 调用约定未知 |
| [0x11da40](0x11da40.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_push\` | 将调用转发给外部函数 OPENSSL\_sk\_push。 | 外部符号 | — |
| [0x11da50](0x11da50.c) | \`&lt;EXTERNAL&gt;::OBJ\_ln2nid\` | 将调用转发给外部函数 OBJ\_ln2nid。 | 外部符号 | 调用约定未知 |
| [0x11da60](0x11da60.c) | \`&lt;EXTERNAL&gt;::EVP\_rc4\` | 将调用转发给外部函数 EVP\_rc4。 | 外部符号 | 调用约定未知 |
| [0x11da70](0x11da70.c) | \`&lt;EXTERNAL&gt;::BIO\_test\_flags\` | 将调用转发给外部函数 BIO\_test\_flags。 | 外部符号 | 调用约定未知 |
| [0x11da80](0x11da80.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_iv\_length\` | 将调用转发给外部函数 EVP\_CIPHER\_iv\_length。 | 外部符号 | 调用约定未知 |
| [0x11da90](0x11da90.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_inherit\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_inherit。 | 外部符号 | 调用约定未知 |
| [0x11daa0](0x11daa0.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_DHparams\` | 将调用转发给外部函数 PEM\_read\_bio\_DHparams。 | 外部符号 | 调用约定未知 |
| [0x11dab0](0x11dab0.c) | \`&lt;EXTERNAL&gt;::ENGINE\_init\` | 将调用转发给外部函数 ENGINE\_init。 | 外部符号 | 调用约定未知 |
| [0x11dac0](0x11dac0.c) | \`&lt;EXTERNAL&gt;::ERR\_put\_error\` | 将调用转发给外部函数 ERR\_put\_error。 | 外部符号 | 调用约定未知 |
| [0x11dad0](0x11dad0.c) | \`&lt;EXTERNAL&gt;::DH\_set0\_key\` | 将调用转发给外部函数 DH\_set0\_key。 | 外部符号 | — |
| [0x11dae0](0x11dae0.c) | \`&lt;EXTERNAL&gt;::CT\_POLICY\_EVAL\_CTX\_set1\_issuer\` | 将调用转发给外部函数 CT\_POLICY\_EVAL\_CTX\_set1\_issuer。 | 外部符号 | — |
| [0x11daf0](0x11daf0.c) | \`&lt;EXTERNAL&gt;::BIO\_snprintf\` | 将调用转发给外部函数 BIO\_snprintf。 | 外部符号 | 调用约定未知 |
| [0x11db00](0x11db00.c) | \`&lt;EXTERNAL&gt;::MD5\_Init\` | 将调用转发给外部函数 MD5\_Init。 | 外部符号 | 调用约定未知 |
| [0x11db10](0x11db10.c) | \`&lt;EXTERNAL&gt;::DH\_free\` | 将调用转发给外部函数 DH\_free。 | 外部符号 | 调用约定未知 |
| [0x11db20](0x11db20.c) | \`&lt;EXTERNAL&gt;::BIO\_f\_buffer\` | 将调用转发给外部函数 BIO\_f\_buffer。 | 外部符号 | 调用约定未知 |
| [0x11db30](0x11db30.c) | \`&lt;EXTERNAL&gt;::HMAC\_Init\_ex\` | 将调用转发给外部函数 HMAC\_Init\_ex。 | 外部符号 | 调用约定未知 |
| [0x11db40](0x11db40.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x11db50](0x11db50.c) | \`&lt;EXTERNAL&gt;::EVP\_rc4\_hmac\_md5\` | 将调用转发给外部函数 EVP\_rc4\_hmac\_md5。 | 外部符号 | 调用约定未知 |
| [0x11db60](0x11db60.c) | \`&lt;EXTERNAL&gt;::CT\_POLICY\_EVAL\_CTX\_set\_time\` | 将调用转发给外部函数 CT\_POLICY\_EVAL\_CTX\_set\_time。 | 外部符号 | — |
| [0x11db70](0x11db70.c) | \`&lt;EXTERNAL&gt;::COMP\_CTX\_get\_method\` | 将调用转发给外部函数 COMP\_CTX\_get\_method。 | 外部符号 | — |
| [0x11db80](0x11db80.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_load\_locations\` | 将调用转发给外部函数 X509\_STORE\_load\_locations。 | 外部符号 | 调用约定未知 |
| [0x11db90](0x11db90.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set\_hostflags\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_set\_hostflags。 | 外部符号 | — |
| [0x11dba0](0x11dba0.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_dup\` | 将调用转发给外部函数 X509\_NAME\_dup。 | 外部符号 | 调用约定未知 |
| [0x11dbb0](0x11dbb0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_get0\_DH\` | 将调用转发给外部函数 EVP\_PKEY\_get0\_DH。 | 外部符号 | — |
| [0x11dbc0](0x11dbc0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_new\` | 将调用转发给外部函数 X509\_STORE\_CTX\_new。 | 外部符号 | 调用约定未知 |
| [0x11dbd0](0x11dbd0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_atexit\` | 将调用转发给外部函数 OPENSSL\_atexit。 | 外部符号 | — |
| [0x11dbe0](0x11dbe0.c) | \`&lt;EXTERNAL&gt;::BIO\_set\_flags\` | 将调用转发给外部函数 BIO\_set\_flags。 | 外部符号 | 调用约定未知 |
| [0x11dbf0](0x11dbf0.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_get\_depth\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_get\_depth。 | 外部符号 | 调用约定未知 |
| [0x11dc00](0x11dc00.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_cleanse\` | 将调用转发给外部函数 OPENSSL\_cleanse。 | 外部符号 | 调用约定未知 |
| [0x11dc10](0x11dc10.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_init\` | 将调用转发给外部函数 X509\_STORE\_CTX\_init。 | 外部符号 | 调用约定未知 |
| [0x11dc20](0x11dc20.c) | \`&lt;EXTERNAL&gt;::BIO\_s\_socket\` | 将调用转发给外部函数 BIO\_s\_socket。 | 外部符号 | 调用约定未知 |
| [0x11dc30](0x11dc30.c) | \`&lt;EXTERNAL&gt;::ASYNC\_WAIT\_CTX\_get\_all\_fds\` | 将调用转发给外部函数 ASYNC\_WAIT\_CTX\_get\_all\_fds。 | 外部符号 | — |
| [0x11dc40](0x11dc40.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_CTX\_ctrl\` | 将调用转发给外部函数 EVP\_MD\_CTX\_ctrl。 | 外部符号 | — |
| [0x11dc50](0x11dc50.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_cmp\` | 将调用转发给外部函数 X509\_NAME\_cmp。 | 外部符号 | 调用约定未知 |
| [0x11dc60](0x11dc60.c) | \`&lt;EXTERNAL&gt;::BIO\_find\_type\` | 将调用转发给外部函数 BIO\_find\_type。 | 外部符号 | 调用约定未知 |
| [0x11dc70](0x11dc70.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_derive\_init\` | 将调用转发给外部函数 EVP\_PKEY\_derive\_init。 | 外部符号 | 调用约定未知 |
| [0x11dc80](0x11dc80.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_256\_cbc\_hmac\_sha1\` | 将调用转发给外部函数 EVP\_aes\_256\_cbc\_hmac\_sha1。 | 外部符号 | 调用约定未知 |
| [0x11dc90](0x11dc90.c) | \`&lt;EXTERNAL&gt;::BIO\_up\_ref\` | 将调用转发给外部函数 BIO\_up\_ref。 | 外部符号 | — |
| [0x11dca0](0x11dca0.c) | \`&lt;EXTERNAL&gt;::X509\_verify\_cert\_error\_string\` | 将调用转发给外部函数 X509\_verify\_cert\_error\_string。 | 外部符号 | 调用约定未知 |
| [0x11dcb0](0x11dcb0.c) | \`&lt;EXTERNAL&gt;::X509\_get\_subject\_name\` | 将调用转发给外部函数 X509\_get\_subject\_name。 | 外部符号 | 调用约定未知 |
| [0x11dcc0](0x11dcc0.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_free\` | 将调用转发给外部函数 EVP\_CIPHER\_CTX\_free。 | 外部符号 | 调用约定未知 |
| [0x11dcd0](0x11dcd0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_new\_raw\_private\_key\` | 将调用转发给外部函数 EVP\_PKEY\_new\_raw\_private\_key。 | 外部符号 | — |
| [0x11dce0](0x11dce0.c) | \`&lt;EXTERNAL&gt;::BIO\_method\_type\` | 将调用转发给外部函数 BIO\_method\_type。 | 外部符号 | 调用约定未知 |
| [0x11dcf0](0x11dcf0.c) | \`&lt;EXTERNAL&gt;::BIO\_set\_retry\_reason\` | 将调用转发给外部函数 BIO\_set\_retry\_reason。 | 外部符号 | — |
| [0x11dd00](0x11dd00.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_CTX\_free\` | 将调用转发给外部函数 EVP\_MD\_CTX\_free。 | 外部符号 | — |
| [0x11dd10](0x11dd10.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_192\_cbc\` | 将调用转发给外部函数 EVP\_aes\_192\_cbc。 | 外部符号 | 调用约定未知 |
| [0x11dd20](0x11dd20.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x11dd30](0x11dd30.c) | \`&lt;EXTERNAL&gt;::RAND\_bytes\` | 将调用转发给外部函数 RAND\_bytes。 | 外部符号 | 调用约定未知 |
| [0x11dd40](0x11dd40.c) | \`&lt;EXTERNAL&gt;::OCSP\_resp\_count\` | 将调用转发给外部函数 OCSP\_resp\_count。 | 外部符号 | 调用约定未知 |
| [0x11dd50](0x11dd50.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_set\_verify\_cb\` | 将调用转发给外部函数 X509\_STORE\_CTX\_set\_verify\_cb。 | 外部符号 | 调用约定未知 |
| [0x11dd60](0x11dd60.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set\_trust\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_set\_trust。 | 外部符号 | 调用约定未知 |
| [0x11dd70](0x11dd70.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x11dd80](0x11dd80.c) | \`&lt;EXTERNAL&gt;::EVP\_Cipher\` | 将调用转发给外部函数 EVP\_Cipher。 | 外部符号 | 调用约定未知 |
| [0x11dd90](0x11dd90.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_free\` | 将调用转发给外部函数 EVP\_PKEY\_free。 | 外部符号 | 调用约定未知 |
| [0x11dda0](0x11dda0.c) | \`&lt;EXTERNAL&gt;::d2i\_PrivateKey\_bio\` | 将调用转发给外部函数 d2i\_PrivateKey\_bio。 | 外部符号 | 调用约定未知 |
| [0x11ddb0](0x11ddb0.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_X509\` | 将调用转发给外部函数 PEM\_read\_bio\_X509。 | 外部符号 | 调用约定未知 |
| [0x11ddc0](0x11ddc0.c) | \`&lt;EXTERNAL&gt;::memchr\` | 将调用转发给外部函数 memchr。 | 外部符号 | 调用约定未知 |
| [0x11ddd0](0x11ddd0.c) | \`&lt;EXTERNAL&gt;::HMAC\_Final\` | 将调用转发给外部函数 HMAC\_Final。 | 外部符号 | 调用约定未知 |
| [0x11dde0](0x11dde0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_free\` | 将调用转发给外部函数 X509\_STORE\_free。 | 外部符号 | 调用约定未知 |
| [0x11ddf0](0x11ddf0.c) | \`&lt;EXTERNAL&gt;::BIO\_set\_data\` | 将调用转发给外部函数 BIO\_set\_data。 | 外部符号 | — |
| [0x11de00](0x11de00.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_128\_gcm\` | 将调用转发给外部函数 EVP\_aes\_128\_gcm。 | 外部符号 | 调用约定未知 |
| [0x11de10](0x11de10.c) | \`&lt;EXTERNAL&gt;::BN\_bn2bin\` | 将调用转发给外部函数 BN\_bn2bin。 | 外部符号 | 调用约定未知 |
| [0x11de20](0x11de20.c) | \`&lt;EXTERNAL&gt;::BIO\_int\_ctrl\` | 将调用转发给外部函数 BIO\_int\_ctrl。 | 外部符号 | 调用约定未知 |
| [0x11de30](0x11de30.c) | \`&lt;EXTERNAL&gt;::RSA\_free\` | 将调用转发给外部函数 RSA\_free。 | 外部符号 | 调用约定未知 |
| [0x11de40](0x11de40.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_pop\_free\` | 将调用转发给外部函数 OPENSSL\_sk\_pop\_free。 | 外部符号 | — |
| [0x11de50](0x11de50.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_set\_default\_paths\` | 将调用转发给外部函数 X509\_STORE\_set\_default\_paths。 | 外部符号 | 调用约定未知 |
| [0x11de60](0x11de60.c) | \`&lt;EXTERNAL&gt;::DH\_security\_bits\` | 将调用转发给外部函数 DH\_security\_bits。 | 外部符号 | — |
| [0x11de70](0x11de70.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_free\` | 将调用转发给外部函数 OPENSSL\_sk\_free。 | 外部符号 | — |
| [0x11de80](0x11de80.c) | \`&lt;EXTERNAL&gt;::X509\_get\_ext\_d2i\` | 将调用转发给外部函数 X509\_get\_ext\_d2i。 | 外部符号 | 调用约定未知 |
| [0x11de90](0x11de90.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_get\_error\` | 将调用转发给外部函数 X509\_STORE\_CTX\_get\_error。 | 外部符号 | 调用约定未知 |
| [0x11dea0](0x11dea0.c) | \`&lt;EXTERNAL&gt;::SRP\_Verify\_A\_mod\_N\` | 将调用转发给外部函数 SRP\_Verify\_A\_mod\_N。 | 外部符号 | — |
| [0x11deb0](0x11deb0.c) | \`&lt;EXTERNAL&gt;::OBJ\_nid2sn\` | 将调用转发给外部函数 OBJ\_nid2sn。 | 外部符号 | 调用约定未知 |
| [0x11dec0](0x11dec0.c) | \`&lt;EXTERNAL&gt;::BIO\_ctrl\` | 将调用转发给外部函数 BIO\_ctrl。 | 外部符号 | 调用约定未知 |
| [0x11ded0](0x11ded0.c) | \`&lt;EXTERNAL&gt;::RSA\_flags\` | 将调用转发给外部函数 RSA\_flags。 | 外部符号 | 调用约定未知 |
| [0x11dee0](0x11dee0.c) | \`&lt;EXTERNAL&gt;::BIO\_free\` | 将调用转发给外部函数 BIO\_free。 | 外部符号 | 调用约定未知 |
| [0x11def0](0x11def0.c) | \`&lt;EXTERNAL&gt;::SHA256\_Init\` | 将调用转发给外部函数 SHA256\_Init。 | 外部符号 | 调用约定未知 |
| [0x11df00](0x11df00.c) | \`&lt;EXTERNAL&gt;::EVP\_sha512\` | 将调用转发给外部函数 EVP\_sha512。 | 外部符号 | 调用约定未知 |
| [0x11df10](0x11df10.c) | \`&lt;EXTERNAL&gt;::EVP\_rc2\_cbc\` | 将调用转发给外部函数 EVP\_rc2\_cbc。 | 外部符号 | 调用约定未知 |
| [0x11df20](0x11df20.c) | \`&lt;EXTERNAL&gt;::SCT\_LIST\_free\` | 将调用转发给外部函数 SCT\_LIST\_free。 | 外部符号 | — |
| [0x11df30](0x11df30.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_CTX\_new\_id\` | 将调用转发给外部函数 EVP\_PKEY\_CTX\_new\_id。 | 外部符号 | 调用约定未知 |
| [0x11df40](0x11df40.c) | \`&lt;EXTERNAL&gt;::OBJ\_NAME\_add\` | 将调用转发给外部函数 OBJ\_NAME\_add。 | 外部符号 | 调用约定未知 |
| [0x11df50](0x11df50.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x11df60](0x11df60.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_num\` | 将调用转发给外部函数 OPENSSL\_sk\_num。 | 外部符号 | — |
| [0x11df70](0x11df70.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_asn1\_find\_str\` | 将调用转发给外部函数 EVP\_PKEY\_asn1\_find\_str。 | 外部符号 | 调用约定未知 |
| [0x11df80](0x11df80.c) | \`&lt;EXTERNAL&gt;::EVP\_CipherUpdate\` | 将调用转发给外部函数 EVP\_CipherUpdate。 | 外部符号 | 调用约定未知 |
| [0x11df90](0x11df90.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_init\_crypto\` | 将调用转发给外部函数 OPENSSL\_init\_crypto。 | 外部符号 | — |
| [0x11dfa0](0x11dfa0.c) | \`&lt;EXTERNAL&gt;::EVP\_sha256\` | 将调用转发给外部函数 EVP\_sha256。 | 外部符号 | 调用约定未知 |
| [0x11dfb0](0x11dfb0.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestInit\` | 将调用转发给外部函数 EVP\_DigestInit。 | 外部符号 | 调用约定未知 |
| [0x11dfc0](0x11dfc0.c) | \`&lt;EXTERNAL&gt;::o2i\_SCT\_LIST\` | 将调用转发给外部函数 o2i\_SCT\_LIST。 | 外部符号 | — |
| [0x11dfd0](0x11dfd0.c) | \`&lt;EXTERNAL&gt;::err\_free\_strings\_int\` | 将调用转发给外部函数 err\_free\_strings\_int。 | 外部符号 | — |
| [0x11dfe0](0x11dfe0.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDR\_clear\` | 将调用转发给外部函数 BIO\_ADDR\_clear。 | 外部符号 | — |
| [0x11dff0](0x11dff0.c) | \`&lt;EXTERNAL&gt;::BIO\_set\_next\` | 将调用转发给外部函数 BIO\_set\_next。 | 外部符号 | — |
| [0x11e000](0x11e000.c) | \`&lt;EXTERNAL&gt;::PEM\_ASN1\_write\_bio\` | 将调用转发给外部函数 PEM\_ASN1\_write\_bio。 | 外部符号 | 调用约定未知 |
| [0x11e010](0x11e010.c) | \`&lt;EXTERNAL&gt;::d2i\_X509\` | 将调用转发给外部函数 d2i\_X509。 | 外部符号 | 调用约定未知 |
| [0x11e020](0x11e020.c) | \`&lt;EXTERNAL&gt;::ENGINE\_get\_ssl\_client\_cert\_function\` | 将调用转发给外部函数 ENGINE\_get\_ssl\_client\_cert\_function。 | 外部符号 | 调用约定未知 |
| [0x11e030](0x11e030.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x11e040](0x11e040.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x11e050](0x11e050.c) | \`&lt;EXTERNAL&gt;::DH\_check\_params\` | 将调用转发给外部函数 DH\_check\_params。 | 外部符号 | — |
| [0x11e060](0x11e060.c) | \`&lt;EXTERNAL&gt;::SRP\_Calc\_server\_key\` | 将调用转发给外部函数 SRP\_Calc\_server\_key。 | 外部符号 | — |
| [0x11e070](0x11e070.c) | \`&lt;EXTERNAL&gt;::X509\_free\` | 将调用转发给外部函数 X509\_free。 | 外部符号 | 调用约定未知 |
| [0x11e080](0x11e080.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_get1\_tls\_encodedpoint\` | 将调用转发给外部函数 EVP\_PKEY\_get1\_tls\_encodedpoint。 | 外部符号 | — |
| [0x11e090](0x11e090.c) | \`&lt;EXTERNAL&gt;::EVP\_DecryptUpdate\` | 将调用转发给外部函数 EVP\_DecryptUpdate。 | 外部符号 | 调用约定未知 |
| [0x11e0a0](0x11e0a0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x11e0b0](0x11e0b0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_CTX\_ctrl\` | 将调用转发给外部函数 EVP\_PKEY\_CTX\_ctrl。 | 外部符号 | 调用约定未知 |
| [0x11e0c0](0x11e0c0.c) | \`&lt;EXTERNAL&gt;::EC\_METHOD\_get\_field\_type\` | 将调用转发给外部函数 EC\_METHOD\_get\_field\_type。 | 外部符号 | 调用约定未知 |
| [0x11e0d0](0x11e0d0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_delete\` | 将调用转发给外部函数 OPENSSL\_LH\_delete。 | 外部符号 | — |
| [0x11e0e0](0x11e0e0.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 将调用转发给外部函数 strcasecmp。 | 外部符号 | 调用约定未知 |
| [0x11e0f0](0x11e0f0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_num\_items\` | 将调用转发给外部函数 OPENSSL\_LH\_num\_items。 | 外部符号 | — |
| [0x11e100](0x11e100.c) | \`&lt;EXTERNAL&gt;::d2i\_X509\_EXTENSIONS\` | 将调用转发给外部函数 d2i\_X509\_EXTENSIONS。 | 外部符号 | 调用约定未知 |
| [0x11e110](0x11e110.c) | \`&lt;EXTERNAL&gt;::conf\_ssl\_get\_cmd\` | 将调用转发给外部函数 conf\_ssl\_get\_cmd。 | 外部符号 | — |
| [0x11e120](0x11e120.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_copy\_parameters\` | 将调用转发给外部函数 EVP\_PKEY\_copy\_parameters。 | 外部符号 | 调用约定未知 |
| [0x11e130](0x11e130.c) | \`&lt;EXTERNAL&gt;::CTLOG\_STORE\_new\` | 将调用转发给外部函数 CTLOG\_STORE\_new。 | 外部符号 | — |
| [0x11e140](0x11e140.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_memcmp\` | 将调用转发给外部函数 CRYPTO\_memcmp。 | 外部符号 | 调用约定未知 |
| [0x11e150](0x11e150.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestVerify\` | 将调用转发给外部函数 EVP\_DigestVerify。 | 外部符号 | — |
| [0x11e160](0x11e160.c) | \`&lt;EXTERNAL&gt;::EVP\_EncryptInit\_ex\` | 将调用转发给外部函数 EVP\_EncryptInit\_ex。 | 外部符号 | 调用约定未知 |
| [0x11e170](0x11e170.c) | \`&lt;EXTERNAL&gt;::EVP\_add\_cipher\` | 将调用转发给外部函数 EVP\_add\_cipher。 | 外部符号 | 调用约定未知 |
| [0x11e180](0x11e180.c) | \`&lt;EXTERNAL&gt;::EVP\_EncryptUpdate\` | 将调用转发给外部函数 EVP\_EncryptUpdate。 | 外部符号 | 调用约定未知 |
| [0x11e190](0x11e190.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x11e1a0](0x11e1a0.c) | \`&lt;EXTERNAL&gt;::DH\_get0\_pqg\` | 将调用转发给外部函数 DH\_get0\_pqg。 | 外部符号 | — |
| [0x11e1b0](0x11e1b0.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_mem\_ctrl\` | 将调用转发给外部函数 CRYPTO\_mem\_ctrl。 | 外部符号 | 调用约定未知 |
| [0x11e1c0](0x11e1c0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_new\_mac\_key\` | 将调用转发给外部函数 EVP\_PKEY\_new\_mac\_key。 | 外部符号 | 调用约定未知 |
| [0x11e1d0](0x11e1d0.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_dup\_ex\_data\` | 将调用转发给外部函数 CRYPTO\_dup\_ex\_data。 | 外部符号 | 调用约定未知 |
| [0x11e1e0](0x11e1e0.c) | \`&lt;EXTERNAL&gt;::BN\_free\` | 将调用转发给外部函数 BN\_free。 | 外部符号 | 调用约定未知 |
| [0x11e1f0](0x11e1f0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_DIR\_end\` | 将调用转发给外部函数 OPENSSL\_DIR\_end。 | 外部符号 | — |
| [0x11e200](0x11e200.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set1\_host\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_set1\_host。 | 外部符号 | — |
| [0x11e210](0x11e210.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_clear\_free\` | 将调用转发给外部函数 CRYPTO\_clear\_free。 | 外部符号 | — |
| [0x11e220](0x11e220.c) | \`&lt;EXTERNAL&gt;::SRP\_Calc\_A\` | 将调用转发给外部函数 SRP\_Calc\_A。 | 外部符号 | — |
| [0x11e230](0x11e230.c) | \`&lt;EXTERNAL&gt;::EVP\_aria\_128\_gcm\` | 将调用转发给外部函数 EVP\_aria\_128\_gcm。 | 外部符号 | — |
| [0x11e240](0x11e240.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x11e258](0x11e258.c) | \`FUN\_0011e258\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x11e288](0x11e288.c) | \`FUN\_0011e288\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x11e2c0](0x11e2c0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_0011e258。 | 未确认 | — |
| [0x11e308](0x11e308.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x11e30c](0x11e30c.c) | \`FUN\_0011e30c\` | 功能未能确认；可见对 BIO\_get\_data、BIO\_callback\_ctrl 的调用。 | 未确认 | — |
| [0x11e358](0x11e358.c) | \`FUN\_0011e358\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x11e38c](0x11e38c.c) | \`FUN\_0011e38c\` | 功能未能确认；可见对 BIO\_get\_data、SSL\_shutdown 的调用。 | 未确认 | — |
| [0x11e418](0x11e418.c) | \`FUN\_0011e418\` | 功能未能确认；可见对 CRYPTO\_zalloc、BIO\_set\_init 的调用。 | 未确认 | — |
| [0x11e4a4](0x11e4a4.c) | \`FUN\_0011e4a4\` | 功能未能确认；可见对 BIO\_get\_data、BIO\_next 的调用。 | 未确认 | — |
| [0x11e900](0x11e900.c) | \`FUN\_0011e900\` | 功能未能确认；可见对 BIO\_get\_data、BIO\_clear\_flags 的调用。 | 未确认 | — |
| [0x11ea90](0x11ea90.c) | \`FUN\_0011ea90\` | 功能未能确认；可见对 BIO\_get\_data、BIO\_clear\_flags 的调用。 | 未确认 | — |
| [0x11ec0c](0x11ec0c.c) | \`BIO\_f\_ssl\` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_001713c0 的值。 | 已注释 | 调用约定未知 |
| [0x11ec18](0x11ec18.c) | \`BIO\_new\_ssl\` | 功能未能确认；可见对 BIO\_f\_ssl、BIO\_new 的调用。 | 未确认 | — |
| [0x11ec98](0x11ec98.c) | \`BIO\_new\_ssl\_connect\` | 功能未能确认；可见对 BIO\_s\_connect、BIO\_new 的调用。 | 未确认 | — |
| [0x11ecf8](0x11ecf8.c) | \`BIO\_new\_buffer\_ssl\_connect\` | 功能未能确认；可见对 BIO\_f\_buffer、BIO\_new 的调用。 | 未确认 | — |
| [0x11ed64](0x11ed64.c) | \`BIO\_ssl\_copy\_session\_id\` | 功能未能确认；可见对 BIO\_find\_type、BIO\_get\_data 的调用。 | 未确认 | — |
| [0x11ede4](0x11ede4.c) | \`BIO\_ssl\_shutdown\` | 功能未能确认；可见对 BIO\_next、BIO\_method\_type 的调用。 | 未确认 | — |
| [0x11ee40](0x11ee40.c) | \`FUN\_0011ee40\` | 功能未能确认；可见返回表达式 1 &lt; uVar3。 | 未确认 | — |
| [0x11ee84](0x11ee84.c) | \`FUN\_0011ee84\` | 功能未能确认；可见返回表达式 2 &lt; uVar5。 | 未确认 | — |
| [0x11eecc](0x11eecc.c) | \`FUN\_0011eecc\` | 功能未能确认；可见返回表达式 lVar1 != 0。 | 未确认 | — |
| [0x11eef8](0x11eef8.c) | \`FUN\_0011eef8\` | 功能未能确认；可见调用方 DTLSv1\_listen。 | 未确认 | — |
| [0x11ef68](0x11ef68.c) | \`FUN\_0011ef68\` | 功能未能确认；可见对 CRYPTO\_zalloc、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x11f044](0x11f044.c) | \`FUN\_0011f044\` | 功能未能确认；函数体调用了 FUN\_00120ec4、FUN\_00148cf0。 | 未确认 | — |
| [0x11f088](0x11f088.c) | \`FUN\_0011f088\` | 功能未能确认；函数体调用了 FUN\_00120ec4、FUN\_00148cf0。 | 未确认 | — |
| [0x11f0cc](0x11f0cc.c) | \`FUN\_0011f0cc\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x11f138](0x11f138.c) | \`FUN\_0011f138\` | 功能未能确认；可见对 SSL\_get\_options 的调用。 | 未确认 | — |
| [0x11f214](0x11f214.c) | \`FUN\_0011f214\` | 功能未能确认；可见对 gettimeofday、SSL\_get\_rbio 的调用。 | 未确认 | — |
| [0x11f2d4](0x11f2d4.c) | \`FUN\_0011f2d4\` | 功能未能确认；可见对 gettimeofday 的调用。 | 未确认 | — |
| [0x11f394](0x11f394.c) | \`FUN\_0011f394\` | 功能未能确认；函数体调用了 FUN\_0011f2d4。 | 未确认 | — |
| [0x11f3d0](0x11f3d0.c) | \`FUN\_0011f3d0\` | 功能未能确认；函数体调用了 FUN\_0011f214。 | 未确认 | — |
| [0x11f3f4](0x11f3f4.c) | \`FUN\_0011f3f4\` | 功能未能确认；可见对 SSL\_get\_rbio、BIO\_ctrl 的调用。 | 未确认 | — |
| [0x11f454](0x11f454.c) | \`FUN\_0011f454\` | 功能未能确认；可见对 SSL\_get\_options、SSL\_get\_wbio 的调用。 | 未确认 | — |
| [0x11f4f4](0x11f4f4.c) | \`FUN\_0011f4f4\` | 功能未能确认；通过 lVar5 + 0x210 处的函数指针间接调用。 | 未确认 | — |
| [0x11f580](0x11f580.c) | \`FUN\_0011f580\` | 功能未能确认；检查条件 param\_2 == 0x4a。 | 未确认 | — |
| [0x11f628](0x11f628.c) | \`DTLSv1\_listen\` | 功能未能确认；可见对 SSL\_set\_accept\_state、SSL\_clear 的调用。 | 未确认 | — |
| [0x11fe08](0x11fe08.c) | \`FUN\_0011fe08\` | 功能未能确认；可见对 SSL\_get\_wbio、BIO\_ctrl 的调用。 | 未确认 | — |
| [0x11fe34](0x11fe34.c) | \`FUN\_0011fe34\` | 功能未能确认；可见对 SSL\_get\_wbio、BIO\_ctrl 的调用。 | 未确认 | — |
| [0x11ff10](0x11ff10.c) | \`DTLS\_get\_data\_mtu\` | 功能未能确认；可见对 SSL\_get\_current\_cipher 的调用。 | 未确认 | — |
| [0x11ffc4](0x11ffc4.c) | \`DTLS\_set\_timer\_cb\` | 功能未能确认。 | 未确认 | — |
| [0x11ffd0](0x11ffd0.c) | \`FUN\_0011ffd0\` | 功能未能确认；可见对 SSL\_in\_init、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x12009c](0x12009c.c) | \`FUN\_0012009c\` | 功能未能确认；可见对 BIO\_ctrl 的调用。 | 未确认 | — |
| [0x120184](0x120184.c) | \`FUN\_00120184\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1202f0](0x1202f0.c) | \`SSL\_CTX\_set\_tlsext\_use\_srtp\` | 调用 FUN\_00120184 并返回其结果。 | 已注释 | — |
| [0x120300](0x120300.c) | \`SSL\_set\_tlsext\_use\_srtp\` | 调用 FUN\_00120184 并返回其结果。 | 已注释 | — |
| [0x120310](0x120310.c) | \`SSL\_get\_srtp\_profiles\` | 功能未能确认。 | 未确认 | — |
| [0x120338](0x120338.c) | \`SSL\_get\_selected\_srtp\_profile\` | 功能未能确认。 | 未确认 | — |
| [0x120340](0x120340.c) | \`TLS\_method\` | 返回表达式 &amp;DAT\_00176918 的值。 | 已注释 | — |
| [0x12035c](0x12035c.c) | \`FUN\_0012035c\` | 返回表达式 &amp;DAT\_00176ad8 的值。 | 已注释 | — |
| [0x12036c](0x12036c.c) | \`FUN\_0012036c\` | 返回表达式 &amp;DAT\_00176bb8 的值。 | 已注释 | — |
| [0x12037c](0x12037c.c) | \`FUN\_0012037c\` | 返回表达式 &amp;DAT\_00176c98 的值。 | 已注释 | — |
| [0x12038c](0x12038c.c) | \`TLS\_server\_method\` | 返回表达式 &amp;DAT\_00176d78 的值。 | 已注释 | — |
| [0x12039c](0x12039c.c) | \`FUN\_0012039c\` | 返回表达式 &amp;DAT\_00176e58 的值。 | 已注释 | — |
| [0x1203ac](0x1203ac.c) | \`FUN\_001203ac\` | 返回表达式 &amp;DAT\_00176f38 的值。 | 已注释 | — |
| [0x1203bc](0x1203bc.c) | \`FUN\_001203bc\` | 返回表达式 &amp;DAT\_00177018 的值。 | 已注释 | — |
| [0x1203cc](0x1203cc.c) | \`FUN\_001203cc\` | 返回表达式 &amp;DAT\_001770f8 的值。 | 已注释 | — |
| [0x1203dc](0x1203dc.c) | \`TLS\_client\_method\` | 返回表达式 &amp;DAT\_001771d8 的值。 | 已注释 | — |
| [0x1203fc](0x1203fc.c) | \`FUN\_001203fc\` | 返回表达式 &amp;DAT\_00177398 的值。 | 已注释 | — |
| [0x12040c](0x12040c.c) | \`FUN\_0012040c\` | 返回表达式 &amp;DAT\_00177478 的值。 | 已注释 | — |
| [0x12041c](0x12041c.c) | \`FUN\_0012041c\` | 返回表达式 &amp;DAT\_00177558 的值。 | 已注释 | — |
| [0x12042c](0x12042c.c) | \`FUN\_0012042c\` | 返回表达式 &amp;DAT\_00177638 的值。 | 已注释 | — |
| [0x12043c](0x12043c.c) | \`FUN\_0012043c\` | 返回表达式 &amp;DAT\_00177718 的值。 | 已注释 | — |
| [0x12044c](0x12044c.c) | \`DTLS\_method\` | 返回表达式 &amp;DAT\_001777f8 的值。 | 已注释 | — |
| [0x12045c](0x12045c.c) | \`FUN\_0012045c\` | 返回表达式 &amp;DAT\_001778d8 的值。 | 已注释 | — |
| [0x12046c](0x12046c.c) | \`FUN\_0012046c\` | 返回表达式 &amp;DAT\_001779b8 的值。 | 已注释 | — |
| [0x12047c](0x12047c.c) | \`DTLS\_server\_method\` | 返回表达式 &amp;DAT\_00177a98 的值。 | 已注释 | — |
| [0x12048c](0x12048c.c) | \`FUN\_0012048c\` | 返回表达式 &amp;DAT\_00177b78 的值。 | 已注释 | — |
| [0x1204ac](0x1204ac.c) | \`FUN\_001204ac\` | 返回表达式 &amp;DAT\_00177d38 的值。 | 已注释 | — |
| [0x1204bc](0x1204bc.c) | \`DTLS\_client\_method\` | 返回表达式 &amp;DAT\_00177e18 的值。 | 已注释 | — |
| [0x1204cc](0x1204cc.c) | \`TLSv1\_2\_method\` | 返回表达式 &amp;DAT\_00176ad8 的值。 | 已注释 | — |
| [0x1204d0](0x1204d0.c) | \`TLSv1\_2\_server\_method\` | 返回表达式 &amp;DAT\_00176f38 的值。 | 已注释 | — |
| [0x1204d4](0x1204d4.c) | \`TLSv1\_2\_client\_method\` | 返回表达式 &amp;DAT\_00177398 的值。 | 已注释 | — |
| [0x1204d8](0x1204d8.c) | \`TLSv1\_1\_method\` | 返回表达式 &amp;DAT\_00176bb8 的值。 | 已注释 | — |
| [0x1204dc](0x1204dc.c) | \`TLSv1\_1\_server\_method\` | 返回表达式 &amp;DAT\_00177018 的值。 | 已注释 | — |
| [0x1204e0](0x1204e0.c) | \`TLSv1\_1\_client\_method\` | 返回表达式 &amp;DAT\_00177478 的值。 | 已注释 | — |
| [0x1204e4](0x1204e4.c) | \`TLSv1\_method\` | 返回表达式 &amp;DAT\_00176c98 的值。 | 已注释 | — |
| [0x1204e8](0x1204e8.c) | \`TLSv1\_server\_method\` | 返回表达式 &amp;DAT\_001770f8 的值。 | 已注释 | — |
| [0x1204ec](0x1204ec.c) | \`TLSv1\_client\_method\` | 返回表达式 &amp;DAT\_00177558 的值。 | 已注释 | — |
| [0x1204f0](0x1204f0.c) | \`DTLSv1\_2\_method\` | 返回表达式 &amp;DAT\_00177718 的值。 | 已注释 | — |
| [0x1204f4](0x1204f4.c) | \`DTLSv1\_2\_server\_method\` | 返回表达式 &amp;DAT\_001779b8 的值。 | 已注释 | — |
| [0x1204f8](0x1204f8.c) | \`DTLSv1\_2\_client\_method\` | 返回表达式 &amp;DAT\_00177d38 的值。 | 已注释 | — |
| [0x1204fc](0x1204fc.c) | \`DTLSv1\_method\` | 返回表达式 &amp;DAT\_00177638 的值。 | 已注释 | — |
| [0x120500](0x120500.c) | \`DTLSv1\_server\_method\` | 返回表达式 &amp;DAT\_001778d8 的值。 | 已注释 | — |
| [0x120504](0x120504.c) | \`DTLSv1\_client\_method\` | 返回表达式 &amp;DAT\_00177b78 的值。 | 已注释 | — |
| [0x120508](0x120508.c) | \`FUN\_00120508\` | 功能未能确认。 | 未确认 | — |
| [0x120528](0x120528.c) | \`FUN\_00120528\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x120600](0x120600.c) | \`FUN\_00120600\` | 功能未能确认；可见将 param\_2 写入 lVar1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x12061c](0x12061c.c) | \`FUN\_0012061c\` | 功能未能确认；函数体调用了 FUN\_00120528。 | 未确认 | — |
| [0x120668](0x120668.c) | \`FUN\_00120668\` | 功能未能确认；可见调用方 DTLSv1\_listen。 | 未确认 | — |
| [0x120688](0x120688.c) | \`FUN\_00120688\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1206e8](0x1206e8.c) | \`FUN\_001206e8\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x120758](0x120758.c) | \`FUN\_00120758\` | 功能未能确认；可见调用方 DTLSv1\_listen。 | 未确认 | — |
| [0x120774](0x120774.c) | \`FUN\_00120774\` | 功能未能确认。 | 未确认 | — |
| [0x1207a0](0x1207a0.c) | \`FUN\_001207a0\` | 功能未能确认。 | 未确认 | — |
| [0x1207bc](0x1207bc.c) | \`FUN\_001207bc\` | 功能未能确认；可见对 BUF\_MEM\_grow 的调用。 | 未确认 | — |
| [0x120868](0x120868.c) | \`FUN\_00120868\` | 功能未能确认；函数体调用了 FUN\_001207bc。 | 未确认 | — |
| [0x1208a4](0x1208a4.c) | \`FUN\_001208a4\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x120970](0x120970.c) | \`FUN\_00120970\` | 功能未能确认；可见调用方 DTLSv1\_listen。 | 未确认 | — |
| [0x1209c4](0x1209c4.c) | \`FUN\_001209c4\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x120a00](0x120a00.c) | \`FUN\_00120a00\` | 将调用转交给 FUN\_001209c4。 | 已注释 | — |
| [0x120a08](0x120a08.c) | \`FUN\_00120a08\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x120ad8](0x120ad8.c) | \`FUN\_00120ad8\` | 将调用转交给 FUN\_00120a08。 | 已注释 | — |
| [0x120ae0](0x120ae0.c) | \`FUN\_00120ae0\` | 功能未能确认；函数体调用了 FUN\_00120a08、FUN\_00120868。 | 未确认 | — |
| [0x120b44](0x120b44.c) | \`FUN\_00120b44\` | 功能未能确认；可见调用方 DTLSv1\_listen。 | 未确认 | — |
| [0x120bb4](0x120bb4.c) | \`FUN\_00120bb4\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x120c04](0x120c04.c) | \`FUN\_00120c04\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x120c54](0x120c54.c) | \`FUN\_00120c54\` | 功能未能确认；函数体调用了 FUN\_00120a08、FUN\_00120c04。 | 未确认 | — |
| [0x120cb8](0x120cb8.c) | \`FUN\_00120cb8\` | 功能未能确认；函数体调用了 FUN\_001207bc。 | 未确认 | — |
| [0x120cf4](0x120cf4.c) | \`FUN\_00120cf4\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x120d44](0x120d44.c) | \`FUN\_00120d44\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x120db8](0x120db8.c) | \`FUN\_00120db8\` | 将调用转交给 CRYPTO\_free。 | 已注释 | — |
| [0x120dc8](0x120dc8.c) | \`FUN\_00120dc8\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x120e1c](0x120e1c.c) | \`FUN\_00120e1c\` | 将调用转交给 CRYPTO\_free。 | 已注释 | — |
| [0x120e2c](0x120e2c.c) | \`FUN\_00120e2c\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x120ebc](0x120ebc.c) | \`FUN\_00120ebc\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x120ec4](0x120ec4.c) | \`FUN\_00120ec4\` | 功能未能确认；检查条件 \*param\_1 != 0。 | 未确认 | — |
| [0x120edc](0x120edc.c) | \`FUN\_00120edc\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x120f3c](0x120f3c.c) | \`thunk\_FUN\_00120ebc\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x120f40](0x120f40.c) | \`FUN\_00120f40\` | 功能未能确认。 | 未确认 | — |
| [0x120f64](0x120f64.c) | \`FUN\_00120f64\` | 功能未能确认。 | 未确认 | — |
| [0x120f80](0x120f80.c) | \`FUN\_00120f80\` | 功能未能确认。 | 未确认 | — |
| [0x120fd0](0x120fd0.c) | \`FUN\_00120fd0\` | 功能未能确认；函数体调用了 FUN\_00120f80、FUN\_00124424。 | 未确认 | — |
| [0x121034](0x121034.c) | \`FUN\_00121034\` | 功能未能确认；函数体调用了 FUN\_00120f80。 | 未确认 | — |
| [0x1210b0](0x1210b0.c) | \`FUN\_001210b0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x121138](0x121138.c) | \`FUN\_00121138\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x121200](0x121200.c) | \`FUN\_00121200\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x121330](0x121330.c) | \`FUN\_00121330\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x12138c](0x12138c.c) | \`FUN\_0012138c\` | 功能未能确认。 | 未确认 | — |
| [0x1213e4](0x1213e4.c) | \`FUN\_001213e4\` | 功能未能确认；可见调用方 DTLSv1\_listen。 | 未确认 | — |
| [0x1213f0](0x1213f0.c) | \`FUN\_001213f0\` | 功能未能确认；可见对 CRYPTO\_malloc、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x121594](0x121594.c) | \`FUN\_00121594\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1215f4](0x1215f4.c) | \`FUN\_001215f4\` | 功能未能确认；可见对 SSL\_in\_init、SSL\_is\_init\_finished 的调用。 | 未确认 | — |
| [0x121c80](0x121c80.c) | \`FUN\_00121c80\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md、EVP\_MD\_size 的调用。 | 未确认 | — |
| [0x122084](0x122084.c) | \`FUN\_00122084\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x1220d0](0x1220d0.c) | \`FUN\_001220d0\` | 功能未能确认。 | 未确认 | — |
| [0x122130](0x122130.c) | \`FUN\_00122130\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xd68 处的操作。 | 未确认 | — |
| [0x122268](0x122268.c) | \`FUN\_00122268\` | 功能未能确认；可见将 0 写入 lVar1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x1222e0](0x1222e0.c) | \`FUN\_001222e0\` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x17c0 处的操作。 | 未确认 | — |
| [0x1222f8](0x1222f8.c) | \`FUN\_001222f8\` | 功能未能确认；检查条件 param\_1\[4\] != 0。 | 未确认 | — |
| [0x12233c](0x12233c.c) | \`FUN\_0012233c\` | 返回表达式 \*(long \*)(param\_1 + 0x40) != 0 的值。 | 已注释 | — |
| [0x12234c](0x12234c.c) | \`FUN\_0012234c\` | 功能未能确认；可见调用方 SSL\_has\_pending。 | 未确认 | — |
| [0x122384](0x122384.c) | \`FUN\_00122384\` | 功能未能确认；可见调用方 SSL\_free\_buffers。 | 未确认 | — |
| [0x1223b0](0x1223b0.c) | \`FUN\_001223b0\` | 将 0 写入 param\_1 偏移 0xf98 处的字段。 | 已注释 | — |
| [0x1223b8](0x1223b8.c) | \`FUN\_001223b8\` | 将 0 写入 param\_1 偏移 4000 处的字段。 | 已注释 | — |
| [0x1223c0](0x1223c0.c) | \`FUN\_001223c0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1ec 处的操作。 | 未确认 | — |
| [0x12249c](0x12249c.c) | \`SSL\_CTX\_set\_default\_read\_buffer\_len\` | 将 param\_2 写入 param\_1 偏移 0x1e0 处的字段。 | 已注释 | — |
| [0x1224a4](0x1224a4.c) | \`SSL\_set\_default\_read\_buffer\_len\` | 将 param\_2 写入 param\_1 偏移 0x840 处的字段。 | 已注释 | — |
| [0x1224ac](0x1224ac.c) | \`SSL\_rstate\_string\_long\` | 功能未能确认。 | 未确认 | — |
| [0x1224f4](0x1224f4.c) | \`SSL\_rstate\_string\` | 功能未能确认。 | 未确认 | — |
| [0x12253c](0x12253c.c) | \`FUN\_0012253c\` | 功能未能确认；可见对 memmove、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x122810](0x122810.c) | \`FUN\_00122810\` | 功能未能确认；可见对 \_\_errno\_location、BIO\_write 的调用。 | 未确认 | — |
| [0x122994](0x122994.c) | \`FUN\_00122994\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md、EVP\_CIPHER\_CTX\_cipher 的调用。 | 未确认 | — |
| [0x123434](0x123434.c) | \`FUN\_00123434\` | 功能未能确认；可见对 SSL\_in\_init、EVP\_CIPHER\_CTX\_cipher 的调用。 | 未确认 | — |
| [0x123720](0x123720.c) | \`FUN\_00123720\` | 功能未能确认；可见对 SSL\_in\_init、memcpy 的调用。 | 未确认 | 类型传播不收敛 |
| [0x123fb4](0x123fb4.c) | \`FUN\_00123fb4\` | 功能未能确认。 | 未确认 | — |
| [0x123fdc](0x123fdc.c) | \`FUN\_00123fdc\` | 返回表达式 \*(int \*)(param\_1 + 0x548) == 2 的值。 | 已注释 | — |
| [0x123fec](0x123fec.c) | \`FUN\_00123fec\` | 读取并返回 param\_1 偏移 0x550 处的字段。 | 已注释 | — |
| [0x123ff4](0x123ff4.c) | \`FUN\_00123ff4\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x124024](0x124024.c) | \`FUN\_00124024\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x12402c](0x12402c.c) | \`FUN\_0012402c\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x124060](0x124060.c) | \`FUN\_00124060\` | 功能未能确认；可见对 CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x124128](0x124128.c) | \`FUN\_00124128\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x124254](0x124254.c) | \`FUN\_00124254\` | 功能未能确认；可见调用方 DTLSv1\_listen。 | 未确认 | — |
| [0x124290](0x124290.c) | \`FUN\_00124290\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1242f8](0x1242f8.c) | \`FUN\_001242f8\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x124330](0x124330.c) | \`FUN\_00124330\` | 功能未能确认。 | 未确认 | — |
| [0x124354](0x124354.c) | \`FUN\_00124354\` | 功能未能确认；可见返回表达式 1 &lt; uVar3。 | 未确认 | — |
| [0x124398](0x124398.c) | \`FUN\_00124398\` | 功能未能确认。 | 未确认 | — |
| [0x1243d0](0x1243d0.c) | \`FUN\_001243d0\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x124424](0x124424.c) | \`FUN\_00124424\` | 功能未能确认。 | 未确认 | — |
| [0x124430](0x124430.c) | \`FUN\_00124430\` | 功能未能确认；检查条件 param\_4 != 0。 | 未确认 | — |
| [0x124514](0x124514.c) | \`FUN\_00124514\` | 功能未能确认；可见对 CRYPTO\_malloc、COMP\_expand\_block 的调用。 | 未确认 | — |
| [0x124590](0x124590.c) | \`FUN\_00124590\` | 功能未能确认；可见对 COMP\_compress\_block 的调用。 | 未确认 | — |
| [0x124bb4](0x124bb4.c) | \`FUN\_00124bb4\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_cipher、memmove 的调用。 | 未确认 | — |
| [0x124d54](0x124d54.c) | \`FUN\_00124d54\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_flags 的调用。 | 未确认 | — |
| [0x12552c](0x12552c.c) | \`FUN\_0012552c\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x125680](0x125680.c) | \`FUN\_00125680\` | 功能未能确认；可见对 strncmp、EVP\_CIPHER\_CTX\_cipher 的调用。 | 未确认 | — |
| [0x126284](0x126284.c) | \`FUN\_00126284\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md、EVP\_MD\_size 的调用。 | 未确认 | — |
| [0x126628](0x126628.c) | \`FUN\_00126628\` | 功能未能确认；可见对 SSL\_in\_init 的调用。 | 未确认 | — |
| [0x1268c8](0x1268c8.c) | \`FUN\_001268c8\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xd60 处的操作。 | 未确认 | — |
| [0x126938](0x126938.c) | \`FUN\_00126938\` | 功能未能确认；可见对 memmove、EVP\_CIPHER\_CTX\_iv\_length 的调用。 | 未确认 | — |
| [0x126db0](0x126db0.c) | \`FUN\_00126db0\` | 功能未能确认。 | 未确认 | — |
| [0x126f20](0x126f20.c) | \`FUN\_00126f20\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md、EVP\_MD\_type 的调用。 | 未确认 | — |
| [0x126f64](0x126f64.c) | \`FUN\_00126f64\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md、EVP\_MD\_type 的调用。 | 未确认 | — |
| [0x1276bc](0x1276bc.c) | \`FUN\_001276bc\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_new、EVP\_CIPHER\_CTX\_reset 的调用。 | 未确认 | — |
| [0x127998](0x127998.c) | \`FUN\_00127998\` | 功能未能确认；可见对 CRYPTO\_clear\_free 的调用。 | 未确认 | — |
| [0x1279dc](0x1279dc.c) | \`FUN\_001279dc\` | 功能未能确认；可见对 EVP\_MD\_size、EVP\_CIPHER\_key\_length 的调用。 | 未确认 | — |
| [0x127d7c](0x127d7c.c) | \`FUN\_00127d7c\` | 功能未能确认；可见对 BIO\_free、EVP\_MD\_CTX\_free 的调用。 | 未确认 | — |
| [0x127dbc](0x127dbc.c) | \`FUN\_00127dbc\` | 功能未能确认；可见对 BIO\_s\_mem、BIO\_new 的调用。 | 未确认 | — |
| [0x127e38](0x127e38.c) | \`FUN\_00127e38\` | 功能未能确认；可见对 BIO\_write、EVP\_DigestUpdate 的调用。 | 未确认 | — |
| [0x127f0c](0x127f0c.c) | \`FUN\_00127f0c\` | 功能未能确认；可见对 BIO\_ctrl、EVP\_MD\_CTX\_new 的调用。 | 未确认 | — |
| [0x128020](0x128020.c) | \`FUN\_00128020\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md、EVP\_MD\_type 的调用。 | 未确认 | — |
| [0x1281a0](0x1281a0.c) | \`FUN\_001281a0\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、EVP\_DigestInit\_ex 的调用。 | 未确认 | — |
| [0x128464](0x128464.c) | \`FUN\_00128464\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_memdup 的调用。 | 未确认 | — |
| [0x1284ec](0x1284ec.c) | \`FUN\_001284ec\` | 功能未能确认；可见对 qsort 的调用。 | 未确认 | — |
| [0x128584](0x128584.c) | \`FUN\_00128584\` | 功能未能确认；可见对 CRYPTO\_zalloc、SSL\_SRP\_CTX\_init 的调用。 | 未确认 | — |
| [0x1285e8](0x1285e8.c) | \`FUN\_001285e8\` | 功能未能确认；可见对 EVP\_PKEY\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x12870c](0x12870c.c) | \`FUN\_0012870c\` | 功能未能确认；可见对 CRYPTO\_free、OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x128870](0x128870.c) | \`FUN\_00128870\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x228 处的操作。 | 未确认 | — |
| [0x12892c](0x12892c.c) | \`FUN\_0012892c\` | 功能未能确认；可见调用方 d2i\_SSL\_SESSION。 | 未确认 | — |
| [0x128990](0x128990.c) | \`FUN\_00128990\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x128abc](0x128abc.c) | \`FUN\_00128abc\` | 功能未能确认；函数体调用了 FUN\_00120b44。 | 未确认 | — |
| [0x128af8](0x128af8.c) | \`FUN\_00128af8\` | 功能未能确认；可见对 EVP\_sha256、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x128ec8](0x128ec8.c) | \`FUN\_00128ec8\` | 功能未能确认；检查条件 \*param\_1 &lt; 0x301。 | 未确认 | — |
| [0x129014](0x129014.c) | \`FUN\_00129014\` | 功能未能确认；可见对 SSL\_in\_before 的调用。 | 未确认 | — |
| [0x129120](0x129120.c) | \`FUN\_00129120\` | 功能未能确认；可见对 SSL\_in\_init 的调用。 | 未确认 | — |
| [0x1291bc](0x1291bc.c) | \`FUN\_001291bc\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x129228](0x129228.c) | \`FUN\_00129228\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x129344](0x129344.c) | \`FUN\_00129344\` | 功能未能确认。 | 未确认 | — |
| [0x1293a0](0x1293a0.c) | \`FUN\_001293a0\` | 功能未能确认；可见对 time、RAND\_bytes 的调用。 | 未确认 | — |
| [0x12947c](0x12947c.c) | \`FUN\_0012947c\` | 功能未能确认；可见对 CRYPTO\_malloc、memcpy 的调用。 | 未确认 | — |
| [0x129668](0x129668.c) | \`FUN\_00129668\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_new、EVP\_PKEY\_keygen\_init 的调用。 | 未确认 | — |
| [0x1296dc](0x1296dc.c) | \`FUN\_001296dc\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_new\_id、EVP\_PKEY\_keygen\_init 的调用。 | 未确认 | — |
| [0x12982c](0x12982c.c) | \`FUN\_0012982c\` | 功能未能确认；可见对 EVP\_PKEY\_new、EVP\_PKEY\_set\_type 的调用。 | 未确认 | — |
| [0x129908](0x129908.c) | \`FUN\_00129908\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_new、EVP\_PKEY\_derive\_init 的调用。 | 未确认 | — |
| [0x129b24](0x129b24.c) | \`FUN\_00129b24\` | 功能未能确认；可见对 EVP\_PKEY\_new、EVP\_PKEY\_set1\_DH 的调用。 | 未确认 | — |
| [0x129b6c](0x129b6c.c) | \`FUN\_00129b6c\` | 功能未能确认；可见对 EVP\_PKEY\_up\_ref、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x12a1e0](0x12a1e0.c) | \`FUN\_0012a1e0\` | 功能未能确认；可见对 CRYPTO\_free、strlen 的调用。 | 未确认 | — |
| [0x12a788](0x12a788.c) | \`FUN\_0012a788\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x12a838](0x12a838.c) | \`FUN\_0012a838\` | 功能未能确认；可见对 SSL\_CTX\_remove\_session 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x12a92c](0x12a92c.c) | \`FUN\_0012a92c\` | 功能未能确认；可见对 BIO\_ctrl 的调用。 | 未确认 | — |
| [0x12aa0c](0x12aa0c.c) | \`FUN\_0012aa0c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x12aa6c](0x12aa6c.c) | \`FUN\_0012aa6c\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x12aab8](0x12aab8.c) | \`FUN\_0012aab8\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_strndup 的调用。 | 未确认 | — |
| [0x12ab28](0x12ab28.c) | \`i2d\_SSL\_SESSION\` | 功能未能确认；可见对 ASN1\_item\_i2d 的调用。 | 未确认 | — |
| [0x12ad4c](0x12ad4c.c) | \`d2i\_SSL\_SESSION\` | 功能未能确认；可见对 ASN1\_item\_d2i、SSL\_SESSION\_new 的调用。 | 未确认 | — |
| [0x12b094](0x12b094.c) | \`FUN\_0012b094\` | 功能未能确认；可见对 CRYPTO\_get\_ex\_new\_index 的调用。 | 未确认 | — |
| [0x12b0e0](0x12b0e0.c) | \`FUN\_0012b0e0\` | 功能未能确认；可见对 SSL\_get\_security\_level、SSL\_CTX\_get\_security\_level 的调用。 | 未确认 | — |
| [0x12b26c](0x12b26c.c) | \`FUN\_0012b26c\` | 功能未能确认；可见对 i2d\_X509\_NAME、memcmp 的调用。 | 未确认 | — |
| [0x12b314](0x12b314.c) | \`FUN\_0012b314\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、X509\_get\_subject\_name 的调用。 | 未确认 | — |
| [0x12b394](0x12b394.c) | \`SSL\_get\_ex\_data\_X509\_STORE\_CTX\_idx\` | 功能未能确认；可见对 CRYPTO\_THREAD\_run\_once 的调用。 | 未确认 | 调用约定未知 |
| [0x12b3e0](0x12b3e0.c) | \`FUN\_0012b3e0\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x12b498](0x12b498.c) | \`FUN\_0012b498\` | 功能未能确认；可见对 X509\_free、EVP\_PKEY\_free 的调用。 | 未确认 | — |
| [0x12b520](0x12b520.c) | \`FUN\_0012b520\` | 功能未能确认；可见对 DataMemoryBarrier、EVP\_PKEY\_free 的调用。 | 未确认 | — |
| [0x12b600](0x12b600.c) | \`FUN\_0012b600\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x12b8dc](0x12b8dc.c) | \`FUN\_0012b8dc\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x12b9ac](0x12b9ac.c) | \`FUN\_0012b9ac\` | 功能未能确认；可见对 X509\_chain\_up\_ref、OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x12ba28](0x12ba28.c) | \`FUN\_0012ba28\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、OPENSSL\_sk\_push 的调用。 | 未确认 | — |
| [0x12bac0](0x12bac0.c) | \`FUN\_0012bac0\` | 功能未能确认；可见对 X509\_up\_ref 的调用。 | 未确认 | — |
| [0x12baf0](0x12baf0.c) | \`FUN\_0012baf0\` | 功能未能确认；可见对 X509\_cmp 的调用。 | 未确认 | — |
| [0x12bb94](0x12bb94.c) | \`FUN\_0012bb94\` | 功能未能确认；检查条件 param\_2 == 1。 | 未确认 | — |
| [0x12bc2c](0x12bc2c.c) | \`FUN\_0012bc2c\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1c8 处的操作。 | 未确认 | — |
| [0x12bc34](0x12bc34.c) | \`FUN\_0012bc34\` | 功能未能确认；可见对 OPENSSL\_sk\_num、X509\_STORE\_CTX\_new 的调用。 | 未确认 | — |
| [0x12be48](0x12be48.c) | \`SSL\_dup\_CA\_list\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_new\_reserve 的调用。 | 未确认 | — |
| [0x12bf10](0x12bf10.c) | \`SSL\_set0\_CA\_list\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x12bf44](0x12bf44.c) | \`SSL\_CTX\_set0\_CA\_list\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x12bf78](0x12bf78.c) | \`SSL\_CTX\_get0\_CA\_list\` | 读取并返回 param\_1 偏移 0x118 处的字段。 | 已注释 | — |
| [0x12bf80](0x12bf80.c) | \`SSL\_get0\_CA\_list\` | 功能未能确认。 | 未确认 | — |
| [0x12bf98](0x12bf98.c) | \`SSL\_CTX\_set\_client\_CA\_list\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x12bfcc](0x12bfcc.c) | \`SSL\_CTX\_get\_client\_CA\_list\` | 功能未能确认。 | 未确认 | — |
| [0x12bfd4](0x12bfd4.c) | \`SSL\_set\_client\_CA\_list\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x12c008](0x12c008.c) | \`SSL\_get0\_peer\_CA\_list\` | 功能未能确认。 | 未确认 | — |
| [0x12c020](0x12c020.c) | \`SSL\_get\_client\_CA\_list\` | 功能未能确认。 | 未确认 | — |
| [0x12c058](0x12c058.c) | \`SSL\_add1\_to\_CA\_list\` | 将调用转交给 FUN\_0012b314。 | 已注释 | — |
| [0x12c060](0x12c060.c) | \`SSL\_CTX\_add1\_to\_CA\_list\` | 将调用转交给 FUN\_0012b314。 | 已注释 | — |
| [0x12c068](0x12c068.c) | \`SSL\_add\_client\_CA\` | 调用 FUN\_0012b314 并返回其结果。 | 已注释 | — |
| [0x12c070](0x12c070.c) | \`SSL\_CTX\_add\_client\_CA\` | 调用 FUN\_0012b314 并返回其结果。 | 已注释 | — |
| [0x12c078](0x12c078.c) | \`SSL\_load\_client\_CA\_file\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x12c204](0x12c204.c) | \`SSL\_add\_file\_cert\_subjects\_to\_stack\` | 功能未能确认；可见对 OPENSSL\_sk\_set\_cmp\_func、BIO\_s\_file 的调用。 | 未确认 | — |
| [0x12c328](0x12c328.c) | \`SSL\_add\_dir\_cert\_subjects\_to\_stack\` | 功能未能确认；可见对 OPENSSL\_DIR\_read、strlen 的调用。 | 未确认 | — |
| [0x12c47c](0x12c47c.c) | \`FUN\_0012c47c\` | 功能未能确认；可见对 ERR\_put\_error、X509\_STORE\_CTX\_new 的调用。 | 未确认 | — |
| [0x12c788](0x12c788.c) | \`FUN\_0012c788\` | 功能未能确认；可见对 X509\_STORE\_free、X509\_STORE\_up\_ref 的调用。 | 未确认 | — |
| [0x12c7e8](0x12c7e8.c) | \`FUN\_0012c7e8\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x12c80c](0x12c80c.c) | \`FUN\_0012c80c\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x12c834](0x12c834.c) | \`FUN\_0012c834\` | 功能未能确认。 | 未确认 | — |
| [0x12c874](0x12c874.c) | \`FUN\_0012c874\` | 功能未能确认；可见对 EVP\_PKEY\_id 的调用。 | 未确认 | — |
| [0x12c8c8](0x12c8c8.c) | \`FUN\_0012c8c8\` | 功能未能确认。 | 未确认 | — |
| [0x12c8e4](0x12c8e4.c) | \`FUN\_0012c8e4\` | 功能未能确认；可见返回表达式 uVar1 &amp; 0xffffffff。 | 未确认 | — |
| [0x12c92c](0x12c92c.c) | \`FUN\_0012c92c\` | 功能未能确认；可见对 EVP\_PKEY\_asn1\_find\_str、EVP\_PKEY\_asn1\_get0\_info 的调用。 | 未确认 | — |
| [0x12c98c](0x12c98c.c) | \`FUN\_0012c98c\` | 功能未能确认；可见对 CRYPTO\_THREAD\_run\_once 的调用。 | 未确认 | — |
| [0x12c9c4](0x12c9c4.c) | \`FUN\_0012c9c4\` | 功能未能确认；可见对 COMP\_zlib、CRYPTO\_mem\_ctrl 的调用。 | 未确认 | — |
| [0x12ca7c](0x12ca7c.c) | \`FUN\_0012ca7c\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、CONF\_parse\_list 的调用。 | 未确认 | — |
| [0x12cb14](0x12cb14.c) | \`FUN\_0012cb14\` | 功能未能确认；可见对 memcpy、OPENSSL\_sk\_push 的调用。 | 未确认 | — |
| [0x12cbc4](0x12cbc4.c) | \`FUN\_0012cbc4\` | 功能未能确认；可见对 OPENSSL\_sk\_dup、OPENSSL\_sk\_free 的调用。 | 未确认 | — |
| [0x12cc20](0x12cc20.c) | \`FUN\_0012cc20\` | 功能未能确认；可见对 OPENSSL\_sk\_dup、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x12ccfc](0x12ccfc.c) | \`FUN\_0012ccfc\` | 功能未能确认；可见将 1 写入 plVar5 偏移 1 处的操作。 | 未确认 | — |
| [0x12cf80](0x12cf80.c) | \`FUN\_0012cf80\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x12d0b4](0x12d0b4.c) | \`FUN\_0012d0b4\` | 功能未能确认；可见对 ERR\_put\_error、strncmp 的调用。 | 未确认 | — |
| [0x12d49c](0x12d49c.c) | \`FUN\_0012d49c\` | 功能未能确认；可见对 OBJ\_nid2sn、EVP\_get\_cipherbyname 的调用。 | 未确认 | — |
| [0x12d6a8](0x12d6a8.c) | \`FUN\_0012d6a8\` | 功能未能确认；可见对 OPENSSL\_sk\_find、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x12d94c](0x12d94c.c) | \`FUN\_0012d94c\` | 功能未能确认。 | 未确认 | — |
| [0x12d974](0x12d974.c) | \`FUN\_0012d974\` | 功能未能确认；函数体调用了 FUN\_00129344、FUN\_0012d94c。 | 未确认 | — |
| [0x12d988](0x12d988.c) | \`FUN\_0012d988\` | 功能未能确认；函数体调用了 FUN\_00129344、FUN\_0012d94c。 | 未确认 | — |
| [0x12d9a0](0x12d9a0.c) | \`SSL\_CTX\_set\_ciphersuites\` | 功能未能确认；函数体调用了 FUN\_0012ca7c、FUN\_0012cc20。 | 未确认 | — |
| [0x12d9e8](0x12d9e8.c) | \`SSL\_set\_ciphersuites\` | 功能未能确认；函数体调用了 FUN\_0012ca7c、FUN\_0012cc20。 | 未确认 | — |
| [0x12da30](0x12da30.c) | \`FUN\_0012da30\` | 功能未能确认；可见对 strncmp、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x12e294](0x12e294.c) | \`SSL\_CIPHER\_description\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x12e788](0x12e788.c) | \`SSL\_CIPHER\_get\_version\` | 功能未能确认；函数体调用了 FUN\_001338c8。 | 未确认 | — |
| [0x12e7b4](0x12e7b4.c) | \`SSL\_CIPHER\_get\_name\` | 功能未能确认。 | 未确认 | — |
| [0x12e7cc](0x12e7cc.c) | \`SSL\_CIPHER\_standard\_name\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x12e7e4](0x12e7e4.c) | \`OPENSSL\_cipher\_name\` | 功能未能确认；可见对 SSL\_CIPHER\_get\_name 的调用。 | 未确认 | — |
| [0x12e808](0x12e808.c) | \`SSL\_CIPHER\_get\_bits\` | 功能未能确认。 | 未确认 | — |
| [0x12e828](0x12e828.c) | \`SSL\_CIPHER\_get\_id\` | 功能未能确认。 | 未确认 | — |
| [0x12e830](0x12e830.c) | \`SSL\_CIPHER\_get\_protocol\_id\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x12e838](0x12e838.c) | \`FUN\_0012e838\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x12e8ac](0x12e8ac.c) | \`SSL\_COMP\_get\_compression\_methods\` | 功能未能确认；函数体调用了 FUN\_0012c98c。 | 未确认 | 调用约定未知 |
| [0x12e8c8](0x12e8c8.c) | \`SSL\_COMP\_set0\_compression\_methods\` | 功能未能确认；可见将 param\_1 写入 DAT\_0017d4e8 的操作。 | 未确认 | — |
| [0x12e8e0](0x12e8e0.c) | \`FUN\_0012e8e0\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x12e8fc](0x12e8fc.c) | \`SSL\_COMP\_add\_compression\_method\` | 功能未能确认；可见对 COMP\_get\_type、CRYPTO\_mem\_ctrl 的调用。 | 未确认 | — |
| [0x12ea50](0x12ea50.c) | \`SSL\_COMP\_get\_name\` | 功能未能确认；可见对 COMP\_get\_name 的调用。 | 未确认 | — |
| [0x12ea5c](0x12ea5c.c) | \`SSL\_COMP\_get0\_name\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x12ea64](0x12ea64.c) | \`SSL\_COMP\_get\_id\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x12ea6c](0x12ea6c.c) | \`FUN\_0012ea6c\` | 功能未能确认。 | 未确认 | — |
| [0x12eaac](0x12eaac.c) | \`SSL\_CIPHER\_find\` | 通过表中偏移 0x90 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x12eabc](0x12eabc.c) | \`SSL\_CIPHER\_get\_cipher\_nid\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x12eb08](0x12eb08.c) | \`SSL\_CIPHER\_get\_digest\_nid\` | 功能未能确认；函数体调用了 FUN\_0012c8e4。 | 未确认 | — |
| [0x12eb4c](0x12eb4c.c) | \`SSL\_CIPHER\_get\_kx\_nid\` | 功能未能确认；函数体调用了 FUN\_0012c8e4。 | 未确认 | — |
| [0x12eb90](0x12eb90.c) | \`SSL\_CIPHER\_get\_auth\_nid\` | 功能未能确认；函数体调用了 FUN\_0012c8e4。 | 未确认 | — |
| [0x12ebd4](0x12ebd4.c) | \`SSL\_CIPHER\_get\_handshake\_digest\` | 功能未能确认。 | 未确认 | — |
| [0x12ebfc](0x12ebfc.c) | \`SSL\_CIPHER\_is\_aead\` | 返回表达式 \*(uint \*)(param\_1 + 0x28) &gt;&gt; 6 &amp; 1 的值。 | 已注释 | — |
| [0x12ec08](0x12ec08.c) | \`FUN\_0012ec08\` | 功能未能确认；可见对 SSL\_CIPHER\_get\_digest\_nid、OBJ\_nid2sn 的调用。 | 未确认 | — |
| [0x12ed24](0x12ed24.c) | \`FUN\_0012ed24\` | 功能未能确认；函数体调用了 FUN\_0012c8c8。 | 未确认 | — |
| [0x12ed58](0x12ed58.c) | \`FUN\_0012ed58\` | 功能未能确认；检查 param\_2 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x12edac](0x12edac.c) | \`FUN\_0012edac\` | 功能未能确认；可见对 strlen、strncmp 的调用。 | 未确认 | — |
| [0x12ee70](0x12ee70.c) | \`FUN\_0012ee70\` | 功能未能确认；可见对 strcmp、strncasecmp 的调用。 | 未确认 | — |
| [0x12ef84](0x12ef84.c) | \`FUN\_0012ef84\` | 功能未能确认；可见对 atoi、SSL\_CTX\_set\_num\_tickets 的调用。 | 未确认 | — |
| [0x12efe8](0x12efe8.c) | \`FUN\_0012efe8\` | 功能未能确认；可见对 atoi、SSL\_CTX\_set\_block\_padding 的调用。 | 未确认 | — |
| [0x12f04c](0x12f04c.c) | \`FUN\_0012f04c\` | 功能未能确认；可见对 SSL\_CTX\_ctrl、SSL\_ctrl 的调用。 | 未确认 | — |
| [0x12f090](0x12f090.c) | \`FUN\_0012f090\` | 功能未能确认；可见对 SSL\_CTX\_ctrl、SSL\_ctrl 的调用。 | 未确认 | — |
| [0x12f0d0](0x12f0d0.c) | \`FUN\_0012f0d0\` | 功能未能确认；可见对 SSL\_CTX\_ctrl、SSL\_ctrl 的调用。 | 未确认 | — |
| [0x12f1f8](0x12f1f8.c) | \`FUN\_0012f1f8\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、SSL\_add\_dir\_cert\_subjects\_to\_stack 的调用。 | 未确认 | — |
| [0x12f248](0x12f248.c) | \`FUN\_0012f248\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、SSL\_add\_file\_cert\_subjects\_to\_stack 的调用。 | 未确认 | — |
| [0x12f368](0x12f368.c) | \`FUN\_0012f368\` | 功能未能确认；可见对 SSL\_CTX\_use\_serverinfo\_file 的调用。 | 未确认 | — |
| [0x12f394](0x12f394.c) | \`FUN\_0012f394\` | 功能未能确认；可见对 SSL\_CTX\_use\_PrivateKey\_file、SSL\_use\_PrivateKey\_file 的调用。 | 未确认 | — |
| [0x12f3fc](0x12f3fc.c) | \`FUN\_0012f3fc\` | 功能未能确认；可见对 SSL\_CTX\_use\_certificate\_chain\_file、SSL\_use\_certificate\_chain\_file 的调用。 | 未确认 | — |
| [0x12f648](0x12f648.c) | \`FUN\_0012f648\` | 功能未能确认；可见对 SSL\_CTX\_set\_ciphersuites、SSL\_set\_ciphersuites 的调用。 | 未确认 | — |
| [0x12f698](0x12f698.c) | \`FUN\_0012f698\` | 功能未能确认；可见对 SSL\_CTX\_set\_cipher\_list、SSL\_set\_cipher\_list 的调用。 | 未确认 | — |
| [0x12f6e8](0x12f6e8.c) | \`FUN\_0012f6e8\` | 功能未能确认；可见对 strcmp、strcasecmp 的调用。 | 未确认 | — |
| [0x12f7b4](0x12f7b4.c) | \`FUN\_0012f7b4\` | 功能未能确认；可见对 strcasecmp、strcmp 的调用。 | 未确认 | — |
| [0x12f8a8](0x12f8a8.c) | \`SSL\_CONF\_cmd\` | 功能未能确认；可见对 ERR\_put\_error、ERR\_add\_error\_data 的调用。 | 未确认 | — |
| [0x12fa20](0x12fa20.c) | \`SSL\_CONF\_cmd\_argv\` | 功能未能确认；可见对 SSL\_CONF\_cmd 的调用。 | 未确认 | — |
| [0x12fad0](0x12fad0.c) | \`SSL\_CONF\_cmd\_value\_type\` | 功能未能确认；函数体调用了 FUN\_0012edac、FUN\_0012f6e8。 | 未确认 | — |
| [0x12fb1c](0x12fb1c.c) | \`SSL\_CONF\_CTX\_new\` | 将调用转交给 CRYPTO\_zalloc。 | 已注释 | — |
| [0x12fb30](0x12fb30.c) | \`SSL\_CONF\_CTX\_finish\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free、SSL\_CTX\_set0\_CA\_list 的调用。 | 未确认 | — |
| [0x12fc00](0x12fc00.c) | \`SSL\_CONF\_CTX\_free\` | 功能未能确认；可见对 CRYPTO\_free、OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x12fc84](0x12fc84.c) | \`SSL\_CONF\_CTX\_set\_flags\` | 功能未能确认；可见返回表达式 param\_2 \| uVar1。 | 未确认 | — |
| [0x12fc98](0x12fc98.c) | \`SSL\_CONF\_CTX\_clear\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x12fcac](0x12fcac.c) | \`SSL\_CONF\_CTX\_set1\_prefix\` | 功能未能确认；可见对 CRYPTO\_strdup、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x12fd2c](0x12fd2c.c) | \`SSL\_CONF\_CTX\_set\_ssl\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x12fd70](0x12fd70.c) | \`SSL\_CONF\_CTX\_set\_ssl\_ctx\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x12fdb4](0x12fdb4.c) | \`ERR\_load\_SSL\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | 调用约定未知 |
| [0x12fe00](0x12fe00.c) | \`FUN\_0012fe00\` | 功能未能确认；可见对 ERR\_load\_SSL\_strings 的调用。 | 未确认 | — |
| [0x12fe24](0x12fe24.c) | \`FUN\_0012fe24\` | 功能未能确认；可见对 EVP\_des\_cbc、EVP\_add\_cipher 的调用。 | 未确认 | — |
| [0x130008](0x130008.c) | \`OPENSSL\_init\_ssl\` | 功能未能确认；可见对 OPENSSL\_init\_crypto、CRYPTO\_THREAD\_run\_once 的调用。 | 未确认 | — |
| [0x1300f8](0x1300f8.c) | \`FUN\_001300f8\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1301f4](0x1301f4.c) | \`FUN\_001301f4\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x130230](0x130230.c) | \`FUN\_00130230\` | 功能未能确认；函数体调用了 FUN\_001301f4。 | 未确认 | — |
| [0x130258](0x130258.c) | \`FUN\_00130258\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free、X509\_free 的调用。 | 未确认 | — |
| [0x1302b0](0x1302b0.c) | \`FUN\_001302b0\` | 功能未能确认；可见对 ASYNC\_WAIT\_CTX\_new、ASYNC\_start\_job 的调用。 | 未确认 | — |
| [0x1303d4](0x1303d4.c) | \`FUN\_001303d4\` | 功能未能确认。 | 未确认 | — |
| [0x130404](0x130404.c) | \`FUN\_00130404\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x130424](0x130424.c) | \`FUN\_00130424\` | 功能未能确认；可见对 CRYPTO\_free、EVP\_PKEY\_free 的调用。 | 未确认 | — |
| [0x130474](0x130474.c) | \`FUN\_00130474\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x13049c](0x13049c.c) | \`FUN\_0013049c\` | 功能未能确认；可见对 ERR\_put\_error、ASYNC\_get\_current\_job 的调用。 | 未确认 | — |
| [0x1305a0](0x1305a0.c) | \`FUN\_001305a0\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x130674](0x130674.c) | \`FUN\_00130674\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x130734](0x130734.c) | \`FUN\_00130734\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x1307bc](0x1307bc.c) | \`FUN\_001307bc\` | 功能未能确认；可见对 strlen、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x130930](0x130930.c) | \`SSL\_CTX\_set\_ssl\_version\` | 功能未能确认；可见对 SSL\_CTX\_set\_ciphersuites、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1309e0](0x1309e0.c) | \`SSL\_is\_dtls\` | 从参数相关的表达式中提取最低位。 | 已注释 | — |
| [0x1309f4](0x1309f4.c) | \`SSL\_up\_ref\` | 功能未能确认；函数体调用了 FUN\_00130404。 | 未确认 | — |
| [0x130a2c](0x130a2c.c) | \`SSL\_CTX\_set\_session\_id\_context\` | 功能未能确认；可见对 memcpy、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x130a7c](0x130a7c.c) | \`SSL\_set\_session\_id\_context\` | 功能未能确认；可见对 memcpy、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x130acc](0x130acc.c) | \`SSL\_CTX\_set\_generate\_session\_id\` | 功能未能确认；可见对 CRYPTO\_THREAD\_write\_lock、CRYPTO\_THREAD\_unlock 的调用。 | 未确认 | — |
| [0x130b04](0x130b04.c) | \`SSL\_set\_generate\_session\_id\` | 功能未能确认；可见对 CRYPTO\_THREAD\_write\_lock、CRYPTO\_THREAD\_unlock 的调用。 | 未确认 | — |
| [0x130b3c](0x130b3c.c) | \`SSL\_has\_matching\_session\_id\` | 功能未能确认；可见对 memcpy、CRYPTO\_THREAD\_read\_lock 的调用。 | 未确认 | — |
| [0x130bc0](0x130bc0.c) | \`SSL\_CTX\_set\_purpose\` | 调用 X509\_VERIFY\_PARAM\_set\_purpose 并返回其结果。 | 已注释 | — |
| [0x130bc8](0x130bc8.c) | \`SSL\_set\_purpose\` | 调用 X509\_VERIFY\_PARAM\_set\_purpose 并返回其结果。 | 已注释 | — |
| [0x130bd0](0x130bd0.c) | \`SSL\_CTX\_set\_trust\` | 调用 X509\_VERIFY\_PARAM\_set\_trust 并返回其结果。 | 已注释 | — |
| [0x130bd8](0x130bd8.c) | \`SSL\_set\_trust\` | 调用 X509\_VERIFY\_PARAM\_set\_trust 并返回其结果。 | 已注释 | — |
| [0x130be0](0x130be0.c) | \`SSL\_set1\_host\` | 将调用转交给 X509\_VERIFY\_PARAM\_set1\_host。 | 已注释 | — |
| [0x130bec](0x130bec.c) | \`SSL\_add1\_host\` | 将调用转交给 X509\_VERIFY\_PARAM\_add1\_host。 | 已注释 | — |
| [0x130bf8](0x130bf8.c) | \`SSL\_set\_hostflags\` | 将调用转交给 X509\_VERIFY\_PARAM\_set\_hostflags。 | 已注释 | — |
| [0x130c00](0x130c00.c) | \`SSL\_get0\_peername\` | 将调用转交给 X509\_VERIFY\_PARAM\_get0\_peername。 | 已注释 | — |
| [0x130c08](0x130c08.c) | \`SSL\_CTX\_dane\_enable\` | 功能未能确认；可见对 CRYPTO\_zalloc、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x130d24](0x130d24.c) | \`SSL\_CTX\_dane\_set\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x130d38](0x130d38.c) | \`SSL\_CTX\_dane\_clear\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x130d4c](0x130d4c.c) | \`SSL\_dane\_set\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x130d60](0x130d60.c) | \`SSL\_dane\_clear\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x130d74](0x130d74.c) | \`SSL\_get0\_dane\_authority\` | 功能未能确认；可见对 OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x130dfc](0x130dfc.c) | \`SSL\_get0\_dane\_tlsa\` | 功能未能确认；可见对 OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x130ec4](0x130ec4.c) | \`SSL\_get0\_dane\` | 返回表达式 param\_1 + 0xd8 的值。 | 已注释 | — |
| [0x130ecc](0x130ecc.c) | \`SSL\_dane\_tlsa\_add\` | 功能未能确认；可见对 ERR\_put\_error、CRYPTO\_zalloc 的调用。 | 未确认 | — |
| [0x13125c](0x13125c.c) | \`SSL\_CTX\_dane\_mtype\_set\` | 功能未能确认；可见对 ERR\_put\_error、CRYPTO\_realloc 的调用。 | 未确认 | — |
| [0x131390](0x131390.c) | \`SSL\_CTX\_set1\_param\` | 调用 X509\_VERIFY\_PARAM\_set1 并返回其结果。 | 已注释 | — |
| [0x131398](0x131398.c) | \`SSL\_set1\_param\` | 调用 X509\_VERIFY\_PARAM\_set1 并返回其结果。 | 已注释 | — |
| [0x1313a0](0x1313a0.c) | \`SSL\_CTX\_get0\_param\` | 读取并返回 param\_1 偏移 0x1a0 处的字段。 | 已注释 | — |
| [0x1313a8](0x1313a8.c) | \`SSL\_get0\_param\` | 读取并返回 param\_1 偏移 0xd0 处的字段。 | 已注释 | — |
| [0x1313b0](0x1313b0.c) | \`SSL\_certs\_clear\` | 将调用转交给 FUN\_0012b498。 | 已注释 | — |
| [0x1313b8](0x1313b8.c) | \`SSL\_set0\_rbio\` | 功能未能确认；可见对 BIO\_free\_all 的调用。 | 未确认 | — |
| [0x1313e4](0x1313e4.c) | \`SSL\_set0\_wbio\` | 功能未能确认；可见对 BIO\_pop、BIO\_free\_all 的调用。 | 未确认 | — |
| [0x131438](0x131438.c) | \`SSL\_get\_rbio\` | 功能未能确认。 | 未确认 | — |
| [0x131440](0x131440.c) | \`SSL\_get\_wbio\` | 功能未能确认；可见对 BIO\_next 的调用。 | 未确认 | — |
| [0x131458](0x131458.c) | \`SSL\_set\_bio\` | 功能未能确认；可见对 SSL\_get\_rbio、SSL\_get\_wbio 的调用。 | 未确认 | — |
| [0x131530](0x131530.c) | \`SSL\_get\_rfd\` | 功能未能确认；可见对 SSL\_get\_rbio、BIO\_find\_type 的调用。 | 未确认 | — |
| [0x13156c](0x13156c.c) | \`SSL\_get\_fd\` | 功能未能确认；可见对 SSL\_get\_rbio、BIO\_find\_type 的调用。 | 未确认 | — |
| [0x131570](0x131570.c) | \`SSL\_get\_wfd\` | 功能未能确认；可见对 SSL\_get\_wbio、BIO\_find\_type 的调用。 | 未确认 | — |
| [0x1315ac](0x1315ac.c) | \`SSL\_set\_fd\` | 功能未能确认；可见对 BIO\_s\_socket、BIO\_new 的调用。 | 未确认 | — |
| [0x13162c](0x13162c.c) | \`SSL\_set\_wfd\` | 功能未能确认；可见对 SSL\_get\_rbio、BIO\_method\_type 的调用。 | 未确认 | — |
| [0x1316e8](0x1316e8.c) | \`SSL\_set\_rfd\` | 功能未能确认；可见对 SSL\_get\_wbio、BIO\_method\_type 的调用。 | 未确认 | — |
| [0x1317a4](0x1317a4.c) | \`SSL\_get\_finished\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1317e8](0x1317e8.c) | \`SSL\_get\_peer\_finished\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x13182c](0x13182c.c) | \`SSL\_get\_verify\_mode\` | 功能未能确认。 | 未确认 | — |
| [0x131834](0x131834.c) | \`SSL\_get\_verify\_depth\` | 调用 X509\_VERIFY\_PARAM\_get\_depth 并返回其结果。 | 已注释 | — |
| [0x13183c](0x13183c.c) | \`SSL\_get\_verify\_callback\` | 返回表达式 (int)\*(undefined8 \*)((ulong)(uint)param\_1 + 0x568) 的值。 | 已注释 | — |
| [0x131844](0x131844.c) | \`SSL\_CTX\_get\_verify\_mode\` | 功能未能确认。 | 未确认 | — |
| [0x13184c](0x13184c.c) | \`SSL\_CTX\_get\_verify\_depth\` | 调用 X509\_VERIFY\_PARAM\_get\_depth 并返回其结果。 | 已注释 | — |
| [0x131854](0x131854.c) | \`SSL\_CTX\_get\_verify\_callback\` | 返回表达式 (int)\*(undefined8 \*)((ulong)(uint)param\_1 + 400) 的值。 | 已注释 | — |
| [0x13185c](0x13185c.c) | \`SSL\_set\_verify\` | 功能未能确认。 | 未确认 | — |
| [0x13186c](0x13186c.c) | \`SSL\_set\_verify\_depth\` | 将调用转交给 X509\_VERIFY\_PARAM\_set\_depth。 | 已注释 | — |
| [0x131874](0x131874.c) | \`SSL\_set\_read\_ahead\` | 功能未能确认。 | 未确认 | — |
| [0x13187c](0x13187c.c) | \`SSL\_get\_read\_ahead\` | 功能未能确认。 | 未确认 | — |
| [0x131884](0x131884.c) | \`SSL\_pending\` | 功能未能确认。 | 未确认 | — |
| [0x1318b0](0x1318b0.c) | \`SSL\_has\_pending\` | 功能未能确认；函数体调用了 FUN\_0012234c、FUN\_0012233c。 | 未确认 | — |
| [0x1318ec](0x1318ec.c) | \`SSL\_get\_peer\_certificate\` | 功能未能确认；可见对 X509\_up\_ref 的调用。 | 未确认 | — |
| [0x13192c](0x13192c.c) | \`SSL\_get\_peer\_cert\_chain\` | 功能未能确认。 | 未确认 | — |
| [0x131948](0x131948.c) | \`SSL\_copy\_session\_id\` | 功能未能确认；可见对 SSL\_get\_session、SSL\_set\_session 的调用。 | 未确认 | — |
| [0x1319f8](0x1319f8.c) | \`SSL\_CTX\_check\_private\_key\` | 功能未能确认；可见对 X509\_check\_private\_key、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x131a60](0x131a60.c) | \`SSL\_check\_private\_key\` | 功能未能确认；可见对 X509\_check\_private\_key、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x131adc](0x131adc.c) | \`SSL\_waiting\_for\_async\` | 返回表达式 \*(long \*)(param\_1 + 0x17e0) != 0 的值。 | 已注释 | — |
| [0x131aec](0x131aec.c) | \`SSL\_get\_all\_async\_fds\` | 功能未能确认；可见对 ASYNC\_WAIT\_CTX\_get\_all\_fds 的调用。 | 未确认 | — |
| [0x131b00](0x131b00.c) | \`SSL\_get\_changed\_async\_fds\` | 功能未能确认；可见对 ASYNC\_WAIT\_CTX\_get\_changed\_fds 的调用。 | 未确认 | — |
| [0x131b14](0x131b14.c) | \`SSL\_get\_default\_timeout\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x131b20](0x131b20.c) | \`FUN\_00131b20\` | 功能未能确认；可见对 ERR\_put\_error、ASYNC\_get\_current\_job 的调用。 | 未确认 | — |
| [0x131c48](0x131c48.c) | \`SSL\_read\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x131c98](0x131c98.c) | \`SSL\_read\_ex\` | 功能未能确认；函数体调用了 FUN\_00131b20。 | 未确认 | — |
| [0x131cb4](0x131cb4.c) | \`SSL\_get\_early\_data\_status\` | 读取并返回 param\_1 偏移 0x6f8 处的字段。 | 已注释 | — |
| [0x131cbc](0x131cbc.c) | \`SSL\_peek\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x131d0c](0x131d0c.c) | \`SSL\_peek\_ex\` | 功能未能确认；函数体调用了 FUN\_0013049c。 | 未确认 | — |
| [0x131d28](0x131d28.c) | \`FUN\_00131d28\` | 功能未能确认；可见对 ERR\_put\_error、ASYNC\_get\_current\_job 的调用。 | 未确认 | — |
| [0x131e64](0x131e64.c) | \`SSL\_write\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x131eb4](0x131eb4.c) | \`SSL\_write\_ex\` | 功能未能确认；函数体调用了 FUN\_00131d28。 | 未确认 | — |
| [0x131ed0](0x131ed0.c) | \`SSL\_shutdown\` | 功能未能确认；可见对 SSL\_in\_init、ASYNC\_get\_current\_job 的调用。 | 未确认 | — |
| [0x131f84](0x131f84.c) | \`SSL\_key\_update\` | 功能未能确认；可见对 SSL\_is\_init\_finished、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x132054](0x132054.c) | \`SSL\_get\_key\_update\_type\` | 读取并返回 param\_1 偏移 0x764 处的字段。 | 已注释 | — |
| [0x13205c](0x13205c.c) | \`SSL\_renegotiate\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1320e4](0x1320e4.c) | \`SSL\_renegotiate\_abbreviated\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x13216c](0x13216c.c) | \`SSL\_renegotiate\_pending\` | 功能未能确认。 | 未确认 | — |
| [0x13217c](0x13217c.c) | \`SSL\_ctrl\` | 功能未能确认；可见对 SSL\_in\_init 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x132410](0x132410.c) | \`SSL\_dane\_enable\` | 功能未能确认；可见对 SSL\_ctrl、X509\_VERIFY\_PARAM\_set1\_host 的调用。 | 未确认 | — |
| [0x132530](0x132530.c) | \`SSL\_callback\_ctrl\` | 功能未能确认；检查条件 param\_2 == 0xf。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x132554](0x132554.c) | \`SSL\_CTX\_sessions\` | 功能未能确认。 | 未确认 | — |
| [0x13255c](0x13255c.c) | \`SSL\_CTX\_ctrl\` | 功能未能确认；可见对 OPENSSL\_LH\_num\_items 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x132888](0x132888.c) | \`SSL\_CTX\_callback\_ctrl\` | 功能未能确认；检查条件 param\_2 == 0xf。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1328e8](0x1328e8.c) | \`SSL\_get\_ciphers\` | 功能未能确认。 | 未确认 | — |
| [0x132910](0x132910.c) | \`SSL\_get\_client\_ciphers\` | 功能未能确认。 | 未确认 | — |
| [0x132934](0x132934.c) | \`SSL\_get1\_supported\_ciphers\` | 功能未能确认；可见对 SSL\_get\_ciphers、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x1329f4](0x1329f4.c) | \`FUN\_001329f4\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x132a1c](0x132a1c.c) | \`SSL\_get\_cipher\_list\` | 功能未能确认；可见对 SSL\_get\_ciphers、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x132a78](0x132a78.c) | \`SSL\_CTX\_get\_ciphers\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x132a8c](0x132a8c.c) | \`SSL\_CTX\_set\_cipher\_list\` | 功能未能确认；可见对 OPENSSL\_sk\_num、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x132b00](0x132b00.c) | \`SSL\_set\_cipher\_list\` | 功能未能确认；可见对 OPENSSL\_sk\_num、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x132b78](0x132b78.c) | \`SSL\_get\_shared\_ciphers\` | 功能未能确认；可见对 SSL\_get\_ciphers、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x132c9c](0x132c9c.c) | \`SSL\_get\_servername\` | 功能未能确认。 | 未确认 | — |
| [0x132cc4](0x132cc4.c) | \`SSL\_get\_servername\_type\` | 功能未能确认。 | 未确认 | — |
| [0x132cf4](0x132cf4.c) | \`SSL\_select\_next\_proto\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x132dd8](0x132dd8.c) | \`SSL\_get0\_next\_proto\_negotiated\` | 功能未能确认。 | 未确认 | — |
| [0x132df8](0x132df8.c) | \`SSL\_CTX\_set\_next\_protos\_advertised\_cb\` | 功能未能确认。 | 未确认 | — |
| [0x132e04](0x132e04.c) | \`SSL\_CTX\_set\_next\_proto\_select\_cb\` | 功能未能确认。 | 未确认 | — |
| [0x132e10](0x132e10.c) | \`SSL\_CTX\_set\_alpn\_protos\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_memdup 的调用。 | 未确认 | — |
| [0x132e98](0x132e98.c) | \`SSL\_set\_alpn\_protos\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_memdup 的调用。 | 未确认 | — |
| [0x132f20](0x132f20.c) | \`SSL\_CTX\_set\_alpn\_select\_cb\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x268 处的操作。 | 未确认 | — |
| [0x132f2c](0x132f2c.c) | \`SSL\_get0\_alpn\_selected\` | 功能未能确认；检查条件 \*param\_2 == 0。 | 未确认 | — |
| [0x132f5c](0x132f5c.c) | \`SSL\_export\_keying\_material\` | 功能未能确认；通过 s-&gt;method-&gt;get\_timeout + 0x58 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x132f88](0x132f88.c) | \`SSL\_export\_keying\_material\_early\` | 功能未能确认；检查条件 \*param\_1 == 0x304。 | 未确认 | — |
| [0x132fa0](0x132fa0.c) | \`SSL\_CTX\_up\_ref\` | 功能未能确认；函数体调用了 FUN\_00130404。 | 未确认 | — |
| [0x132fd8](0x132fd8.c) | \`SSL\_CTX\_free\` | 功能未能确认；可见对 X509\_VERIFY\_PARAM\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x13315c](0x13315c.c) | \`SSL\_CTX\_new\` | 功能未能确认；可见对 ERR\_put\_error、OPENSSL\_init\_ssl 的调用。 | 未确认 | — |
| [0x133498](0x133498.c) | \`SSL\_CTX\_set\_default\_passwd\_cb\` | 功能未能确认。 | 未确认 | — |
| [0x1334a0](0x1334a0.c) | \`SSL\_CTX\_set\_default\_passwd\_cb\_userdata\` | 功能未能确认。 | 未确认 | — |
| [0x1334a8](0x1334a8.c) | \`SSL\_CTX\_get\_default\_passwd\_cb\` | 读取并返回 param\_1 偏移 0xb0 处的字段。 | 已注释 | — |
| [0x1334b0](0x1334b0.c) | \`SSL\_CTX\_get\_default\_passwd\_cb\_userdata\` | 读取并返回 param\_1 偏移 0xb8 处的字段。 | 已注释 | — |
| [0x1334b8](0x1334b8.c) | \`SSL\_set\_default\_passwd\_cb\` | 将 param\_2 写入 param\_1 偏移 0x17d0 处的字段。 | 已注释 | — |
| [0x1334c0](0x1334c0.c) | \`SSL\_set\_default\_passwd\_cb\_userdata\` | 将 param\_2 写入 param\_1 偏移 0x17d8 处的字段。 | 已注释 | — |
| [0x1334c8](0x1334c8.c) | \`SSL\_get\_default\_passwd\_cb\` | 读取并返回 param\_1 偏移 0x17d0 处的字段。 | 已注释 | — |
| [0x1334d0](0x1334d0.c) | \`SSL\_get\_default\_passwd\_cb\_userdata\` | 读取并返回 param\_1 偏移 0x17d8 处的字段。 | 已注释 | — |
| [0x1334d8](0x1334d8.c) | \`SSL\_CTX\_set\_cert\_verify\_callback\` | 功能未能确认。 | 未确认 | — |
| [0x1334e0](0x1334e0.c) | \`SSL\_CTX\_set\_verify\` | 功能未能确认。 | 未确认 | — |
| [0x1334ec](0x1334ec.c) | \`SSL\_CTX\_set\_verify\_depth\` | 将调用转交给 X509\_VERIFY\_PARAM\_set\_depth。 | 已注释 | — |
| [0x1334f4](0x1334f4.c) | \`SSL\_CTX\_set\_cert\_cb\` | 将调用转交给 FUN\_0012bc2c。 | 已注释 | — |
| [0x1334fc](0x1334fc.c) | \`SSL\_set\_cert\_cb\` | 将调用转交给 FUN\_0012bc2c。 | 已注释 | — |
| [0x133504](0x133504.c) | \`FUN\_00133504\` | 功能未能确认；可见对 X509\_get\_key\_usage、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x133560](0x133560.c) | \`FUN\_00133560\` | 功能未能确认。 | 未确认 | — |
| [0x133594](0x133594.c) | \`FUN\_00133594\` | 功能未能确认；可见对 SSL\_CTX\_add\_session、SSL\_SESSION\_up\_ref 的调用。 | 未确认 | — |
| [0x1336f8](0x1336f8.c) | \`SSL\_CTX\_get\_ssl\_method\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x133700](0x133700.c) | \`SSL\_get\_ssl\_method\` | 功能未能确认。 | 未确认 | — |
| [0x133708](0x133708.c) | \`SSL\_set\_ssl\_method\` | 功能未能确认。 | 未确认 | — |
| [0x1337a4](0x1337a4.c) | \`SSL\_do\_handshake\` | 功能未能确认；可见对 ERR\_put\_error、SSL\_in\_init 的调用。 | 未确认 | — |
| [0x133860](0x133860.c) | \`FUN\_00133860\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x133898](0x133898.c) | \`FUN\_00133898\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1338c8](0x1338c8.c) | \`FUN\_001338c8\` | 功能未能确认；检查条件 param\_1 == 0x302。 | 未确认 | — |
| [0x133978](0x133978.c) | \`SSL\_get\_version\` | 功能未能确认；函数体调用了 FUN\_001338c8。 | 未确认 | — |
| [0x133980](0x133980.c) | \`FUN\_00133980\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_free、COMP\_CTX\_free 的调用。 | 未确认 | — |
| [0x1339d4](0x1339d4.c) | \`SSL\_get\_certificate\` | 功能未能确认。 | 未确认 | — |
| [0x1339f0](0x1339f0.c) | \`SSL\_get\_privatekey\` | 功能未能确认。 | 未确认 | — |
| [0x133a0c](0x133a0c.c) | \`SSL\_CTX\_get0\_certificate\` | 功能未能确认。 | 未确认 | — |
| [0x133a28](0x133a28.c) | \`SSL\_CTX\_get0\_privatekey\` | 功能未能确认。 | 未确认 | — |
| [0x133a44](0x133a44.c) | \`SSL\_get\_current\_cipher\` | 功能未能确认。 | 未确认 | — |
| [0x133a5c](0x133a5c.c) | \`SSL\_get\_pending\_cipher\` | 返回表达式 \*(undefined8 \*)(\*(long \*)(param\_1 + 0xa8) + 0x238) 的值。 | 已注释 | — |
| [0x133a68](0x133a68.c) | \`SSL\_get\_current\_compression\` | 功能未能确认；可见对 COMP\_CTX\_get\_method 的调用。 | 未确认 | — |
| [0x133a7c](0x133a7c.c) | \`SSL\_get\_current\_expansion\` | 功能未能确认；可见对 COMP\_CTX\_get\_method 的调用。 | 未确认 | — |
| [0x133a90](0x133a90.c) | \`FUN\_00133a90\` | 功能未能确认；可见对 BIO\_f\_buffer、BIO\_new 的调用。 | 未确认 | — |
| [0x133b24](0x133b24.c) | \`FUN\_00133b24\` | 功能未能确认；可见对 BIO\_pop、BIO\_free 的调用。 | 未确认 | — |
| [0x133b6c](0x133b6c.c) | \`SSL\_CTX\_set\_quiet\_shutdown\` | 功能未能确认。 | 未确认 | — |
| [0x133b74](0x133b74.c) | \`SSL\_CTX\_get\_quiet\_shutdown\` | 功能未能确认。 | 未确认 | — |
| [0x133b7c](0x133b7c.c) | \`SSL\_set\_quiet\_shutdown\` | 功能未能确认。 | 未确认 | — |
| [0x133b84](0x133b84.c) | \`SSL\_get\_quiet\_shutdown\` | 功能未能确认。 | 未确认 | — |
| [0x133b8c](0x133b8c.c) | \`SSL\_set\_shutdown\` | 功能未能确认。 | 未确认 | — |
| [0x133b94](0x133b94.c) | \`SSL\_get\_shutdown\` | 功能未能确认。 | 未确认 | — |
| [0x133b9c](0x133b9c.c) | \`SSL\_version\` | 功能未能确认。 | 未确认 | — |
| [0x133ba4](0x133ba4.c) | \`FUN\_00133ba4\` | 功能未能确认；可见对 SSL\_version、X509\_get\_key\_usage 的调用。 | 未确认 | — |
| [0x133db0](0x133db0.c) | \`SSL\_client\_version\` | 读取并返回 param\_1 偏移 0x5f4 处的字段。 | 已注释 | — |
| [0x133db8](0x133db8.c) | \`SSL\_get\_SSL\_CTX\` | 功能未能确认。 | 未确认 | — |
| [0x133dc0](0x133dc0.c) | \`SSL\_set\_SSL\_CTX\` | 功能未能确认；可见对 memcmp、SSL\_CTX\_up\_ref 的调用。 | 未确认 | — |
| [0x133ea4](0x133ea4.c) | \`SSL\_CTX\_set\_default\_verify\_paths\` | 调用 X509\_STORE\_set\_default\_paths 并返回其结果。 | 已注释 | — |
| [0x133eac](0x133eac.c) | \`SSL\_CTX\_set\_default\_verify\_dir\` | 功能未能确认；可见对 X509\_LOOKUP\_hash\_dir、X509\_STORE\_add\_lookup 的调用。 | 未确认 | — |
| [0x133f00](0x133f00.c) | \`SSL\_CTX\_set\_default\_verify\_file\` | 功能未能确认；可见对 X509\_LOOKUP\_file、X509\_STORE\_add\_lookup 的调用。 | 未确认 | — |
| [0x133f54](0x133f54.c) | \`SSL\_CTX\_load\_verify\_locations\` | 调用 X509\_STORE\_load\_locations 并返回其结果。 | 已注释 | — |
| [0x133f5c](0x133f5c.c) | \`SSL\_set\_info\_callback\` | 功能未能确认。 | 未确认 | — |
| [0x133f64](0x133f64.c) | \`SSL\_get\_info\_callback\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x133f6c](0x133f6c.c) | \`SSL\_set\_verify\_result\` | 功能未能确认。 | 未确认 | — |
| [0x133f74](0x133f74.c) | \`SSL\_get\_verify\_result\` | 功能未能确认。 | 未确认 | — |
| [0x133f7c](0x133f7c.c) | \`SSL\_get\_client\_random\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x133fc0](0x133fc0.c) | \`SSL\_get\_server\_random\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x134004](0x134004.c) | \`SSL\_SESSION\_get\_master\_key\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x134044](0x134044.c) | \`SSL\_SESSION\_set1\_master\_key\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x134084](0x134084.c) | \`SSL\_set\_ex\_data\` | 调用 CRYPTO\_set\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x13408c](0x13408c.c) | \`SSL\_get\_ex\_data\` | 调用 CRYPTO\_get\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x134094](0x134094.c) | \`SSL\_CTX\_set\_ex\_data\` | 调用 CRYPTO\_set\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x13409c](0x13409c.c) | \`SSL\_CTX\_get\_ex\_data\` | 调用 CRYPTO\_get\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x1340a4](0x1340a4.c) | \`SSL\_CTX\_get\_cert\_store\` | 返回表达式 (X509\_STORE \*)param\_1-&gt;sessions 的值。 | 已注释 | — |
| [0x1340ac](0x1340ac.c) | \`SSL\_CTX\_set\_cert\_store\` | 功能未能确认；可见对 X509\_STORE\_free 的调用。 | 未确认 | — |
| [0x1340d8](0x1340d8.c) | \`SSL\_CTX\_set1\_cert\_store\` | 功能未能确认；可见对 X509\_STORE\_up\_ref、SSL\_CTX\_set\_cert\_store 的调用。 | 未确认 | — |
| [0x13410c](0x13410c.c) | \`SSL\_want\` | 功能未能确认。 | 未确认 | — |
| [0x134114](0x134114.c) | \`SSL\_get\_error\` | 功能未能确认；可见对 ERR\_peek\_error、SSL\_want 的调用。 | 未确认 | — |
| [0x134298](0x134298.c) | \`SSL\_CTX\_set\_tmp\_dh\_callback\` | 将调用转交给 SSL\_CTX\_callback\_ctrl。 | 已注释 | — |
| [0x1342a4](0x1342a4.c) | \`SSL\_set\_tmp\_dh\_callback\` | 将调用转交给 SSL\_callback\_ctrl。 | 已注释 | — |
| [0x1342b0](0x1342b0.c) | \`SSL\_CTX\_use\_psk\_identity\_hint\` | 功能未能确认；可见对 strlen、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x134360](0x134360.c) | \`SSL\_use\_psk\_identity\_hint\` | 功能未能确认；可见对 strlen、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x13441c](0x13441c.c) | \`SSL\_get\_psk\_identity\_hint\` | 功能未能确认。 | 未确认 | — |
| [0x134438](0x134438.c) | \`SSL\_get\_psk\_identity\` | 功能未能确认。 | 未确认 | — |
| [0x134454](0x134454.c) | \`SSL\_set\_psk\_client\_callback\` | 功能未能确认。 | 未确认 | — |
| [0x13445c](0x13445c.c) | \`SSL\_CTX\_set\_psk\_client\_callback\` | 功能未能确认。 | 未确认 | — |
| [0x134464](0x134464.c) | \`SSL\_set\_psk\_server\_callback\` | 功能未能确认。 | 未确认 | — |
| [0x13446c](0x13446c.c) | \`SSL\_CTX\_set\_psk\_server\_callback\` | 功能未能确认。 | 未确认 | — |
| [0x134474](0x134474.c) | \`SSL\_set\_psk\_find\_session\_callback\` | 将 param\_2 写入 param\_1 偏移 0x590 处的字段。 | 已注释 | — |
| [0x13447c](0x13447c.c) | \`SSL\_CTX\_set\_psk\_find\_session\_callback\` | 将 param\_2 写入 param\_1 偏移 0x2d8 处的字段。 | 已注释 | — |
| [0x134484](0x134484.c) | \`SSL\_set\_psk\_use\_session\_callback\` | 将 param\_2 写入 param\_1 偏移 0x598 处的字段。 | 已注释 | — |
| [0x13448c](0x13448c.c) | \`SSL\_CTX\_set\_psk\_use\_session\_callback\` | 将 param\_2 写入 param\_1 偏移 0x2e0 处的字段。 | 已注释 | — |
| [0x134494](0x134494.c) | \`SSL\_CTX\_set\_msg\_callback\` | 将调用转交给 SSL\_CTX\_callback\_ctrl。 | 已注释 | — |
| [0x1344a0](0x1344a0.c) | \`SSL\_set\_msg\_callback\` | 将调用转交给 SSL\_callback\_ctrl。 | 已注释 | — |
| [0x1344ac](0x1344ac.c) | \`SSL\_CTX\_set\_not\_resumable\_session\_callback\` | 将调用转交给 SSL\_CTX\_callback\_ctrl。 | 已注释 | — |
| [0x1344b8](0x1344b8.c) | \`SSL\_set\_not\_resumable\_session\_callback\` | 将调用转交给 SSL\_callback\_ctrl。 | 已注释 | — |
| [0x1344c4](0x1344c4.c) | \`SSL\_CTX\_set\_record\_padding\_callback\` | 将 param\_2 写入 param\_1 偏移 0x3b0 处的字段。 | 已注释 | — |
| [0x1344cc](0x1344cc.c) | \`SSL\_CTX\_set\_record\_padding\_callback\_arg\` | 将 param\_2 写入 param\_1 偏移 0x3b8 处的字段。 | 已注释 | — |
| [0x1344d4](0x1344d4.c) | \`SSL\_CTX\_get\_record\_padding\_callback\_arg\` | 读取并返回 param\_1 偏移 0x3b8 处的字段。 | 已注释 | — |
| [0x1344dc](0x1344dc.c) | \`SSL\_CTX\_set\_block\_padding\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x3c0 处的操作。 | 未确认 | — |
| [0x134508](0x134508.c) | \`SSL\_set\_record\_padding\_callback\` | 将 param\_2 写入 param\_1 偏移 0x1808 处的字段。 | 已注释 | — |
| [0x134510](0x134510.c) | \`SSL\_set\_record\_padding\_callback\_arg\` | 将 param\_2 写入 param\_1 偏移 0x1810 处的字段。 | 已注释 | — |
| [0x134518](0x134518.c) | \`SSL\_get\_record\_padding\_callback\_arg\` | 读取并返回 param\_1 偏移 0x1810 处的字段。 | 已注释 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x134520](0x134520.c) | \`SSL\_set\_block\_padding\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1818 处的操作。 | 未确认 | — |
| [0x13454c](0x13454c.c) | \`SSL\_set\_num\_tickets\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1830 处的操作。 | 未确认 | — |
| [0x134558](0x134558.c) | \`SSL\_get\_num\_tickets\` | 读取并返回 param\_1 偏移 0x1830 处的字段。 | 已注释 | — |
| [0x134560](0x134560.c) | \`SSL\_CTX\_set\_num\_tickets\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3e0 处的操作。 | 未确认 | — |
| [0x13456c](0x13456c.c) | \`SSL\_CTX\_get\_num\_tickets\` | 读取并返回 param\_1 偏移 0x3e0 处的字段。 | 已注释 | — |
| [0x134574](0x134574.c) | \`FUN\_00134574\` | 功能未能确认；可见对 EVP\_MD\_CTX\_free 的调用。 | 未确认 | — |
| [0x13459c](0x13459c.c) | \`FUN\_0013459c\` | 功能未能确认；可见调用方 SSL\_clear。 | 未确认 | — |
| [0x1345c8](0x1345c8.c) | \`SSL\_clear\` | 功能未能确认；可见对 SSL\_SESSION\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x134744](0x134744.c) | \`SSL\_free\` | 功能未能确认；可见对 X509\_VERIFY\_PARAM\_free、CRYPTO\_free\_ex\_data 的调用。 | 未确认 | — |
| [0x134980](0x134980.c) | \`SSL\_set\_accept\_state\` | 功能未能确认；函数体调用了 FUN\_00143430、FUN\_0013459c。 | 未确认 | — |
| [0x1349bc](0x1349bc.c) | \`SSL\_accept\` | 功能未能确认；可见对 SSL\_set\_accept\_state、SSL\_do\_handshake 的调用。 | 未确认 | — |
| [0x1349e8](0x1349e8.c) | \`SSL\_read\_early\_data\` | 功能未能确认；可见对 ERR\_put\_error、SSL\_in\_before 的调用。 | 未确认 | — |
| [0x134b20](0x134b20.c) | \`SSL\_set\_connect\_state\` | 功能未能确认；函数体调用了 FUN\_00143430、FUN\_0013459c。 | 未确认 | — |
| [0x134b58](0x134b58.c) | \`SSL\_connect\` | 功能未能确认；可见对 SSL\_set\_connect\_state、SSL\_do\_handshake 的调用。 | 未确认 | — |
| [0x134b84](0x134b84.c) | \`SSL\_write\_early\_data\` | 功能未能确认；可见对 SSL\_in\_before、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x134d04](0x134d04.c) | \`FUN\_00134d04\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、EVP\_DigestInit\_ex 的调用。 | 未确认 | — |
| [0x134d64](0x134d64.c) | \`FUN\_00134d64\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md、EVP\_MD\_size 的调用。 | 未确认 | — |
| [0x134e58](0x134e58.c) | \`SSL\_session\_reused\` | 读取并返回 param\_1 偏移 200 处的字段。 | 已注释 | — |
| [0x134e60](0x134e60.c) | \`SSL\_is\_server\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x134e68](0x134e68.c) | \`SSL\_set\_debug\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x134e6c](0x134e6c.c) | \`SSL\_set\_security\_level\` | 功能未能确认。 | 未确认 | — |
| [0x134e78](0x134e78.c) | \`SSL\_get\_security\_level\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(param\_1 + 0x490) + 0x200) 的值。 | 已注释 | — |
| [0x134e84](0x134e84.c) | \`SSL\_set\_security\_callback\` | 功能未能确认。 | 未确认 | — |
| [0x134e90](0x134e90.c) | \`SSL\_get\_security\_callback\` | 返回表达式 \*(undefined8 \*)(\*(long \*)(param\_1 + 0x490) + 0x1f8) 的值。 | 已注释 | — |
| [0x134e9c](0x134e9c.c) | \`SSL\_set0\_security\_ex\_data\` | 功能未能确认。 | 未确认 | — |
| [0x134ea8](0x134ea8.c) | \`SSL\_get0\_security\_ex\_data\` | 返回表达式 \*(undefined8 \*)(\*(long \*)(param\_1 + 0x490) + 0x208) 的值。 | 已注释 | — |
| [0x134eb4](0x134eb4.c) | \`SSL\_CTX\_set\_security\_level\` | 功能未能确认。 | 未确认 | — |
| [0x134ec0](0x134ec0.c) | \`SSL\_CTX\_get\_security\_level\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(param\_1 + 0x140) + 0x200) 的值。 | 已注释 | — |
| [0x134ecc](0x134ecc.c) | \`SSL\_CTX\_set\_security\_callback\` | 功能未能确认。 | 未确认 | — |
| [0x134ed8](0x134ed8.c) | \`SSL\_CTX\_get\_security\_callback\` | 返回表达式 \*(undefined8 \*)(\*(long \*)(param\_1 + 0x140) + 0x1f8) 的值。 | 已注释 | — |
| [0x134ee4](0x134ee4.c) | \`SSL\_CTX\_set0\_security\_ex\_data\` | 功能未能确认。 | 未确认 | — |
| [0x134ef0](0x134ef0.c) | \`SSL\_CTX\_get0\_security\_ex\_data\` | 返回表达式 \*(undefined8 \*)(\*(long \*)(param\_1 + 0x140) + 0x208) 的值。 | 已注释 | — |
| [0x134efc](0x134efc.c) | \`SSL\_CTX\_get\_options\` | 读取并返回 param\_1 偏移 0x128 处的字段。 | 已注释 | — |
| [0x134f04](0x134f04.c) | \`SSL\_get\_options\` | 读取并返回 param\_1 偏移 0x5d4 处的字段。 | 已注释 | — |
| [0x134f0c](0x134f0c.c) | \`SSL\_CTX\_set\_options\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x128 处的操作。 | 未确认 | — |
| [0x134f20](0x134f20.c) | \`SSL\_set\_options\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x5d4 处的操作。 | 未确认 | — |
| [0x134f34](0x134f34.c) | \`SSL\_CTX\_clear\_options\` | 功能未能确认。 | 未确认 | — |
| [0x134f48](0x134f48.c) | \`SSL\_clear\_options\` | 功能未能确认。 | 未确认 | — |
| [0x134f5c](0x134f5c.c) | \`SSL\_get0\_verified\_chain\` | 读取并返回 param\_1 偏移 0x5a8 处的字段。 | 已注释 | — |
| [0x134f64](0x134f64.c) | \`FUN\_00134f64\` | 将调用转交给 OBJ\_bsearch\_。 | 已注释 | — |
| [0x134f74](0x134f74.c) | \`SSL\_get0\_peer\_scts\` | 功能未能确认；可见对 d2i\_OCSP\_RESPONSE、OCSP\_response\_get1\_basic 的调用。 | 未确认 | — |
| [0x135114](0x135114.c) | \`SSL\_set\_ct\_validation\_callback\` | 功能未能确认；可见对 SSL\_CTX\_has\_client\_custom\_ext、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1351a4](0x1351a4.c) | \`SSL\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、CRYPTO\_THREAD\_lock\_new 的调用。 | 未确认 | — |
| [0x135544](0x135544.c) | \`SSL\_dup\` | 功能未能确认；可见对 SSL\_in\_init、SSL\_in\_before 的调用。 | 未确认 | — |
| [0x135890](0x135890.c) | \`SSL\_CTX\_set\_ct\_validation\_callback\` | 功能未能确认；可见对 SSL\_CTX\_has\_client\_custom\_ext、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1358f8](0x1358f8.c) | \`SSL\_ct\_is\_enabled\` | 返回表达式 \*(long \*)(param\_1 + 0x728) != 0 的值。 | 已注释 | — |
| [0x135908](0x135908.c) | \`SSL\_CTX\_ct\_is\_enabled\` | 返回表达式 \*(long \*)(param\_1 + 0x1b8) != 0 的值。 | 已注释 | — |
| [0x135918](0x135918.c) | \`FUN\_00135918\` | 功能未能确认；可见对 OPENSSL\_sk\_num、CT\_POLICY\_EVAL\_CTX\_new 的调用。 | 未确认 | — |
| [0x135aac](0x135aac.c) | \`SSL\_CTX\_enable\_ct\` | 功能未能确认；可见对 ERR\_put\_error、SSL\_CTX\_set\_ct\_validation\_callback 的调用。 | 未确认 | — |
| [0x135b08](0x135b08.c) | \`SSL\_enable\_ct\` | 功能未能确认；可见对 ERR\_put\_error、SSL\_set\_ct\_validation\_callback 的调用。 | 未确认 | — |
| [0x135b64](0x135b64.c) | \`SSL\_CTX\_set\_default\_ctlog\_list\_file\` | 将调用转交给 CTLOG\_STORE\_load\_default\_file。 | 已注释 | — |
| [0x135b6c](0x135b6c.c) | \`SSL\_CTX\_set\_ctlog\_list\_file\` | 将调用转交给 CTLOG\_STORE\_load\_file。 | 已注释 | — |
| [0x135b74](0x135b74.c) | \`SSL\_CTX\_set0\_ctlog\_store\` | 功能未能确认；可见对 CTLOG\_STORE\_free 的调用。 | 未确认 | — |
| [0x135ba0](0x135ba0.c) | \`SSL\_CTX\_get0\_ctlog\_store\` | 读取并返回 param\_1 偏移 0x1b0 处的字段。 | 已注释 | — |
| [0x135ba8](0x135ba8.c) | \`SSL\_CTX\_set\_client\_hello\_cb\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1f0 处的操作。 | 未确认 | — |
| [0x135bb0](0x135bb0.c) | \`SSL\_client\_hello\_isv2\` | 功能未能确认。 | 未确认 | — |
| [0x135bc8](0x135bc8.c) | \`SSL\_client\_hello\_get0\_legacy\_version\` | 功能未能确认。 | 未确认 | — |
| [0x135be0](0x135be0.c) | \`SSL\_client\_hello\_get0\_random\` | 功能未能确认。 | 未确认 | — |
| [0x135c04](0x135c04.c) | \`SSL\_client\_hello\_get0\_session\_id\` | 功能未能确认。 | 未确认 | — |
| [0x135c28](0x135c28.c) | \`SSL\_client\_hello\_get0\_ciphers\` | 功能未能确认。 | 未确认 | — |
| [0x135c4c](0x135c4c.c) | \`SSL\_client\_hello\_get0\_compression\_methods\` | 功能未能确认。 | 未确认 | — |
| [0x135c70](0x135c70.c) | \`SSL\_client\_hello\_get1\_extensions\_present\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x135d90](0x135d90.c) | \`SSL\_client\_hello\_get0\_ext\` | 功能未能确认。 | 未确认 | — |
| [0x135df8](0x135df8.c) | \`SSL\_free\_buffers\` | 功能未能确认；函数体调用了 FUN\_0012233c、FUN\_00122384。 | 未确认 | — |
| [0x135e40](0x135e40.c) | \`SSL\_alloc\_buffers\` | 功能未能确认；函数体调用了 FUN\_00124060、FUN\_00124128。 | 未确认 | — |
| [0x135e44](0x135e44.c) | \`SSL\_CTX\_set\_keylog\_callback\` | 将 param\_2 写入 param\_1 偏移 0x3a0 处的字段。 | 已注释 | — |
| [0x135e4c](0x135e4c.c) | \`SSL\_CTX\_get\_keylog\_callback\` | 读取并返回 param\_1 偏移 0x3a0 处的字段。 | 已注释 | — |
| [0x135e54](0x135e54.c) | \`FUN\_00135e54\` | 功能未能确认；检查条件 param\_3 &lt; 8。 | 未确认 | — |
| [0x135ec4](0x135ec4.c) | \`FUN\_00135ec4\` | 功能未能确认；函数体调用了 FUN\_001307bc。 | 未确认 | — |
| [0x135efc](0x135efc.c) | \`FUN\_00135efc\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_memdup 的调用。 | 未确认 | — |
| [0x136108](0x136108.c) | \`FUN\_00136108\` | 功能未能确认；可见对 ERR\_put\_error、OPENSSL\_sk\_new\_null 的调用。 | 未确认 | — |
| [0x136380](0x136380.c) | \`SSL\_bytes\_to\_cipher\_list\` | 功能未能确认；检查条件 param\_3 &lt; 0。 | 未确认 | — |
| [0x1363c0](0x1363c0.c) | \`SSL\_CTX\_set\_max\_early\_data\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3a8 处的操作。 | 未确认 | — |
| [0x1363cc](0x1363cc.c) | \`SSL\_CTX\_get\_max\_early\_data\` | 读取并返回 param\_1 偏移 0x3a8 处的字段。 | 已注释 | — |
| [0x1363d4](0x1363d4.c) | \`SSL\_set\_max\_early\_data\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x17f8 处的操作。 | 未确认 | — |
| [0x1363e0](0x1363e0.c) | \`SSL\_get\_max\_early\_data\` | 读取并返回 param\_1 偏移 0x17f8 处的字段。 | 已注释 | — |
| [0x1363e8](0x1363e8.c) | \`SSL\_CTX\_set\_recv\_max\_early\_data\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3ac 处的操作。 | 未确认 | — |
| [0x1363f4](0x1363f4.c) | \`SSL\_CTX\_get\_recv\_max\_early\_data\` | 读取并返回 param\_1 偏移 0x3ac 处的字段。 | 已注释 | — |
| [0x1363fc](0x1363fc.c) | \`SSL\_set\_recv\_max\_early\_data\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x17fc 处的操作。 | 未确认 | — |
| [0x136408](0x136408.c) | \`SSL\_get\_recv\_max\_early\_data\` | 读取并返回 param\_1 偏移 0x17fc 处的字段。 | 已注释 | — |
| [0x136410](0x136410.c) | \`FUN\_00136410\` | 功能未能确认；可见调用方 DTLSv1\_listen。 | 未确认 | — |
| [0x136440](0x136440.c) | \`FUN\_00136440\` | 功能未能确认。 | 未确认 | — |
| [0x136484](0x136484.c) | \`SSL\_stateless\` | 功能未能确认；可见对 SSL\_clear、ERR\_clear\_error 的调用。 | 未确认 | — |
| [0x136510](0x136510.c) | \`SSL\_CTX\_set\_post\_handshake\_auth\` | 将 param\_2 写入 param\_1 偏移 0x3f8 处的字段。 | 已注释 | — |
| [0x136518](0x136518.c) | \`SSL\_set\_post\_handshake\_auth\` | 将 param\_2 写入 param\_1 偏移 0x76c 处的字段。 | 已注释 | — |
| [0x136520](0x136520.c) | \`SSL\_verify\_client\_post\_handshake\` | 功能未能确认；可见对 SSL\_is\_init\_finished、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x136688](0x136688.c) | \`SSL\_CTX\_set\_session\_ticket\_cb\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3c8 处的操作。 | 未确认 | — |
| [0x13669c](0x13669c.c) | \`SSL\_CTX\_set\_allow\_early\_data\_cb\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 1000 处的操作。 | 未确认 | — |
| [0x1366a8](0x1366a8.c) | \`SSL\_set\_allow\_early\_data\_cb\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1848 处的操作。 | 未确认 | — |
| [0x1366b4](0x1366b4.c) | \`FUN\_001366b4\` | 功能未能确认；可见对 ERR\_put\_error、conf\_ssl\_name\_find 的调用。 | 未确认 | — |
| [0x1368d4](0x1368d4.c) | \`SSL\_add\_ssl\_module\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1368d8](0x1368d8.c) | \`SSL\_config\` | 将调用转交给 FUN\_001366b4。 | 已注释 | — |
| [0x1368e8](0x1368e8.c) | \`SSL\_CTX\_config\` | 将调用转交给 FUN\_001366b4。 | 已注释 | — |
| [0x1368fc](0x1368fc.c) | \`FUN\_001368fc\` | 将调用转交给 FUN\_001366b4。 | 已注释 | — |
| [0x136910](0x136910.c) | \`FUN\_00136910\` | 功能未能确认；可见返回表达式 3 &lt; uVar2。 | 未确认 | — |
| [0x136998](0x136998.c) | \`FUN\_00136998\` | 功能未能确认；可见对 X509\_get0\_pubkey、EVP\_PKEY\_get0\_EC\_KEY 的调用。 | 未确认 | — |
| [0x136b28](0x136b28.c) | \`FUN\_00136b28\` | 功能未能确认；可见对 ERR\_put\_error、X509\_get0\_pubkey 的调用。 | 未确认 | — |
| [0x136c64](0x136c64.c) | \`FUN\_00136c64\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x136f38](0x136f38.c) | \`FUN\_00136f38\` | 功能未能确认；可见返回表达式 1 &lt; uVar3。 | 未确认 | — |
| [0x136f7c](0x136f7c.c) | \`FUN\_00136f7c\` | 功能未能确认；函数体调用了 FUN\_00136f38。 | 未确认 | — |
| [0x136fe4](0x136fe4.c) | \`FUN\_00136fe4\` | 功能未能确认；可见对 SSL\_CTX\_add\_server\_custom\_ext、SSL\_CTX\_add\_custom\_ext 的调用。 | 未确认 | — |
| [0x137128](0x137128.c) | \`FUN\_00137128\` | 功能未能确认；函数体调用了 FUN\_00133560、FUN\_00136910。 | 未确认 | — |
| [0x13726c](0x13726c.c) | \`SSL\_use\_certificate\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1372f4](0x1372f4.c) | \`SSL\_use\_certificate\_file\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x137420](0x137420.c) | \`SSL\_use\_certificate\_ASN1\` | 功能未能确认；可见对 d2i\_X509、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x13749c](0x13749c.c) | \`SSL\_use\_RSAPrivateKey\` | 功能未能确认；可见对 ERR\_put\_error、EVP\_PKEY\_new 的调用。 | 未确认 | — |
| [0x137568](0x137568.c) | \`SSL\_use\_RSAPrivateKey\_file\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x137684](0x137684.c) | \`SSL\_use\_RSAPrivateKey\_ASN1\` | 功能未能确认；可见对 d2i\_RSAPrivateKey、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1376fc](0x1376fc.c) | \`SSL\_use\_PrivateKey\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x137738](0x137738.c) | \`SSL\_use\_PrivateKey\_file\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x137854](0x137854.c) | \`SSL\_use\_PrivateKey\_ASN1\` | 功能未能确认；可见对 d2i\_PrivateKey、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1378cc](0x1378cc.c) | \`SSL\_CTX\_use\_certificate\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x137958](0x137958.c) | \`FUN\_00137958\` | 功能未能确认；可见对 ERR\_clear\_error、BIO\_s\_file 的调用。 | 未确认 | — |
| [0x137b24](0x137b24.c) | \`SSL\_CTX\_use\_certificate\_file\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x137c4c](0x137c4c.c) | \`SSL\_CTX\_use\_certificate\_ASN1\` | 功能未能确认；可见对 d2i\_X509、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x137cc8](0x137cc8.c) | \`SSL\_CTX\_use\_RSAPrivateKey\` | 功能未能确认；可见对 ERR\_put\_error、EVP\_PKEY\_new 的调用。 | 未确认 | — |
| [0x137d94](0x137d94.c) | \`SSL\_CTX\_use\_RSAPrivateKey\_file\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x137eac](0x137eac.c) | \`SSL\_CTX\_use\_RSAPrivateKey\_ASN1\` | 功能未能确认；可见对 d2i\_RSAPrivateKey、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x137f24](0x137f24.c) | \`SSL\_CTX\_use\_PrivateKey\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x137f60](0x137f60.c) | \`SSL\_CTX\_use\_PrivateKey\_file\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x138078](0x138078.c) | \`SSL\_CTX\_use\_PrivateKey\_ASN1\` | 功能未能确认；可见对 d2i\_PrivateKey、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1380f0](0x1380f0.c) | \`SSL\_CTX\_use\_certificate\_chain\_file\` | 调用 FUN\_00137958 并返回其结果。 | 已注释 | — |
| [0x1380fc](0x1380fc.c) | \`SSL\_use\_certificate\_chain\_file\` | 将调用转交给 FUN\_00137958。 | 已注释 | — |
| [0x13810c](0x13810c.c) | \`SSL\_CTX\_use\_serverinfo\_ex\` | 功能未能确认；可见对 ERR\_put\_error、CRYPTO\_realloc 的调用。 | 未确认 | — |
| [0x13824c](0x13824c.c) | \`SSL\_CTX\_use\_serverinfo\` | 将调用转交给 SSL\_CTX\_use\_serverinfo\_ex。 | 已注释 | — |
| [0x13825c](0x13825c.c) | \`SSL\_CTX\_use\_serverinfo\_file\` | 功能未能确认；可见对 builtin\_strncpy、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1385e8](0x1385e8.c) | \`SSL\_use\_cert\_and\_key\` | 将调用转交给 FUN\_00136c64。 | 已注释 | — |
| [0x138600](0x138600.c) | \`SSL\_CTX\_use\_cert\_and\_key\` | 将调用转交给 FUN\_00136c64。 | 已注释 | — |
| [0x13861c](0x13861c.c) | \`FUN\_0013861c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x38 处的操作。 | 未确认 | — |
| [0x138684](0x138684.c) | \`FUN\_00138684\` | 功能未能确认；可见对 RAND\_bytes、SSL\_has\_matching\_session\_id 的调用。 | 未确认 | — |
| [0x1386f0](0x1386f0.c) | \`SSL\_get\_session\` | 功能未能确认。 | 未确认 | — |
| [0x1386f8](0x1386f8.c) | \`SSL\_SESSION\_set\_ex\_data\` | 调用 CRYPTO\_set\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x138700](0x138700.c) | \`SSL\_SESSION\_get\_ex\_data\` | 调用 CRYPTO\_get\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x138708](0x138708.c) | \`SSL\_SESSION\_new\` | 功能未能确认；可见对 OPENSSL\_init\_ssl、CRYPTO\_zalloc 的调用。 | 未确认 | 调用约定未知 |
| [0x1387f4](0x1387f4.c) | \`SSL\_SESSION\_get\_id\` | 功能未能确认。 | 未确认 | — |
| [0x138808](0x138808.c) | \`SSL\_SESSION\_get0\_id\_context\` | 功能未能确认；可见返回表达式 param\_1 + 0x180。 | 未确认 | — |
| [0x13881c](0x13881c.c) | \`SSL\_SESSION\_get\_compress\_id\` | 功能未能确认。 | 未确认 | — |
| [0x138824](0x138824.c) | \`FUN\_00138824\` | 功能未能确认；可见对 CRYPTO\_THREAD\_read\_lock、CRYPTO\_THREAD\_unlock 的调用。 | 未确认 | — |
| [0x1389b4](0x1389b4.c) | \`SSL\_SESSION\_free\` | 功能未能确认；可见对 DataMemoryBarrier、CRYPTO\_free\_ex\_data 的调用。 | 未确认 | — |
| [0x138b08](0x138b08.c) | \`FUN\_00138b08\` | 功能未能确认；可见对 CRYPTO\_malloc、memcpy 的调用。 | 未确认 | — |
| [0x138d8c](0x138d8c.c) | \`SSL\_SESSION\_dup\` | 将调用转交给 FUN\_00138b08。 | 已注释 | — |
| [0x138d94](0x138d94.c) | \`FUN\_00138d94\` | 功能未能确认；可见对 SSL\_SESSION\_new、SSL\_get\_default\_timeout 的调用。 | 未确认 | — |
| [0x138edc](0x138edc.c) | \`FUN\_00138edc\` | 功能未能确认；可见对 CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_retrieve 的调用。 | 未确认 | — |
| [0x138f90](0x138f90.c) | \`SSL\_CTX\_remove\_session\` | 功能未能确认；函数体调用了 FUN\_00138edc。 | 未确认 | — |
| [0x13901c](0x13901c.c) | \`SSL\_SESSION\_up\_ref\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x13903c](0x13903c.c) | \`SSL\_get1\_session\` | 功能未能确认；可见对 CRYPTO\_THREAD\_read\_lock、SSL\_SESSION\_up\_ref 的调用。 | 未确认 | — |
| [0x13907c](0x13907c.c) | \`SSL\_CTX\_add\_session\` | 功能未能确认；可见对 SSL\_SESSION\_up\_ref、CRYPTO\_THREAD\_write\_lock 的调用。 | 未确认 | — |
| [0x1391f8](0x1391f8.c) | \`FUN\_001391f8\` | 功能未能确认；可见对 memcpy、CRYPTO\_THREAD\_read\_lock 的调用。 | 未确认 | — |
| [0x139320](0x139320.c) | \`FUN\_00139320\` | 功能未能确认；可见对 memcmp、time 的调用。 | 未确认 | — |
| [0x1395e8](0x1395e8.c) | \`SSL\_SESSION\_set1\_id\` | 功能未能确认；可见对 memcpy、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x139640](0x139640.c) | \`SSL\_SESSION\_set\_timeout\` | 功能未能确认。 | 未确认 | — |
| [0x139658](0x139658.c) | \`SSL\_SESSION\_get\_timeout\` | 功能未能确认。 | 未确认 | — |
| [0x13966c](0x13966c.c) | \`SSL\_SESSION\_get\_time\` | 功能未能确认。 | 未确认 | — |
| [0x139680](0x139680.c) | \`SSL\_SESSION\_set\_time\` | 功能未能确认。 | 未确认 | — |
| [0x139698](0x139698.c) | \`SSL\_SESSION\_get\_protocol\_version\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1396a0](0x1396a0.c) | \`SSL\_SESSION\_set\_protocol\_version\` | 功能未能确认。 | 未确认 | — |
| [0x1396ac](0x1396ac.c) | \`SSL\_SESSION\_get0\_cipher\` | 读取并返回 param\_1 偏移 0x1f8 处的字段。 | 已注释 | — |
| [0x1396b4](0x1396b4.c) | \`SSL\_SESSION\_set\_cipher\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1f8 处的操作。 | 未确认 | — |
| [0x1396c0](0x1396c0.c) | \`SSL\_SESSION\_get0\_hostname\` | 读取并返回 param\_1 偏移 0x228 处的字段。 | 已注释 | — |
| [0x1396c8](0x1396c8.c) | \`SSL\_SESSION\_set1\_hostname\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_strdup 的调用。 | 未确认 | — |
| [0x139734](0x139734.c) | \`SSL\_SESSION\_has\_ticket\` | 返回表达式 \*(long \*)(param\_1 + 600) != 0 的值。 | 已注释 | — |
| [0x139744](0x139744.c) | \`SSL\_SESSION\_get\_ticket\_lifetime\_hint\` | 读取并返回 param\_1 偏移 0x260 处的字段。 | 已注释 | — |
| [0x13974c](0x13974c.c) | \`SSL\_SESSION\_get0\_ticket\` | 功能未能确认。 | 未确认 | — |
| [0x139764](0x139764.c) | \`SSL\_SESSION\_get\_max\_early\_data\` | 读取并返回 param\_1 偏移 0x270 处的字段。 | 已注释 | — |
| [0x13976c](0x13976c.c) | \`SSL\_SESSION\_set\_max\_early\_data\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x270 处的操作。 | 未确认 | — |
| [0x139778](0x139778.c) | \`SSL\_SESSION\_get0\_alpn\_selected\` | 功能未能确认。 | 未确认 | — |
| [0x13978c](0x13978c.c) | \`SSL\_SESSION\_set1\_alpn\_selected\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_memdup 的调用。 | 未确认 | — |
| [0x139814](0x139814.c) | \`SSL\_SESSION\_get0\_peer\` | 功能未能确认。 | 未确认 | — |
| [0x13981c](0x13981c.c) | \`SSL\_SESSION\_set1\_id\_context\` | 功能未能确认；可见对 memcpy、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x139874](0x139874.c) | \`SSL\_SESSION\_is\_resumable\` | 功能未能确认。 | 未确认 | — |
| [0x1398a4](0x1398a4.c) | \`SSL\_CTX\_set\_timeout\` | 功能未能确认。 | 未确认 | — |
| [0x1398c0](0x1398c0.c) | \`SSL\_CTX\_get\_timeout\` | 功能未能确认。 | 未确认 | — |
| [0x1398d4](0x1398d4.c) | \`SSL\_set\_session\_secret\_cb\` | 功能未能确认。 | 未确认 | — |
| [0x1398f0](0x1398f0.c) | \`SSL\_set\_session\_ticket\_ext\_cb\` | 功能未能确认。 | 未确认 | — |
| [0x13990c](0x13990c.c) | \`SSL\_set\_session\_ticket\_ext\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x1399d4](0x1399d4.c) | \`SSL\_CTX\_flush\_sessions\` | 功能未能确认；可见对 CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_get\_down\_load 的调用。 | 未确认 | — |
| [0x139a4c](0x139a4c.c) | \`FUN\_00139a4c\` | 功能未能确认；可见对 SSL\_in\_init、SSL\_in\_before 的调用。 | 未确认 | — |
| [0x139aac](0x139aac.c) | \`SSL\_set\_session\` | 功能未能确认；可见对 SSL\_set\_ssl\_method、SSL\_SESSION\_up\_ref 的调用。 | 未确认 | — |
| [0x139b1c](0x139b1c.c) | \`SSL\_CTX\_sess\_set\_new\_cb\` | 功能未能确认。 | 未确认 | — |
| [0x139b24](0x139b24.c) | \`SSL\_CTX\_sess\_get\_new\_cb\` | 功能未能确认。 | 未确认 | — |
| [0x139b2c](0x139b2c.c) | \`SSL\_CTX\_sess\_set\_remove\_cb\` | 功能未能确认。 | 未确认 | — |
| [0x139b34](0x139b34.c) | \`SSL\_CTX\_sess\_get\_remove\_cb\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x139b3c](0x139b3c.c) | \`SSL\_CTX\_sess\_set\_get\_cb\` | 功能未能确认。 | 未确认 | — |
| [0x139b44](0x139b44.c) | \`SSL\_CTX\_sess\_get\_get\_cb\` | 功能未能确认。 | 未确认 | — |
| [0x139b4c](0x139b4c.c) | \`SSL\_CTX\_set\_info\_callback\` | 功能未能确认。 | 未确认 | — |
| [0x139b54](0x139b54.c) | \`SSL\_CTX\_get\_info\_callback\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x139b5c](0x139b5c.c) | \`SSL\_CTX\_set\_client\_cert\_cb\` | 功能未能确认。 | 未确认 | — |
| [0x139b64](0x139b64.c) | \`SSL\_CTX\_get\_client\_cert\_cb\` | 功能未能确认。 | 未确认 | — |
| [0x139b6c](0x139b6c.c) | \`SSL\_CTX\_set\_client\_cert\_engine\` | 功能未能确认；可见对 ENGINE\_init、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x139c08](0x139c08.c) | \`SSL\_CTX\_set\_cookie\_generate\_cb\` | 功能未能确认。 | 未确认 | — |
| [0x139c10](0x139c10.c) | \`SSL\_CTX\_set\_cookie\_verify\_cb\` | 功能未能确认。 | 未确认 | — |
| [0x139c18](0x139c18.c) | \`SSL\_SESSION\_set1\_ticket\_appdata\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_memdup 的调用。 | 未确认 | — |
| [0x139ca0](0x139ca0.c) | \`SSL\_SESSION\_get0\_ticket\_appdata\` | 功能未能确认。 | 未确认 | — |
| [0x139cb8](0x139cb8.c) | \`SSL\_CTX\_set\_stateless\_cookie\_generate\_cb\` | 将 param\_2 写入 param\_1 偏移 0xd8 处的字段。 | 已注释 | — |
| [0x139cc0](0x139cc0.c) | \`SSL\_CTX\_set\_stateless\_cookie\_verify\_cb\` | 将 param\_2 写入 param\_1 偏移 0xe0 处的字段。 | 已注释 | — |
| [0x139cc8](0x139cc8.c) | \`PEM\_read\_bio\_SSL\_SESSION\` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x139cec](0x139cec.c) | \`PEM\_read\_SSL\_SESSION\` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x139d10](0x139d10.c) | \`PEM\_write\_bio\_SSL\_SESSION\` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x139d58](0x139d58.c) | \`PEM\_write\_SSL\_SESSION\` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x139da0](0x139da0.c) | \`SSL\_state\_string\_long\` | 功能未能确认；可见对 SSL\_get\_state 的调用。 | 未确认 | — |
| [0x13a028](0x13a028.c) | \`SSL\_state\_string\` | 功能未能确认；可见对 SSL\_get\_state 的调用。 | 未确认 | — |
| [0x13a298](0x13a298.c) | \`SSL\_alert\_type\_string\_long\` | 功能未能确认。 | 未确认 | — |
| [0x13a2cc](0x13a2cc.c) | \`SSL\_alert\_type\_string\` | 功能未能确认。 | 未确认 | — |
| [0x13a300](0x13a300.c) | \`SSL\_alert\_desc\_string\` | 功能未能确认。 | 未确认 | — |
| [0x13a544](0x13a544.c) | \`SSL\_alert\_desc\_string\_long\` | 功能未能确认。 | 未确认 | — |
| [0x13a7a0](0x13a7a0.c) | \`SSL\_SESSION\_print\` | 功能未能确认；可见对 BIO\_puts、BIO\_printf 的调用。 | 未确认 | — |
| [0x13ac24](0x13ac24.c) | \`SSL\_SESSION\_print\_fp\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x13acac](0x13acac.c) | \`SSL\_SESSION\_print\_keylog\` | 功能未能确认；可见对 BIO\_puts、BIO\_printf 的调用。 | 未确认 | — |
| [0x13ae28](0x13ae28.c) | \`FUN\_0013ae28\` | 功能未能确认；可见对 OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x13aee4](0x13aee4.c) | \`FUN\_0013aee4\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x13af20](0x13af20.c) | \`FUN\_0013af20\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x13af60](0x13af60.c) | \`FUN\_0013af60\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x13afa0](0x13afa0.c) | \`FUN\_0013afa0\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x13b00c](0x13b00c.c) | \`FUN\_0013b00c\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x13b044](0x13b044.c) | \`FUN\_0013b044\` | 功能未能确认；可见对 SSL\_get\_options、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x13b2fc](0x13b2fc.c) | \`FUN\_0013b2fc\` | 功能未能确认；可见返回表达式 uVar1 &amp; 1。 | 未确认 | — |
| [0x13b344](0x13b344.c) | \`FUN\_0013b344\` | 功能未能确认；函数体调用了 FUN\_0014345c。 | 未确认 | — |
| [0x13b3b4](0x13b3b4.c) | \`FUN\_0013b3b4\` | 功能未能确认；函数体调用了 FUN\_0014345c。 | 未确认 | — |
| [0x13b430](0x13b430.c) | \`FUN\_0013b430\` | 功能未能确认；函数体调用了 FUN\_0014345c。 | 未确认 | — |
| [0x13b4cc](0x13b4cc.c) | \`FUN\_0013b4cc\` | 功能未能确认；检查条件 param\_3 != 0。 | 未确认 | — |
| [0x13b544](0x13b544.c) | \`FUN\_0013b544\` | 功能未能确认；函数体调用了 FUN\_0014c9e8、FUN\_0014345c。 | 未确认 | — |
| [0x13b5a0](0x13b5a0.c) | \`FUN\_0013b5a0\` | 功能未能确认；可见将 2 写入 param\_1 偏移 0x6f8 处的操作。 | 未确认 | — |
| [0x13b678](0x13b678.c) | \`FUN\_0013b678\` | 功能未能确认；可见将 2 写入 param\_1 偏移 0x4e0 处的操作。 | 未确认 | — |
| [0x13b8ac](0x13b8ac.c) | \`FUN\_0013b8ac\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x13b8e8](0x13b8e8.c) | \`FUN\_0013b8e8\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x13b988](0x13b988.c) | \`FUN\_0013b988\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x13ba48](0x13ba48.c) | \`FUN\_0013ba48\` | 功能未能确认。 | 未确认 | — |
| [0x13baa0](0x13baa0.c) | \`FUN\_0013baa0\` | 功能未能确认；可见返回表达式 1 &lt; uVar3。 | 未确认 | — |
| [0x13bae4](0x13bae4.c) | \`FUN\_0013bae4\` | 功能未能确认；函数体调用了 FUN\_0013f844、FUN\_0013b2fc。 | 未确认 | — |
| [0x13bbd8](0x13bbd8.c) | \`FUN\_0013bbd8\` | 功能未能确认；检查条件 param\_1\[0x32\] == 0。 | 未确认 | — |
| [0x13bc80](0x13bc80.c) | \`FUN\_0013bc80\` | 功能未能确认；可见对 CRYPTO\_zalloc、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x13c02c](0x13c02c.c) | \`FUN\_0013c02c\` | 功能未能确认；可见将 1 写入 lVar1 偏移 0x14 处的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x13c134](0x13c134.c) | \`FUN\_0013c134\` | 功能未能确认；检查条件 param\_6 != 0。 | 未确认 | — |
| [0x13c21c](0x13c21c.c) | \`FUN\_0013c21c\` | 功能未能确认；函数体调用了 FUN\_0013bbd8。 | 未确认 | — |
| [0x13c290](0x13c290.c) | \`FUN\_0013c290\` | 功能未能确认；函数体调用了 FUN\_00120a08、FUN\_00120600。 | 未确认 | — |
| [0x13c450](0x13c450.c) | \`FUN\_0013c450\` | 功能未能确认；可见对 EVP\_MD\_size、EVP\_MD\_CTX\_new 的调用。 | 未确认 | — |
| [0x13c890](0x13c890.c) | \`FUN\_0013c890\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x13c8ec](0x13c8ec.c) | \`FUN\_0013c8ec\` | 功能未能确认；可见对 SSL\_get1\_supported\_ciphers、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x13c974](0x13c974.c) | \`FUN\_0013c974\` | 功能未能确认。 | 未确认 | — |
| [0x13c9a8](0x13c9a8.c) | \`FUN\_0013c9a8\` | 功能未能确认；可见返回表达式 1 &lt; uVar3。 | 未确认 | — |
| [0x13c9ec](0x13c9ec.c) | \`FUN\_0013c9ec\` | 功能未能确认；函数体调用了 FUN\_0013c9a8、FUN\_0013c974。 | 未确认 | — |
| [0x13ca60](0x13ca60.c) | \`FUN\_0013ca60\` | 功能未能确认；可见返回表达式 lVar1 != 0。 | 未确认 | — |
| [0x13ca8c](0x13ca8c.c) | \`FUN\_0013ca8c\` | 功能未能确认；函数体调用了 FUN\_0013ca60、FUN\_0013c974。 | 未确认 | — |
| [0x13caf8](0x13caf8.c) | \`FUN\_0013caf8\` | 功能未能确认；函数体调用了 FUN\_00120b44、FUN\_00120a08。 | 未确认 | — |
| [0x13ce2c](0x13ce2c.c) | \`FUN\_0013ce2c\` | 功能未能确认；函数体调用了 FUN\_0013c8ec、FUN\_00153cac。 | 未确认 | — |
| [0x13cecc](0x13cecc.c) | \`FUN\_0013cecc\` | 功能未能确认；函数体调用了 FUN\_0013c8ec、FUN\_001536ac。 | 未确认 | — |
| [0x13d004](0x13d004.c) | \`FUN\_0013d004\` | 功能未能确认；可见对 CRYPTO\_malloc、memcpy 的调用。 | 未确认 | — |
| [0x13d24c](0x13d24c.c) | \`FUN\_0013d24c\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x13d580](0x13d580.c) | \`FUN\_0013d580\` | 功能未能确认；可见对 SSL\_get\_srtp\_profiles、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x13d7b0](0x13d7b0.c) | \`FUN\_0013d7b0\` | 功能未能确认；函数体调用了 FUN\_00120b44、FUN\_0014345c。 | 未确认 | — |
| [0x13d824](0x13d824.c) | \`FUN\_0013d824\` | 功能未能确认；函数体调用了 FUN\_0014c1d4、FUN\_00120b44。 | 未确认 | — |
| [0x13d93c](0x13d93c.c) | \`FUN\_0013d93c\` | 功能未能确认；检查 uVar1 与掩码 0x400 按位与的结果是否为零。 | 未确认 | — |
| [0x13da28](0x13da28.c) | \`FUN\_0013da28\` | 功能未能确认；可见对 EVP\_PKEY\_get1\_tls\_encodedpoint、EVP\_PKEY\_free 的调用。 | 未确认 | — |
| [0x13dc54](0x13dc54.c) | \`FUN\_0013dc54\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x13dd1c](0x13dd1c.c) | \`FUN\_0013dd1c\` | 功能未能确认；可见对 strlen、SSL\_CIPHER\_find 的调用。 | 未确认 | — |
| [0x13e1bc](0x13e1bc.c) | \`FUN\_0013e1bc\` | 功能未能确认；可见对 time、EVP\_MD\_size 的调用。 | 未确认 | — |
| [0x13e61c](0x13e61c.c) | \`FUN\_0013e61c\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x13e7ac](0x13e7ac.c) | \`FUN\_0013e7ac\` | 功能未能确认；可见返回表达式 uVar4 &amp; 0xffffffff。 | 未确认 | — |
| [0x13e850](0x13e850.c) | \`FUN\_0013e850\` | 功能未能确认；可见对 CRYPTO\_strdup 的调用。 | 未确认 | — |
| [0x13e940](0x13e940.c) | \`FUN\_0013e940\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x13ea94](0x13ea94.c) | \`FUN\_0013ea94\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x680 处的操作。 | 未确认 | — |
| [0x13ec54](0x13ec54.c) | \`FUN\_0013ec54\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x13ed7c](0x13ed7c.c) | \`FUN\_0013ed7c\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x13eef8](0x13eef8.c) | \`FUN\_0013eef8\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x13f0ec](0x13f0ec.c) | \`FUN\_0013f0ec\` | 功能未能确认；可见对 SSL\_get\_srtp\_profiles、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x13f278](0x13f278.c) | \`FUN\_0013f278\` | 功能未能确认；函数体调用了 FUN\_0013c9a8、FUN\_0014345c。 | 未确认 | — |
| [0x13f30c](0x13f30c.c) | \`FUN\_0013f30c\` | 功能未能确认；可见对 EVP\_PKEY\_set1\_tls\_encodedpoint、EVP\_PKEY\_free 的调用。 | 未确认 | — |
| [0x13f540](0x13f540.c) | \`FUN\_0013f540\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_memdup 的调用。 | 未确认 | — |
| [0x13f5e8](0x13f5e8.c) | \`FUN\_0013f5e8\` | 功能未能确认；可见将 2 写入 param\_1 偏移 0x6f8 处的操作。 | 未确认 | — |
| [0x13f6c0](0x13f6c0.c) | \`FUN\_0013f6c0\` | 功能未能确认；可见对 SSL\_SESSION\_free 的调用。 | 未确认 | — |
| [0x13f844](0x13f844.c) | \`FUN\_0013f844\` | 功能未能确认；可见调用方 SSL\_CTX\_has\_client\_custom\_ext。 | 未确认 | — |
| [0x13f8a0](0x13f8a0.c) | \`FUN\_0013f8a0\` | 功能未能确认。 | 未确认 | — |
| [0x13f8c8](0x13f8c8.c) | \`FUN\_0013f8c8\` | 功能未能确认；检查 param\_2 与掩码 0x180 按位与的结果是否为零。 | 未确认 | — |
| [0x13fa0c](0x13fa0c.c) | \`FUN\_0013fa0c\` | 功能未能确认；检查 param\_2 与掩码 0x80 按位与的结果是否为零。 | 未确认 | — |
| [0x13fc00](0x13fc00.c) | \`FUN\_0013fc00\` | 功能未能确认；可见调用方 SSL\_set\_SSL\_CTX。 | 未确认 | — |
| [0x13fc6c](0x13fc6c.c) | \`FUN\_0013fc6c\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x13fd04](0x13fd04.c) | \`FUN\_0013fd04\` | 功能未能确认；可见对 CRYPTO\_memdup 的调用。 | 未确认 | — |
| [0x13fe30](0x13fe30.c) | \`SSL\_CTX\_has\_client\_custom\_ext\` | 功能未能确认；可见返回表达式 lVar1 != 0。 | 未确认 | — |
| [0x13fe60](0x13fe60.c) | \`SSL\_extension\_supported\` | 功能未能确认；检查条件 param\_1 &lt; 0x18。 | 未确认 | — |
| [0x13ff00](0x13ff00.c) | \`FUN\_0013ff00\` | 功能未能确认；可见对 SSL\_CTX\_ct\_is\_enabled、SSL\_extension\_supported 的调用。 | 未确认 | — |
| [0x140034](0x140034.c) | \`SSL\_CTX\_add\_custom\_ext\` | 将调用转交给 FUN\_0013ff00。 | 已注释 | — |
| [0x140070](0x140070.c) | \`FUN\_00140070\` | 功能未能确认；可见对 CRYPTO\_malloc、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1401a4](0x1401a4.c) | \`SSL\_CTX\_add\_server\_custom\_ext\` | 将调用转交给 FUN\_00140070。 | 已注释 | — |
| [0x1401c4](0x1401c4.c) | \`SSL\_CTX\_add\_client\_custom\_ext\` | 将调用转交给 FUN\_00140070。 | 已注释 | — |
| [0x1401e4](0x1401e4.c) | \`FUN\_001401e4\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_strndup 的调用。 | 未确认 | — |
| [0x140240](0x140240.c) | \`FUN\_00140240\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_memdup 的调用。 | 未确认 | — |
| [0x1402c8](0x1402c8.c) | \`FUN\_001402c8\` | 功能未能确认。 | 未确认 | — |
| [0x1402fc](0x1402fc.c) | \`FUN\_001402fc\` | 功能未能确认；可见返回表达式 1 &lt; uVar3。 | 未确认 | — |
| [0x140340](0x140340.c) | \`FUN\_00140340\` | 功能未能确认；函数体调用了 FUN\_001402fc、FUN\_001402c8。 | 未确认 | — |
| [0x1403ac](0x1403ac.c) | \`FUN\_001403ac\` | 功能未能确认；函数体调用了 FUN\_001402fc、FUN\_001402c8。 | 未确认 | — |
| [0x140420](0x140420.c) | \`FUN\_00140420\` | 功能未能确认；可见返回表达式 3 &lt; uVar2。 | 未确认 | — |
| [0x140480](0x140480.c) | \`FUN\_00140480\` | 功能未能确认；可见返回表达式 lVar1 != 0。 | 未确认 | — |
| [0x1404ac](0x1404ac.c) | \`FUN\_001404ac\` | 功能未能确认；函数体调用了 FUN\_00140480、FUN\_001402c8。 | 未确认 | — |
| [0x140518](0x140518.c) | \`FUN\_00140518\` | 功能未能确认；函数体调用了 FUN\_00140480、FUN\_001402c8。 | 未确认 | — |
| [0x14058c](0x14058c.c) | \`FUN\_0014058c\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x140648](0x140648.c) | \`FUN\_00140648\` | 功能未能确认；可见对 strlen、CRYPTO\_memcmp 的调用。 | 未确认 | — |
| [0x14080c](0x14080c.c) | \`FUN\_0014080c\` | 功能未能确认；函数体调用了 FUN\_00140480、FUN\_0014345c。 | 未确认 | — |
| [0x1408b8](0x1408b8.c) | \`FUN\_001408b8\` | 功能未能确认；可见对 memchr 的调用。 | 未确认 | — |
| [0x140960](0x140960.c) | \`FUN\_00140960\` | 功能未能确认；函数体调用了 FUN\_00140518、FUN\_0014345c。 | 未确认 | — |
| [0x140a10](0x140a10.c) | \`FUN\_00140a10\` | 功能未能确认；函数体调用了 FUN\_0014345c。 | 未确认 | — |
| [0x140a78](0x140a78.c) | \`FUN\_00140a78\` | 功能未能确认；函数体调用了 FUN\_001403ac、FUN\_0014345c。 | 未确认 | — |
| [0x140b24](0x140b24.c) | \`FUN\_00140b24\` | 功能未能确认；函数体调用了 FUN\_001403ac、FUN\_0014345c。 | 未确认 | — |
| [0x140bd0](0x140bd0.c) | \`FUN\_00140bd0\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free、d2i\_X509\_EXTENSIONS 的调用。 | 未确认 | — |
| [0x140e1c](0x140e1c.c) | \`FUN\_00140e1c\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x140f3c](0x140f3c.c) | \`FUN\_00140f3c\` | 功能未能确认；可见对 SSL\_get\_srtp\_profiles、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x1410f4](0x1410f4.c) | \`FUN\_001410f4\` | 功能未能确认；函数体调用了 FUN\_00140518、FUN\_0014345c。 | 未确认 | — |
| [0x141198](0x141198.c) | \`FUN\_00141198\` | 功能未能确认；可见对 EVP\_PKEY\_set1\_tls\_encodedpoint 的调用。 | 未确认 | — |
| [0x141b34](0x141b34.c) | \`FUN\_00141b34\` | 功能未能确认；函数体调用了 FUN\_0014345c。 | 未确认 | — |
| [0x142138](0x142138.c) | \`FUN\_00142138\` | 功能未能确认；函数体调用了 FUN\_00120b44、FUN\_00120a08。 | 未确认 | — |
| [0x142464](0x142464.c) | \`FUN\_00142464\` | 功能未能确认；函数体调用了 FUN\_001536ac、FUN\_00153740。 | 未确认 | — |
| [0x142594](0x142594.c) | \`FUN\_00142594\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x680 处的操作。 | 未确认 | — |
| [0x1429b8](0x1429b8.c) | \`FUN\_001429b8\` | 功能未能确认；函数体调用了 FUN\_00120b44、FUN\_0014345c。 | 未确认 | — |
| [0x142ab4](0x142ab4.c) | \`FUN\_00142ab4\` | 功能未能确认；函数体调用了 FUN\_00120b44、FUN\_00120a08。 | 未确认 | — |
| [0x142b70](0x142b70.c) | \`FUN\_00142b70\` | 功能未能确认；可见对 EVP\_PKEY\_get1\_tls\_encodedpoint、EVP\_PKEY\_free 的调用。 | 未确认 | — |
| [0x1431a4](0x1431a4.c) | \`FUN\_001431a4\` | 功能未能确认；可见对 SSL\_get\_options 的调用。 | 未确认 | — |
| [0x14324c](0x14324c.c) | \`FUN\_0014324c\` | 功能未能确认；检查条件 param\_3 == 0x2000。 | 未确认 | — |
| [0x1433e0](0x1433e0.c) | \`SSL\_get\_state\` | 读取并返回 param\_1 偏移 0x5c 处的字段。 | 已注释 | — |
| [0x1433e8](0x1433e8.c) | \`SSL\_in\_init\` | 读取并返回 param\_1 偏移 100 处的字段。 | 已注释 | — |
| [0x1433f0](0x1433f0.c) | \`SSL\_is\_init\_finished\` | 功能未能确认。 | 未确认 | — |
| [0x143410](0x143410.c) | \`SSL\_in\_before\` | 功能未能确认。 | 未确认 | — |
| [0x143430](0x143430.c) | \`FUN\_00143430\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x48 处的操作。 | 未确认 | — |
| [0x143448](0x143448.c) | \`FUN\_00143448\` | 功能未能确认；可见将 1 写入 param\_1 偏移 100 处的操作。 | 未确认 | — |
| [0x14345c](0x14345c.c) | \`FUN\_0014345c\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1434e0](0x1434e0.c) | \`FUN\_001434e0\` | 功能未能确认；可见对 ERR\_clear\_error、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x143e0c](0x143e0c.c) | \`FUN\_00143e0c\` | 返回表达式 \*(int \*)(param\_1 + 0x48) == 1 的值。 | 已注释 | — |
| [0x143e1c](0x143e1c.c) | \`FUN\_00143e1c\` | 将 param\_2 写入 param\_1 偏移 100 处的字段。 | 已注释 | — |
| [0x143e24](0x143e24.c) | \`FUN\_00143e24\` | 读取并返回 param\_1 偏移 0x6c 处的字段。 | 已注释 | — |
| [0x143e2c](0x143e2c.c) | \`FUN\_00143e2c\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x143e44](0x143e44.c) | \`FUN\_00143e44\` | 功能未能确认。 | 未确认 | — |
| [0x143e80](0x143e80.c) | \`FUN\_00143e80\` | 功能未能确认；可见将 7 写入 param\_1 偏移 0x84 处的操作。 | 未确认 | — |
| [0x143f44](0x143f44.c) | \`FUN\_00143f44\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x48 处的操作。 | 未确认 | — |
| [0x143f6c](0x143f6c.c) | \`FUN\_00143f6c\` | 功能未能确认；可见对 BIO\_ctrl 的调用。 | 未确认 | — |
| [0x143fbc](0x143fbc.c) | \`FUN\_00143fbc\` | 功能未能确认。 | 未确认 | — |
| [0x144008](0x144008.c) | \`FUN\_00144008\` | 功能未能确认。 | 未确认 | — |
| [0x14402c](0x14402c.c) | \`FUN\_0014402c\` | 功能未能确认。 | 未确认 | — |
| [0x14405c](0x14405c.c) | \`FUN\_0014405c\` | 功能未能确认。 | 未确认 | — |
| [0x144090](0x144090.c) | \`FUN\_00144090\` | 功能未能确认；可见对 SSL\_SESSION\_is\_resumable、memcpy 的调用。 | 未确认 | 类型传播不收敛 |
| [0x144668](0x144668.c) | \`FUN\_00144668\` | 功能未能确认；可见对 OPENSSL\_sk\_find 的调用。 | 未确认 | — |
| [0x14481c](0x14481c.c) | \`FUN\_0014481c\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_memdup 的调用。 | 未确认 | — |
| [0x1448a4](0x1448a4.c) | \`FUN\_001448a4\` | 功能未能确认；可见对 strlen、CRYPTO\_memdup 的调用。 | 未确认 | — |
| [0x144b18](0x144b18.c) | \`FUN\_00144b18\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x144bc4](0x144bc4.c) | \`FUN\_00144bc4\` | 功能未能确认；可见对 X509\_get0\_pubkey、EVP\_PKEY\_CTX\_new 的调用。 | 未确认 | — |
| [0x144e94](0x144e94.c) | \`FUN\_00144e94\` | 功能未能确认；可见对 EVP\_PKEY\_get0\_DH、DH\_get0\_key 的调用。 | 未确认 | — |
| [0x145434](0x145434.c) | \`FUN\_00145434\` | 功能未能确认；通过 lVar2 + 0x20 处的函数指针间接调用。 | 未确认 | — |
| [0x1455e0](0x1455e0.c) | \`FUN\_001455e0\` | 功能未能确认；函数体调用了 FUN\_001560dc、FUN\_0015581c。 | 未确认 | — |
| [0x145658](0x145658.c) | \`FUN\_00145658\` | 功能未能确认。 | 未确认 | — |
| [0x14568c](0x14568c.c) | \`FUN\_0014568c\` | 功能未能确认；可见返回表达式 1 &lt; uVar3。 | 未确认 | — |
| [0x1456d0](0x1456d0.c) | \`FUN\_001456d0\` | 功能未能确认；函数体调用了 FUN\_0014568c、FUN\_00145658。 | 未确认 | — |
| [0x14573c](0x14573c.c) | \`FUN\_0014573c\` | 功能未能确认；函数体调用了 FUN\_0014568c、FUN\_00145658。 | 未确认 | — |
| [0x1457b0](0x1457b0.c) | \`FUN\_001457b0\` | 功能未能确认；可见返回表达式 2 &lt; uVar2。 | 未确认 | — |
| [0x145804](0x145804.c) | \`FUN\_00145804\` | 功能未能确认；可见返回表达式 3 &lt; uVar2。 | 未确认 | — |
| [0x145864](0x145864.c) | \`FUN\_00145864\` | 功能未能确认；可见返回表达式 lVar1 != 0。 | 未确认 | — |
| [0x145890](0x145890.c) | \`FUN\_00145890\` | 功能未能确认；函数体调用了 FUN\_00145864、FUN\_00145658。 | 未确认 | — |
| [0x1458fc](0x1458fc.c) | \`FUN\_001458fc\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x145958](0x145958.c) | \`FUN\_00145958\` | 功能未能确认；可见对 SSL\_get\_rbio、BIO\_clear\_flags 的调用。 | 未确认 | — |
| [0x145d38](0x145d38.c) | \`FUN\_00145d38\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x5c 处的操作。 | 未确认 | — |
| [0x1460d8](0x1460d8.c) | \`FUN\_001460d8\` | 功能未能确认；函数体调用了 FUN\_00127dbc。 | 未确认 | — |
| [0x146364](0x146364.c) | \`FUN\_00146364\` | 功能未能确认；函数体调用了 FUN\_00145890、FUN\_001458fc。 | 未确认 | — |
| [0x146428](0x146428.c) | \`FUN\_00146428\` | 功能未能确认；可见对 memcmp、EVP\_CIPHER\_CTX\_free 的调用。 | 未确认 | — |
| [0x146b58](0x146b58.c) | \`FUN\_00146b58\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、d2i\_X509 的调用。 | 未确认 | — |
| [0x146fd4](0x146fd4.c) | \`FUN\_00146fd4\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1472b0](0x1472b0.c) | \`FUN\_001472b0\` | 功能未能确认；可见对 time、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1476a8](0x1476a8.c) | \`FUN\_001476a8\` | 功能未能确认；可见对 CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x1477c4](0x1477c4.c) | \`FUN\_001477c4\` | 功能未能确认；函数体调用了 FUN\_001476a8。 | 未确认 | — |
| [0x1477e4](0x1477e4.c) | \`FUN\_001477e4\` | 功能未能确认；可见对 CRYPTO\_clear\_free 的调用。 | 未确认 | — |
| [0x14789c](0x14789c.c) | \`FUN\_0014789c\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_free 的调用。 | 未确认 | — |
| [0x147ac4](0x147ac4.c) | \`FUN\_00147ac4\` | 功能未能确认；可见对 X509\_get0\_pubkey 的调用。 | 未确认 | — |
| [0x147bec](0x147bec.c) | \`FUN\_00147bec\` | 功能未能确认；可见对 EVP\_PKEY\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x148484](0x148484.c) | \`FUN\_00148484\` | 功能未能确认；函数体调用了 FUN\_00147ac4、FUN\_0014345c。 | 未确认 | — |
| [0x148558](0x148558.c) | \`FUN\_00148558\` | 功能未能确认；可见对 SRP\_Calc\_A\_param 的调用。 | 未确认 | — |
| [0x1485ec](0x1485ec.c) | \`FUN\_001485ec\` | 功能未能确认；可见对 SSL\_renegotiate\_abbreviated、SSL\_renegotiate 的调用。 | 未确认 | — |
| [0x148660](0x148660.c) | \`FUN\_00148660\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x148828](0x148828.c) | \`FUN\_00148828\` | 功能未能确认；可见对 SSL\_get\_client\_CA\_list、ENGINE\_load\_ssl\_client\_cert 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1488bc](0x1488bc.c) | \`FUN\_001488bc\` | 功能未能确认；可见对 ERR\_put\_error、SSL\_use\_certificate 的调用。 | 未确认 | — |
| [0x148acc](0x148acc.c) | \`FUN\_00148acc\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x148bec](0x148bec.c) | \`FUN\_00148bec\` | 功能未能确认；可见对 BUF\_MEM\_grow\_clean 的调用。 | 未确认 | — |
| [0x148cf0](0x148cf0.c) | \`FUN\_00148cf0\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_free、EVP\_MD\_CTX\_free 的调用。 | 未确认 | — |
| [0x148d60](0x148d60.c) | \`FUN\_00148d60\` | 功能未能确认；可见对 memcpy、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x149048](0x149048.c) | \`FUN\_00149048\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_flags 的调用。 | 未确认 | — |
| [0x149470](0x149470.c) | \`FUN\_00149470\` | 功能未能确认；检查条件 \*param\_1 == 0x100。 | 未确认 | — |
| [0x1494ec](0x1494ec.c) | \`FUN\_001494ec\` | 功能未能确认；可见对 SSL\_in\_init、SSL\_get\_rbio 的调用。 | 未确认 | — |
| [0x14957c](0x14957c.c) | \`FUN\_0014957c\` | 返回表达式 (param\_1 &amp; 0xffff) \* 2 - param\_2 的值。 | 已注释 | — |
| [0x149588](0x149588.c) | \`FUN\_00149588\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1496c4](0x1496c4.c) | \`FUN\_001496c4\` | 功能未能确认；可见对 memcpy、BIO\_ctrl 的调用。 | 未确认 | — |
| [0x149868](0x149868.c) | \`FUN\_00149868\` | 功能未能确认；函数体调用了 FUN\_00120f40、FUN\_0014957c。 | 未确认 | — |
| [0x1498f4](0x1498f4.c) | \`FUN\_001498f4\` | 功能未能确认；可见将 param\_2 写入 lVar1 偏移 0x138 处的操作。 | 未确认 | — |
| [0x149928](0x149928.c) | \`FUN\_00149928\` | 功能未能确认。 | 未确认 | — |
| [0x1499ac](0x1499ac.c) | \`FUN\_001499ac\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x14a01c](0x14a01c.c) | \`FUN\_0014a01c\` | 功能未能确认；可见将 1 写入 lVar3 偏移 0x138 处的操作。 | 未确认 | — |
| [0x14a0b0](0x14a0b0.c) | \`FUN\_0014a0b0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa0 处的操作。 | 未确认 | — |
| [0x14a160](0x14a160.c) | \`FUN\_0014a160\` | 功能未能确认；可见对 i2d\_X509 的调用。 | 未确认 | — |
| [0x14a270](0x14a270.c) | \`FUN\_0014a270\` | 功能未能确认；检查条件 param\_2 == 0x100。 | 未确认 | — |
| [0x14a2d8](0x14a2d8.c) | \`FUN\_0014a2d8\` | 功能未能确认；可见对 strcpy、memcpy 的调用。 | 未确认 | — |
| [0x14a408](0x14a408.c) | \`FUN\_0014a408\` | 功能未能确认；函数体调用了 FUN\_0014a270、FUN\_0012c7e8。 | 未确认 | — |
| [0x14a4d0](0x14a4d0.c) | \`FUN\_0014a4d0\` | 功能未能确认；可见返回表达式 1 &lt; uVar3。 | 未确认 | — |
| [0x14a514](0x14a514.c) | \`FUN\_0014a514\` | 功能未能确认；函数体调用了 FUN\_00123434、FUN\_00127e38。 | 未确认 | — |
| [0x14a624](0x14a624.c) | \`FUN\_0014a624\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa0 处的操作。 | 未确认 | — |
| [0x14a68c](0x14a68c.c) | \`FUN\_0014a68c\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、EVP\_PKEY\_size 的调用。 | 未确认 | — |
| [0x14a994](0x14a994.c) | \`FUN\_0014a994\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、X509\_get0\_pubkey 的调用。 | 未确认 | — |
| [0x14adf8](0x14adf8.c) | \`FUN\_0014adf8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x14afc0](0x14afc0.c) | \`FUN\_0014afc0\` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x764 处的操作。 | 未确认 | — |
| [0x14b028](0x14b028.c) | \`FUN\_0014b028\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x764 处的操作。 | 未确认 | — |
| [0x14b12c](0x14b12c.c) | \`FUN\_0014b12c\` | 功能未能确认；通过 lVar1 + 0x28 处的函数指针间接调用。 | 未确认 | — |
| [0x14b18c](0x14b18c.c) | \`FUN\_0014b18c\` | 功能未能确认；检查条件 \*param\_1 == 0x100。 | 未确认 | — |
| [0x14b2b4](0x14b2b4.c) | \`FUN\_0014b2b4\` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 未确认 | — |
| [0x14b314](0x14b314.c) | \`FUN\_0014b314\` | 功能未能确认；可见对 X509\_STORE\_CTX\_new、X509\_STORE\_CTX\_init 的调用。 | 未确认 | — |
| [0x14b564](0x14b564.c) | \`FUN\_0014b564\` | 功能未能确认；可见对 BUF\_MEM\_free、SSL\_CTX\_remove\_session 的调用。 | 未确认 | — |
| [0x14b7d4](0x14b7d4.c) | \`FUN\_0014b7d4\` | 功能未能确认；可见将 0x101 写入 puVar4 偏移 0x46 处的操作。 | 未确认 | — |
| [0x14ba00](0x14ba00.c) | \`FUN\_0014ba00\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x14bbec](0x14bbec.c) | \`FUN\_0014bbec\` | 功能未能确认。 | 未确认 | — |
| [0x14bc18](0x14bc18.c) | \`FUN\_0014bc18\` | 功能未能确认；函数体调用了 FUN\_0012c7e8。 | 未确认 | — |
| [0x14bc3c](0x14bc3c.c) | \`FUN\_0014bc3c\` | 功能未能确认；可见对 EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_get0\_group 的调用。 | 未确认 | — |
| [0x14bdc4](0x14bdc4.c) | \`FUN\_0014bdc4\` | 功能未能确认；函数体调用了 FUN\_0014bc3c。 | 未确认 | — |
| [0x14be4c](0x14be4c.c) | \`FUN\_0014be4c\` | 功能未能确认；可见对 TLS\_method、DTLS\_method 的调用。 | 未确认 | — |
| [0x14bf10](0x14bf10.c) | \`FUN\_0014bf10\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x14bf70](0x14bf70.c) | \`FUN\_0014bf70\` | 功能未能确认；可见将 1 写入 lVar5 偏移 700 处的操作。 | 未确认 | — |
| [0x14c1d4](0x14c1d4.c) | \`FUN\_0014c1d4\` | 功能未能确认；通过 piVar5 + 2 处的函数指针间接调用。 | 未确认 | — |
| [0x14c314](0x14c314.c) | \`FUN\_0014c314\` | 功能未能确认；可见对 SSL\_get\_ciphers、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x14c52c](0x14c52c.c) | \`FUN\_0014c52c\` | 功能未能确认；可见对 SBORROW4、memcmp 的调用。 | 未确认 | — |
| [0x14c7cc](0x14c7cc.c) | \`FUN\_0014c7cc\` | 功能未能确认；函数体调用了 FUN\_0014c1d4。 | 未确认 | — |
| [0x14c848](0x14c848.c) | \`FUN\_0014c848\` | 功能未能确认；函数体调用了 FUN\_00153740。 | 未确认 | — |
| [0x14c85c](0x14c85c.c) | \`FUN\_0014c85c\` | 功能未能确认；函数体调用了 FUN\_00153740。 | 未确认 | — |
| [0x14c8ec](0x14c8ec.c) | \`FUN\_0014c8ec\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | — |
| [0x14c9e8](0x14c9e8.c) | \`FUN\_0014c9e8\` | 功能未能确认；可见对 OPENSSL\_sk\_new、OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x14cbd4](0x14cbd4.c) | \`FUN\_0014cbd4\` | 功能未能确认；可见对 SSL\_get\_client\_CA\_list、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x14cc20](0x14cc20.c) | \`FUN\_0014cc20\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x14cd50](0x14cd50.c) | \`FUN\_0014cd50\` | 功能未能确认；可见对 CRYPTO\_malloc、memcpy 的调用。 | 未确认 | — |
| [0x14ce18](0x14ce18.c) | \`FUN\_0014ce18\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、EVP\_MD\_CTX\_copy\_ex 的调用。 | 未确认 | — |
| [0x14cec0](0x14cec0.c) | \`FUN\_0014cec0\` | 功能未能确认；可见对 CRYPTO\_memcmp、memcpy 的调用。 | 未确认 | — |
| [0x14d13c](0x14d13c.c) | \`FUN\_0014d13c\` | 功能未能确认；可见对 EVP\_MD\_CTX\_copy\_ex 的调用。 | 未确认 | — |
| [0x14d1c4](0x14d1c4.c) | \`FUN\_0014d1c4\` | 返回表达式 (int)(param\_1 - 1 &amp; (param\_1 ^ 0xffffffff)) &gt;&gt; 0x1f 的值。 | 已注释 | — |
| [0x14d1d4](0x14d1d4.c) | \`FUN\_0014d1d4\` | 功能未能确认。 | 未确认 | — |
| [0x14d218](0x14d218.c) | \`FUN\_0014d218\` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 未确认 | — |
| [0x14d240](0x14d240.c) | \`FUN\_0014d240\` | 功能未能确认；可见对 SSL\_SESSION\_free 的调用。 | 未确认 | — |
| [0x14d494](0x14d494.c) | \`FUN\_0014d494\` | 功能未能确认；函数体调用了 FUN\_00120b44、FUN\_00120c54。 | 未确认 | — |
| [0x14d5e0](0x14d5e0.c) | \`FUN\_0014d5e0\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、EVP\_PKEY\_get1\_tls\_encodedpoint 的调用。 | 未确认 | — |
| [0x14dd24](0x14dd24.c) | \`FUN\_0014dd24\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x14df48](0x14df48.c) | \`FUN\_0014df48\` | 功能未能确认；函数体调用了 FUN\_0014345c、FUN\_00120b44。 | 未确认 | — |
| [0x14e87c](0x14e87c.c) | \`FUN\_0014e87c\` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 未确认 | — |
| [0x14e8a0](0x14e8a0.c) | \`FUN\_0014e8a0\` | 功能未能确认。 | 未确认 | — |
| [0x14e8d4](0x14e8d4.c) | \`FUN\_0014e8d4\` | 功能未能确认；可见返回表达式 1 &lt; uVar3。 | 未确认 | — |
| [0x14e918](0x14e918.c) | \`FUN\_0014e918\` | 功能未能确认；函数体调用了 FUN\_0014e8d4、FUN\_0014e8a0。 | 未确认 | — |
| [0x14e984](0x14e984.c) | \`FUN\_0014e984\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_strndup 的调用。 | 未确认 | — |
| [0x14eb34](0x14eb34.c) | \`FUN\_0014eb34\` | 功能未能确认；可见返回表达式 2 &lt; uVar2。 | 未确认 | — |
| [0x14eb88](0x14eb88.c) | \`FUN\_0014eb88\` | 功能未能确认；可见返回表达式 lVar1 != 0。 | 未确认 | — |
| [0x14ebb4](0x14ebb4.c) | \`FUN\_0014ebb4\` | 功能未能确认；函数体调用了 FUN\_0014eb88、FUN\_0014e8a0。 | 未确认 | — |
| [0x14ec20](0x14ec20.c) | \`FUN\_0014ec20\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x14ec7c](0x14ec7c.c) | \`FUN\_0014ec7c\` | 功能未能确认；可见对 SSL\_get\_rbio、BIO\_clear\_flags 的调用。 | 未确认 | — |
| [0x14ef8c](0x14ef8c.c) | \`FUN\_0014ef8c\` | 功能未能确认；可见调用方 SSL\_verify\_client\_post\_handshake。 | 未确认 | — |
| [0x14f004](0x14f004.c) | \`FUN\_0014f004\` | 功能未能确认；可见对 SSL\_get\_options 的调用。 | 未确认 | — |
| [0x14f350](0x14f350.c) | \`FUN\_0014f350\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x78 处的操作。 | 未确认 | — |
| [0x14f4dc](0x14f4dc.c) | \`FUN\_0014f4dc\` | 功能未能确认；可见对 \_\_errno\_location、SSL\_get\_error 的调用。 | 未确认 | — |
| [0x14f7d8](0x14f7d8.c) | \`FUN\_0014f7d8\` | 功能未能确认；根据 \*(undefined4 \*)(param\_1 + 0x5c) 分派处理分支。 | 未确认 | — |
| [0x14f970](0x14f970.c) | \`FUN\_0014f970\` | 功能未能确认；根据 \*(undefined4 \*)(param\_1 + 0x5c) 分派处理分支。 | 未确认 | — |
| [0x14f9dc](0x14f9dc.c) | \`FUN\_0014f9dc\` | 功能未能确认；可见调用方 DTLSv1\_listen。 | 未确认 | — |
| [0x14fa34](0x14fa34.c) | \`FUN\_0014fa34\` | 功能未能确认；函数体调用了 FUN\_0014345c、FUN\_0014f9dc。 | 未确认 | — |
| [0x14faec](0x14faec.c) | \`FUN\_0014faec\` | 功能未能确认；可见对 CRYPTO\_zalloc、memcpy 的调用。 | 未确认 | — |
| [0x14ff94](0x14ff94.c) | \`FUN\_0014ff94\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_memdup 的调用。 | 未确认 | — |
| [0x150140](0x150140.c) | \`FUN\_00150140\` | 功能未能确认；可见对 SSL\_get\_options、memcmp 的调用。 | 未确认 | — |
| [0x150e80](0x150e80.c) | \`FUN\_00150e80\` | 功能未能确认；可见对 EVP\_PKEY\_new、EVP\_PKEY\_copy\_parameters 的调用。 | 未确认 | — |
| [0x1517f8](0x1517f8.c) | \`FUN\_001517f8\` | 功能未能确认；函数体调用了 FUN\_0014345c、FUN\_00127f0c。 | 未确认 | — |
| [0x151870](0x151870.c) | \`FUN\_00151870\` | 功能未能确认；函数体调用了 FUN\_00150140、FUN\_001517f8。 | 未确认 | — |
| [0x1518bc](0x1518bc.c) | \`FUN\_001518bc\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、CRYPTO\_memcmp 的调用。 | 未确认 | — |
| [0x151dec](0x151dec.c) | \`FUN\_00151dec\` | 功能未能确认；函数体调用了 FUN\_00120b44、FUN\_00120c54。 | 未确认 | — |
| [0x151e64](0x151e64.c) | \`FUN\_00151e64\` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 未确认 | — |
| [0x151e80](0x151e80.c) | \`FUN\_00151e80\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_memdup 的调用。 | 未确认 | — |
| [0x151f64](0x151f64.c) | \`FUN\_00151f64\` | 功能未能确认；可见将 0xc 写入 param\_1 偏移 0x84 处的操作。 | 未确认 | — |
| [0x152030](0x152030.c) | \`FUN\_00152030\` | 功能未能确认；函数体调用了 FUN\_00151e80、FUN\_001518bc。 | 未确认 | — |
| [0x1520dc](0x1520dc.c) | \`FUN\_001520dc\` | 功能未能确认；可见对 ERR\_put\_error、EVP\_PKEY\_CTX\_new\_id 的调用。 | 未确认 | — |
| [0x152318](0x152318.c) | \`FUN\_00152318\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_new、EVP\_MD\_CTX\_new 的调用。 | 未确认 | — |
| [0x1528cc](0x1528cc.c) | \`FUN\_001528cc\` | 功能未能确认；可见对 EVP\_CIPHER\_key\_length、EVP\_CIPHER\_iv\_length 的调用。 | 未确认 | — |
| [0x152e9c](0x152e9c.c) | \`FUN\_00152e9c\` | 功能未能确认；检查条件 param\_1 &lt; 0x79。 | 未确认 | — |
| [0x152ebc](0x152ebc.c) | \`FUN\_00152ebc\` | 功能未能确认；可见调用方 SSL\_get\_sigalgs。 | 未确认 | — |
| [0x152ef4](0x152ef4.c) | \`FUN\_00152ef4\` | 功能未能确认；可见对 EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_get0\_group 的调用。 | 未确认 | — |
| [0x152f50](0x152f50.c) | \`FUN\_00152f50\` | 功能未能确认；可见对 X509\_get\_issuer\_name、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x152fc4](0x152fc4.c) | \`FUN\_00152fc4\` | 功能未能确认；可见对 X509\_get0\_pubkey、EVP\_PKEY\_security\_bits 的调用。 | 未确认 | — |
| [0x153104](0x153104.c) | \`FUN\_00153104\` | 功能未能确认；可见对 EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_get0\_group 的调用。 | 未确认 | — |
| [0x1531dc](0x1531dc.c) | \`FUN\_001531dc\` | 功能未能确认；可见对 strcmp、OBJ\_sn2nid 的调用。 | 未确认 | — |
| [0x1532ac](0x1532ac.c) | \`FUN\_001532ac\` | 功能未能确认；可见复制指定字节数的内存、查找字符串中的字符的操作。 | 未确认 | — |
| [0x153454](0x153454.c) | \`FUN\_00153454\` | 功能未能确认；可见对 X509\_get\_signature\_nid 的调用。 | 未确认 | — |
| [0x1534c8](0x1534c8.c) | \`FUN\_001534c8\` | 功能未能确认；可见对 X509\_get\_signature\_info 的调用。 | 未确认 | — |
| [0x1535d4](0x1535d4.c) | \`FUN\_001535d4\` | 功能未能确认；函数体调用了 FUN\_00128584。 | 未确认 | — |
| [0x153610](0x153610.c) | \`FUN\_00153610\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x153644](0x153644.c) | \`FUN\_00153644\` | 功能未能确认；函数体调用了 FUN\_0012870c。 | 未确认 | — |
| [0x153684](0x153684.c) | \`FUN\_00153684\` | 功能未能确认。 | 未确认 | — |
| [0x1536ac](0x1536ac.c) | \`FUN\_001536ac\` | 功能未能确认。 | 未确认 | — |
| [0x153740](0x153740.c) | \`FUN\_00153740\` | 功能未能确认；函数体调用了 FUN\_00153684、FUN\_0012c7e8。 | 未确认 | — |
| [0x1537a0](0x1537a0.c) | \`FUN\_001537a0\` | 功能未能确认；检查条件 param\_2 == 0xfffffffe。 | 未确认 | — |
| [0x15390c](0x15390c.c) | \`FUN\_0015390c\` | 功能未能确认；可见对 CRYPTO\_malloc、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x153a40](0x153a40.c) | \`FUN\_00153a40\` | 功能未能确认；可见对 CONF\_parse\_list 的调用。 | 未确认 | — |
| [0x153ab0](0x153ab0.c) | \`FUN\_00153ab0\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x153bb4](0x153bb4.c) | \`FUN\_00153bb4\` | 功能未能确认；可见对 X509\_get0\_pubkey、EVP\_PKEY\_id 的调用。 | 未确认 | — |
| [0x153cac](0x153cac.c) | \`FUN\_00153cac\` | 功能未能确认；检查 uVar1 与掩码 0x30000 按位与的结果是否为零。 | 未确认 | — |
| [0x153cf0](0x153cf0.c) | \`FUN\_00153cf0\` | 功能未能确认；检查条件 param\_2 == 0x300c02b。 | 未确认 | — |
| [0x153d60](0x153d60.c) | \`FUN\_00153d60\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x153db4](0x153db4.c) | \`FUN\_00153db4\` | 功能未能确认；检查条件 param\_2 == 0xffffffff。 | 未确认 | — |
| [0x153ecc](0x153ecc.c) | \`FUN\_00153ecc\` | 功能未能确认；可见对 RSA\_size、EVP\_MD\_size 的调用。 | 未确认 | — |
| [0x153f34](0x153f34.c) | \`FUN\_00153f34\` | 功能未能确认；函数体调用了 FUN\_0012c874、FUN\_00153db4。 | 未确认 | — |
| [0x153f84](0x153f84.c) | \`FUN\_00153f84\` | 功能未能确认。 | 未确认 | — |
| [0x154034](0x154034.c) | \`FUN\_00154034\` | 功能未能确认；函数体调用了 FUN\_00152ebc。 | 未确认 | — |
| [0x1540c0](0x1540c0.c) | \`FUN\_001540c0\` | 功能未能确认；可见对 EVP\_PKEY\_id、EVP\_MD\_size 的调用。 | 未确认 | — |
| [0x154470](0x154470.c) | \`SSL\_get\_peer\_signature\_type\_nid\` | 功能未能确认；可见返回表达式 lVar1 != 0。 | 未确认 | — |
| [0x154494](0x154494.c) | \`SSL\_get\_signature\_type\_nid\` | 功能未能确认；可见返回表达式 lVar1 != 0。 | 未确认 | — |
| [0x1544b8](0x1544b8.c) | \`FUN\_001544b8\` | 功能未能确认；可见返回表达式 iVar1 == 0。 | 未确认 | — |
| [0x1545b4](0x1545b4.c) | \`FUN\_001545b4\` | 功能未能确认；可见对 SSL\_get\_ciphers、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x154794](0x154794.c) | \`FUN\_00154794\` | 功能未能确认；函数体调用了 FUN\_00152ebc、FUN\_001545b4。 | 未确认 | — |
| [0x15485c](0x15485c.c) | \`FUN\_0015485c\` | 功能未能确认；函数体调用了 FUN\_0012c7e8。 | 未确认 | — |
| [0x154880](0x154880.c) | \`FUN\_00154880\` | 功能未能确认；可见对 HMAC\_CTX\_new、EVP\_CIPHER\_CTX\_new 的调用。 | 未确认 | — |
| [0x154cd8](0x154cd8.c) | \`FUN\_00154cd8\` | 功能未能确认；函数体调用了 FUN\_0015485c、FUN\_00154880。 | 未确认 | — |
| [0x154d5c](0x154d5c.c) | \`FUN\_00154d5c\` | 功能未能确认；函数体调用了 FUN\_00153f84、FUN\_00152ebc。 | 未确认 | — |
| [0x154e28](0x154e28.c) | \`FUN\_00154e28\` | 功能未能确认；可见将 0 写入 lVar2 偏移 0x334 处的操作。 | 未确认 | — |
| [0x154ed8](0x154ed8.c) | \`FUN\_00154ed8\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x154fe8](0x154fe8.c) | \`FUN\_00154fe8\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1550e4](0x1550e4.c) | \`FUN\_001550e4\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x155134](0x155134.c) | \`FUN\_00155134\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x15532c](0x15532c.c) | \`FUN\_0015532c\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x155470](0x155470.c) | \`SSL\_get\_sigalgs\` | 功能未能确认；可见返回表达式 uVar3 &amp; 0xffffffff。 | 未确认 | — |
| [0x155538](0x155538.c) | \`SSL\_get\_shared\_sigalgs\` | 功能未能确认。 | 未确认 | — |
| [0x1555b4](0x1555b4.c) | \`FUN\_001555b4\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x155678](0x155678.c) | \`FUN\_00155678\` | 功能未能确认；可见对 CONF\_parse\_list 的调用。 | 未确认 | — |
| [0x1556e8](0x1556e8.c) | \`FUN\_001556e8\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x15581c](0x15581c.c) | \`FUN\_0015581c\` | 功能未能确认；可见对 X509\_chain\_check\_suiteb、SSL\_version 的调用。 | 未确认 | — |
| [0x155cf4](0x155cf4.c) | \`FUN\_00155cf4\` | 功能未能确认；函数体调用了 FUN\_0015581c。 | 未确认 | — |
| [0x155de0](0x155de0.c) | \`SSL\_check\_chain\` | 将调用转交给 FUN\_0015581c，不传入参数。 | 已注释 | — |
| [0x155de8](0x155de8.c) | \`FUN\_00155de8\` | 功能未能确认；可见对 DH\_get\_1024\_160、EVP\_PKEY\_security\_bits 的调用。 | 未确认 | — |
| [0x155f1c](0x155f1c.c) | \`FUN\_00155f1c\` | 功能未能确认；可见对 X509\_get\_extension\_flags、X509\_get\_signature\_info 的调用。 | 未确认 | — |
| [0x156018](0x156018.c) | \`FUN\_00156018\` | 功能未能确认；可见对 OPENSSL\_sk\_value、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x1560dc](0x1560dc.c) | \`FUN\_001560dc\` | 功能未能确认；可见对 EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_get0\_group 的调用。 | 未确认 | — |
| [0x156544](0x156544.c) | \`SSL\_CTX\_set\_tlsext\_max\_fragment\_length\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x15658c](0x15658c.c) | \`SSL\_set\_tlsext\_max\_fragment\_length\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1565d4](0x1565d4.c) | \`SSL\_SESSION\_get\_max\_fragment\_length\` | 读取并返回 param\_1 偏移 0x288 处的字段。 | 已注释 | — |
| [0x1565dc](0x1565dc.c) | \`FUN\_001565dc\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_new\_id、EVP\_MD\_size 的调用。 | 未确认 | — |
| [0x1568d4](0x1568d4.c) | \`FUN\_001568d4\` | 将调用转交给 FUN\_001565dc，不传入参数。 | 已注释 | — |
| [0x156918](0x156918.c) | \`FUN\_00156918\` | 将调用转交给 FUN\_001565dc，不传入参数。 | 已注释 | — |
| [0x15695c](0x15695c.c) | \`FUN\_0015695c\` | 功能未能确认；可见对 EVP\_MD\_size、EVP\_CIPHER\_key\_length 的调用。 | 未确认 | — |
| [0x156b5c](0x156b5c.c) | \`FUN\_00156b5c\` | 将调用转交给 FUN\_001565dc，不传入参数。 | 已注释 | — |
| [0x156ba0](0x156ba0.c) | \`FUN\_00156ba0\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_new\_id、EVP\_MD\_size 的调用。 | 未确认 | — |
| [0x156e38](0x156e38.c) | \`FUN\_00156e38\` | 功能未能确认；函数体调用了 FUN\_0012d974、FUN\_00156ba0。 | 未确认 | — |
| [0x156e80](0x156e80.c) | \`FUN\_00156e80\` | 功能未能确认；可见对 EVP\_MD\_size 的调用。 | 未确认 | — |
| [0x156ee4](0x156ee4.c) | \`FUN\_00156ee4\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、EVP\_PKEY\_new\_raw\_private\_key 的调用。 | 未确认 | — |
| [0x157090](0x157090.c) | \`FUN\_00157090\` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 未确认 | — |
| [0x157124](0x157124.c) | \`FUN\_00157124\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_reset、EVP\_CIPHER\_CTX\_new 的调用。 | 未确认 | — |
| [0x157750](0x157750.c) | \`FUN\_00157750\` | 功能未能确认；可见对 EVP\_MD\_size、memcpy 的调用。 | 未确认 | — |
| [0x157848](0x157848.c) | \`FUN\_00157848\` | 功能未能确认；函数体调用了 FUN\_00152e9c。 | 未确认 | — |
| [0x157860](0x157860.c) | \`FUN\_00157860\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、EVP\_DigestInit\_ex 的调用。 | 未确认 | — |
| [0x1579ec](0x1579ec.c) | \`FUN\_001579ec\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、SSL\_SESSION\_get0\_cipher 的调用。 | 未确认 | — |
| [0x157b94](0x157b94.c) | \`SSL\_CTX\_SRP\_CTX\_free\` | 功能未能确认；可见对 CRYPTO\_free、BN\_free 的调用。 | 未确认 | — |
| [0x157c40](0x157c40.c) | \`SSL\_SRP\_CTX\_free\` | 功能未能确认；可见对 CRYPTO\_free、BN\_free 的调用。 | 未确认 | — |
| [0x157cec](0x157cec.c) | \`SSL\_SRP\_CTX\_init\` | 功能未能确认；可见对 BN\_dup、CRYPTO\_strdup 的调用。 | 未确认 | — |
| [0x157f24](0x157f24.c) | \`SSL\_CTX\_SRP\_CTX\_init\` | 功能未能确认；可见将 0x400 写入 param\_1 偏移 0x358 处的操作。 | 未确认 | — |
| [0x157f68](0x157f68.c) | \`SSL\_srp\_server\_param\_with\_username\` | 功能未能确认；可见对 RAND\_priv\_bytes、BN\_bin2bn 的调用。 | 未确认 | — |
| [0x158030](0x158030.c) | \`SSL\_set\_srp\_server\_param\_pw\` | 功能未能确认；可见对 SRP\_get\_default\_gN、BN\_dup 的调用。 | 未确认 | — |
| [0x1580c4](0x1580c4.c) | \`SSL\_set\_srp\_server\_param\` | 功能未能确认；可见对 BN\_dup、BN\_copy 的调用。 | 未确认 | — |
| [0x158234](0x158234.c) | \`FUN\_00158234\` | 功能未能确认；可见对 SRP\_Verify\_A\_mod\_N、SRP\_Calc\_u 的调用。 | 未确认 | — |
| [0x158348](0x158348.c) | \`FUN\_00158348\` | 功能未能确认；可见对 SRP\_Verify\_B\_mod\_N、SRP\_Calc\_u 的调用。 | 未确认 | — |
| [0x158538](0x158538.c) | \`FUN\_00158538\` | 功能未能确认；可见对 BN\_ucmp、BN\_is\_zero 的调用。 | 未确认 | — |
| [0x158638](0x158638.c) | \`SRP\_Calc\_A\_param\` | 功能未能确认；可见对 RAND\_priv\_bytes、BN\_bin2bn 的调用。 | 未确认 | — |
| [0x1586b0](0x1586b0.c) | \`SSL\_get\_srp\_g\` | 功能未能确认。 | 未确认 | — |
| [0x1586c8](0x1586c8.c) | \`SSL\_get\_srp\_N\` | 功能未能确认。 | 未确认 | — |
| [0x1586e0](0x1586e0.c) | \`SSL\_get\_srp\_username\` | 功能未能确认。 | 未确认 | — |
| [0x1586f8](0x1586f8.c) | \`SSL\_get\_srp\_userinfo\` | 功能未能确认。 | 未确认 | — |
| [0x158710](0x158710.c) | \`SSL\_CTX\_set\_srp\_username\` | 将调用转交给 FUN\_0012a1e0。 | 已注释 | — |
| [0x158730](0x158730.c) | \`SSL\_CTX\_set\_srp\_password\` | 将调用转交给 FUN\_0012a1e0。 | 已注释 | — |
| [0x158750](0x158750.c) | \`SSL\_CTX\_set\_srp\_strength\` | 将调用转交给 FUN\_0012a1e0。 | 已注释 | — |
| [0x158770](0x158770.c) | \`SSL\_CTX\_set\_srp\_verify\_param\_callback\` | 将调用转交给 FUN\_00128870。 | 已注释 | — |
| [0x15878c](0x15878c.c) | \`SSL\_CTX\_set\_srp\_cb\_arg\` | 将调用转交给 FUN\_0012a1e0。 | 已注释 | — |
| [0x1587ac](0x1587ac.c) | \`SSL\_CTX\_set\_srp\_username\_callback\` | 将调用转交给 FUN\_00128870。 | 已注释 | — |
| [0x1587c8](0x1587c8.c) | \`SSL\_CTX\_set\_srp\_client\_pwd\_callback\` | 将调用转交给 FUN\_00128870。 | 已注释 | — |
| [0x1587e4](0x1587e4.c) | \`\_DT\_FINI\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x17e000](0x17e000.c) | \`&lt;EXTERNAL&gt;::EVP\_camellia\_128\_cbc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e008](0x17e008.c) | \`&lt;EXTERNAL&gt;::CT\_POLICY\_EVAL\_CTX\_set\_shared\_CTLOG\_STORE\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e010](0x17e010.c) | \`&lt;EXTERNAL&gt;::ENGINE\_load\_ssl\_client\_cert\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e018](0x17e018.c) | \`&lt;EXTERNAL&gt;::OCSP\_response\_get1\_basic\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e020](0x17e020.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e028](0x17e028.c) | \`&lt;EXTERNAL&gt;::HMAC\_CTX\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e030](0x17e030.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_get0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e038](0x17e038.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e040](0x17e040.c) | \`&lt;EXTERNAL&gt;::d2i\_PrivateKey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e048](0x17e048.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_256\_ccm\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e050](0x17e050.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestInit\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e058](0x17e058.c) | \`&lt;EXTERNAL&gt;::BIO\_printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e060](0x17e060.c) | \`&lt;EXTERNAL&gt;::X509\_verify\_cert\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e068](0x17e068.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_paramgen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e070](0x17e070.c) | \`&lt;EXTERNAL&gt;::BIO\_get\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e078](0x17e078.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_set\_default\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e080](0x17e080.c) | \`&lt;EXTERNAL&gt;::COMP\_zlib\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e088](0x17e088.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_free\_ex\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e090](0x17e090.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e098](0x17e098.c) | \`&lt;EXTERNAL&gt;::BN\_get\_rfc3526\_prime\_8192\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e0a0](0x17e0a0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_get0\_RSA\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e0a8](0x17e0a8.c) | \`&lt;EXTERNAL&gt;::OBJ\_bsearch\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e0b0](0x17e0b0.c) | \`&lt;EXTERNAL&gt;::BIO\_dump\_indent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e0b8](0x17e0b8.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e0c0](0x17e0c0.c) | \`&lt;EXTERNAL&gt;::CTLOG\_STORE\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e0c8](0x17e0c8.c) | \`&lt;EXTERNAL&gt;::EVP\_CipherInit\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e0d0](0x17e0d0.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_strndup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e0d8](0x17e0d8.c) | \`&lt;EXTERNAL&gt;::RSA\_pkey\_ctx\_ctrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e0e0](0x17e0e0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_sort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e0e8](0x17e0e8.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_iv\_length\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e0f0](0x17e0f0.c) | \`&lt;EXTERNAL&gt;::BN\_get\_rfc3526\_prime\_3072\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e0f8](0x17e0f8.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_get\_ex\_new\_index\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e100](0x17e100.c) | \`&lt;EXTERNAL&gt;::RAND\_priv\_bytes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e108](0x17e108.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e110](0x17e110.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_CTX\_md\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e118](0x17e118.c) | \`&lt;EXTERNAL&gt;::SHA512\_Transform\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e120](0x17e120.c) | \`&lt;EXTERNAL&gt;::ASYNC\_WAIT\_CTX\_get\_changed\_fds\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e128](0x17e128.c) | \`&lt;EXTERNAL&gt;::X509\_get\_issuer\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e130](0x17e130.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDR\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e138](0x17e138.c) | \`&lt;EXTERNAL&gt;::HMAC\_size\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e140](0x17e140.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_memdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e148](0x17e148.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_paramgen\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e150](0x17e150.c) | \`&lt;EXTERNAL&gt;::ERR\_load\_strings\_const\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e158](0x17e158.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_dup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e160](0x17e160.c) | \`&lt;EXTERNAL&gt;::PEM\_ASN1\_read\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e168](0x17e168.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e170](0x17e170.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_flags\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e178](0x17e178.c) | \`&lt;EXTERNAL&gt;::BN\_is\_zero\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e180](0x17e180.c) | \`&lt;EXTERNAL&gt;::BIO\_next\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e188](0x17e188.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e190](0x17e190.c) | \`&lt;EXTERNAL&gt;::i2d\_OCSP\_RESPID\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e198](0x17e198.c) | \`&lt;EXTERNAL&gt;::X509\_get\_signature\_nid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e1a0](0x17e1a0.c) | \`&lt;EXTERNAL&gt;::X509\_get\_key\_usage\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e1a8](0x17e1a8.c) | \`&lt;EXTERNAL&gt;::ASN1\_item\_d2i\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e1b0](0x17e1b0.c) | \`&lt;EXTERNAL&gt;::EVP\_sha384\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e1b8](0x17e1b8.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_add1\_host\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e1c0](0x17e1c0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e1c8](0x17e1c8.c) | \`&lt;EXTERNAL&gt;::OCSP\_SINGLERESP\_get1\_ext\_d2i\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e1d0](0x17e1d0.c) | \`&lt;EXTERNAL&gt;::X509\_cmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e1d8](0x17e1d8.c) | \`&lt;EXTERNAL&gt;::DH\_get0\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e1e0](0x17e1e0.c) | \`&lt;EXTERNAL&gt;::OCSP\_RESPID\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e1e8](0x17e1e8.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set\_auth\_level\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e1f0](0x17e1f0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_set\_ex\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e1f8](0x17e1f8.c) | \`&lt;EXTERNAL&gt;::ERR\_func\_error\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e200](0x17e200.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_THREAD\_write\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e208](0x17e208.c) | \`&lt;EXTERNAL&gt;::d2i\_RSAPrivateKey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e210](0x17e210.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e218](0x17e218.c) | \`&lt;EXTERNAL&gt;::ASYNC\_get\_current\_job\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e220](0x17e220.c) | \`&lt;EXTERNAL&gt;::COMP\_compress\_block\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e228](0x17e228.c) | \`&lt;EXTERNAL&gt;::qsort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e230](0x17e230.c) | \`&lt;EXTERNAL&gt;::COMP\_get\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e238](0x17e238.c) | \`&lt;EXTERNAL&gt;::COMP\_CTX\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e240](0x17e240.c) | \`&lt;EXTERNAL&gt;::BIO\_get\_retry\_reason\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e248](0x17e248.c) | \`&lt;EXTERNAL&gt;::ERR\_clear\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e250](0x17e250.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_CTX\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e258](0x17e258.c) | \`&lt;EXTERNAL&gt;::PEM\_ASN1\_write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e260](0x17e260.c) | \`&lt;EXTERNAL&gt;::CTLOG\_STORE\_load\_default\_file\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e268](0x17e268.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_missing\_parameters\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e270](0x17e270.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e278](0x17e278.c) | \`&lt;EXTERNAL&gt;::X509\_LOOKUP\_ctrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e280](0x17e280.c) | \`&lt;EXTERNAL&gt;::BIO\_copy\_next\_retry\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e288](0x17e288.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e290](0x17e290.c) | \`&lt;EXTERNAL&gt;::X509\_get\_pubkey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e298](0x17e298.c) | \`&lt;EXTERNAL&gt;::CT\_POLICY\_EVAL\_CTX\_set1\_cert\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e2a0](0x17e2a0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_get0\_EC\_KEY\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e2a8](0x17e2a8.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_THREAD\_lock\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e2b0](0x17e2b0.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_key\_length\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e2b8](0x17e2b8.c) | \`&lt;EXTERNAL&gt;::HMAC\_Update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e2c0](0x17e2c0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_pop\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e2c8](0x17e2c8.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_cipher\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e2d0](0x17e2d0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_encrypt\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e2d8](0x17e2d8.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_256\_cbc\_hmac\_sha256\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e2e0](0x17e2e0.c) | \`&lt;EXTERNAL&gt;::SRP\_Calc\_client\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e2e8](0x17e2e8.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set\_depth\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e2f0](0x17e2f0.c) | \`&lt;EXTERNAL&gt;::BN\_set\_word\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e2f8](0x17e2f8.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestSignInit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e300](0x17e300.c) | \`&lt;EXTERNAL&gt;::CTLOG\_STORE\_load\_file\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e308](0x17e308.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e310](0x17e310.c) | \`&lt;EXTERNAL&gt;::BUF\_reverse\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e318](0x17e318.c) | \`&lt;EXTERNAL&gt;::d2i\_X509\_NAME\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e320](0x17e320.c) | \`&lt;EXTERNAL&gt;::BN\_bin2bn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e328](0x17e328.c) | \`&lt;EXTERNAL&gt;::ASYNC\_WAIT\_CTX\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e330](0x17e330.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_method\_of\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e338](0x17e338.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_ctrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e340](0x17e340.c) | \`&lt;EXTERNAL&gt;::SHA224\_Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e348](0x17e348.c) | \`&lt;EXTERNAL&gt;::EVP\_DecryptInit\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e350](0x17e350.c) | \`&lt;EXTERNAL&gt;::BIO\_puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e358](0x17e358.c) | \`&lt;EXTERNAL&gt;::EVP\_get\_digestbyname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e360](0x17e360.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_up\_ref\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e368](0x17e368.c) | \`&lt;EXTERNAL&gt;::COMP\_get\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e370](0x17e370.c) | \`&lt;EXTERNAL&gt;::BN\_ucmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e378](0x17e378.c) | \`&lt;EXTERNAL&gt;::BIO\_s\_connect\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e380](0x17e380.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_new\_reserve\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e388](0x17e388.c) | \`&lt;EXTERNAL&gt;::BIO\_push\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e390](0x17e390.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e398](0x17e398.c) | \`&lt;EXTERNAL&gt;::SRP\_get\_default\_gN\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e3a0](0x17e3a0.c) | \`&lt;EXTERNAL&gt;::X509\_chain\_check\_suiteb\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e3a8](0x17e3a8.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_128\_ccm\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e3b0](0x17e3b0.c) | \`&lt;EXTERNAL&gt;::SRP\_Calc\_B\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e3b8](0x17e3b8.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_get\_ex\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e3c0](0x17e3c0.c) | \`&lt;EXTERNAL&gt;::BN\_copy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e3c8](0x17e3c8.c) | \`&lt;EXTERNAL&gt;::EVP\_md5\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e3d0](0x17e3d0.c) | \`&lt;EXTERNAL&gt;::BN\_num\_bits\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e3d8](0x17e3d8.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_size\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e3e0](0x17e3e0.c) | \`&lt;EXTERNAL&gt;::BIO\_callback\_ctrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e3e8](0x17e3e8.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_CTX\_set\_flags\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e3f0](0x17e3f0.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_set\_ex\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e400](0x17e400.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e408](0x17e408.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_THREAD\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e410](0x17e410.c) | \`&lt;EXTERNAL&gt;::conf\_ssl\_name\_find\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e418](0x17e418.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_new\_ex\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e420](0x17e420.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e428](0x17e428.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_get0\_chain\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e430](0x17e430.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e438](0x17e438.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e440](0x17e440.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e448](0x17e448.c) | \`&lt;EXTERNAL&gt;::SRP\_Calc\_u\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e450](0x17e450.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e458](0x17e458.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestUpdate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e460](0x17e460.c) | \`&lt;EXTERNAL&gt;::DH\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e468](0x17e468.c) | \`&lt;EXTERNAL&gt;::SRP\_Verify\_B\_mod\_N\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e470](0x17e470.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_insert\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e478](0x17e478.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_get0\_group\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e480](0x17e480.c) | \`&lt;EXTERNAL&gt;::EVP\_aria\_256\_gcm\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e488](0x17e488.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_new\_null\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e490](0x17e490.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e498](0x17e498.c) | \`&lt;EXTERNAL&gt;::BIO\_s\_file\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e4a0](0x17e4a0.c) | \`&lt;EXTERNAL&gt;::X509\_EXTENSION\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e4a8](0x17e4a8.c) | \`&lt;EXTERNAL&gt;::X509\_LOOKUP\_file\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e4b0](0x17e4b0.c) | \`&lt;EXTERNAL&gt;::SRP\_Calc\_x\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e4b8](0x17e4b8.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e4c0](0x17e4c0.c) | \`&lt;EXTERNAL&gt;::BUF\_MEM\_grow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e4c8](0x17e4c8.c) | \`&lt;EXTERNAL&gt;::RSA\_size\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e4d0](0x17e4d0.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestFinal\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e4d8](0x17e4d8.c) | \`&lt;EXTERNAL&gt;::EVP\_seed\_cbc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e4e0](0x17e4e0.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e4e8](0x17e4e8.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_shift\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e4f0](0x17e4f0.c) | \`&lt;EXTERNAL&gt;::BIO\_get\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e4f8](0x17e4f8.c) | \`&lt;EXTERNAL&gt;::COMP\_CTX\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e500](0x17e500.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_secure\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e508](0x17e508.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_keygen\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e510](0x17e510.c) | \`&lt;EXTERNAL&gt;::BN\_dup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e518](0x17e518.c) | \`&lt;EXTERNAL&gt;::DH\_set0\_pqg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e520](0x17e520.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e528](0x17e528.c) | \`&lt;EXTERNAL&gt;::BUF\_MEM\_grow\_clean\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e530](0x17e530.c) | \`&lt;EXTERNAL&gt;::ASYNC\_WAIT\_CTX\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e538](0x17e538.c) | \`&lt;EXTERNAL&gt;::SRP\_check\_known\_gN\_param\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e540](0x17e540.c) | \`&lt;EXTERNAL&gt;::BN\_clear\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e548](0x17e548.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestFinal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e550](0x17e550.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_set1\_tls\_encodedpoint\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e558](0x17e558.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_block\_size\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e560](0x17e560.c) | \`&lt;EXTERNAL&gt;::PEM\_ASN1\_read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e568](0x17e568.c) | \`&lt;EXTERNAL&gt;::BIO\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e570](0x17e570.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_THREAD\_lock\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e578](0x17e578.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_get\_conv\_form\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e580](0x17e580.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_retrieve\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e588](0x17e588.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_derive\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e590](0x17e590.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDR\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e598](0x17e598.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestVerifyInit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e5a0](0x17e5a0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_doall\_arg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e5a8](0x17e5a8.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_get0\_peername\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e5b0](0x17e5b0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_find\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e5b8](0x17e5b8.c) | \`&lt;EXTERNAL&gt;::X509\_get\_signature\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e5c0](0x17e5c0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_decrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e5c8](0x17e5c8.c) | \`&lt;EXTERNAL&gt;::SHA1\_Transform\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e5d0](0x17e5d0.c) | \`&lt;EXTERNAL&gt;::EVP\_chacha20\_poly1305\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e5e0](0x17e5e0.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_CTX\_copy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e5e8](0x17e5e8.c) | \`&lt;EXTERNAL&gt;::d2i\_PUBKEY\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e5f0](0x17e5f0.c) | \`&lt;EXTERNAL&gt;::RSA\_private\_decrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e5f8](0x17e5f8.c) | \`&lt;EXTERNAL&gt;::d2i\_RSAPrivateKey\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e600](0x17e600.c) | \`&lt;EXTERNAL&gt;::EVP\_DecryptFinal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e608](0x17e608.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_derive\_set\_peer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e610](0x17e610.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e618](0x17e618.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_secure\_zalloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e620](0x17e620.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_128\_cbc\_hmac\_sha1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e628](0x17e628.c) | \`&lt;EXTERNAL&gt;::d2i\_OCSP\_RESPID\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e630](0x17e630.c) | \`&lt;EXTERNAL&gt;::EVP\_des\_cbc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e638](0x17e638.c) | \`&lt;EXTERNAL&gt;::OCSP\_resp\_get0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e640](0x17e640.c) | \`&lt;EXTERNAL&gt;::ASYNC\_start\_job\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e648](0x17e648.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_PrivateKey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e650](0x17e650.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestSignFinal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e658](0x17e658.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_CTX\_copy\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e660](0x17e660.c) | \`&lt;EXTERNAL&gt;::BUF\_MEM\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e670](0x17e670.c) | \`&lt;EXTERNAL&gt;::EVP\_sha224\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e678](0x17e678.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_new\_by\_curve\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e680](0x17e680.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e688](0x17e688.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_get1\_chain\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e690](0x17e690.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_asn1\_get0\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e698](0x17e698.c) | \`&lt;EXTERNAL&gt;::BIO\_set\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e6a0](0x17e6a0.c) | \`&lt;EXTERNAL&gt;::d2i\_OCSP\_RESPONSE\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e6a8](0x17e6a8.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_hash\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e6b0](0x17e6b0.c) | \`&lt;EXTERNAL&gt;::X509\_chain\_up\_ref\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e6b8](0x17e6b8.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_set1\_DH\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e6c0](0x17e6c0.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_CTX\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e6c8](0x17e6c8.c) | \`&lt;EXTERNAL&gt;::BIO\_s\_mem\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e6d0](0x17e6d0.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_get\_curve\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e6d8](0x17e6d8.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_THREAD\_run\_once\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e6e0](0x17e6e0.c) | \`&lt;EXTERNAL&gt;::SRP\_create\_verifier\_BN\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e6f0](0x17e6f0.c) | \`&lt;EXTERNAL&gt;::i2d\_X509\_EXTENSIONS\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e6f8](0x17e6f8.c) | \`&lt;EXTERNAL&gt;::EVP\_camellia\_256\_cbc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e700](0x17e700.c) | \`&lt;EXTERNAL&gt;::EVP\_md5\_sha1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e718](0x17e718.c) | \`&lt;EXTERNAL&gt;::SHA384\_Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e720](0x17e720.c) | \`&lt;EXTERNAL&gt;::conf\_ssl\_get\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e728](0x17e728.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_add\_cert\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e730](0x17e730.c) | \`&lt;EXTERNAL&gt;::i2d\_X509\_NAME\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e738](0x17e738.c) | \`&lt;EXTERNAL&gt;::OCSP\_BASICRESP\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e740](0x17e740.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_set\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e748](0x17e748.c) | \`&lt;EXTERNAL&gt;::BN\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e750](0x17e750.c) | \`&lt;EXTERNAL&gt;::X509\_get\_extension\_flags\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e758](0x17e758.c) | \`&lt;EXTERNAL&gt;::BIO\_pop\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e760](0x17e760.c) | \`&lt;EXTERNAL&gt;::X509\_LOOKUP\_hash\_dir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e768](0x17e768.c) | \`&lt;EXTERNAL&gt;::EVP\_Digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e770](0x17e770.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_assign\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e778](0x17e778.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestSign\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e780](0x17e780.c) | \`&lt;EXTERNAL&gt;::EVP\_EncryptFinal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e788](0x17e788.c) | \`&lt;EXTERNAL&gt;::EVP\_sha1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e790](0x17e790.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_CTX\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e798](0x17e798.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_size\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e7a0](0x17e7a0.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e7a8](0x17e7a8.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e7b0](0x17e7b0.c) | \`&lt;EXTERNAL&gt;::X509\_up\_ref\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e7b8](0x17e7b8.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_decrypt\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e7c0](0x17e7c0.c) | \`&lt;EXTERNAL&gt;::MD5\_Transform\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e7c8](0x17e7c8.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_can\_sign\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e7d0](0x17e7d0.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set\_purpose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e7d8](0x17e7d8.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_set\_cmp\_func\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e7e0](0x17e7e0.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e7e8](0x17e7e8.c) | \`&lt;EXTERNAL&gt;::EVP\_enc\_null\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e7f0](0x17e7f0.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_move\_peername\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e7f8](0x17e7f8.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_THREAD\_read\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e800](0x17e800.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_128\_cbc\_hmac\_sha256\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e808](0x17e808.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e810](0x17e810.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e818](0x17e818.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestVerifyFinal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e820](0x17e820.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_add\_lookup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e828](0x17e828.c) | \`&lt;EXTERNAL&gt;::HMAC\_CTX\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e830](0x17e830.c) | \`&lt;EXTERNAL&gt;::DH\_get\_2048\_224\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e838](0x17e838.c) | \`&lt;EXTERNAL&gt;::EVP\_idea\_cbc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e840](0x17e840.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_set0\_dane\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e848](0x17e848.c) | \`&lt;EXTERNAL&gt;::ASN1\_item\_i2d\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e850](0x17e850.c) | \`&lt;EXTERNAL&gt;::ASN1\_item\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e858](0x17e858.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e860](0x17e860.c) | \`&lt;EXTERNAL&gt;::ENGINE\_finish\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e868](0x17e868.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_keygen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e870](0x17e870.c) | \`&lt;EXTERNAL&gt;::EVP\_rc2\_40\_cbc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e878](0x17e878.c) | \`&lt;EXTERNAL&gt;::CT\_POLICY\_EVAL\_CTX\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e880](0x17e880.c) | \`&lt;EXTERNAL&gt;::ERR\_peek\_last\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e888](0x17e888.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_DIR\_read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e890](0x17e890.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_256\_cbc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e898](0x17e898.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_get0\_param\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e8a0](0x17e8a0.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_RSAPrivateKey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e8a8](0x17e8a8.c) | \`&lt;EXTERNAL&gt;::SHA1\_Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e8b0](0x17e8b0.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_X509\_AUX\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e8b8](0x17e8b8.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_block\_size\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e8c0](0x17e8c0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_up\_ref\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e8c8](0x17e8c8.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_zalloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e8d0](0x17e8d0.c) | \`&lt;EXTERNAL&gt;::EVP\_des\_ede3\_cbc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e8d8](0x17e8d8.c) | \`&lt;EXTERNAL&gt;::X509\_get0\_pubkey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e8e0](0x17e8e0.c) | \`&lt;EXTERNAL&gt;::i2d\_X509\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e8e8](0x17e8e8.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_set\_down\_load\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e8f0](0x17e8f0.c) | \`&lt;EXTERNAL&gt;::ERR\_peek\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e8f8](0x17e8f8.c) | \`&lt;EXTERNAL&gt;::EC\_curve\_nist2nid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e900](0x17e900.c) | \`&lt;EXTERNAL&gt;::SHA512\_Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e908](0x17e908.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_get\_down\_load\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e910](0x17e910.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_cmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e918](0x17e918.c) | \`&lt;EXTERNAL&gt;::COMP\_expand\_block\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e920](0x17e920.c) | \`&lt;EXTERNAL&gt;::X509\_check\_private\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e928](0x17e928.c) | \`&lt;EXTERNAL&gt;::DH\_get\_1024\_160\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e930](0x17e930.c) | \`&lt;EXTERNAL&gt;::CONF\_parse\_list\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e938](0x17e938.c) | \`&lt;EXTERNAL&gt;::CT\_POLICY\_EVAL\_CTX\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e940](0x17e940.c) | \`&lt;EXTERNAL&gt;::EVP\_CipherFinal\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e948](0x17e948.c) | \`&lt;EXTERNAL&gt;::BIO\_write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e950](0x17e950.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e958](0x17e958.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_insert\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e960](0x17e960.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_128\_cbc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e968](0x17e968.c) | \`&lt;EXTERNAL&gt;::d2i\_X509\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e970](0x17e970.c) | \`&lt;EXTERNAL&gt;::BIO\_set\_shutdown\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e978](0x17e978.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_reset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e980](0x17e980.c) | \`&lt;EXTERNAL&gt;::SCT\_set\_source\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e988](0x17e988.c) | \`&lt;EXTERNAL&gt;::SCT\_get\_validation\_status\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e990](0x17e990.c) | \`&lt;EXTERNAL&gt;::ERR\_add\_error\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e998](0x17e998.c) | \`&lt;EXTERNAL&gt;::OBJ\_sn2nid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e9a0](0x17e9a0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_security\_bits\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e9a8](0x17e9a8.c) | \`&lt;EXTERNAL&gt;::RSA\_up\_ref\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e9b0](0x17e9b0.c) | \`&lt;EXTERNAL&gt;::BIO\_free\_all\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e9b8](0x17e9b8.c) | \`&lt;EXTERNAL&gt;::BIO\_clear\_flags\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e9c0](0x17e9c0.c) | \`&lt;EXTERNAL&gt;::EVP\_get\_cipherbyname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e9c8](0x17e9c8.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e9d0](0x17e9d0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_set\_flags\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e9d8](0x17e9d8.c) | \`&lt;EXTERNAL&gt;::BUF\_MEM\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e9e0](0x17e9e0.c) | \`&lt;EXTERNAL&gt;::BIO\_read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17e9e8](0x17e9e8.c) | \`&lt;EXTERNAL&gt;::SCT\_LIST\_validate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e9f0](0x17e9f0.c) | \`&lt;EXTERNAL&gt;::BIO\_get\_shutdown\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17e9f8](0x17e9f8.c) | \`&lt;EXTERNAL&gt;::EVP\_add\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ea00](0x17ea00.c) | \`&lt;EXTERNAL&gt;::OCSP\_RESPONSE\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ea08](0x17ea08.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_256\_gcm\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ea10](0x17ea10.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_push\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17ea18](0x17ea18.c) | \`&lt;EXTERNAL&gt;::OBJ\_ln2nid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ea20](0x17ea20.c) | \`&lt;EXTERNAL&gt;::EVP\_rc4\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ea28](0x17ea28.c) | \`&lt;EXTERNAL&gt;::BIO\_test\_flags\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ea30](0x17ea30.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_iv\_length\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ea38](0x17ea38.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_inherit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ea40](0x17ea40.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_DHparams\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ea48](0x17ea48.c) | \`&lt;EXTERNAL&gt;::ENGINE\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ea50](0x17ea50.c) | \`&lt;EXTERNAL&gt;::ERR\_put\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ea58](0x17ea58.c) | \`&lt;EXTERNAL&gt;::DH\_set0\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17ea60](0x17ea60.c) | \`&lt;EXTERNAL&gt;::CT\_POLICY\_EVAL\_CTX\_set1\_issuer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17ea68](0x17ea68.c) | \`&lt;EXTERNAL&gt;::BIO\_snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ea70](0x17ea70.c) | \`&lt;EXTERNAL&gt;::MD5\_Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ea78](0x17ea78.c) | \`&lt;EXTERNAL&gt;::DH\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ea80](0x17ea80.c) | \`&lt;EXTERNAL&gt;::BIO\_f\_buffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ea88](0x17ea88.c) | \`&lt;EXTERNAL&gt;::HMAC\_Init\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ea90](0x17ea90.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ea98](0x17ea98.c) | \`&lt;EXTERNAL&gt;::EVP\_rc4\_hmac\_md5\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17eaa0](0x17eaa0.c) | \`&lt;EXTERNAL&gt;::CT\_POLICY\_EVAL\_CTX\_set\_time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17eaa8](0x17eaa8.c) | \`&lt;EXTERNAL&gt;::COMP\_CTX\_get\_method\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17eab0](0x17eab0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_load\_locations\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17eab8](0x17eab8.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set\_hostflags\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17eac0](0x17eac0.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_dup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17eac8](0x17eac8.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_get0\_DH\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17ead0](0x17ead0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ead8](0x17ead8.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17eae0](0x17eae0.c) | \`&lt;EXTERNAL&gt;::BIO\_set\_flags\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17eae8](0x17eae8.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_get\_depth\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17eaf0](0x17eaf0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_cleanse\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17eaf8](0x17eaf8.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17eb00](0x17eb00.c) | \`&lt;EXTERNAL&gt;::BIO\_s\_socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17eb08](0x17eb08.c) | \`&lt;EXTERNAL&gt;::ASYNC\_WAIT\_CTX\_get\_all\_fds\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17eb10](0x17eb10.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_CTX\_ctrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17eb18](0x17eb18.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_cmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17eb20](0x17eb20.c) | \`&lt;EXTERNAL&gt;::BIO\_find\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17eb28](0x17eb28.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_derive\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17eb30](0x17eb30.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_256\_cbc\_hmac\_sha1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17eb38](0x17eb38.c) | \`&lt;EXTERNAL&gt;::BIO\_up\_ref\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17eb40](0x17eb40.c) | \`&lt;EXTERNAL&gt;::X509\_verify\_cert\_error\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17eb48](0x17eb48.c) | \`&lt;EXTERNAL&gt;::X509\_get\_subject\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17eb50](0x17eb50.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17eb58](0x17eb58.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_new\_raw\_private\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17eb60](0x17eb60.c) | \`&lt;EXTERNAL&gt;::BIO\_method\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17eb68](0x17eb68.c) | \`&lt;EXTERNAL&gt;::BIO\_set\_retry\_reason\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17eb70](0x17eb70.c) | \`&lt;EXTERNAL&gt;::SHA256\_Transform\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17eb78](0x17eb78.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_CTX\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17eb80](0x17eb80.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_192\_cbc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17eb88](0x17eb88.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17eb90](0x17eb90.c) | \`&lt;EXTERNAL&gt;::RAND\_bytes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17eb98](0x17eb98.c) | \`&lt;EXTERNAL&gt;::OCSP\_resp\_count\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17eba0](0x17eba0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_set\_verify\_cb\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17eba8](0x17eba8.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set\_trust\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ebb0](0x17ebb0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ebb8](0x17ebb8.c) | \`&lt;EXTERNAL&gt;::EVP\_Cipher\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ebc0](0x17ebc0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ebc8](0x17ebc8.c) | \`&lt;EXTERNAL&gt;::d2i\_PrivateKey\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ebd0](0x17ebd0.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_X509\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ebd8](0x17ebd8.c) | \`&lt;EXTERNAL&gt;::memchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ebe0](0x17ebe0.c) | \`&lt;EXTERNAL&gt;::HMAC\_Final\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ebe8](0x17ebe8.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ebf0](0x17ebf0.c) | \`&lt;EXTERNAL&gt;::BIO\_set\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17ebf8](0x17ebf8.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_128\_gcm\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ec00](0x17ec00.c) | \`&lt;EXTERNAL&gt;::BN\_bn2bin\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ec08](0x17ec08.c) | \`&lt;EXTERNAL&gt;::BIO\_int\_ctrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ec10](0x17ec10.c) | \`&lt;EXTERNAL&gt;::RSA\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ec18](0x17ec18.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_pop\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17ec20](0x17ec20.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_set\_default\_paths\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ec28](0x17ec28.c) | \`&lt;EXTERNAL&gt;::DH\_security\_bits\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17ec30](0x17ec30.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17ec38](0x17ec38.c) | \`&lt;EXTERNAL&gt;::X509\_get\_ext\_d2i\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ec40](0x17ec40.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_get\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ec48](0x17ec48.c) | \`&lt;EXTERNAL&gt;::SRP\_Verify\_A\_mod\_N\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17ec50](0x17ec50.c) | \`&lt;EXTERNAL&gt;::OBJ\_nid2sn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ec58](0x17ec58.c) | \`&lt;EXTERNAL&gt;::BIO\_ctrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ec60](0x17ec60.c) | \`&lt;EXTERNAL&gt;::RSA\_flags\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ec68](0x17ec68.c) | \`&lt;EXTERNAL&gt;::BIO\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ec78](0x17ec78.c) | \`&lt;EXTERNAL&gt;::SHA256\_Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ec80](0x17ec80.c) | \`&lt;EXTERNAL&gt;::EVP\_sha512\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ec88](0x17ec88.c) | \`&lt;EXTERNAL&gt;::EVP\_rc2\_cbc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ec90](0x17ec90.c) | \`&lt;EXTERNAL&gt;::SCT\_LIST\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17ec98](0x17ec98.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_CTX\_new\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17eca0](0x17eca0.c) | \`&lt;EXTERNAL&gt;::OBJ\_NAME\_add\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17eca8](0x17eca8.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ecb0](0x17ecb0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_num\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17ecb8](0x17ecb8.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_asn1\_find\_str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ecc0](0x17ecc0.c) | \`&lt;EXTERNAL&gt;::EVP\_CipherUpdate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ecc8](0x17ecc8.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_init\_crypto\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17ecd0](0x17ecd0.c) | \`&lt;EXTERNAL&gt;::EVP\_sha256\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ecd8](0x17ecd8.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestInit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ece0](0x17ece0.c) | \`&lt;EXTERNAL&gt;::o2i\_SCT\_LIST\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17ece8](0x17ece8.c) | \`&lt;EXTERNAL&gt;::err\_free\_strings\_int\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17ecf0](0x17ecf0.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDR\_clear\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17ecf8](0x17ecf8.c) | \`&lt;EXTERNAL&gt;::BIO\_set\_next\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17ed00](0x17ed00.c) | \`&lt;EXTERNAL&gt;::PEM\_ASN1\_write\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ed08](0x17ed08.c) | \`&lt;EXTERNAL&gt;::d2i\_X509\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ed10](0x17ed10.c) | \`&lt;EXTERNAL&gt;::ENGINE\_get\_ssl\_client\_cert\_function\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ed18](0x17ed18.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ed20](0x17ed20.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ed28](0x17ed28.c) | \`&lt;EXTERNAL&gt;::DH\_check\_params\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17ed30](0x17ed30.c) | \`&lt;EXTERNAL&gt;::SRP\_Calc\_server\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17ed38](0x17ed38.c) | \`&lt;EXTERNAL&gt;::X509\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ed40](0x17ed40.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_get1\_tls\_encodedpoint\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17ed48](0x17ed48.c) | \`&lt;EXTERNAL&gt;::EVP\_DecryptUpdate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ed50](0x17ed50.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ed58](0x17ed58.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_CTX\_ctrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ed68](0x17ed68.c) | \`&lt;EXTERNAL&gt;::EC\_METHOD\_get\_field\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ed70](0x17ed70.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17ed78](0x17ed78.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ed80](0x17ed80.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_num\_items\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17ed88](0x17ed88.c) | \`&lt;EXTERNAL&gt;::d2i\_X509\_EXTENSIONS\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ed90](0x17ed90.c) | \`&lt;EXTERNAL&gt;::conf\_ssl\_get\_cmd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17ed98](0x17ed98.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_copy\_parameters\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17eda0](0x17eda0.c) | \`&lt;EXTERNAL&gt;::CTLOG\_STORE\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17eda8](0x17eda8.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17edb0](0x17edb0.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestVerify\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |

<a id="range-2"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x17edb8](0x17edb8.c) | \`&lt;EXTERNAL&gt;::EVP\_EncryptInit\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17edc0](0x17edc0.c) | \`&lt;EXTERNAL&gt;::EVP\_add\_cipher\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17edc8](0x17edc8.c) | \`&lt;EXTERNAL&gt;::EVP\_EncryptUpdate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17edd0](0x17edd0.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17edd8](0x17edd8.c) | \`&lt;EXTERNAL&gt;::DH\_get0\_pqg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17ede0](0x17ede0.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_mem\_ctrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ede8](0x17ede8.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_new\_mac\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17edf0](0x17edf0.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_dup\_ex\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17edf8](0x17edf8.c) | \`&lt;EXTERNAL&gt;::BN\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x17ee00](0x17ee00.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_DIR\_end\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17ee08](0x17ee08.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set1\_host\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17ee10](0x17ee10.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_clear\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17ee18](0x17ee18.c) | \`&lt;EXTERNAL&gt;::SRP\_Calc\_A\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x17ee20](0x17ee20.c) | \`&lt;EXTERNAL&gt;::EVP\_aria\_128\_gcm\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
