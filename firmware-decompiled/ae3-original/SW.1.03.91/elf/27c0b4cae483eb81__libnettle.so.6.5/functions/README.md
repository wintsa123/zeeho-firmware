<!-- index_readmes.py -->

# libnettle.so.6.5 · AArch64 · 27c0b4cae483 函数索引

[上级组件](../README.md)

正文 543 · 未确认 305 · 截断正文 12 · 无正文 1 · 外部符号 22 · 控制流预警 126

地址分段：[0x108ba0–0x13f060](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x108ba0](0x108ba0.c) | \`\_DT\_INIT\` | 将调用转交给 entry，不传入参数。 | 已注释 | — |
| [0x108bc0](0x108bc0.c) | \`FUN\_00108bc0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x108be0](0x108be0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x108bf0](0x108bf0.c) | \`\_nettle\_poly1305\_block\` | 将调用转交给 \_nettle\_poly1305\_block，不传入参数。 | 已注释 | — |
| [0x108c00](0x108c00.c) | \`\_nettle\_chacha\_core\` | 将调用转交给 \_nettle\_chacha\_core，不传入参数。 | 已注释 | — |
| [0x108c10](0x108c10.c) | \`nettle\_base16\_encode\_update\` | 将调用转交给 nettle\_base16\_encode\_update，不传入参数。 | 已注释 | — |
| [0x108c20](0x108c20.c) | \`nettle\_yarrow256\_needed\_sources\` | 将调用转交给 nettle\_yarrow256\_needed\_sources，不传入参数。 | 已注释 | — |
| [0x108c30](0x108c30.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x108c40](0x108c40.c) | \`\_nettle\_camellia\_crypt\` | 将调用转交给 \_nettle\_camellia\_crypt，不传入参数。 | 已注释 | — |
| [0x108c50](0x108c50.c) | \`nettle\_twofish\_set\_key\` | 将调用转交给 nettle\_twofish\_set\_key，不传入参数。 | 已注释 | — |
| [0x108c60](0x108c60.c) | \`nettle\_sha384\_init\` | 将调用转交给 nettle\_sha384\_init，不传入参数。 | 已注释 | — |
| [0x108c70](0x108c70.c) | \`nettle\_md5\_digest\` | 将调用转交给 nettle\_md5\_digest，不传入参数。 | 已注释 | — |
| [0x108c80](0x108c80.c) | \`nettle\_eax\_aes128\_set\_nonce\` | 将调用转交给 nettle\_eax\_aes128\_set\_nonce，不传入参数。 | 已注释 | — |
| [0x108c90](0x108c90.c) | \`nettle\_gcm\_encrypt\` | 将调用转交给 nettle\_gcm\_encrypt，不传入参数。 | 已注释 | — |
| [0x108ca0](0x108ca0.c) | \`\_nettle\_write\_le64\` | 将调用转交给 \_nettle\_write\_le64，不传入参数。 | 已注释 | — |
| [0x108cb0](0x108cb0.c) | \`nettle\_poly1305\_set\_key\` | 将调用转交给 nettle\_poly1305\_set\_key，不传入参数。 | 已注释 | — |
| [0x108cc0](0x108cc0.c) | \`nettle\_des\_check\_parity\` | 将调用转交给 nettle\_des\_check\_parity，不传入参数。 | 已注释 | — |
| [0x108cd0](0x108cd0.c) | \`nettle\_gcm\_digest\` | 将调用转交给 nettle\_gcm\_digest，不传入参数。 | 已注释 | — |
| [0x108ce0](0x108ce0.c) | \`\_nettle\_camellia\_absorb\` | 将调用转交给 \_nettle\_camellia\_absorb，不传入参数。 | 已注释 | — |
| [0x108cf0](0x108cf0.c) | \`nettle\_sha256\_digest\` | 将调用转交给 nettle\_sha256\_digest，不传入参数。 | 已注释 | — |
| [0x108d00](0x108d00.c) | \`nettle\_yarrow256\_fast\_reseed\` | 将调用转交给 nettle\_yarrow256\_fast\_reseed，不传入参数。 | 已注释 | — |
| [0x108d10](0x108d10.c) | \`nettle\_salsa20\_256\_set\_key\` | 将调用转交给 nettle\_salsa20\_256\_set\_key，不传入参数。 | 已注释 | — |
| [0x108d20](0x108d20.c) | \`nettle\_aes192\_invert\_key\` | 将调用转交给 nettle\_aes192\_invert\_key，不传入参数。 | 已注释 | — |
| [0x108d30](0x108d30.c) | \`nettle\_aes192\_set\_encrypt\_key\` | 将调用转交给 nettle\_aes192\_set\_encrypt\_key，不传入参数。 | 已注释 | — |
| [0x108d40](0x108d40.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x108d50](0x108d50.c) | \`nettle\_sha256\_init\` | 将调用转交给 nettle\_sha256\_init，不传入参数。 | 已注释 | — |
| [0x108d60](0x108d60.c) | \`nettle\_memxor\` | 将调用转交给 nettle\_memxor，不传入参数。 | 已注释 | — |
| [0x108d70](0x108d70.c) | \`nettle\_ccm\_decrypt\` | 将调用转交给 nettle\_ccm\_decrypt，不传入参数。 | 已注释 | — |
| [0x108d80](0x108d80.c) | \`nettle\_blowfish\_set\_key\` | 将调用转交给 nettle\_blowfish\_set\_key，不传入参数。 | 已注释 | — |
| [0x108d90](0x108d90.c) | \`nettle\_sha224\_init\` | 将调用转交给 nettle\_sha224\_init，不传入参数。 | 已注释 | — |
| [0x108da0](0x108da0.c) | \`nettle\_sha512\_init\` | 将调用转交给 nettle\_sha512\_init，不传入参数。 | 已注释 | — |
| [0x108db0](0x108db0.c) | \`nettle\_gcm\_aes256\_set\_iv\` | 将调用转交给 nettle\_gcm\_aes256\_set\_iv，不传入参数。 | 已注释 | — |
| [0x108dc0](0x108dc0.c) | \`nettle\_gcm\_update\` | 将调用转交给 nettle\_gcm\_update，不传入参数。 | 已注释 | — |
| [0x108dd0](0x108dd0.c) | \`nettle\_buffer\_grow\` | 将调用转交给 nettle\_buffer\_grow，不传入参数。 | 已注释 | — |
| [0x108de0](0x108de0.c) | \`nettle\_buffer\_space\` | 将调用转交给 nettle\_buffer\_space，不传入参数。 | 已注释 | — |
| [0x108df0](0x108df0.c) | \`nettle\_sha3\_224\_init\` | 将调用转交给 nettle\_sha3\_224\_init，不传入参数。 | 已注释 | — |
| [0x108e00](0x108e00.c) | \`nettle\_aes\_set\_encrypt\_key\` | 将调用转交给 nettle\_aes\_set\_encrypt\_key，不传入参数。 | 已注释 | — |
| [0x108e10](0x108e10.c) | \`\_nettle\_sha3\_update\` | 将调用转交给 \_nettle\_sha3\_update，不传入参数。 | 已注释 | — |
| [0x108e20](0x108e20.c) | \`nettle\_ctr\_crypt\` | 将调用转交给 nettle\_ctr\_crypt，不传入参数。 | 已注释 | — |
| [0x108e30](0x108e30.c) | \`\_nettle\_umac\_set\_key\` | 将调用转交给 \_nettle\_umac\_set\_key，不传入参数。 | 已注释 | — |
| [0x108e40](0x108e40.c) | \`nettle\_ripemd160\_update\` | 将调用转交给 nettle\_ripemd160\_update，不传入参数。 | 已注释 | — |
| [0x108e50](0x108e50.c) | \`nettle\_eax\_set\_key\` | 将调用转交给 nettle\_eax\_set\_key，不传入参数。 | 已注释 | — |
| [0x108e60](0x108e60.c) | \`\_nettle\_salsa20\_core\` | 将调用转交给 \_nettle\_salsa20\_core，不传入参数。 | 已注释 | — |
| [0x108e70](0x108e70.c) | \`nettle\_ccm\_encrypt\_message\` | 将调用转交给 nettle\_ccm\_encrypt\_message，不传入参数。 | 已注释 | — |
| [0x108e80](0x108e80.c) | \`nettle\_hmac\_sha1\_set\_key\` | 将调用转交给 nettle\_hmac\_sha1\_set\_key，不传入参数。 | 已注释 | — |
| [0x108e90](0x108e90.c) | \`nettle\_aes256\_set\_encrypt\_key\` | 将调用转交给 nettle\_aes256\_set\_encrypt\_key，不传入参数。 | 已注释 | — |
| [0x108ea0](0x108ea0.c) | \`nettle\_ccm\_set\_nonce\` | 将调用转交给 nettle\_ccm\_set\_nonce，不传入参数。 | 已注释 | — |
| [0x108eb0](0x108eb0.c) | \`nettle\_memxor3\` | 将调用转交给 nettle\_memxor3，不传入参数。 | 已注释 | — |
| [0x108ec0](0x108ec0.c) | \`\_nettle\_ripemd160\_compress\` | 将调用转交给 \_nettle\_ripemd160\_compress，不传入参数。 | 已注释 | — |
| [0x108ed0](0x108ed0.c) | \`nettle\_sha512\_update\` | 将调用转交给 nettle\_sha512\_update，不传入参数。 | 已注释 | — |
| [0x108ee0](0x108ee0.c) | \`nettle\_gcm\_aes192\_set\_iv\` | 将调用转交给 nettle\_gcm\_aes192\_set\_iv，不传入参数。 | 已注释 | — |
| [0x108ef0](0x108ef0.c) | \`\_nettle\_umac\_l2\_final\` | 将调用转交给 \_nettle\_umac\_l2\_final，不传入参数。 | 已注释 | — |
| [0x108f00](0x108f00.c) | \`nettle\_arcfour\_set\_key\` | 将调用转交给 nettle\_arcfour\_set\_key，不传入参数。 | 已注释 | — |
| [0x108f10](0x108f10.c) | \`nettle\_aes128\_encrypt\` | 将调用转交给 nettle\_aes128\_encrypt，不传入参数。 | 已注释 | — |
| [0x108f20](0x108f20.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x108f30](0x108f30.c) | \`nettle\_sha3\_512\_init\` | 将调用转交给 nettle\_sha3\_512\_init，不传入参数。 | 已注释 | — |
| [0x108f40](0x108f40.c) | \`\_nettle\_umac\_l2\` | 将调用转交给 \_nettle\_umac\_l2，不传入参数。 | 已注释 | — |
| [0x108f50](0x108f50.c) | \`nettle\_ccm\_update\` | 将调用转交给 nettle\_ccm\_update，不传入参数。 | 已注释 | — |
| [0x108f60](0x108f60.c) | \`nettle\_pbkdf2\` | 将调用转交给 nettle\_pbkdf2，不传入参数。 | 已注释 | — |
| [0x108f70](0x108f70.c) | \`nettle\_md5\_update\` | 将调用转交给 nettle\_md5\_update，不传入参数。 | 已注释 | — |
| [0x108f80](0x108f80.c) | \`nettle\_base64\_encode\_single\` | 将调用转交给 nettle\_base64\_encode\_single，不传入参数。 | 已注释 | — |
| [0x108f90](0x108f90.c) | \`nettle\_openssl\_des\_ncbc\_encrypt\` | 将调用转交给 nettle\_openssl\_des\_ncbc\_encrypt，不传入参数。 | 已注释 | — |
| [0x108fa0](0x108fa0.c) | \`\_nettle\_umac\_nh\_n\` | 将调用转交给 \_nettle\_umac\_nh\_n，不传入参数。 | 已注释 | — |
| [0x108fb0](0x108fb0.c) | \`nettle\_eax\_update\` | 将调用转交给 nettle\_eax\_update，不传入参数。 | 已注释 | — |
| [0x108fc0](0x108fc0.c) | \`nettle\_gcm\_set\_key\` | 将调用转交给 nettle\_gcm\_set\_key，不传入参数。 | 已注释 | — |
| [0x108fd0](0x108fd0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x108fe0](0x108fe0.c) | \`nettle\_md2\_init\` | 将调用转交给 nettle\_md2\_init，不传入参数。 | 已注释 | — |
| [0x108ff0](0x108ff0.c) | \`nettle\_sha3\_384\_init\` | 将调用转交给 nettle\_sha3\_384\_init，不传入参数。 | 已注释 | — |
| [0x109000](0x109000.c) | \`nettle\_aes256\_invert\_key\` | 将调用转交给 nettle\_aes256\_invert\_key，不传入参数。 | 已注释 | — |
| [0x109010](0x109010.c) | \`nettle\_sha3\_256\_init\` | 将调用转交给 nettle\_sha3\_256\_init，不传入参数。 | 已注释 | — |
| [0x109020](0x109020.c) | \`nettle\_aes256\_encrypt\` | 将调用转交给 nettle\_aes256\_encrypt，不传入参数。 | 已注释 | — |
| [0x109030](0x109030.c) | \`nettle\_sha512\_256\_init\` | 将调用转交给 nettle\_sha512\_256\_init，不传入参数。 | 已注释 | — |
| [0x109040](0x109040.c) | \`nettle\_cbc\_encrypt\` | 将调用转交给 nettle\_cbc\_encrypt，不传入参数。 | 已注释 | — |
| [0x109050](0x109050.c) | \`nettle\_des\_set\_key\` | 将调用转交给 nettle\_des\_set\_key，不传入参数。 | 已注释 | — |
| [0x109060](0x109060.c) | \`nettle\_aes\_invert\_key\` | 将调用转交给 nettle\_aes\_invert\_key，不传入参数。 | 已注释 | — |
| [0x109070](0x109070.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x109080](0x109080.c) | \`nettle\_gcm\_camellia256\_set\_iv\` | 将调用转交给 nettle\_gcm\_camellia256\_set\_iv，不传入参数。 | 已注释 | — |
| [0x109090](0x109090.c) | \`nettle\_cast5\_set\_key\` | 将调用转交给 nettle\_cast5\_set\_key，不传入参数。 | 已注释 | — |
| [0x1090a0](0x1090a0.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x1090b0](0x1090b0.c) | \`nettle\_sha1\_update\` | 将调用转交给 nettle\_sha1\_update，不传入参数。 | 已注释 | — |
| [0x1090c0](0x1090c0.c) | \`\_nettle\_aes\_invert\` | 将调用转交给 \_nettle\_aes\_invert，不传入参数。 | 已注释 | — |
| [0x1090d0](0x1090d0.c) | \`nettle\_sha3\_permute\` | 将调用转交给 nettle\_sha3\_permute，不传入参数。 | 已注释 | — |
| [0x1090e0](0x1090e0.c) | \`\_nettle\_aes\_set\_key\` | 将调用转交给 \_nettle\_aes\_set\_key，不传入参数。 | 已注释 | — |
| [0x1090f0](0x1090f0.c) | \`nettle\_ccm\_encrypt\` | 将调用转交给 nettle\_ccm\_encrypt，不传入参数。 | 已注释 | — |
| [0x109100](0x109100.c) | \`nettle\_chacha\_set\_nonce96\` | 将调用转交给 nettle\_chacha\_set\_nonce96，不传入参数。 | 已注释 | — |
| [0x109110](0x109110.c) | \`nettle\_ccm\_decrypt\_message\` | 将调用转交给 nettle\_ccm\_decrypt\_message，不传入参数。 | 已注释 | — |
| [0x109120](0x109120.c) | \`nettle\_cbc\_decrypt\` | 将调用转交给 nettle\_cbc\_decrypt，不传入参数。 | 已注释 | — |
| [0x109130](0x109130.c) | \`\_nettle\_camellia\_invert\_key\` | 将调用转交给 \_nettle\_camellia\_invert\_key，不传入参数。 | 已注释 | — |
| [0x109140](0x109140.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x109150](0x109150.c) | \`\_nettle\_sha3\_pad\` | 将调用转交给 \_nettle\_sha3\_pad，不传入参数。 | 已注释 | — |
| [0x109160](0x109160.c) | \`nettle\_hmac\_digest\` | 将调用转交给 nettle\_hmac\_digest，不传入参数。 | 已注释 | — |
| [0x109170](0x109170.c) | \`\_nettle\_sha1\_compress\` | 将调用转交给 \_nettle\_sha1\_compress，不传入参数。 | 已注释 | — |
| [0x109180](0x109180.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x109190](0x109190.c) | \`\_nettle\_write\_le32\` | 将调用转交给 \_nettle\_write\_le32，不传入参数。 | 已注释 | — |
| [0x1091a0](0x1091a0.c) | \`nettle\_buffer\_init\_realloc\` | 将调用转交给 nettle\_buffer\_init\_realloc，不传入参数。 | 已注释 | — |
| [0x1091b0](0x1091b0.c) | \`nettle\_base16\_encode\_single\` | 将调用转交给 nettle\_base16\_encode\_single，不传入参数。 | 已注释 | — |
| [0x1091c0](0x1091c0.c) | \`\_nettle\_umac\_l3\_init\` | 将调用转交给 \_nettle\_umac\_l3\_init，不传入参数。 | 已注释 | — |
| [0x1091d0](0x1091d0.c) | \`nettle\_camellia192\_set\_encrypt\_key\` | 将调用转交给 nettle\_camellia192\_set\_encrypt\_key，不传入参数。 | 已注释 | — |
| [0x1091e0](0x1091e0.c) | \`\_nettle\_umac\_nh\` | 将调用转交给 \_nettle\_umac\_nh，不传入参数。 | 已注释 | — |
| [0x1091f0](0x1091f0.c) | \`nettle\_gcm\_aes128\_set\_iv\` | 将调用转交给 nettle\_gcm\_aes128\_set\_iv，不传入参数。 | 已注释 | — |
| [0x109200](0x109200.c) | \`\_nettle\_aes\_decrypt\` | 将调用转交给 \_nettle\_aes\_decrypt，不传入参数。 | 已注释 | — |
| [0x109210](0x109210.c) | \`nettle\_ccm\_digest\` | 将调用转交给 nettle\_ccm\_digest，不传入参数。 | 已注释 | — |
| [0x109220](0x109220.c) | \`nettle\_aes128\_set\_encrypt\_key\` | 将调用转交给 nettle\_aes128\_set\_encrypt\_key，不传入参数。 | 已注释 | — |
| [0x109230](0x109230.c) | \`nettle\_hmac\_sha256\_set\_key\` | 将调用转交给 nettle\_hmac\_sha256\_set\_key，不传入参数。 | 已注释 | — |
| [0x109240](0x109240.c) | \`nettle\_aes128\_invert\_key\` | 将调用转交给 nettle\_aes128\_invert\_key，不传入参数。 | 已注释 | — |
| [0x109250](0x109250.c) | \`\_nettle\_umac\_poly64\` | 将调用转交给 \_nettle\_umac\_poly64，不传入参数。 | 已注释 | — |
| [0x109260](0x109260.c) | \`nettle\_sha256\_update\` | 将调用转交给 nettle\_sha256\_update，不传入参数。 | 已注释 | — |
| [0x109270](0x109270.c) | \`nettle\_eax\_encrypt\` | 将调用转交给 nettle\_eax\_encrypt，不传入参数。 | 已注释 | — |
| [0x109280](0x109280.c) | \`nettle\_chacha\_set\_key\` | 将调用转交给 nettle\_chacha\_set\_key，不传入参数。 | 已注释 | — |
| [0x109290](0x109290.c) | \`nettle\_gcm\_decrypt\` | 将调用转交给 nettle\_gcm\_decrypt，不传入参数。 | 已注释 | — |
| [0x1092a0](0x1092a0.c) | \`nettle\_md5\_init\` | 将调用转交给 nettle\_md5\_init，不传入参数。 | 已注释 | — |
| [0x1092b0](0x1092b0.c) | \`nettle\_knuth\_lfib\_get\` | 将调用转交给 nettle\_knuth\_lfib\_get，不传入参数。 | 已注释 | — |
| [0x1092c0](0x1092c0.c) | \`nettle\_des\_encrypt\` | 将调用转交给 nettle\_des\_encrypt，不传入参数。 | 已注释 | — |
| [0x1092d0](0x1092d0.c) | \`nettle\_hmac\_set\_key\` | 将调用转交给 nettle\_hmac\_set\_key，不传入参数。 | 已注释 | — |
| [0x1092e0](0x1092e0.c) | \`nettle\_gcm\_camellia128\_set\_iv\` | 将调用转交给 nettle\_gcm\_camellia128\_set\_iv，不传入参数。 | 已注释 | — |
| [0x1092f0](0x1092f0.c) | \`nettle\_sha512\_224\_init\` | 将调用转交给 nettle\_sha512\_224\_init，不传入参数。 | 已注释 | — |
| [0x109300](0x109300.c) | \`nettle\_memeql\_sec\` | 将调用转交给 nettle\_memeql\_sec，不传入参数。 | 已注释 | — |
| [0x109310](0x109310.c) | \`nettle\_yarrow256\_slow\_reseed\` | 将调用转交给 nettle\_yarrow256\_slow\_reseed，不传入参数。 | 已注释 | — |
| [0x109320](0x109320.c) | \`nettle\_base16\_decode\_single\` | 将调用转交给 nettle\_base16\_decode\_single，不传入参数。 | 已注释 | — |
| [0x109330](0x109330.c) | \`nettle\_camellia256\_invert\_key\` | 将调用转交给 nettle\_camellia256\_invert\_key，不传入参数。 | 已注释 | — |
| [0x109340](0x109340.c) | \`\_nettle\_md5\_compress\` | 将调用转交给 \_nettle\_md5\_compress，不传入参数。 | 已注释 | — |
| [0x109350](0x109350.c) | \`nettle\_chacha\_crypt\` | 将调用转交给 nettle\_chacha\_crypt，不传入参数。 | 已注释 | — |
| [0x109360](0x109360.c) | \`nettle\_camellia256\_set\_encrypt\_key\` | 将调用转交给 nettle\_camellia256\_set\_encrypt\_key，不传入参数。 | 已注释 | — |
| [0x109370](0x109370.c) | \`nettle\_salsa20\_128\_set\_key\` | 将调用转交给 nettle\_salsa20\_128\_set\_key，不传入参数。 | 已注释 | — |
| [0x109380](0x109380.c) | \`nettle\_buffer\_write\` | 将调用转交给 nettle\_buffer\_write，不传入参数。 | 已注释 | — |
| [0x109390](0x109390.c) | \`nettle\_gcm\_set\_iv\` | 将调用转交给 nettle\_gcm\_set\_iv，不传入参数。 | 已注释 | — |
| [0x1093a0](0x1093a0.c) | \`nettle\_base64\_decode\_single\` | 将调用转交给 nettle\_base64\_decode\_single，不传入参数。 | 已注释 | — |
| [0x1093b0](0x1093b0.c) | \`\_nettle\_umac\_l2\_init\` | 将调用转交给 \_nettle\_umac\_l2\_init，不传入参数。 | 已注释 | — |
| [0x1093c0](0x1093c0.c) | \`nettle\_serpent\_set\_key\` | 将调用转交给 nettle\_serpent\_set\_key，不传入参数。 | 已注释 | — |
| [0x1093d0](0x1093d0.c) | \`\_nettle\_umac\_l3\` | 将调用转交给 \_nettle\_umac\_l3，不传入参数。 | 已注释 | — |
| [0x1093e0](0x1093e0.c) | \`nettle\_sha1\_init\` | 将调用转交给 nettle\_sha1\_init，不传入参数。 | 已注释 | — |
| [0x1093f0](0x1093f0.c) | \`\_nettle\_aes\_encrypt\` | 将调用转交给 \_nettle\_aes\_encrypt，不传入参数。 | 已注释 | — |
| [0x109400](0x109400.c) | \`nettle\_gosthash94\_init\` | 将调用转交给 nettle\_gosthash94\_init，不传入参数。 | 已注释 | — |
| [0x109410](0x109410.c) | \`nettle\_des\_decrypt\` | 将调用转交给 nettle\_des\_decrypt，不传入参数。 | 已注释 | — |
| [0x109420](0x109420.c) | \`nettle\_eax\_digest\` | 将调用转交给 nettle\_eax\_digest，不传入参数。 | 已注释 | — |
| [0x109430](0x109430.c) | \`nettle\_arctwo\_set\_key\_ekb\` | 将调用转交给 nettle\_arctwo\_set\_key\_ekb，不传入参数。 | 已注释 | — |
| [0x109440](0x109440.c) | \`nettle\_camellia128\_set\_encrypt\_key\` | 将调用转交给 nettle\_camellia128\_set\_encrypt\_key，不传入参数。 | 已注释 | — |
| [0x109450](0x109450.c) | \`nettle\_camellia128\_invert\_key\` | 将调用转交给 nettle\_camellia128\_invert\_key，不传入参数。 | 已注释 | — |
| [0x109460](0x109460.c) | \`nettle\_ripemd160\_init\` | 将调用转交给 nettle\_ripemd160\_init，不传入参数。 | 已注释 | — |
| [0x109470](0x109470.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x109480](0x109480.c) | \`\_nettle\_umac\_poly128\` | 将调用转交给 \_nettle\_umac\_poly128，不传入参数。 | 已注释 | — |
| [0x109490](0x109490.c) | \`\_nettle\_sha256\_compress\` | 将调用转交给 \_nettle\_sha256\_compress，不传入参数。 | 已注释 | — |
| [0x1094a0](0x1094a0.c) | \`\_nettle\_write\_be32\` | 将调用转交给 \_nettle\_write\_be32，不传入参数。 | 已注释 | — |
| [0x1094b0](0x1094b0.c) | \`nettle\_eax\_decrypt\` | 将调用转交给 nettle\_eax\_decrypt，不传入参数。 | 已注释 | — |
| [0x1094c0](0x1094c0.c) | \`\_nettle\_sha512\_compress\` | 将调用转交给 \_nettle\_sha512\_compress，不传入参数。 | 已注释 | — |
| [0x1094d0](0x1094d0.c) | \`nettle\_md4\_init\` | 将调用转交给 nettle\_md4\_init，不传入参数。 | 已注释 | — |
| [0x1094e0](0x1094e0.c) | \`nettle\_poly1305\_digest\` | 将调用转交给 nettle\_poly1305\_digest，不传入参数。 | 已注释 | — |
| [0x1094f0](0x1094f0.c) | \`nettle\_des\_fix\_parity\` | 将调用转交给 nettle\_des\_fix\_parity，不传入参数。 | 已注释 | — |
| [0x109500](0x109500.c) | \`nettle\_eax\_set\_nonce\` | 将调用转交给 nettle\_eax\_set\_nonce，不传入参数。 | 已注释 | — |
| [0x109510](0x109510.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x109528](0x109528.c) | \`FUN\_00109528\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x109558](0x109558.c) | \`FUN\_00109558\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x109590](0x109590.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00109528。 | 未确认 | — |
| [0x1095d8](0x1095d8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1095dc](0x1095dc.c) | \`\_nettle\_aes\_decrypt\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1098bc](0x1098bc.c) | \`nettle\_aes\_decrypt\` | 功能未能确认；可见对 \_\_assert\_fail、\_nettle\_aes\_decrypt 的调用。 | 未确认 | 子程序不返回 |
| [0x10990c](0x10990c.c) | \`nettle\_aes128\_decrypt\` | 功能未能确认；可见对 \_\_assert\_fail、\_nettle\_aes\_decrypt 的调用。 | 未确认 | 子程序不返回 |
| [0x109960](0x109960.c) | \`nettle\_aes192\_decrypt\` | 功能未能确认；可见对 \_\_assert\_fail、\_nettle\_aes\_decrypt 的调用。 | 未确认 | 子程序不返回 |
| [0x1099b4](0x1099b4.c) | \`nettle\_aes256\_decrypt\` | 功能未能确认；可见对 \_\_assert\_fail、\_nettle\_aes\_decrypt 的调用。 | 未确认 | 子程序不返回 |
| [0x109a08](0x109a08.c) | \`\_nettle\_aes\_encrypt\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x109ce8](0x109ce8.c) | \`nettle\_aes\_encrypt\` | 功能未能确认；可见对 \_\_assert\_fail、\_nettle\_aes\_encrypt 的调用。 | 未确认 | 子程序不返回 |
| [0x109d38](0x109d38.c) | \`nettle\_aes128\_encrypt\` | 功能未能确认；可见对 \_\_assert\_fail、\_nettle\_aes\_encrypt 的调用。 | 未确认 | 子程序不返回 |
| [0x109d8c](0x109d8c.c) | \`nettle\_aes192\_encrypt\` | 功能未能确认；可见对 \_\_assert\_fail、\_nettle\_aes\_encrypt 的调用。 | 未确认 | 子程序不返回 |
| [0x109de0](0x109de0.c) | \`nettle\_aes256\_encrypt\` | 功能未能确认；可见对 \_\_assert\_fail、\_nettle\_aes\_encrypt 的调用。 | 未确认 | 子程序不返回 |
| [0x109e34](0x109e34.c) | \`\_nettle\_aes\_invert\` | 功能未能确认。 | 未确认 | — |
| [0x109f20](0x109f20.c) | \`\_nettle\_aes\_set\_key\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10a070](0x10a070.c) | \`nettle\_aes\_set\_encrypt\_key\` | 功能未能确认；可见对 \_nettle\_aes\_set\_key、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10a10c](0x10a10c.c) | \`nettle\_aes\_invert\_key\` | 功能未能确认；可见对 \_nettle\_aes\_invert 的调用。 | 未确认 | — |
| [0x10a144](0x10a144.c) | \`nettle\_aes\_set\_decrypt\_key\` | 功能未能确认；可见对 nettle\_aes\_set\_encrypt\_key、nettle\_aes\_invert\_key 的调用。 | 未确认 | — |
| [0x10a16c](0x10a16c.c) | \`nettle\_aes128\_set\_encrypt\_key\` | 将调用转交给 \_nettle\_aes\_set\_key。 | 已注释 | — |
| [0x10a180](0x10a180.c) | \`nettle\_aes128\_invert\_key\` | 将调用转交给 \_nettle\_aes\_invert。 | 已注释 | — |
| [0x10a190](0x10a190.c) | \`nettle\_aes128\_set\_decrypt\_key\` | 功能未能确认；可见对 nettle\_aes128\_set\_encrypt\_key、nettle\_aes128\_invert\_key 的调用。 | 未确认 | — |
| [0x10a1b8](0x10a1b8.c) | \`nettle\_aes192\_set\_encrypt\_key\` | 将调用转交给 \_nettle\_aes\_set\_key。 | 已注释 | — |
| [0x10a1cc](0x10a1cc.c) | \`nettle\_aes192\_invert\_key\` | 将调用转交给 \_nettle\_aes\_invert。 | 已注释 | — |
| [0x10a1dc](0x10a1dc.c) | \`nettle\_aes192\_set\_decrypt\_key\` | 功能未能确认；可见对 nettle\_aes192\_set\_encrypt\_key、nettle\_aes192\_invert\_key 的调用。 | 未确认 | — |
| [0x10a204](0x10a204.c) | \`nettle\_aes256\_set\_encrypt\_key\` | 将调用转交给 \_nettle\_aes\_set\_key。 | 已注释 | — |
| [0x10a218](0x10a218.c) | \`nettle\_aes256\_invert\_key\` | 将调用转交给 \_nettle\_aes\_invert。 | 已注释 | — |
| [0x10a228](0x10a228.c) | \`nettle\_aes256\_set\_decrypt\_key\` | 功能未能确认；可见对 nettle\_aes256\_set\_encrypt\_key、nettle\_aes256\_invert\_key 的调用。 | 未确认 | — |
| [0x10a250](0x10a250.c) | \`nettle\_arcfour\_set\_key\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10a30c](0x10a30c.c) | \`nettle\_arcfour128\_set\_key\` | 将调用转交给 nettle\_arcfour\_set\_key。 | 已注释 | — |
| [0x10a318](0x10a318.c) | \`nettle\_arcfour\_crypt\` | 功能未能确认。 | 未确认 | — |
| [0x10a384](0x10a384.c) | \`nettle\_arctwo\_encrypt\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10a524](0x10a524.c) | \`nettle\_arctwo\_decrypt\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10a6e0](0x10a6e0.c) | \`nettle\_arctwo\_set\_key\_ekb\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10a870](0x10a870.c) | \`nettle\_arctwo\_set\_key\` | 将调用转交给 nettle\_arctwo\_set\_key\_ekb，不传入参数。 | 已注释 | — |
| [0x10a878](0x10a878.c) | \`nettle\_arctwo\_set\_key\_gutmann\` | 将调用转交给 nettle\_arctwo\_set\_key\_ekb，不传入参数。 | 已注释 | — |
| [0x10a880](0x10a880.c) | \`nettle\_arctwo40\_set\_key\` | 将调用转交给 nettle\_arctwo\_set\_key\_ekb。 | 已注释 | — |
| [0x10a890](0x10a890.c) | \`nettle\_arctwo64\_set\_key\` | 将调用转交给 nettle\_arctwo\_set\_key\_ekb。 | 已注释 | — |
| [0x10a8a0](0x10a8a0.c) | \`nettle\_arctwo128\_set\_key\` | 将调用转交给 nettle\_arctwo\_set\_key\_ekb。 | 已注释 | — |
| [0x10a8b0](0x10a8b0.c) | \`nettle\_arctwo128\_set\_key\_gutmann\` | 将调用转交给 nettle\_arctwo\_set\_key\_ekb。 | 已注释 | — |
| [0x10a8c0](0x10a8c0.c) | \`FUN\_0010a8c0\` | 功能未能确认；可见调用方 nettle\_blowfish\_encrypt。 | 未确认 | — |
| [0x10ace4](0x10ace4.c) | \`nettle\_blowfish\_encrypt\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10adb0](0x10adb0.c) | \`nettle\_blowfish\_decrypt\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10b254](0x10b254.c) | \`nettle\_blowfish\_set\_key\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10b408](0x10b408.c) | \`nettle\_blowfish128\_set\_key\` | 将调用转交给 nettle\_blowfish\_set\_key。 | 已注释 | — |
| [0x10b414](0x10b414.c) | \`nettle\_base16\_encode\_single\` | 功能未能确认。 | 未确认 | — |
| [0x10b43c](0x10b43c.c) | \`nettle\_base16\_encode\_update\` | 功能未能确认；可见对 nettle\_base16\_encode\_single 的调用。 | 未确认 | — |
| [0x10b484](0x10b484.c) | \`nettle\_base16\_decode\_init\` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x10b48c](0x10b48c.c) | \`nettle\_base16\_decode\_single\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10b544](0x10b544.c) | \`nettle\_base16\_decode\_update\` | 功能未能确认；可见对 \_\_assert\_fail、nettle\_base16\_decode\_single 的调用。 | 未确认 | 子程序不返回 |
| [0x10b60c](0x10b60c.c) | \`nettle\_base16\_decode\_final\` | 功能未能确认。 | 未确认 | — |
| [0x10b63c](0x10b63c.c) | \`FUN\_0010b63c\` | 功能未能确认；可见对 nettle\_base16\_encode\_update 的调用。 | 未确认 | — |
| [0x10b66c](0x10b66c.c) | \`FUN\_0010b66c\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10b7b8](0x10b7b8.c) | \`nettle\_base64\_encode\_raw\` | 将调用转交给 FUN\_0010b66c。 | 已注释 | — |
| [0x10b7d4](0x10b7d4.c) | \`nettle\_base64\_encode\_group\` | 功能未能确认。 | 未确认 | — |
| [0x10b814](0x10b814.c) | \`nettle\_base64\_encode\_init\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x10b830](0x10b830.c) | \`nettle\_base64\_encode\_single\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10b8bc](0x10b8bc.c) | \`nettle\_base64\_encode\_update\` | 功能未能确认；可见对 nettle\_base64\_encode\_single、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10ba10](0x10ba10.c) | \`nettle\_base64\_encode\_final\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10baa0](0x10baa0.c) | \`nettle\_base64\_decode\_init\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x10bab4](0x10bab4.c) | \`nettle\_base64\_decode\_single\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10bbac](0x10bbac.c) | \`nettle\_base64\_decode\_update\` | 功能未能确认；可见对 \_\_assert\_fail、nettle\_base64\_decode\_single 的调用。 | 未确认 | 子程序不返回 |
| [0x10bc78](0x10bc78.c) | \`nettle\_base64\_decode\_final\` | 功能未能确认。 | 未确认 | — |
| [0x10bcac](0x10bcac.c) | \`nettle\_base64url\_encode\_init\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x10bcc4](0x10bcc4.c) | \`nettle\_base64url\_decode\_init\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x10bcfc](0x10bcfc.c) | \`nettle\_buffer\_grow\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10bd88](0x10bd88.c) | \`nettle\_buffer\_init\_realloc\` | 功能未能确认。 | 未确认 | — |
| [0x10bd98](0x10bd98.c) | \`nettle\_buffer\_init\_size\` | 功能未能确认。 | 未确认 | — |
| [0x10bda8](0x10bda8.c) | \`nettle\_buffer\_clear\` | 功能未能确认。 | 未确认 | — |
| [0x10bde4](0x10bde4.c) | \`nettle\_buffer\_reset\` | 将 0 写入 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x10bdec](0x10bdec.c) | \`nettle\_buffer\_space\` | 功能未能确认；可见对 nettle\_buffer\_grow 的调用。 | 未确认 | — |
| [0x10be30](0x10be30.c) | \`nettle\_buffer\_write\` | 功能未能确认；可见对 nettle\_buffer\_space、memcpy 的调用。 | 未确认 | — |
| [0x10be70](0x10be70.c) | \`nettle\_buffer\_copy\` | 将调用转交给 nettle\_buffer\_write。 | 已注释 | — |
| [0x10be7c](0x10be7c.c) | \`nettle\_buffer\_init\` | 将调用转交给 nettle\_buffer\_init\_realloc。 | 已注释 | — |
| [0x10be8c](0x10be8c.c) | \`\_nettle\_camellia\_crypt\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10c63c](0x10c63c.c) | \`\_nettle\_camellia\_absorb\` | 功能未能确认。 | 未确认 | — |
| [0x10c904](0x10c904.c) | \`\_nettle\_camellia\_invert\_key\` | 功能未能确认。 | 未确认 | — |
| [0x10c95c](0x10c95c.c) | \`nettle\_camellia128\_set\_encrypt\_key\` | 功能未能确认；可见对 \_nettle\_camellia\_absorb 的调用。 | 未确认 | — |
| [0x10cc8c](0x10cc8c.c) | \`nettle\_camellia128\_crypt\` | 功能未能确认；可见对 \_\_assert\_fail、\_nettle\_camellia\_crypt 的调用。 | 未确认 | 子程序不返回 |
| [0x10ccdc](0x10ccdc.c) | \`nettle\_camellia128\_invert\_key\` | 将调用转交给 \_nettle\_camellia\_invert\_key。 | 已注释 | — |
| [0x10ccec](0x10ccec.c) | \`nettle\_camellia\_set\_decrypt\_key\` | 功能未能确认；可见对 nettle\_camellia128\_set\_encrypt\_key、nettle\_camellia128\_invert\_key 的调用。 | 未确认 | — |
| [0x10cd14](0x10cd14.c) | \`FUN\_0010cd14\` | 功能未能确认；可见对 \_nettle\_camellia\_absorb 的调用。 | 未确认 | — |
| [0x10d1ac](0x10d1ac.c) | \`nettle\_camellia256\_set\_encrypt\_key\` | 功能未能确认；函数体调用了 FUN\_0010cd14。 | 未确认 | — |
| [0x10d1c8](0x10d1c8.c) | \`nettle\_camellia192\_set\_encrypt\_key\` | 功能未能确认；函数体调用了 FUN\_0010cd14。 | 未确认 | — |
| [0x10d1e4](0x10d1e4.c) | \`nettle\_camellia256\_crypt\` | 功能未能确认；可见对 \_\_assert\_fail、\_nettle\_camellia\_crypt 的调用。 | 未确认 | 子程序不返回 |
| [0x10d234](0x10d234.c) | \`nettle\_camellia256\_invert\_key\` | 将调用转交给 \_nettle\_camellia\_invert\_key。 | 已注释 | — |
| [0x10d244](0x10d244.c) | \`nettle\_camellia256\_set\_decrypt\_key\` | 功能未能确认；可见对 nettle\_camellia256\_set\_encrypt\_key、nettle\_camellia256\_invert\_key 的调用。 | 未确认 | — |
| [0x10d26c](0x10d26c.c) | \`nettle\_camellia192\_set\_decrypt\_key\` | 功能未能确认；可见对 nettle\_camellia192\_set\_encrypt\_key、nettle\_camellia256\_invert\_key 的调用。 | 未确认 | — |
| [0x10d294](0x10d294.c) | \`nettle\_cast128\_encrypt\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10d784](0x10d784.c) | \`nettle\_cast128\_decrypt\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10dc78](0x10dc78.c) | \`nettle\_cast5\_set\_key\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10e97c](0x10e97c.c) | \`nettle\_cast128\_set\_key\` | 将调用转交给 nettle\_cast5\_set\_key。 | 已注释 | — |
| [0x10e988](0x10e988.c) | \`nettle\_cbc\_encrypt\` | 功能未能确认；可见对 \_\_assert\_fail、nettle\_memxor 的调用。 | 未确认 | 子程序不返回 |
| [0x10ea4c](0x10ea4c.c) | \`nettle\_cbc\_decrypt\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x10ec50](0x10ec50.c) | \`FUN\_0010ec50\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x10ec90](0x10ec90.c) | \`FUN\_0010ec90\` | 功能未能确认；可见对 memcpy、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10ed78](0x10ed78.c) | \`nettle\_ccm\_set\_nonce\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x10efa8](0x10efa8.c) | \`nettle\_ccm\_update\` | 功能未能确认；可见对 nettle\_memxor 的调用。 | 未确认 | — |
| [0x10f0d4](0x10f0d4.c) | \`nettle\_ccm\_encrypt\` | 功能未能确认；可见对 nettle\_ccm\_update、nettle\_ctr\_crypt 的调用。 | 未确认 | — |
| [0x10f14c](0x10f14c.c) | \`nettle\_ccm\_decrypt\` | 功能未能确认；可见对 nettle\_ctr\_crypt、nettle\_ccm\_update 的调用。 | 未确认 | — |
| [0x10f1cc](0x10f1cc.c) | \`nettle\_ccm\_digest\` | 功能未能确认；可见对 \_\_assert\_fail、nettle\_ctr\_crypt 的调用。 | 未确认 | 子程序不返回 |
| [0x10f284](0x10f284.c) | \`nettle\_ccm\_encrypt\_message\` | 功能未能确认；可见对 \_\_assert\_fail、nettle\_ccm\_set\_nonce 的调用。 | 未确认 | 子程序不返回 |
| [0x10f378](0x10f378.c) | \`nettle\_ccm\_decrypt\_message\` | 功能未能确认；可见对 nettle\_ccm\_set\_nonce、nettle\_ccm\_update 的调用。 | 未确认 | — |
| [0x10f44c](0x10f44c.c) | \`nettle\_ccm\_aes128\_set\_key\` | 将调用转交给 nettle\_aes128\_set\_encrypt\_key。 | 已注释 | — |
| [0x10f454](0x10f454.c) | \`nettle\_ccm\_aes128\_set\_nonce\` | 功能未能确认；可见对 nettle\_ccm\_set\_nonce 的调用。 | 未确认 | — |
| [0x10f478](0x10f478.c) | \`nettle\_ccm\_aes128\_update\` | 将调用转交给 nettle\_ccm\_update。 | 已注释 | — |
| [0x10f490](0x10f490.c) | \`nettle\_ccm\_aes128\_encrypt\` | 将调用转交给 nettle\_ccm\_encrypt。 | 已注释 | — |
| [0x10f4ac](0x10f4ac.c) | \`nettle\_ccm\_aes128\_decrypt\` | 将调用转交给 nettle\_ccm\_decrypt。 | 已注释 | — |
| [0x10f4c8](0x10f4c8.c) | \`nettle\_ccm\_aes128\_digest\` | 将调用转交给 nettle\_ccm\_digest。 | 已注释 | — |
| [0x10f4e0](0x10f4e0.c) | \`nettle\_ccm\_aes128\_encrypt\_message\` | 功能未能确认；可见对 nettle\_ccm\_encrypt\_message 的调用。 | 未确认 | — |
| [0x10f528](0x10f528.c) | \`nettle\_ccm\_aes128\_decrypt\_message\` | 功能未能确认；可见对 nettle\_ccm\_decrypt\_message 的调用。 | 未确认 | — |
| [0x10f570](0x10f570.c) | \`nettle\_ccm\_aes192\_set\_key\` | 将调用转交给 nettle\_aes192\_set\_encrypt\_key。 | 已注释 | — |
| [0x10f578](0x10f578.c) | \`nettle\_ccm\_aes192\_set\_nonce\` | 功能未能确认；可见对 nettle\_ccm\_set\_nonce 的调用。 | 未确认 | — |
| [0x10f59c](0x10f59c.c) | \`nettle\_ccm\_aes192\_update\` | 将调用转交给 nettle\_ccm\_update。 | 已注释 | — |
| [0x10f5b4](0x10f5b4.c) | \`nettle\_ccm\_aes192\_encrypt\` | 将调用转交给 nettle\_ccm\_encrypt。 | 已注释 | — |
| [0x10f5d0](0x10f5d0.c) | \`nettle\_ccm\_aes192\_decrypt\` | 将调用转交给 nettle\_ccm\_decrypt。 | 已注释 | — |
| [0x10f5ec](0x10f5ec.c) | \`nettle\_ccm\_aes192\_digest\` | 将调用转交给 nettle\_ccm\_digest。 | 已注释 | — |
| [0x10f604](0x10f604.c) | \`nettle\_ccm\_aes192\_encrypt\_message\` | 功能未能确认；可见对 nettle\_ccm\_encrypt\_message 的调用。 | 未确认 | — |
| [0x10f64c](0x10f64c.c) | \`nettle\_ccm\_aes192\_decrypt\_message\` | 功能未能确认；可见对 nettle\_ccm\_decrypt\_message 的调用。 | 未确认 | — |
| [0x10f694](0x10f694.c) | \`nettle\_ccm\_aes256\_set\_key\` | 将调用转交给 nettle\_aes256\_set\_encrypt\_key。 | 已注释 | — |
| [0x10f69c](0x10f69c.c) | \`nettle\_ccm\_aes256\_set\_nonce\` | 功能未能确认；可见对 nettle\_ccm\_set\_nonce 的调用。 | 未确认 | — |
| [0x10f6c0](0x10f6c0.c) | \`nettle\_ccm\_aes256\_update\` | 将调用转交给 nettle\_ccm\_update。 | 已注释 | — |
| [0x10f6d8](0x10f6d8.c) | \`nettle\_ccm\_aes256\_encrypt\` | 将调用转交给 nettle\_ccm\_encrypt。 | 已注释 | — |
| [0x10f6f4](0x10f6f4.c) | \`nettle\_ccm\_aes256\_decrypt\` | 将调用转交给 nettle\_ccm\_decrypt。 | 已注释 | — |
| [0x10f710](0x10f710.c) | \`nettle\_ccm\_aes256\_digest\` | 将调用转交给 nettle\_ccm\_digest。 | 已注释 | — |
| [0x10f728](0x10f728.c) | \`nettle\_ccm\_aes256\_encrypt\_message\` | 功能未能确认；可见对 nettle\_ccm\_encrypt\_message 的调用。 | 未确认 | — |
| [0x10f770](0x10f770.c) | \`nettle\_ccm\_aes256\_decrypt\_message\` | 功能未能确认；可见对 nettle\_ccm\_decrypt\_message 的调用。 | 未确认 | — |
| [0x10f7b8](0x10f7b8.c) | \`nettle\_cfb\_encrypt\` | 功能未能确认；可见对 nettle\_memxor、memcpy 的调用。 | 未确认 | — |
| [0x10f8d8](0x10f8d8.c) | \`nettle\_cfb\_decrypt\` | 功能未能确认；可见对 memcpy、nettle\_memxor 的调用。 | 未确认 | — |
| [0x10faa0](0x10faa0.c) | \`nettle\_cnd\_memcpy\` | 功能未能确认。 | 未确认 | — |
| [0x10fb10](0x10fb10.c) | \`nettle\_chacha\_crypt\` | 功能未能确认；可见对 \_nettle\_chacha\_core、nettle\_memxor3 的调用。 | 未确认 | — |
| [0x10fbec](0x10fbec.c) | \`\_nettle\_chacha\_core\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10fe74](0x10fe74.c) | \`FUN\_0010fe74\` | 功能未能确认；可见对 memcpy、\_nettle\_poly1305\_block 的调用。 | 未确认 | — |
| [0x10ff68](0x10ff68.c) | \`FUN\_0010ff68\` | 功能未能确认；可见对 \_nettle\_poly1305\_block 的调用。 | 未确认 | — |
| [0x10ffbc](0x10ffbc.c) | \`nettle\_chacha\_poly1305\_set\_key\` | 将调用转交给 nettle\_chacha\_set\_key，不传入参数。 | 已注释 | — |
| [0x10ffc0](0x10ffc0.c) | \`nettle\_chacha\_poly1305\_set\_nonce\` | 功能未能确认；可见对 nettle\_chacha\_set\_nonce96、\_nettle\_chacha\_core 的调用。 | 未确认 | — |
| [0x110018](0x110018.c) | \`nettle\_chacha\_poly1305\_update\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x110070](0x110070.c) | \`nettle\_chacha\_poly1305\_encrypt\` | 功能未能确认；可见对 \_\_assert\_fail、nettle\_chacha\_crypt 的调用。 | 未确认 | 子程序不返回 |
| [0x11010c](0x11010c.c) | \`nettle\_chacha\_poly1305\_decrypt\` | 功能未能确认；可见对 \_\_assert\_fail、nettle\_chacha\_crypt 的调用。 | 未确认 | 子程序不返回 |
| [0x1101a8](0x1101a8.c) | \`nettle\_chacha\_poly1305\_digest\` | 功能未能确认；可见对 \_nettle\_poly1305\_block、nettle\_poly1305\_digest 的调用。 | 未确认 | — |
| [0x110288](0x110288.c) | \`nettle\_chacha\_set\_key\` | 功能未能确认。 | 未确认 | — |
| [0x1102dc](0x1102dc.c) | \`nettle\_chacha\_set\_nonce\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x1102f4](0x1102f4.c) | \`nettle\_chacha\_set\_nonce96\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x110314](0x110314.c) | \`nettle\_ctr\_crypt\` | 功能未能确认；可见对 memcpy、nettle\_memxor 的调用。 | 未确认 | — |
| [0x110600](0x110600.c) | \`nettle\_des\_check\_parity\` | 功能未能确认。 | 未确认 | — |
| [0x110648](0x110648.c) | \`nettle\_des\_fix\_parity\` | 功能未能确认。 | 未确认 | — |
| [0x11068c](0x11068c.c) | \`nettle\_des\_set\_key\` | 功能未能确认；可见返回表达式 bVar5 ^ 1。 | 未确认 | — |
| [0x110a50](0x110a50.c) | \`nettle\_des\_encrypt\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x111624](0x111624.c) | \`nettle\_des\_decrypt\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1121fc](0x1121fc.c) | \`nettle\_des3\_set\_key\` | 功能未能确认；可见对 nettle\_des\_set\_key 的调用。 | 未确认 | — |
| [0x112250](0x112250.c) | \`nettle\_des3\_encrypt\` | 功能未能确认；可见对 nettle\_des\_encrypt、nettle\_des\_decrypt 的调用。 | 未确认 | — |
| [0x1122a4](0x1122a4.c) | \`nettle\_des3\_decrypt\` | 功能未能确认；可见对 nettle\_des\_decrypt、nettle\_des\_encrypt 的调用。 | 未确认 | — |
| [0x1122fc](0x1122fc.c) | \`FUN\_001122fc\` | 功能未能确认；可见对 nettle\_des\_decrypt、nettle\_des\_encrypt 的调用。 | 未确认 | — |
| [0x112354](0x112354.c) | \`FUN\_00112354\` | 功能未能确认；可见对 nettle\_des\_encrypt、nettle\_des\_decrypt 的调用。 | 未确认 | — |
| [0x1123ac](0x1123ac.c) | \`nettle\_openssl\_des\_ecb3\_encrypt\` | 功能未能确认；检查条件 param\_6 != 1。 | 未确认 | — |
| [0x1123f0](0x1123f0.c) | \`nettle\_openssl\_des\_cbc\_cksum\` | 功能未能确认；可见对 nettle\_memxor、nettle\_des\_encrypt 的调用。 | 未确认 | — |
| [0x1124a4](0x1124a4.c) | \`nettle\_openssl\_des\_ncbc\_encrypt\` | 功能未能确认；可见对 nettle\_cbc\_decrypt、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x1124f8](0x1124f8.c) | \`nettle\_openssl\_des\_cbc\_encrypt\` | 将调用转交给 nettle\_openssl\_des\_ncbc\_encrypt，不传入参数。 | 已注释 | — |
| [0x112518](0x112518.c) | \`nettle\_openssl\_des\_ecb\_encrypt\` | 功能未能确认；检查条件 param\_4 != 1。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x112544](0x112544.c) | \`nettle\_openssl\_des\_ede3\_cbc\_encrypt\` | 功能未能确认；可见对 nettle\_cbc\_decrypt、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x1125bc](0x1125bc.c) | \`nettle\_openssl\_des\_set\_odd\_parity\` | 功能未能确认；可见对 nettle\_des\_fix\_parity 的调用。 | 未确认 | — |
| [0x1125e0](0x1125e0.c) | \`nettle\_openssl\_des\_key\_sched\` | 功能未能确认；可见对 nettle\_des\_check\_parity、nettle\_des\_set\_key 的调用。 | 未确认 | — |
| [0x112658](0x112658.c) | \`nettle\_openssl\_des\_is\_weak\_key\` | 功能未能确认；可见对 nettle\_des\_set\_key 的调用。 | 未确认 | — |
| [0x11267c](0x11267c.c) | \`FUN\_0011267c\` | 功能未能确认；可见调用方 nettle\_eax\_set\_key。 | 未确认 | — |
| [0x1126c4](0x1126c4.c) | \`FUN\_001126c4\` | 功能未能确认；可见对 nettle\_memxor 的调用。 | 未确认 | — |
| [0x1127c8](0x1127c8.c) | \`FUN\_001127c8\` | 功能未能确认；可见调用方 nettle\_eax\_set\_nonce。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x112804](0x112804.c) | \`nettle\_eax\_set\_key\` | 功能未能确认；函数体调用了 FUN\_0011267c。 | 未确认 | — |
| [0x112874](0x112874.c) | \`nettle\_eax\_set\_nonce\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x112908](0x112908.c) | \`nettle\_eax\_update\` | 将调用转交给 FUN\_001126c4。 | 已注释 | — |
| [0x112910](0x112910.c) | \`nettle\_eax\_encrypt\` | 功能未能确认；可见对 nettle\_ctr\_crypt 的调用。 | 未确认 | — |
| [0x11297c](0x11297c.c) | \`nettle\_eax\_decrypt\` | 功能未能确认；可见对 nettle\_ctr\_crypt 的调用。 | 未确认 | — |
| [0x1129e4](0x1129e4.c) | \`nettle\_eax\_digest\` | 功能未能确认；可见对 nettle\_memxor3、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x112ac8](0x112ac8.c) | \`nettle\_eax\_aes128\_set\_key\` | 功能未能确认；可见对 nettle\_aes128\_set\_encrypt\_key、nettle\_eax\_set\_key 的调用。 | 未确认 | — |
| [0x112b00](0x112b00.c) | \`nettle\_eax\_aes128\_set\_nonce\` | 将调用转交给 nettle\_eax\_set\_nonce。 | 已注释 | — |
| [0x112b20](0x112b20.c) | \`nettle\_eax\_aes128\_update\` | 将调用转交给 nettle\_eax\_update。 | 已注释 | — |
| [0x112b40](0x112b40.c) | \`nettle\_eax\_aes128\_encrypt\` | 将调用转交给 nettle\_eax\_encrypt。 | 已注释 | — |
| [0x112b64](0x112b64.c) | \`nettle\_eax\_aes128\_decrypt\` | 将调用转交给 nettle\_eax\_decrypt。 | 已注释 | — |
| [0x112b88](0x112b88.c) | \`nettle\_eax\_aes128\_digest\` | 将调用转交给 nettle\_eax\_digest。 | 已注释 | — |
| [0x112bb4](0x112bb4.c) | \`FUN\_00112bb4\` | 功能未能确认；可见对 nettle\_memxor3、nettle\_memxor 的调用。 | 未确认 | — |
| [0x112ddc](0x112ddc.c) | \`FUN\_00112ddc\` | 功能未能确认。 | 未确认 | — |
| [0x112e6c](0x112e6c.c) | \`FUN\_00112e6c\` | 功能未能确认；可见对 nettle\_memxor 的调用。 | 未确认 | — |
| [0x112f24](0x112f24.c) | \`FUN\_00112f24\` | 功能未能确认；可见调用方 nettle\_gcm\_set\_iv。 | 未确认 | — |
| [0x112fc0](0x112fc0.c) | \`nettle\_gcm\_set\_key\` | 功能未能确认。 | 未确认 | — |
| [0x1130dc](0x1130dc.c) | \`nettle\_gcm\_set\_iv\` | 功能未能确认；检查条件 param\_3 == 0xc。 | 未确认 | — |
| [0x11319c](0x11319c.c) | \`nettle\_gcm\_update\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x113230](0x113230.c) | \`nettle\_gcm\_encrypt\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1132c8](0x1132c8.c) | \`nettle\_gcm\_decrypt\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x113374](0x113374.c) | \`nettle\_gcm\_digest\` | 功能未能确认；可见对 \_\_assert\_fail、nettle\_memxor3 的调用。 | 未确认 | 子程序不返回 |
| [0x113424](0x113424.c) | \`nettle\_gcm\_aes\_set\_key\` | 功能未能确认；可见对 nettle\_aes\_set\_encrypt\_key、nettle\_gcm\_set\_key 的调用。 | 未确认 | — |
| [0x113460](0x113460.c) | \`nettle\_gcm\_aes\_set\_iv\` | 将调用转交给 nettle\_gcm\_set\_iv。 | 已注释 | — |
| [0x113474](0x113474.c) | \`nettle\_gcm\_aes\_update\` | 将调用转交给 nettle\_gcm\_update。 | 已注释 | — |
| [0x113488](0x113488.c) | \`nettle\_gcm\_aes\_encrypt\` | 将调用转交给 nettle\_gcm\_encrypt。 | 已注释 | — |
| [0x1134b0](0x1134b0.c) | \`nettle\_gcm\_aes\_decrypt\` | 将调用转交给 nettle\_gcm\_decrypt。 | 已注释 | — |
| [0x1134d8](0x1134d8.c) | \`nettle\_gcm\_aes\_digest\` | 将调用转交给 nettle\_gcm\_digest。 | 已注释 | — |
| [0x1134fc](0x1134fc.c) | \`nettle\_gcm\_aes128\_set\_key\` | 功能未能确认；可见对 nettle\_aes128\_set\_encrypt\_key、nettle\_gcm\_set\_key 的调用。 | 未确认 | — |
| [0x113538](0x113538.c) | \`nettle\_gcm\_aes128\_set\_iv\` | 将调用转交给 nettle\_gcm\_set\_iv。 | 已注释 | — |
| [0x11354c](0x11354c.c) | \`nettle\_gcm\_aes128\_update\` | 将调用转交给 nettle\_gcm\_update。 | 已注释 | — |
| [0x113560](0x113560.c) | \`nettle\_gcm\_aes128\_encrypt\` | 将调用转交给 nettle\_gcm\_encrypt。 | 已注释 | — |
| [0x113588](0x113588.c) | \`nettle\_gcm\_aes128\_decrypt\` | 将调用转交给 nettle\_gcm\_decrypt。 | 已注释 | — |
| [0x1135b0](0x1135b0.c) | \`nettle\_gcm\_aes128\_digest\` | 功能未能确认；可见对 nettle\_gcm\_digest 的调用。 | 未确认 | — |
| [0x1135e0](0x1135e0.c) | \`nettle\_gcm\_aes192\_set\_key\` | 功能未能确认；可见对 nettle\_aes192\_set\_encrypt\_key、nettle\_gcm\_set\_key 的调用。 | 未确认 | — |
| [0x11361c](0x11361c.c) | \`nettle\_gcm\_aes192\_set\_iv\` | 将调用转交给 nettle\_gcm\_set\_iv。 | 已注释 | — |
| [0x113630](0x113630.c) | \`nettle\_gcm\_aes192\_update\` | 将调用转交给 nettle\_gcm\_update。 | 已注释 | — |
| [0x113644](0x113644.c) | \`nettle\_gcm\_aes192\_encrypt\` | 将调用转交给 nettle\_gcm\_encrypt。 | 已注释 | — |
| [0x11366c](0x11366c.c) | \`nettle\_gcm\_aes192\_decrypt\` | 将调用转交给 nettle\_gcm\_decrypt。 | 已注释 | — |
| [0x113694](0x113694.c) | \`nettle\_gcm\_aes192\_digest\` | 功能未能确认；可见对 nettle\_gcm\_digest 的调用。 | 未确认 | — |
| [0x1136c4](0x1136c4.c) | \`nettle\_gcm\_aes256\_set\_key\` | 功能未能确认；可见对 nettle\_aes256\_set\_encrypt\_key、nettle\_gcm\_set\_key 的调用。 | 未确认 | — |
| [0x113700](0x113700.c) | \`nettle\_gcm\_aes256\_set\_iv\` | 将调用转交给 nettle\_gcm\_set\_iv。 | 已注释 | — |
| [0x113714](0x113714.c) | \`nettle\_gcm\_aes256\_update\` | 将调用转交给 nettle\_gcm\_update。 | 已注释 | — |
| [0x113728](0x113728.c) | \`nettle\_gcm\_aes256\_encrypt\` | 将调用转交给 nettle\_gcm\_encrypt。 | 已注释 | — |
| [0x113750](0x113750.c) | \`nettle\_gcm\_aes256\_decrypt\` | 将调用转交给 nettle\_gcm\_decrypt。 | 已注释 | — |
| [0x113778](0x113778.c) | \`nettle\_gcm\_aes256\_digest\` | 功能未能确认；可见对 nettle\_gcm\_digest 的调用。 | 未确认 | — |
| [0x1137a8](0x1137a8.c) | \`nettle\_gcm\_camellia128\_set\_key\` | 功能未能确认；可见对 nettle\_camellia128\_set\_encrypt\_key、nettle\_gcm\_set\_key 的调用。 | 未确认 | — |
| [0x1137e4](0x1137e4.c) | \`nettle\_gcm\_camellia128\_set\_iv\` | 将调用转交给 nettle\_gcm\_set\_iv。 | 已注释 | — |
| [0x1137f8](0x1137f8.c) | \`nettle\_gcm\_camellia128\_update\` | 将调用转交给 nettle\_gcm\_update。 | 已注释 | — |
| [0x11380c](0x11380c.c) | \`nettle\_gcm\_camellia128\_encrypt\` | 将调用转交给 nettle\_gcm\_encrypt。 | 已注释 | — |
| [0x113834](0x113834.c) | \`nettle\_gcm\_camellia128\_decrypt\` | 将调用转交给 nettle\_gcm\_decrypt。 | 已注释 | — |
| [0x11385c](0x11385c.c) | \`nettle\_gcm\_camellia128\_digest\` | 将调用转交给 nettle\_gcm\_digest。 | 已注释 | — |
| [0x11388c](0x11388c.c) | \`nettle\_gcm\_camellia256\_set\_key\` | 功能未能确认；可见对 nettle\_camellia256\_set\_encrypt\_key、nettle\_gcm\_set\_key 的调用。 | 未确认 | — |
| [0x1138c8](0x1138c8.c) | \`nettle\_gcm\_camellia256\_set\_iv\` | 将调用转交给 nettle\_gcm\_set\_iv。 | 已注释 | — |
| [0x1138dc](0x1138dc.c) | \`nettle\_gcm\_camellia256\_update\` | 将调用转交给 nettle\_gcm\_update。 | 已注释 | — |
| [0x1138f0](0x1138f0.c) | \`nettle\_gcm\_camellia256\_encrypt\` | 将调用转交给 nettle\_gcm\_encrypt。 | 已注释 | — |
| [0x113918](0x113918.c) | \`nettle\_gcm\_camellia256\_decrypt\` | 将调用转交给 nettle\_gcm\_decrypt。 | 已注释 | — |
| [0x113940](0x113940.c) | \`nettle\_gcm\_camellia256\_digest\` | 将调用转交给 nettle\_gcm\_digest。 | 已注释 | — |
| [0x113970](0x113970.c) | \`FUN\_00113970\` | 功能未能确认；可见调用方 nettle\_gosthash94\_digest。 | 未确认 | — |
| [0x114900](0x114900.c) | \`FUN\_00114900\` | 功能未能确认；可见调用方 nettle\_gosthash94\_update。 | 未确认 | — |
| [0x11495c](0x11495c.c) | \`nettle\_gosthash94\_init\` | 功能未能确认。 | 未确认 | — |
| [0x11497c](0x11497c.c) | \`nettle\_gosthash94\_update\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x114a68](0x114a68.c) | \`nettle\_gosthash94\_digest\` | 功能未能确认；可见对 \_\_assert\_fail、\_nettle\_write\_le32 的调用。 | 未确认 | 子程序不返回 |
| [0x114b38](0x114b38.c) | \`nettle\_hmac\_set\_key\` | 功能未能确认；可见对 \_\_assert\_fail、nettle\_memxor 的调用。 | 未确认 | 子程序不返回 |
| [0x114ca8](0x114ca8.c) | \`nettle\_hmac\_update\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x114cbc](0x114cbc.c) | \`nettle\_hmac\_digest\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x114d74](0x114d74.c) | \`nettle\_hmac\_md5\_set\_key\` | 将调用转交给 nettle\_hmac\_set\_key。 | 已注释 | — |
| [0x114d90](0x114d90.c) | \`nettle\_hmac\_md5\_update\` | 将调用转交给 nettle\_md5\_update。 | 已注释 | — |
| [0x114d98](0x114d98.c) | \`nettle\_hmac\_md5\_digest\` | 将调用转交给 nettle\_hmac\_digest。 | 已注释 | — |
| [0x114db4](0x114db4.c) | \`nettle\_hmac\_ripemd160\_set\_key\` | 将调用转交给 nettle\_hmac\_set\_key。 | 已注释 | — |
| [0x114dd0](0x114dd0.c) | \`nettle\_hmac\_ripemd160\_update\` | 将调用转交给 nettle\_ripemd160\_update。 | 已注释 | — |
| [0x114dd8](0x114dd8.c) | \`nettle\_hmac\_ripemd160\_digest\` | 将调用转交给 nettle\_hmac\_digest。 | 已注释 | — |
| [0x114df4](0x114df4.c) | \`nettle\_hmac\_sha1\_set\_key\` | 将调用转交给 nettle\_hmac\_set\_key。 | 已注释 | — |
| [0x114e10](0x114e10.c) | \`nettle\_hmac\_sha1\_update\` | 将调用转交给 nettle\_sha1\_update。 | 已注释 | — |
| [0x114e18](0x114e18.c) | \`nettle\_hmac\_sha1\_digest\` | 将调用转交给 nettle\_hmac\_digest。 | 已注释 | — |
| [0x114e34](0x114e34.c) | \`nettle\_hmac\_sha224\_set\_key\` | 将调用转交给 nettle\_hmac\_set\_key。 | 已注释 | — |
| [0x114e50](0x114e50.c) | \`nettle\_hmac\_sha224\_digest\` | 将调用转交给 nettle\_hmac\_digest。 | 已注释 | — |
| [0x114e6c](0x114e6c.c) | \`nettle\_hmac\_sha256\_set\_key\` | 将调用转交给 nettle\_hmac\_set\_key。 | 已注释 | — |
| [0x114e88](0x114e88.c) | \`nettle\_hmac\_sha256\_update\` | 将调用转交给 nettle\_sha256\_update。 | 已注释 | — |
| [0x114e90](0x114e90.c) | \`nettle\_hmac\_sha256\_digest\` | 将调用转交给 nettle\_hmac\_digest。 | 已注释 | — |
| [0x114eac](0x114eac.c) | \`nettle\_hmac\_sha384\_set\_key\` | 将调用转交给 nettle\_hmac\_set\_key。 | 已注释 | — |
| [0x114ec8](0x114ec8.c) | \`nettle\_hmac\_sha384\_digest\` | 将调用转交给 nettle\_hmac\_digest。 | 已注释 | — |
| [0x114ee4](0x114ee4.c) | \`nettle\_hmac\_sha512\_set\_key\` | 将调用转交给 nettle\_hmac\_set\_key。 | 已注释 | — |
| [0x114f00](0x114f00.c) | \`nettle\_hmac\_sha512\_update\` | 将调用转交给 nettle\_sha512\_update。 | 已注释 | — |
| [0x114f08](0x114f08.c) | \`nettle\_hmac\_sha512\_digest\` | 将调用转交给 nettle\_hmac\_digest。 | 已注释 | — |
| [0x114f24](0x114f24.c) | \`nettle\_knuth\_lfib\_init\` | 功能未能确认；可见将 0 写入 param\_1 偏移 400 处的操作。 | 未确认 | — |
| [0x115098](0x115098.c) | \`nettle\_knuth\_lfib\_get\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x115110](0x115110.c) | \`nettle\_knuth\_lfib\_get\_array\` | 功能未能确认；可见对 nettle\_knuth\_lfib\_get 的调用。 | 未确认 | — |
| [0x11516c](0x11516c.c) | \`nettle\_knuth\_lfib\_random\` | 功能未能确认；可见对 nettle\_knuth\_lfib\_get 的调用。 | 未确认 | — |
| [0x1151f4](0x1151f4.c) | \`nettle\_hkdf\_extract\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x115244](0x115244.c) | \`nettle\_hkdf\_expand\` | 功能未能确认；检查条件 param\_7 == 0。 | 未确认 | — |
| [0x11531c](0x11531c.c) | \`FUN\_0011531c\` | 功能未能确认；可见调用方 nettle\_md2\_update。 | 未确认 | — |
| [0x1153b8](0x1153b8.c) | \`nettle\_md2\_init\` | 功能未能确认；可见将 0 写入 param\_1 偏移 10 处的操作。 | 未确认 | — |
| [0x1153d4](0x1153d4.c) | \`nettle\_md2\_update\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1154ac](0x1154ac.c) | \`nettle\_md2\_digest\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x115548](0x115548.c) | \`FUN\_00115548\` | 功能未能确认；可见调用方 nettle\_md4\_digest。 | 未确认 | — |
| [0x115ad0](0x115ad0.c) | \`FUN\_00115ad0\` | 功能未能确认；可见调用方 nettle\_md4\_update。 | 未确认 | — |
| [0x115b04](0x115b04.c) | \`nettle\_md4\_init\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xb 处的操作。 | 未确认 | — |
| [0x115b38](0x115b38.c) | \`nettle\_md4\_update\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x115c30](0x115c30.c) | \`nettle\_md4\_digest\` | 功能未能确认；可见对 \_nettle\_write\_le32、nettle\_md4\_init 的调用。 | 未确认 | 子程序不返回 |
| [0x115d7c](0x115d7c.c) | \`nettle\_md5\_init\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xb 处的操作。 | 未确认 | — |
| [0x115db0](0x115db0.c) | \`nettle\_md5\_update\` | 功能未能确认；可见对 memcpy、\_nettle\_md5\_compress 的调用。 | 未确认 | — |
| [0x115ea8](0x115ea8.c) | \`nettle\_md5\_digest\` | 功能未能确认；可见对 \_nettle\_md5\_compress、\_nettle\_write\_le32 的调用。 | 未确认 | 子程序不返回 |
| [0x115fe8](0x115fe8.c) | \`\_nettle\_md5\_compress\` | 功能未能确认。 | 未确认 | — |
| [0x116a00](0x116a00.c) | \`nettle\_MD5Init\` | 将调用转交给 nettle\_md5\_init，不传入参数。 | 已注释 | — |
| [0x116a04](0x116a04.c) | \`nettle\_MD5Update\` | 将调用转交给 nettle\_md5\_update。 | 已注释 | — |
| [0x116a14](0x116a14.c) | \`nettle\_MD5Final\` | 将调用转交给 nettle\_md5\_digest。 | 已注释 | — |
| [0x116a28](0x116a28.c) | \`nettle\_memeql\_sec\` | 功能未能确认；可见返回表达式 local\_1 == 0。 | 未确认 | — |
| [0x116a74](0x116a74.c) | \`nettle\_memxor\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x116cc8](0x116cc8.c) | \`FUN\_00116cc8\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x116e20](0x116e20.c) | \`nettle\_memxor3\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x117278](0x117278.c) | \`nettle\_lookup\_hash\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1172cc](0x1172cc.c) | \`nettle\_get\_aeads\` | 功能未能确认。 | 未确认 | — |
| [0x1172d8](0x1172d8.c) | \`nettle\_get\_armors\` | 功能未能确认。 | 未确认 | — |
| [0x1172e4](0x1172e4.c) | \`nettle\_get\_ciphers\` | 功能未能确认。 | 未确认 | — |
| [0x1172f0](0x1172f0.c) | \`nettle\_get\_hashes\` | 功能未能确认。 | 未确认 | — |
| [0x1172fc](0x1172fc.c) | \`nettle\_pbkdf2\` | 功能未能确认；可见对 \_\_assert\_fail、nettle\_memxor 的调用。 | 未确认 | 子程序不返回 |
| [0x117474](0x117474.c) | \`nettle\_pbkdf2\_hmac\_sha1\` | 功能未能确认；可见对 nettle\_hmac\_sha1\_set\_key、nettle\_pbkdf2 的调用。 | 未确认 | — |
| [0x1174f8](0x1174f8.c) | \`nettle\_pbkdf2\_hmac\_sha256\` | 功能未能确认；可见对 nettle\_hmac\_sha256\_set\_key、nettle\_pbkdf2 的调用。 | 未确认 | — |
| [0x11757c](0x11757c.c) | \`nettle\_poly1305\_aes\_set\_key\` | 功能未能确认；可见对 nettle\_aes128\_set\_encrypt\_key、nettle\_poly1305\_set\_key 的调用。 | 未确认 | — |
| [0x1175b4](0x1175b4.c) | \`nettle\_poly1305\_aes\_set\_nonce\` | 功能未能确认。 | 未确认 | — |
| [0x1175c4](0x1175c4.c) | \`nettle\_poly1305\_aes\_update\` | 功能未能确认；可见对 memcpy、\_nettle\_poly1305\_block 的调用。 | 未确认 | — |
| [0x1176ac](0x1176ac.c) | \`nettle\_poly1305\_aes\_digest\` | 功能未能确认；可见对 \_\_assert\_fail、\_nettle\_poly1305\_block 的调用。 | 未确认 | 子程序不返回 |
| [0x1177b8](0x1177b8.c) | \`nettle\_poly1305\_set\_key\` | 功能未能确认。 | 未确认 | — |
| [0x117820](0x117820.c) | \`\_nettle\_poly1305\_block\` | 功能未能确认。 | 未确认 | — |
| [0x117954](0x117954.c) | \`nettle\_poly1305\_digest\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x24 处的操作。 | 未确认 | — |
| [0x117ad0](0x117ad0.c) | \`nettle\_realloc\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x117af8](0x117af8.c) | \`nettle\_xrealloc\` | 功能未能确认；可见对 realloc、fputs 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x117b40](0x117b40.c) | \`nettle\_ripemd160\_init\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xc 处的操作。 | 未确认 | — |
| [0x117b64](0x117b64.c) | \`nettle\_ripemd160\_update\` | 功能未能确认；可见对 memcpy、\_nettle\_ripemd160\_compress 的调用。 | 未确认 | — |
| [0x117c5c](0x117c5c.c) | \`nettle\_ripemd160\_digest\` | 功能未能确认；可见对 \_nettle\_ripemd160\_compress、\_nettle\_write\_le32 的调用。 | 未确认 | 子程序不返回 |
| [0x117da4](0x117da4.c) | \`\_nettle\_ripemd160\_compress\` | 功能未能确认。 | 未确认 | — |
| [0x11932c](0x11932c.c) | \`\_nettle\_salsa20\_core\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x119534](0x119534.c) | \`nettle\_salsa20\_crypt\` | 功能未能确认；可见对 \_nettle\_salsa20\_core、nettle\_memxor3 的调用。 | 未确认 | — |
| [0x119610](0x119610.c) | \`nettle\_salsa20r12\_crypt\` | 功能未能确认；可见对 \_nettle\_salsa20\_core、nettle\_memxor3 的调用。 | 未确认 | — |
| [0x1196ec](0x1196ec.c) | \`nettle\_salsa20\_set\_key\` | 功能未能确认；可见对 nettle\_salsa20\_128\_set\_key、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x119718](0x119718.c) | \`nettle\_salsa20\_set\_nonce\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x119730](0x119730.c) | \`nettle\_salsa20\_128\_set\_key\` | 功能未能确认。 | 未确认 | — |
| [0x119794](0x119794.c) | \`nettle\_salsa20\_256\_set\_key\` | 功能未能确认。 | 未确认 | — |
| [0x119808](0x119808.c) | \`nettle\_sha1\_init\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xc 处的操作。 | 未确认 | — |
| [0x11982c](0x11982c.c) | \`nettle\_sha1\_update\` | 功能未能确认；可见对 memcpy、\_nettle\_sha1\_compress 的调用。 | 未确认 | — |
| [0x119924](0x119924.c) | \`nettle\_sha1\_digest\` | 功能未能确认；可见对 \_nettle\_sha1\_compress、\_nettle\_write\_be32 的调用。 | 未确认 | 子程序不返回 |
| [0x119a6c](0x119a6c.c) | \`\_nettle\_sha1\_compress\` | 功能未能确认。 | 未确认 | — |
| [0x11aa30](0x11aa30.c) | \`FUN\_0011aa30\` | 功能未能确认；可见对 \_nettle\_sha256\_compress、\_nettle\_write\_be32 的调用。 | 未确认 | 子程序不返回 |
| [0x11ab7c](0x11ab7c.c) | \`nettle\_sha256\_init\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xd 处的操作。 | 未确认 | — |
| [0x11aba4](0x11aba4.c) | \`nettle\_sha256\_update\` | 功能未能确认；可见对 memcpy、\_nettle\_sha256\_compress 的调用。 | 未确认 | — |
| [0x11acc0](0x11acc0.c) | \`nettle\_sha256\_digest\` | 功能未能确认；可见对 nettle\_sha256\_init 的调用。 | 未确认 | — |
| [0x11ace4](0x11ace4.c) | \`nettle\_sha224\_init\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xd 处的操作。 | 未确认 | — |
| [0x11ad0c](0x11ad0c.c) | \`nettle\_sha224\_digest\` | 功能未能确认；可见对 nettle\_sha224\_init 的调用。 | 未确认 | — |
| [0x11ad30](0x11ad30.c) | \`\_nettle\_sha256\_compress\` | 功能未能确认。 | 未确认 | — |
| [0x11b8c4](0x11b8c4.c) | \`FUN\_0011b8c4\` | 功能未能确认；可见对 \_nettle\_sha512\_compress、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x11bafc](0x11bafc.c) | \`nettle\_sha512\_init\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1a 处的操作。 | 未确认 | — |
| [0x11bb34](0x11bb34.c) | \`nettle\_sha512\_update\` | 功能未能确认；可见对 memcpy、\_nettle\_sha512\_compress 的调用。 | 未确认 | — |
| [0x11bc70](0x11bc70.c) | \`nettle\_sha512\_digest\` | 功能未能确认；可见对 \_\_assert\_fail、nettle\_sha512\_init 的调用。 | 未确认 | 子程序不返回 |
| [0x11bcc0](0x11bcc0.c) | \`nettle\_sha384\_init\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1a 处的操作。 | 未确认 | — |
| [0x11bcf8](0x11bcf8.c) | \`nettle\_sha384\_digest\` | 功能未能确认；可见对 \_\_assert\_fail、nettle\_sha384\_init 的调用。 | 未确认 | 子程序不返回 |
| [0x11bd48](0x11bd48.c) | \`nettle\_sha512\_224\_init\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1a 处的操作。 | 未确认 | — |
| [0x11bd80](0x11bd80.c) | \`nettle\_sha512\_224\_digest\` | 功能未能确认；可见对 \_\_assert\_fail、nettle\_sha512\_224\_init 的调用。 | 未确认 | 子程序不返回 |
| [0x11bdd0](0x11bdd0.c) | \`nettle\_sha512\_256\_init\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1a 处的操作。 | 未确认 | — |
| [0x11be08](0x11be08.c) | \`nettle\_sha512\_256\_digest\` | 功能未能确认；可见对 \_\_assert\_fail、nettle\_sha512\_256\_init 的调用。 | 未确认 | 子程序不返回 |
| [0x11be58](0x11be58.c) | \`\_nettle\_sha512\_compress\` | 功能未能确认。 | 未确认 | — |
| [0x11caa4](0x11caa4.c) | \`FUN\_0011caa4\` | 功能未能确认；可见对 \_\_assert\_fail、nettle\_memxor 的调用。 | 未确认 | 子程序不返回 |
| [0x11cafc](0x11cafc.c) | \`\_nettle\_sha3\_update\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x11cbcc](0x11cbcc.c) | \`\_nettle\_sha3\_pad\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x11cc5c](0x11cc5c.c) | \`nettle\_sha3\_permute\` | 功能未能确认。 | 未确认 | — |
| [0x11cf50](0x11cf50.c) | \`nettle\_sha3\_224\_init\` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x11cf5c](0x11cf5c.c) | \`nettle\_sha3\_224\_update\` | 功能未能确认；可见对 \_nettle\_sha3\_update 的调用。 | 未确认 | — |
| [0x11cf94](0x11cf94.c) | \`nettle\_sha3\_224\_digest\` | 功能未能确认；可见对 \_nettle\_sha3\_pad、\_nettle\_write\_le64 的调用。 | 未确认 | — |
| [0x11cfe4](0x11cfe4.c) | \`nettle\_sha3\_256\_init\` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x11cff0](0x11cff0.c) | \`nettle\_sha3\_256\_update\` | 功能未能确认；可见对 \_nettle\_sha3\_update 的调用。 | 未确认 | — |
| [0x11d028](0x11d028.c) | \`nettle\_sha3\_256\_digest\` | 功能未能确认；可见对 \_nettle\_sha3\_pad、\_nettle\_write\_le64 的调用。 | 未确认 | — |
| [0x11d078](0x11d078.c) | \`nettle\_sha3\_384\_init\` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x11d084](0x11d084.c) | \`nettle\_sha3\_384\_update\` | 功能未能确认；可见对 \_nettle\_sha3\_update 的调用。 | 未确认 | — |
| [0x11d0bc](0x11d0bc.c) | \`nettle\_sha3\_384\_digest\` | 功能未能确认；可见对 \_nettle\_sha3\_pad、\_nettle\_write\_le64 的调用。 | 未确认 | — |
| [0x11d10c](0x11d10c.c) | \`nettle\_sha3\_512\_init\` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x11d118](0x11d118.c) | \`nettle\_sha3\_512\_update\` | 功能未能确认；可见对 \_nettle\_sha3\_update 的调用。 | 未确认 | — |
| [0x11d150](0x11d150.c) | \`nettle\_sha3\_512\_digest\` | 功能未能确认；可见对 \_nettle\_sha3\_pad、\_nettle\_write\_le64 的调用。 | 未确认 | — |
| [0x11d1a0](0x11d1a0.c) | \`nettle\_serpent\_set\_key\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x11d870](0x11d870.c) | \`nettle\_serpent128\_set\_key\` | 将调用转交给 nettle\_serpent\_set\_key。 | 已注释 | — |
| [0x11d87c](0x11d87c.c) | \`nettle\_serpent192\_set\_key\` | 将调用转交给 nettle\_serpent\_set\_key。 | 已注释 | — |
| [0x11d888](0x11d888.c) | \`nettle\_serpent256\_set\_key\` | 将调用转交给 nettle\_serpent\_set\_key。 | 已注释 | — |
| [0x11d894](0x11d894.c) | \`nettle\_serpent\_encrypt\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x11e974](0x11e974.c) | \`nettle\_serpent\_decrypt\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x11fab4](0x11fab4.c) | \`FUN\_0011fab4\` | 功能未能确认；检查 param\_2 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x11faec](0x11faec.c) | \`FUN\_0011faec\` | 功能未能确认；检查条件 param\_1 != 2。 | 未确认 | — |
| [0x11fbe0](0x11fbe0.c) | \`FUN\_0011fbe0\` | 功能未能确认；可见调用方 nettle\_twofish\_set\_key。 | 未确认 | — |
| [0x11fca8](0x11fca8.c) | \`nettle\_twofish\_set\_key\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x11ffb4](0x11ffb4.c) | \`nettle\_twofish128\_set\_key\` | 将调用转交给 nettle\_twofish\_set\_key。 | 已注释 | — |
| [0x11ffc0](0x11ffc0.c) | \`nettle\_twofish192\_set\_key\` | 将调用转交给 nettle\_twofish\_set\_key。 | 已注释 | — |
| [0x11ffcc](0x11ffcc.c) | \`nettle\_twofish256\_set\_key\` | 将调用转交给 nettle\_twofish\_set\_key。 | 已注释 | — |
| [0x11ffd8](0x11ffd8.c) | \`nettle\_twofish\_encrypt\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1201e4](0x1201e4.c) | \`nettle\_twofish\_decrypt\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1203f8](0x1203f8.c) | \`\_nettle\_umac\_nh\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x120508](0x120508.c) | \`\_nettle\_umac\_nh\_n\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1206a0](0x1206a0.c) | \`\_nettle\_umac\_l2\_init\` | 功能未能确认。 | 未确认 | — |
| [0x1206c8](0x1206c8.c) | \`\_nettle\_umac\_l2\` | 功能未能确认；可见对 memcpy、\_nettle\_umac\_poly64 的调用。 | 未确认 | — |
| [0x120888](0x120888.c) | \`\_nettle\_umac\_l2\_final\` | 功能未能确认；可见对 \_\_assert\_fail、\_nettle\_umac\_poly128 的调用。 | 未确认 | 子程序不返回 |
| [0x1209e4](0x1209e4.c) | \`\_nettle\_umac\_l3\_init\` | 功能未能确认。 | 未确认 | — |
| [0x120a18](0x120a18.c) | \`\_nettle\_umac\_l3\` | 功能未能确认。 | 未确认 | — |
| [0x120a8c](0x120a8c.c) | \`FUN\_00120a8c\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x120b0c](0x120b0c.c) | \`\_nettle\_umac\_poly64\` | 功能未能确认；函数体调用了 FUN\_00120a8c。 | 未确认 | — |
| [0x120b84](0x120b84.c) | \`FUN\_00120b84\` | 功能未能确认；可见调用方 \_nettle\_umac\_poly128。 | 未确认 | — |
| [0x120c50](0x120c50.c) | \`\_nettle\_umac\_poly128\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x120d68](0x120d68.c) | \`FUN\_00120d68\` | 功能未能确认；可见对 nettle\_aes128\_encrypt、memcpy 的调用。 | 未确认 | — |
| [0x120e74](0x120e74.c) | \`\_nettle\_umac\_set\_key\` | 功能未能确认；可见对 nettle\_aes128\_set\_encrypt\_key、\_nettle\_umac\_l2\_init 的调用。 | 未确认 | — |
| [0x120f88](0x120f88.c) | \`nettle\_umac32\_set\_key\` | 功能未能确认；可见对 \_nettle\_umac\_set\_key 的调用。 | 未确认 | — |
| [0x120fd8](0x120fd8.c) | \`nettle\_umac32\_set\_nonce\` | 功能未能确认；可见对 memcpy、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x12108c](0x12108c.c) | \`nettle\_umac32\_update\` | 功能未能确认；可见对 memcpy、\_nettle\_umac\_nh 的调用。 | 未确认 | — |
| [0x1211e0](0x1211e0.c) | \`nettle\_umac32\_digest\` | 功能未能确认；可见对 \_nettle\_umac\_nh、\_nettle\_umac\_l2 的调用。 | 未确认 | 子程序不返回 |
| [0x1213e8](0x1213e8.c) | \`nettle\_umac64\_set\_key\` | 功能未能确认；可见对 \_nettle\_umac\_set\_key 的调用。 | 未确认 | — |
| [0x121438](0x121438.c) | \`nettle\_umac64\_set\_nonce\` | 功能未能确认；可见对 memcpy、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1214ec](0x1214ec.c) | \`nettle\_umac64\_update\` | 功能未能确认；可见对 memcpy、\_nettle\_umac\_nh\_n 的调用。 | 未确认 | — |
| [0x121674](0x121674.c) | \`nettle\_umac64\_digest\` | 功能未能确认；可见对 \_nettle\_umac\_nh\_n、\_nettle\_umac\_l2 的调用。 | 未确认 | 子程序不返回 |
| [0x1218c4](0x1218c4.c) | \`nettle\_umac96\_set\_key\` | 功能未能确认；可见对 \_nettle\_umac\_set\_key 的调用。 | 未确认 | — |
| [0x121914](0x121914.c) | \`nettle\_umac96\_set\_nonce\` | 功能未能确认；可见对 memcpy、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1219ac](0x1219ac.c) | \`nettle\_umac96\_update\` | 功能未能确认；可见对 memcpy、\_nettle\_umac\_nh\_n 的调用。 | 未确认 | — |
| [0x121b4c](0x121b4c.c) | \`nettle\_umac96\_digest\` | 功能未能确认；可见对 \_nettle\_umac\_nh\_n、\_nettle\_umac\_l2 的调用。 | 未确认 | 子程序不返回 |
| [0x121d50](0x121d50.c) | \`nettle\_umac128\_set\_key\` | 功能未能确认；可见对 \_nettle\_umac\_set\_key 的调用。 | 未确认 | — |
| [0x121da0](0x121da0.c) | \`nettle\_umac128\_set\_nonce\` | 功能未能确认；可见对 memcpy、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x121e38](0x121e38.c) | \`nettle\_umac128\_update\` | 功能未能确认；可见对 memcpy、\_nettle\_umac\_nh\_n 的调用。 | 未确认 | — |
| [0x121ff0](0x121ff0.c) | \`nettle\_umac128\_digest\` | 功能未能确认；可见对 \_nettle\_umac\_nh\_n、\_nettle\_umac\_l2 的调用。 | 未确认 | 子程序不返回 |
| [0x122200](0x122200.c) | \`nettle\_version\_major\` | 直接返回常量 3。 | 已注释 | — |
| [0x122208](0x122208.c) | \`nettle\_version\_minor\` | 直接返回常量 4。 | 已注释 | — |
| [0x122210](0x122210.c) | \`\_nettle\_write\_be32\` | 功能未能确认；检查 param\_1 与掩码 3 按位与的结果是否为零。 | 未确认 | — |
| [0x12229c](0x12229c.c) | \`\_nettle\_write\_le32\` | 功能未能确认；检查 param\_1 与掩码 3 按位与的结果是否为零。 | 未确认 | — |
| [0x122318](0x122318.c) | \`\_nettle\_write\_le64\` | 功能未能确认；检查 param\_1 与掩码 7 按位与的结果是否为零。 | 未确认 | — |
| [0x1223c4](0x1223c4.c) | \`FUN\_001223c4\` | 功能未能确认；可见对 nettle\_aes256\_encrypt 的调用。 | 未确认 | — |
| [0x12241c](0x12241c.c) | \`nettle\_yarrow256\_init\` | 功能未能确认；可见对 nettle\_sha256\_init 的调用。 | 未确认 | — |
| [0x122490](0x122490.c) | \`nettle\_yarrow256\_fast\_reseed\` | 功能未能确认；可见对 nettle\_sha256\_update、nettle\_sha256\_digest 的调用。 | 未确认 | — |
| [0x1225e0](0x1225e0.c) | \`nettle\_yarrow256\_seed\` | 功能未能确认；可见对 \_\_assert\_fail、nettle\_sha256\_update 的调用。 | 未确认 | 子程序不返回 |
| [0x122628](0x122628.c) | \`nettle\_yarrow256\_slow\_reseed\` | 功能未能确认；可见对 nettle\_sha256\_digest、nettle\_sha256\_update 的调用。 | 未确认 | — |
| [0x122698](0x122698.c) | \`nettle\_yarrow256\_random\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x122784](0x122784.c) | \`nettle\_yarrow256\_is\_seeded\` | 读取并返回 param\_1 偏移 0xe0 处的字段。 | 已注释 | — |
| [0x12278c](0x12278c.c) | \`nettle\_yarrow256\_needed\_sources\` | 功能未能确认。 | 未确认 | — |
| [0x1227d4](0x1227d4.c) | \`nettle\_yarrow256\_update\` | 功能未能确认；可见对 \_\_assert\_fail、nettle\_sha256\_update 的调用。 | 未确认 | 子程序不返回 |
| [0x122930](0x122930.c) | \`nettle\_yarrow\_key\_event\_init\` | 功能未能确认。 | 未确认 | — |
| [0x122950](0x122950.c) | \`nettle\_yarrow\_key\_event\_estimate\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x1229c4](0x1229c4.c) | \`\_DT\_FINI\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x13f000](0x13f000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x13f008](0x13f008.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x13f010](0x13f010.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x13f018](0x13f018.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x13f028](0x13f028.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x13f030](0x13f030.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x13f038](0x13f038.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x13f040](0x13f040.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x13f048](0x13f048.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x13f050](0x13f050.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x13f058](0x13f058.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x13f060](0x13f060.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
