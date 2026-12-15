<!-- index_readmes.py -->

# openssl · AArch64 · 6e2daf47f836 函数索引

[上级组件](../README.md)

正文 348 · 未确认 1666 · 截断正文 1348 · 无正文 2 · 外部符号 2697 · 控制流预警 2322

地址分段：[0x419618–0x41d4a0](#range-0) · [0x41d4b0–0x495960](#range-1) · [0x495968–0x4978b8](#range-2) · [0x4978c0–0x497a30](#range-3)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x419618](0x419618.c) | \`\_DT\_INIT\` | 将调用转交给 FUN\_00420598，不传入参数。 | 已注释 | — |
| [0x419630](0x419630.c) | \`FUN\_00419630\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x419650](0x419650.c) | \`&lt;EXTERNAL&gt;::d2i\_ECPrivateKey\_bio\` | 将调用转发给外部函数 d2i\_ECPrivateKey\_bio。 | 外部符号 | 调用约定未知 |
| [0x419660](0x419660.c) | \`&lt;EXTERNAL&gt;::ENGINE\_get\_ciphers\` | 将调用转发给外部函数 ENGINE\_get\_ciphers。 | 外部符号 | 调用约定未知 |
| [0x419670](0x419670.c) | \`&lt;EXTERNAL&gt;::BF\_set\_key\` | 将调用转发给外部函数 BF\_set\_key。 | 外部符号 | 调用约定未知 |
| [0x419680](0x419680.c) | \`&lt;EXTERNAL&gt;::BIO\_meth\_set\_create\` | 将调用转发给外部函数 BIO\_meth\_set\_create。 | 外部符号 | — |
| [0x419690](0x419690.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_srp\_username\` | 将调用转发给外部函数 SSL\_CTX\_set\_srp\_username。 | 外部符号 | — |
| [0x4196a0](0x4196a0.c) | \`&lt;EXTERNAL&gt;::OCSP\_id\_get0\_info\` | 将调用转发给外部函数 OCSP\_id\_get0\_info。 | 外部符号 | 调用约定未知 |
| [0x4196b0](0x4196b0.c) | \`&lt;EXTERNAL&gt;::ECDSA\_verify\` | 将调用转发给外部函数 ECDSA\_verify。 | 外部符号 | 调用约定未知 |
| [0x4196c0](0x4196c0.c) | \`&lt;EXTERNAL&gt;::OCSP\_response\_get1\_basic\` | 将调用转发给外部函数 OCSP\_response\_get1\_basic。 | 外部符号 | 调用约定未知 |
| [0x4196d0](0x4196d0.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_new\` | 将调用转发给外部函数 X509\_CRL\_new。 | 外部符号 | 调用约定未知 |
| [0x4196e0](0x4196e0.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_get\_point\_conversion\_form\` | 将调用转发给外部函数 EC\_GROUP\_get\_point\_conversion\_form。 | 外部符号 | 调用约定未知 |
| [0x4196f0](0x4196f0.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_servername\` | 将调用转发给外部函数 SSL\_get\_servername。 | 外部符号 | 调用约定未知 |
| [0x419700](0x419700.c) | \`&lt;EXTERNAL&gt;::PKCS12\_create\` | 将调用转发给外部函数 PKCS12\_create。 | 外部符号 | 调用约定未知 |
| [0x419710](0x419710.c) | \`&lt;EXTERNAL&gt;::BN\_GENCB\_new\` | 将调用转发给外部函数 BN\_GENCB\_new。 | 外部符号 | — |
| [0x419720](0x419720.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_value\` | 将调用转发给外部函数 OPENSSL\_sk\_value。 | 外部符号 | — |
| [0x419730](0x419730.c) | \`&lt;EXTERNAL&gt;::kill\` | 将调用转发给外部函数 kill。 | 外部符号 | 调用约定未知 |
| [0x419740](0x419740.c) | \`&lt;EXTERNAL&gt;::HMAC\_CTX\_new\` | 将调用转发给外部函数 HMAC\_CTX\_new。 | 外部符号 | — |
| [0x419750](0x419750.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_type\` | 将调用转发给外部函数 EVP\_MD\_type。 | 外部符号 | 调用约定未知 |
| [0x419760](0x419760.c) | \`&lt;EXTERNAL&gt;::DH\_generate\_parameters\_ex\` | 将调用转发给外部函数 DH\_generate\_parameters\_ex。 | 外部符号 | 调用约定未知 |
| [0x419770](0x419770.c) | \`&lt;EXTERNAL&gt;::ENGINE\_get\_id\` | 将调用转发给外部函数 ENGINE\_get\_id。 | 外部符号 | 调用约定未知 |
| [0x419780](0x419780.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_get\_tst\_info\` | 将调用转发给外部函数 TS\_RESP\_get\_tst\_info。 | 外部符号 | — |
| [0x419790](0x419790.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDRINFO\_socktype\` | 将调用转发给外部函数 BIO\_ADDRINFO\_socktype。 | 外部符号 | — |
| [0x4197a0](0x4197a0.c) | \`&lt;EXTERNAL&gt;::TS\_REQ\_set\_msg\_imprint\` | 将调用转发给外部函数 TS\_REQ\_set\_msg\_imprint。 | 外部符号 | — |
| [0x4197b0](0x4197b0.c) | \`&lt;EXTERNAL&gt;::PKCS5\_PBKDF2\_HMAC\` | 将调用转发给外部函数 PKCS5\_PBKDF2\_HMAC。 | 外部符号 | 调用约定未知 |
| [0x4197c0](0x4197c0.c) | \`&lt;EXTERNAL&gt;::BIO\_meth\_set\_read\_ex\` | 将调用转发给外部函数 BIO\_meth\_set\_read\_ex。 | 外部符号 | — |
| [0x4197d0](0x4197d0.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestInit\_ex\` | 将调用转发给外部函数 EVP\_DigestInit\_ex。 | 外部符号 | 调用约定未知 |
| [0x4197e0](0x4197e0.c) | \`&lt;EXTERNAL&gt;::ERR\_reason\_error\_string\` | 将调用转发给外部函数 ERR\_reason\_error\_string。 | 外部符号 | 调用约定未知 |
| [0x4197f0](0x4197f0.c) | \`&lt;EXTERNAL&gt;::X509\_get1\_email\` | 将调用转发给外部函数 X509\_get1\_email。 | 外部符号 | 调用约定未知 |
| [0x419800](0x419800.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_use\_serverinfo\_file\` | 将调用转发给外部函数 SSL\_CTX\_use\_serverinfo\_file。 | 外部符号 | — |
| [0x419810](0x419810.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_sign\` | 将调用转发给外部函数 EVP\_PKEY\_sign。 | 外部符号 | 调用约定未知 |
| [0x419820](0x419820.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_signer\_digest\` | 将调用转发给外部函数 TS\_CONF\_set\_signer\_digest。 | 外部符号 | — |
| [0x419830](0x419830.c) | \`&lt;EXTERNAL&gt;::BIO\_printf\` | 将调用转发给外部函数 BIO\_printf。 | 外部符号 | 调用约定未知 |
| [0x419840](0x419840.c) | \`&lt;EXTERNAL&gt;::X509\_check\_host\` | 将调用转发给外部函数 X509\_check\_host。 | 外部符号 | — |
| [0x419850](0x419850.c) | \`&lt;EXTERNAL&gt;::X509\_verify\_cert\` | 将调用转发给外部函数 X509\_verify\_cert。 | 外部符号 | 调用约定未知 |
| [0x419860](0x419860.c) | \`&lt;EXTERNAL&gt;::BIO\_bind\` | 将调用转发给外部函数 BIO\_bind。 | 外部符号 | — |
| [0x419870](0x419870.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_paramgen\` | 将调用转发给外部函数 EVP\_PKEY\_paramgen。 | 外部符号 | 调用约定未知 |
| [0x419880](0x419880.c) | \`&lt;EXTERNAL&gt;::SSL\_callback\_ctrl\` | 将调用转发给外部函数 SSL\_callback\_ctrl。 | 外部符号 | 调用约定未知 |
| [0x419890](0x419890.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_public\_check\` | 将调用转发给外部函数 EVP\_PKEY\_public\_check。 | 外部符号 | — |
| [0x4198a0](0x4198a0.c) | \`&lt;EXTERNAL&gt;::EVP\_des\_ede3\_wrap\` | 将调用转发给外部函数 EVP\_des\_ede3\_wrap。 | 外部符号 | — |
| [0x4198b0](0x4198b0.c) | \`&lt;EXTERNAL&gt;::DSA\_generate\_parameters\_ex\` | 将调用转发给外部函数 DSA\_generate\_parameters\_ex。 | 外部符号 | 调用约定未知 |
| [0x4198c0](0x4198c0.c) | \`&lt;EXTERNAL&gt;::BIO\_debug\_callback\` | 将调用转发给外部函数 BIO\_debug\_callback。 | 外部符号 | 调用约定未知 |
| [0x4198d0](0x4198d0.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_PKCS8\` | 将调用转发给外部函数 PEM\_write\_bio\_PKCS8。 | 外部符号 | 调用约定未知 |
| [0x4198e0](0x4198e0.c) | \`&lt;EXTERNAL&gt;::PKCS5\_pbe2\_set\_iv\` | 将调用转发给外部函数 PKCS5\_pbe2\_set\_iv。 | 外部符号 | 调用约定未知 |
| [0x4198f0](0x4198f0.c) | \`&lt;EXTERNAL&gt;::SSL\_SESSION\_free\` | 将调用转发给外部函数 SSL\_SESSION\_free。 | 外部符号 | 调用约定未知 |
| [0x419900](0x419900.c) | \`&lt;EXTERNAL&gt;::PBEPARAM\_free\` | 将调用转发给外部函数 PBEPARAM\_free。 | 外部符号 | 调用约定未知 |
| [0x419910](0x419910.c) | \`&lt;EXTERNAL&gt;::X509\_add\_ext\` | 将调用转发给外部函数 X509\_add\_ext。 | 外部符号 | 调用约定未知 |
| [0x419920](0x419920.c) | \`&lt;EXTERNAL&gt;::i2d\_PUBKEY\_bio\` | 将调用转发给外部函数 i2d\_PUBKEY\_bio。 | 外部符号 | 调用约定未知 |
| [0x419930](0x419930.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_set\_issuer\_name\` | 将调用转发给外部函数 X509\_CRL\_set\_issuer\_name。 | 外部符号 | 调用约定未知 |
| [0x419940](0x419940.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_strhash\` | 将调用转发给外部函数 OPENSSL\_LH\_strhash。 | 外部符号 | — |
| [0x419950](0x419950.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_RSAPublicKey\` | 将调用转发给外部函数 PEM\_read\_bio\_RSAPublicKey。 | 外部符号 | 调用约定未知 |
| [0x419960](0x419960.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_rbio\` | 将调用转发给外部函数 SSL\_get\_rbio。 | 外部符号 | 调用约定未知 |
| [0x419970](0x419970.c) | \`&lt;EXTERNAL&gt;::BIO\_meth\_set\_puts\` | 将调用转发给外部函数 BIO\_meth\_set\_puts。 | 外部符号 | — |
| [0x419980](0x419980.c) | \`&lt;EXTERNAL&gt;::ASN1\_d2i\_bio\` | 将调用转发给外部函数 ASN1\_d2i\_bio。 | 外部符号 | 调用约定未知 |
| [0x419990](0x419990.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_get\_error\_depth\` | 将调用转发给外部函数 X509\_STORE\_CTX\_get\_error\_depth。 | 外部符号 | 调用约定未知 |
| [0x4199a0](0x4199a0.c) | \`&lt;EXTERNAL&gt;::UI\_add\_user\_data\` | 将调用转发给外部函数 UI\_add\_user\_data。 | 外部符号 | 调用约定未知 |
| [0x4199b0](0x4199b0.c) | \`&lt;EXTERNAL&gt;::d2i\_DHxparams\` | 将调用转发给外部函数 d2i\_DHxparams。 | 外部符号 | — |
| [0x4199c0](0x4199c0.c) | \`&lt;EXTERNAL&gt;::TS\_MSG\_IMPRINT\_set\_msg\` | 将调用转发给外部函数 TS\_MSG\_IMPRINT\_set\_msg。 | 外部符号 | — |
| [0x4199d0](0x4199d0.c) | \`&lt;EXTERNAL&gt;::X509\_sign\` | 将调用转发给外部函数 X509\_sign。 | 外部符号 | 调用约定未知 |
| [0x4199e0](0x4199e0.c) | \`&lt;EXTERNAL&gt;::OCSP\_REQUEST\_add\_ext\` | 将调用转发给外部函数 OCSP\_REQUEST\_add\_ext。 | 外部符号 | 调用约定未知 |
| [0x4199f0](0x4199f0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_set1\_DSA\` | 将调用转发给外部函数 EVP\_PKEY\_set1\_DSA。 | 外部符号 | 调用约定未知 |
| [0x419a00](0x419a00.c) | \`&lt;EXTERNAL&gt;::X509\_ATTRIBUTE\_count\` | 将调用转发给外部函数 X509\_ATTRIBUTE\_count。 | 外部符号 | 调用约定未知 |
| [0x419a10](0x419a10.c) | \`&lt;EXTERNAL&gt;::strtoimax\` | 将调用转发给外部函数 strtoimax。 | 外部符号 | 调用约定未知 |
| [0x419a20](0x419a20.c) | \`&lt;EXTERNAL&gt;::i2d\_ECPrivateKey\_bio\` | 将调用转发给外部函数 i2d\_ECPrivateKey\_bio。 | 外部符号 | 调用约定未知 |
| [0x419a30](0x419a30.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_free\` | 将调用转发给外部函数 EC\_KEY\_free。 | 外部符号 | 调用约定未知 |
| [0x419a40](0x419a40.c) | \`&lt;EXTERNAL&gt;::unlink\` | 将调用转发给外部函数 unlink。 | 外部符号 | 调用约定未知 |
| [0x419a50](0x419a50.c) | \`&lt;EXTERNAL&gt;::OCSP\_CERTID\_free\` | 将调用转发给外部函数 OCSP\_CERTID\_free。 | 外部符号 | 调用约定未知 |
| [0x419a60](0x419a60.c) | \`&lt;EXTERNAL&gt;::CMS\_add0\_recipient\_password\` | 将调用转发给外部函数 CMS\_add0\_recipient\_password。 | 外部符号 | 调用约定未知 |
| [0x419a70](0x419a70.c) | \`&lt;EXTERNAL&gt;::X509\_ATTRIBUTE\_get0\_object\` | 将调用转发给外部函数 X509\_ATTRIBUTE\_get0\_object。 | 外部符号 | 调用约定未知 |
| [0x419a80](0x419a80.c) | \`&lt;EXTERNAL&gt;::OCSP\_response\_status\` | 将调用转发给外部函数 OCSP\_response\_status。 | 外部符号 | 调用约定未知 |
| [0x419a90](0x419a90.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_get0\_RSA\` | 将调用转发给外部函数 EVP\_PKEY\_get0\_RSA。 | 外部符号 | — |
| [0x419aa0](0x419aa0.c) | \`&lt;EXTERNAL&gt;::d2i\_TS\_REQ\_bio\` | 将调用转发给外部函数 d2i\_TS\_REQ\_bio。 | 外部符号 | — |
| [0x419ab0](0x419ab0.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_shared\_ciphers\` | 将调用转发给外部函数 SSL\_get\_shared\_ciphers。 | 外部符号 | 调用约定未知 |
| [0x419ac0](0x419ac0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_bits\` | 将调用转发给外部函数 EVP\_PKEY\_bits。 | 外部符号 | 调用约定未知 |
| [0x419ad0](0x419ad0.c) | \`&lt;EXTERNAL&gt;::BIO\_dump\_indent\` | 将调用转发给外部函数 BIO\_dump\_indent。 | 外部符号 | 调用约定未知 |
| [0x419ae0](0x419ae0.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_new\` | 将调用转发给外部函数 EC\_KEY\_new。 | 外部符号 | 调用约定未知 |
| [0x419af0](0x419af0.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_verify\` | 将调用转发给外部函数 X509\_CRL\_verify。 | 外部符号 | 调用约定未知 |
| [0x419b00](0x419b00.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_encrypt\` | 将调用转发给外部函数 EVP\_PKEY\_encrypt。 | 外部符号 | 调用约定未知 |
| [0x419b10](0x419b10.c) | \`&lt;EXTERNAL&gt;::TLS\_client\_method\` | 将调用转发给外部函数 TLS\_client\_method。 | 外部符号 | — |
| [0x419b20](0x419b20.c) | \`&lt;EXTERNAL&gt;::TXT\_DB\_read\` | 将调用转发给外部函数 TXT\_DB\_read。 | 外部符号 | 调用约定未知 |
| [0x419b30](0x419b30.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_NETSCAPE\_CERT\_SEQUENCE\` | 将调用转发给外部函数 PEM\_read\_bio\_NETSCAPE\_CERT\_SEQUENCE。 | 外部符号 | 调用约定未知 |
| [0x419b40](0x419b40.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_cipher\_list\` | 将调用转发给外部函数 SSL\_CTX\_set\_cipher\_list。 | 外部符号 | 调用约定未知 |
| [0x419b50](0x419b50.c) | \`&lt;EXTERNAL&gt;::OCSP\_REQUEST\_new\` | 将调用转发给外部函数 OCSP\_REQUEST\_new。 | 外部符号 | 调用约定未知 |
| [0x419b60](0x419b60.c) | \`&lt;EXTERNAL&gt;::BIO\_parse\_hostserv\` | 将调用转发给外部函数 BIO\_parse\_hostserv。 | 外部符号 | — |
| [0x419b70](0x419b70.c) | \`&lt;EXTERNAL&gt;::ERR\_get\_error\` | 将调用转发给外部函数 ERR\_get\_error。 | 外部符号 | 调用约定未知 |
| [0x419b80](0x419b80.c) | \`&lt;EXTERNAL&gt;::fgets\` | 将调用转发给外部函数 fgets。 | 外部符号 | 调用约定未知 |
| [0x419b90](0x419b90.c) | \`&lt;EXTERNAL&gt;::EVP\_CipherInit\_ex\` | 将调用转发给外部函数 EVP\_CipherInit\_ex。 | 外部符号 | 调用约定未知 |
| [0x419ba0](0x419ba0.c) | \`&lt;EXTERNAL&gt;::ASN1\_TIME\_free\` | 将调用转发给外部函数 ASN1\_TIME\_free。 | 外部符号 | 调用约定未知 |
| [0x419bb0](0x419bb0.c) | \`&lt;EXTERNAL&gt;::times\` | 将调用转发给外部函数 times。 | 外部符号 | 调用约定未知 |
| [0x419bc0](0x419bc0.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_INFO\_type\_string\` | 将调用转发给外部函数 OSSL\_STORE\_INFO\_type\_string。 | 外部符号 | — |
| [0x419bd0](0x419bd0.c) | \`&lt;EXTERNAL&gt;::DSA\_sign\` | 将调用转发给外部函数 DSA\_sign。 | 外部符号 | 调用约定未知 |
| [0x419be0](0x419be0.c) | \`&lt;EXTERNAL&gt;::X509V3\_set\_nconf\` | 将调用转发给外部函数 X509V3\_set\_nconf。 | 外部符号 | 调用约定未知 |
| [0x419bf0](0x419bf0.c) | \`&lt;EXTERNAL&gt;::RSA\_pkey\_ctx\_ctrl\` | 将调用转发给外部函数 RSA\_pkey\_ctx\_ctrl。 | 外部符号 | — |
| [0x419c00](0x419c00.c) | \`&lt;EXTERNAL&gt;::pipe\` | 将调用转发给外部函数 pipe。 | 外部符号 | 调用约定未知 |
| [0x419c10](0x419c10.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_sort\` | 将调用转发给外部函数 OPENSSL\_sk\_sort。 | 外部符号 | — |
| [0x419c20](0x419c20.c) | \`&lt;EXTERNAL&gt;::SSL\_SESSION\_set1\_id\_context\` | 将调用转发给外部函数 SSL\_SESSION\_set1\_id\_context。 | 外部符号 | 调用约定未知 |
| [0x419c30](0x419c30.c) | \`&lt;EXTERNAL&gt;::RAND\_load\_file\` | 将调用转发给外部函数 RAND\_load\_file。 | 外部符号 | 调用约定未知 |
| [0x419c40](0x419c40.c) | \`&lt;EXTERNAL&gt;::BIO\_new\_connect\` | 将调用转发给外部函数 BIO\_new\_connect。 | 外部符号 | 调用约定未知 |
| [0x419c50](0x419c50.c) | \`&lt;EXTERNAL&gt;::i2d\_DSA\_PUBKEY\_bio\` | 将调用转发给外部函数 i2d\_DSA\_PUBKEY\_bio。 | 外部符号 | 调用约定未知 |
| [0x419c60](0x419c60.c) | \`&lt;EXTERNAL&gt;::SHA512\` | 将调用转发给外部函数 SHA512。 | 外部符号 | 调用约定未知 |
| [0x419c70](0x419c70.c) | \`&lt;EXTERNAL&gt;::i2d\_TS\_RESP\_bio\` | 将调用转发给外部函数 i2d\_TS\_RESP\_bio。 | 外部符号 | — |
| [0x419c80](0x419c80.c) | \`&lt;EXTERNAL&gt;::CMS\_RecipientInfo\_kari\_get0\_ctx\` | 将调用转发给外部函数 CMS\_RecipientInfo\_kari\_get0\_ctx。 | 外部符号 | — |
| [0x419c90](0x419c90.c) | \`&lt;EXTERNAL&gt;::SCT\_validation\_status\_string\` | 将调用转发给外部函数 SCT\_validation\_status\_string。 | 外部符号 | — |
| [0x419ca0](0x419ca0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_free\` | 将调用转发给外部函数 SSL\_CTX\_free。 | 外部符号 | 调用约定未知 |
| [0x419cb0](0x419cb0.c) | \`&lt;EXTERNAL&gt;::UI\_method\_set\_reader\` | 将调用转发给外部函数 UI\_method\_set\_reader。 | 外部符号 | 调用约定未知 |
| [0x419cc0](0x419cc0.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_find\` | 将调用转发给外部函数 OSSL\_STORE\_find。 | 外部符号 | — |
| [0x419cd0](0x419cd0.c) | \`&lt;EXTERNAL&gt;::BN\_is\_odd\` | 将调用转发给外部函数 BN\_is\_odd。 | 外部符号 | — |
| [0x419ce0](0x419ce0.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_signer\_cert\` | 将调用转发给外部函数 TS\_CONF\_set\_signer\_cert。 | 外部符号 | — |
| [0x419cf0](0x419cf0.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_get\_count\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_get\_count。 | 外部符号 | — |
| [0x419d00](0x419d00.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_stateless\_cookie\_generate\_cb\` | 将调用转发给外部函数 SSL\_CTX\_set\_stateless\_cookie\_generate\_cb。 | 外部符号 | — |
| [0x419d10](0x419d10.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_do\_all\_sorted\` | 将调用转发给外部函数 EVP\_MD\_do\_all\_sorted。 | 外部符号 | 调用约定未知 |
| [0x419d20](0x419d20.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 将调用转发给外部函数 \_\_libc\_start\_main，用于启动 C 运行时并调用主函数。 | 外部符号 | — |
| [0x419d30](0x419d30.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_new\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_new。 | 外部符号 | 调用约定未知 |
| [0x419d40](0x419d40.c) | \`&lt;EXTERNAL&gt;::SSL\_dane\_set\_flags\` | 将调用转发给外部函数 SSL\_dane\_set\_flags。 | 外部符号 | — |
| [0x419d50](0x419d50.c) | \`&lt;EXTERNAL&gt;::alarm\` | 将调用转发给外部函数 alarm。 | 外部符号 | 调用约定未知 |
| [0x419d60](0x419d60.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_CTX\_md\` | 将调用转发给外部函数 EVP\_MD\_CTX\_md。 | 外部符号 | 调用约定未知 |
| [0x419d70](0x419d70.c) | \`&lt;EXTERNAL&gt;::SRP\_user\_pwd\_free\` | 将调用转发给外部函数 SRP\_user\_pwd\_free。 | 外部符号 | — |
| [0x419d80](0x419d80.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_diff\` | 将调用转发给外部函数 X509\_CRL\_diff。 | 外部符号 | — |
| [0x419d90](0x419d90.c) | \`&lt;EXTERNAL&gt;::fdopen\` | 将调用转发给外部函数 fdopen。 | 外部符号 | 调用约定未知 |
| [0x419da0](0x419da0.c) | \`&lt;EXTERNAL&gt;::SSL\_CIPHER\_get\_version\` | 将调用转发给外部函数 SSL\_CIPHER\_get\_version。 | 外部符号 | 调用约定未知 |
| [0x419db0](0x419db0.c) | \`&lt;EXTERNAL&gt;::BN\_CTX\_free\` | 将调用转发给外部函数 BN\_CTX\_free。 | 外部符号 | 调用约定未知 |
| [0x419dc0](0x419dc0.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDR\_rawport\` | 将调用转发给外部函数 BIO\_ADDR\_rawport。 | 外部符号 | — |
| [0x419dd0](0x419dd0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_get1\_EC\_KEY\` | 将调用转发给外部函数 EVP\_PKEY\_get1\_EC\_KEY。 | 外部符号 | 调用约定未知 |
| [0x419de0](0x419de0.c) | \`&lt;EXTERNAL&gt;::X509\_get\_issuer\_name\` | 将调用转发给外部函数 X509\_get\_issuer\_name。 | 外部符号 | 调用约定未知 |
| [0x419df0](0x419df0.c) | \`&lt;EXTERNAL&gt;::TXT\_DB\_get\_by\_index\` | 将调用转发给外部函数 TXT\_DB\_get\_by\_index。 | 外部符号 | 调用约定未知 |
| [0x419e00](0x419e00.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDR\_free\` | 将调用转发给外部函数 BIO\_ADDR\_free。 | 外部符号 | — |
| [0x419e10](0x419e10.c) | \`&lt;EXTERNAL&gt;::CMS\_decrypt\_set1\_pkey\` | 将调用转发给外部函数 CMS\_decrypt\_set1\_pkey。 | 外部符号 | 调用约定未知 |
| [0x419e20](0x419e20.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_get\_current\_cert\` | 将调用转发给外部函数 X509\_STORE\_CTX\_get\_current\_cert。 | 外部符号 | 调用约定未知 |
| [0x419e30](0x419e30.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_memdup\` | 将调用转发给外部函数 CRYPTO\_memdup。 | 外部符号 | — |
| [0x419e40](0x419e40.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_key\_update\_type\` | 将调用转发给外部函数 SSL\_get\_key\_update\_type。 | 外部符号 | — |
| [0x419e50](0x419e50.c) | \`&lt;EXTERNAL&gt;::SSL\_is\_init\_finished\` | 将调用转发给外部函数 SSL\_is\_init\_finished。 | 外部符号 | — |
| [0x419e60](0x419e60.c) | \`&lt;EXTERNAL&gt;::s2i\_ASN1\_INTEGER\` | 将调用转发给外部函数 s2i\_ASN1\_INTEGER。 | 外部符号 | 调用约定未知 |
| [0x419e70](0x419e70.c) | \`&lt;EXTERNAL&gt;::PKCS12\_mac\_present\` | 将调用转发给外部函数 PKCS12\_mac\_present。 | 外部符号 | — |
| [0x419e80](0x419e80.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_http\_nbio\` | 将调用转发给外部函数 X509\_CRL\_http\_nbio。 | 外部符号 | — |
| [0x419e90](0x419e90.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_paramgen\_init\` | 将调用转发给外部函数 EVP\_PKEY\_paramgen\_init。 | 外部符号 | 调用约定未知 |
| [0x419ea0](0x419ea0.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_INFO\_get0\_CRL\` | 将调用转发给外部函数 OSSL\_STORE\_INFO\_get0\_CRL。 | 外部符号 | — |
| [0x419eb0](0x419eb0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_security\_callback\` | 将调用转发给外部函数 SSL\_CTX\_set\_security\_callback。 | 外部符号 | — |
| [0x419ec0](0x419ec0.c) | \`&lt;EXTERNAL&gt;::X509\_add1\_reject\_object\` | 将调用转发给外部函数 X509\_add1\_reject\_object。 | 外部符号 | 调用约定未知 |
| [0x419ed0](0x419ed0.c) | \`&lt;EXTERNAL&gt;::BIO\_connect\` | 将调用转发给外部函数 BIO\_connect。 | 外部符号 | — |
| [0x419ee0](0x419ee0.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_key\_length\` | 将调用转发给外部函数 EVP\_CIPHER\_CTX\_key\_length。 | 外部符号 | 调用约定未知 |
| [0x419ef0](0x419ef0.c) | \`&lt;EXTERNAL&gt;::PKCS8\_decrypt\` | 将调用转发给外部函数 PKCS8\_decrypt。 | 外部符号 | 调用约定未知 |
| [0x419f00](0x419f00.c) | \`&lt;EXTERNAL&gt;::ASN1\_STRING\_set\` | 将调用转发给外部函数 ASN1\_STRING\_set。 | 外部符号 | 调用约定未知 |
| [0x419f10](0x419f10.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_free\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_free。 | 外部符号 | 调用约定未知 |
| [0x419f20](0x419f20.c) | \`&lt;EXTERNAL&gt;::CMS\_decrypt\_set1\_key\` | 将调用转发给外部函数 CMS\_decrypt\_set1\_key。 | 外部符号 | 调用约定未知 |
| [0x419f30](0x419f30.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_flags\` | 将调用转发给外部函数 EVP\_CIPHER\_flags。 | 外部符号 | 调用约定未知 |
| [0x419f40](0x419f40.c) | \`&lt;EXTERNAL&gt;::UI\_create\_method\` | 将调用转发给外部函数 UI\_create\_method。 | 外部符号 | 调用约定未知 |
| [0x419f50](0x419f50.c) | \`&lt;EXTERNAL&gt;::BN\_is\_zero\` | 将调用转发给外部函数 BN\_is\_zero。 | 外部符号 | — |
| [0x419f60](0x419f60.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_srp\_username\` | 将调用转发给外部函数 SSL\_get\_srp\_username。 | 外部符号 | — |
| [0x419f70](0x419f70.c) | \`&lt;EXTERNAL&gt;::BN\_GENCB\_get\_arg\` | 将调用转发给外部函数 BN\_GENCB\_get\_arg。 | 外部符号 | — |
| [0x419f80](0x419f80.c) | \`&lt;EXTERNAL&gt;::BIO\_next\` | 将调用转发给外部函数 BIO\_next。 | 外部符号 | 调用约定未知 |
| [0x419f90](0x419f90.c) | \`&lt;EXTERNAL&gt;::X509\_check\_purpose\` | 将调用转发给外部函数 X509\_check\_purpose。 | 外部符号 | 调用约定未知 |
| [0x419fa0](0x419fa0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_use\_certificate\` | 将调用转发给外部函数 SSL\_CTX\_use\_certificate。 | 外部符号 | 调用约定未知 |
| [0x419fb0](0x419fb0.c) | \`&lt;EXTERNAL&gt;::CMS\_ReceiptRequest\_create0\` | 将调用转发给外部函数 CMS\_ReceiptRequest\_create0。 | 外部符号 | — |
| [0x419fc0](0x419fc0.c) | \`&lt;EXTERNAL&gt;::PKCS7\_verify\` | 将调用转发给外部函数 PKCS7\_verify。 | 外部符号 | 调用约定未知 |
| [0x419fd0](0x419fd0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_sess\_set\_new\_cb\` | 将调用转发给外部函数 SSL\_CTX\_sess\_set\_new\_cb。 | 外部符号 | 调用约定未知 |
| [0x419fe0](0x419fe0.c) | \`&lt;EXTERNAL&gt;::TS\_VERIFY\_CTX\_add\_flags\` | 将调用转发给外部函数 TS\_VERIFY\_CTX\_add\_flags。 | 外部符号 | — |
| [0x419ff0](0x419ff0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_not\_resumable\_session\_callback\` | 将调用转发给外部函数 SSL\_CTX\_set\_not\_resumable\_session\_callback。 | 外部符号 | — |
| [0x41a000](0x41a000.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x41a010](0x41a010.c) | \`&lt;EXTERNAL&gt;::OBJ\_NAME\_do\_all\_sorted\` | 将调用转发给外部函数 OBJ\_NAME\_do\_all\_sorted。 | 外部符号 | 调用约定未知 |
| [0x41a020](0x41a020.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_PrivateKey\_traditional\` | 将调用转发给外部函数 PEM\_write\_bio\_PrivateKey\_traditional。 | 外部符号 | — |
| [0x41a030](0x41a030.c) | \`&lt;EXTERNAL&gt;::strtok\` | 将调用转发给外部函数 strtok。 | 外部符号 | 调用约定未知 |
| [0x41a040](0x41a040.c) | \`&lt;EXTERNAL&gt;::X509\_get\_signature\_nid\` | 将调用转发给外部函数 X509\_get\_signature\_nid。 | 外部符号 | — |
| [0x41a050](0x41a050.c) | \`&lt;EXTERNAL&gt;::NCONF\_free\` | 将调用转发给外部函数 NCONF\_free。 | 外部符号 | 调用约定未知 |
| [0x41a060](0x41a060.c) | \`&lt;EXTERNAL&gt;::Camellia\_set\_key\` | 将调用转发给外部函数 Camellia\_set\_key。 | 外部符号 | 调用约定未知 |
| [0x41a070](0x41a070.c) | \`&lt;EXTERNAL&gt;::d2i\_DHparams\` | 将调用转发给外部函数 d2i\_DHparams。 | 外部符号 | 调用约定未知 |
| [0x41a080](0x41a080.c) | \`&lt;EXTERNAL&gt;::CMS\_final\` | 将调用转发给外部函数 CMS\_final。 | 外部符号 | 调用约定未知 |
| [0x41a090](0x41a090.c) | \`&lt;EXTERNAL&gt;::TS\_VERIFY\_CTX\_new\` | 将调用转发给外部函数 TS\_VERIFY\_CTX\_new。 | 外部符号 | — |
| [0x41a0a0](0x41a0a0.c) | \`&lt;EXTERNAL&gt;::EC\_get\_builtin\_curves\` | 将调用转发给外部函数 EC\_get\_builtin\_curves。 | 外部符号 | 调用约定未知 |
| [0x41a0b0](0x41a0b0.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_get\_ext\_d2i\` | 将调用转发给外部函数 X509\_CRL\_get\_ext\_d2i。 | 外部符号 | 调用约定未知 |
| [0x41a0c0](0x41a0c0.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_sigalgs\` | 将调用转发给外部函数 SSL\_get\_sigalgs。 | 外部符号 | — |
| [0x41a0d0](0x41a0d0.c) | \`&lt;EXTERNAL&gt;::ASN1\_item\_d2i\` | 将调用转发给外部函数 ASN1\_item\_d2i。 | 外部符号 | 调用约定未知 |
| [0x41a0e0](0x41a0e0.c) | \`&lt;EXTERNAL&gt;::SSL\_CONF\_CTX\_set\_flags\` | 将调用转发给外部函数 SSL\_CONF\_CTX\_set\_flags。 | 外部符号 | — |
| [0x41a0f0](0x41a0f0.c) | \`&lt;EXTERNAL&gt;::fileno\` | 将调用转发给外部函数 fileno。 | 外部符号 | 调用约定未知 |
| [0x41a100](0x41a100.c) | \`&lt;EXTERNAL&gt;::BIO\_dump\` | 将调用转发给外部函数 BIO\_dump。 | 外部符号 | 调用约定未知 |
| [0x41a110](0x41a110.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_X509\_AUX\` | 将调用转发给外部函数 PEM\_write\_bio\_X509\_AUX。 | 外部符号 | 调用约定未知 |
| [0x41a120](0x41a120.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x41a130](0x41a130.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_current\_cipher\` | 将调用转发给外部函数 SSL\_get\_current\_cipher。 | 外部符号 | 调用约定未知 |
| [0x41a140](0x41a140.c) | \`&lt;EXTERNAL&gt;::ASN1\_TYPE\_free\` | 将调用转发给外部函数 ASN1\_TYPE\_free。 | 外部符号 | 调用约定未知 |
| [0x41a150](0x41a150.c) | \`&lt;EXTERNAL&gt;::GENERAL\_NAMES\_free\` | 将调用转发给外部函数 GENERAL\_NAMES\_free。 | 外部符号 | 调用约定未知 |
| [0x41a160](0x41a160.c) | \`&lt;EXTERNAL&gt;::RSA\_private\_encrypt\` | 将调用转发给外部函数 RSA\_private\_encrypt。 | 外部符号 | 调用约定未知 |
| [0x41a170](0x41a170.c) | \`&lt;EXTERNAL&gt;::i2d\_OCSP\_REQUEST\` | 将调用转发给外部函数 i2d\_OCSP\_REQUEST。 | 外部符号 | 调用约定未知 |
| [0x41a180](0x41a180.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set\_auth\_level\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_set\_auth\_level。 | 外部符号 | — |
| [0x41a190](0x41a190.c) | \`&lt;EXTERNAL&gt;::ASN1\_TIME\_print\` | 将调用转发给外部函数 ASN1\_TIME\_print。 | 外部符号 | 调用约定未知 |
| [0x41a1a0](0x41a1a0.c) | \`&lt;EXTERNAL&gt;::SSL\_version\` | 将调用转发给外部函数 SSL\_version。 | 外部符号 | 调用约定未知 |
| [0x41a1b0](0x41a1b0.c) | \`&lt;EXTERNAL&gt;::ASN1\_TIME\_set\_string\` | 将调用转发给外部函数 ASN1\_TIME\_set\_string。 | 外部符号 | 调用约定未知 |
| [0x41a1c0](0x41a1c0.c) | \`&lt;EXTERNAL&gt;::DH\_size\` | 将调用转发给外部函数 DH\_size。 | 外部符号 | 调用约定未知 |
| [0x41a1d0](0x41a1d0.c) | \`&lt;EXTERNAL&gt;::CMS\_get0\_SignerInfos\` | 将调用转发给外部函数 CMS\_get0\_SignerInfos。 | 外部符号 | 调用约定未知 |
| [0x41a1e0](0x41a1e0.c) | \`&lt;EXTERNAL&gt;::X509\_get\_X509\_PUBKEY\` | 将调用转发给外部函数 X509\_get\_X509\_PUBKEY。 | 外部符号 | — |
| [0x41a1f0](0x41a1f0.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_ECPKParameters\` | 将调用转发给外部函数 PEM\_write\_bio\_ECPKParameters。 | 外部符号 | 调用约定未知 |
| [0x41a200](0x41a200.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY2PKCS8\` | 将调用转发给外部函数 EVP\_PKEY2PKCS8。 | 外部符号 | 调用约定未知 |
| [0x41a210](0x41a210.c) | \`&lt;EXTERNAL&gt;::rename\` | 将调用转发给外部函数 rename。 | 外部符号 | 调用约定未知 |
| [0x41a220](0x41a220.c) | \`&lt;EXTERNAL&gt;::OCSP\_copy\_nonce\` | 将调用转发给外部函数 OCSP\_copy\_nonce。 | 外部符号 | 调用约定未知 |
| [0x41a230](0x41a230.c) | \`&lt;EXTERNAL&gt;::d2i\_RSAPrivateKey\` | 将调用转发给外部函数 d2i\_RSAPrivateKey。 | 外部符号 | 调用约定未知 |
| [0x41a240](0x41a240.c) | \`&lt;EXTERNAL&gt;::ASN1\_TYPE\_get\` | 将调用转发给外部函数 ASN1\_TYPE\_get。 | 外部符号 | 调用约定未知 |
| [0x41a250](0x41a250.c) | \`&lt;EXTERNAL&gt;::CMS\_get0\_signers\` | 将调用转发给外部函数 CMS\_get0\_signers。 | 外部符号 | 调用约定未知 |
| [0x41a260](0x41a260.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x41a270](0x41a270.c) | \`&lt;EXTERNAL&gt;::PKCS12\_SAFEBAG\_get0\_safes\` | 将调用转发给外部函数 PKCS12\_SAFEBAG\_get0\_safes。 | 外部符号 | — |
| [0x41a280](0x41a280.c) | \`&lt;EXTERNAL&gt;::TS\_REQ\_to\_TS\_VERIFY\_CTX\` | 将调用转发给外部函数 TS\_REQ\_to\_TS\_VERIFY\_CTX。 | 外部符号 | — |
| [0x41a290](0x41a290.c) | \`&lt;EXTERNAL&gt;::SSL\_CONF\_CTX\_set\_ssl\_ctx\` | 将调用转发给外部函数 SSL\_CONF\_CTX\_set\_ssl\_ctx。 | 外部符号 | — |
| [0x41a2a0](0x41a2a0.c) | \`&lt;EXTERNAL&gt;::i2d\_OCSP\_RESPONSE\` | 将调用转发给外部函数 i2d\_OCSP\_RESPONSE。 | 外部符号 | 调用约定未知 |
| [0x41a2b0](0x41a2b0.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_expect\` | 将调用转发给外部函数 OSSL\_STORE\_expect。 | 外部符号 | — |
| [0x41a2c0](0x41a2c0.c) | \`&lt;EXTERNAL&gt;::qsort\` | 将调用转发给外部函数 qsort。 | 外部符号 | 调用约定未知 |
| [0x41a2d0](0x41a2d0.c) | \`&lt;EXTERNAL&gt;::d2i\_PUBKEY\_bio\` | 将调用转发给外部函数 d2i\_PUBKEY\_bio。 | 外部符号 | 调用约定未知 |
| [0x41a2e0](0x41a2e0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_get\_num\_untrusted\` | 将调用转发给外部函数 X509\_STORE\_CTX\_get\_num\_untrusted。 | 外部符号 | — |
| [0x41a2f0](0x41a2f0.c) | \`&lt;EXTERNAL&gt;::Camellia\_cbc\_encrypt\` | 将调用转发给外部函数 Camellia\_cbc\_encrypt。 | 外部符号 | 调用约定未知 |
| [0x41a300](0x41a300.c) | \`&lt;EXTERNAL&gt;::OBJ\_nid2ln\` | 将调用转发给外部函数 OBJ\_nid2ln。 | 外部符号 | 调用约定未知 |
| [0x41a310](0x41a310.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_new\_by\_curve\_name\` | 将调用转发给外部函数 EC\_GROUP\_new\_by\_curve\_name。 | 外部符号 | 调用约定未知 |
| [0x41a320](0x41a320.c) | \`&lt;EXTERNAL&gt;::GENERAL\_NAME\_free\` | 将调用转发给外部函数 GENERAL\_NAME\_free。 | 外部符号 | 调用约定未知 |
| [0x41a330](0x41a330.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_SEARCH\_by\_name\` | 将调用转发给外部函数 OSSL\_STORE\_SEARCH\_by\_name。 | 外部符号 | — |
| [0x41a340](0x41a340.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_ECPKParameters\` | 将调用转发给外部函数 PEM\_read\_bio\_ECPKParameters。 | 外部符号 | 调用约定未知 |
| [0x41a350](0x41a350.c) | \`&lt;EXTERNAL&gt;::TS\_MSG\_IMPRINT\_new\` | 将调用转发给外部函数 TS\_MSG\_IMPRINT\_new。 | 外部符号 | — |
| [0x41a360](0x41a360.c) | \`&lt;EXTERNAL&gt;::BIO\_number\_written\` | 将调用转发给外部函数 BIO\_number\_written。 | 外部符号 | 调用约定未知 |
| [0x41a370](0x41a370.c) | \`&lt;EXTERNAL&gt;::BIO\_get\_retry\_reason\` | 将调用转发给外部函数 BIO\_get\_retry\_reason。 | 外部符号 | 调用约定未知 |
| [0x41a380](0x41a380.c) | \`&lt;EXTERNAL&gt;::ERR\_clear\_error\` | 将调用转发给外部函数 ERR\_clear\_error。 | 外部符号 | 调用约定未知 |
| [0x41a390](0x41a390.c) | \`&lt;EXTERNAL&gt;::OBJ\_obj2nid\` | 将调用转发给外部函数 OBJ\_obj2nid。 | 外部符号 | 调用约定未知 |
| [0x41a3a0](0x41a3a0.c) | \`&lt;EXTERNAL&gt;::NETSCAPE\_CERT\_SEQUENCE\_new\` | 将调用转发给外部函数 NETSCAPE\_CERT\_SEQUENCE\_new。 | 外部符号 | 调用约定未知 |
| [0x41a3b0](0x41a3b0.c) | \`&lt;EXTERNAL&gt;::SSL\_ct\_is\_enabled\` | 将调用转发给外部函数 SSL\_ct\_is\_enabled。 | 外部符号 | — |
| [0x41a3c0](0x41a3c0.c) | \`&lt;EXTERNAL&gt;::SSL\_SESSION\_new\` | 将调用转发给外部函数 SSL\_SESSION\_new。 | 外部符号 | 调用约定未知 |
| [0x41a3d0](0x41a3d0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_CTX\_new\` | 将调用转发给外部函数 EVP\_PKEY\_CTX\_new。 | 外部符号 | 调用约定未知 |
| [0x41a3e0](0x41a3e0.c) | \`&lt;EXTERNAL&gt;::i2b\_PVK\_bio\` | 将调用转发给外部函数 i2b\_PVK\_bio。 | 外部符号 | 调用约定未知 |
| [0x41a3f0](0x41a3f0.c) | \`&lt;EXTERNAL&gt;::ASN1\_GENERALIZEDTIME\_new\` | 将调用转发给外部函数 ASN1\_GENERALIZEDTIME\_new。 | 外部符号 | 调用约定未知 |
| [0x41a400](0x41a400.c) | \`&lt;EXTERNAL&gt;::X509\_ATTRIBUTE\_get0\_type\` | 将调用转发给外部函数 X509\_ATTRIBUTE\_get0\_type。 | 外部符号 | 调用约定未知 |
| [0x41a410](0x41a410.c) | \`&lt;EXTERNAL&gt;::X509V3\_EXT\_add\_nconf\` | 将调用转发给外部函数 X509V3\_EXT\_add\_nconf。 | 外部符号 | 调用约定未知 |
| [0x41a420](0x41a420.c) | \`&lt;EXTERNAL&gt;::RAND\_poll\` | 将调用转发给外部函数 RAND\_poll。 | 外部符号 | 调用约定未知 |
| [0x41a430](0x41a430.c) | \`&lt;EXTERNAL&gt;::X509\_digest\` | 将调用转发给外部函数 X509\_digest。 | 外部符号 | 调用约定未知 |
| [0x41a440](0x41a440.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_get0\_name\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_get0\_name。 | 外部符号 | — |
| [0x41a450](0x41a450.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_certs\` | 将调用转发给外部函数 TS\_CONF\_set\_certs。 | 外部符号 | — |
| [0x41a460](0x41a460.c) | \`&lt;EXTERNAL&gt;::EC\_POINT\_point2bn\` | 将调用转发给外部函数 EC\_POINT\_point2bn。 | 外部符号 | 调用约定未知 |
| [0x41a470](0x41a470.c) | \`&lt;EXTERNAL&gt;::BIO\_new\_dgram\` | 将调用转发给外部函数 BIO\_new\_dgram。 | 外部符号 | 调用约定未知 |
| [0x41a480](0x41a480.c) | \`&lt;EXTERNAL&gt;::BIO\_set\_tcp\_ndelay\` | 将调用转发给外部函数 BIO\_set\_tcp\_ndelay。 | 外部符号 | 调用约定未知 |
| [0x41a490](0x41a490.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_missing\_parameters\` | 将调用转发给外部函数 EVP\_PKEY\_missing\_parameters。 | 外部符号 | 调用约定未知 |
| [0x41a4a0](0x41a4a0.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_ess\_cert\_id\_digest\` | 将调用转发给外部函数 TS\_CONF\_set\_ess\_cert\_id\_digest。 | 外部符号 | — |
| [0x41a4b0](0x41a4b0.c) | \`&lt;EXTERNAL&gt;::readlink\` | 将调用转发给外部函数 readlink。 | 外部符号 | 调用约定未知 |
| [0x41a4c0](0x41a4c0.c) | \`&lt;EXTERNAL&gt;::CMS\_EncryptedData\_encrypt\` | 将调用转发给外部函数 CMS\_EncryptedData\_encrypt。 | 外部符号 | 调用约定未知 |
| [0x41a4d0](0x41a4d0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_new\` | 将调用转发给外部函数 EVP\_PKEY\_new。 | 外部符号 | 调用约定未知 |
| [0x41a4e0](0x41a4e0.c) | \`&lt;EXTERNAL&gt;::CONF\_modules\_load\` | 将调用转发给外部函数 CONF\_modules\_load。 | 外部符号 | 调用约定未知 |
| [0x41a4f0](0x41a4f0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_strlcat\` | 将调用转发给外部函数 OPENSSL\_strlcat。 | 外部符号 | — |
| [0x41a500](0x41a500.c) | \`&lt;EXTERNAL&gt;::CMS\_sign\` | 将调用转发给外部函数 CMS\_sign。 | 外部符号 | 调用约定未知 |
| [0x41a510](0x41a510.c) | \`&lt;EXTERNAL&gt;::X509\_LOOKUP\_ctrl\` | 将调用转发给外部函数 X509\_LOOKUP\_ctrl。 | 外部符号 | 调用约定未知 |
| [0x41a520](0x41a520.c) | \`&lt;EXTERNAL&gt;::AES\_encrypt\` | 将调用转发给外部函数 AES\_encrypt。 | 外部符号 | 调用约定未知 |
| [0x41a530](0x41a530.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_ciphersuites\` | 将调用转发给外部函数 SSL\_CTX\_set\_ciphersuites。 | 外部符号 | — |
| [0x41a540](0x41a540.c) | \`&lt;EXTERNAL&gt;::SSL\_SESSION\_get0\_peer\` | 将调用转发给外部函数 SSL\_SESSION\_get0\_peer。 | 外部符号 | 调用约定未知 |
| [0x41a550](0x41a550.c) | \`&lt;EXTERNAL&gt;::ERR\_error\_string\_n\` | 将调用转发给外部函数 ERR\_error\_string\_n。 | 外部符号 | 调用约定未知 |
| [0x41a560](0x41a560.c) | \`&lt;EXTERNAL&gt;::i2d\_CMS\_bio\_stream\` | 将调用转发给外部函数 i2d\_CMS\_bio\_stream。 | 外部符号 | 调用约定未知 |
| [0x41a570](0x41a570.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_psk\_find\_session\_callback\` | 将调用转发给外部函数 SSL\_CTX\_set\_psk\_find\_session\_callback。 | 外部符号 | — |
| [0x41a580](0x41a580.c) | \`&lt;EXTERNAL&gt;::PKCS7\_decrypt\` | 将调用转发给外部函数 PKCS7\_decrypt。 | 外部符号 | 调用约定未知 |
| [0x41a590](0x41a590.c) | \`&lt;EXTERNAL&gt;::strcat\` | 将调用转发给外部函数 strcat。 | 外部符号 | 调用约定未知 |
| [0x41a5a0](0x41a5a0.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 将调用转发给外部函数 strncasecmp。 | 外部符号 | 调用约定未知 |
| [0x41a5b0](0x41a5b0.c) | \`&lt;EXTERNAL&gt;::X509\_get\_pubkey\` | 将调用转发给外部函数 X509\_get\_pubkey。 | 外部符号 | 调用约定未知 |
| [0x41a5c0](0x41a5c0.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_X509\_CRL\` | 将调用转发给外部函数 PEM\_write\_bio\_X509\_CRL。 | 外部符号 | 调用约定未知 |
| [0x41a5d0](0x41a5d0.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_check\_key\` | 将调用转发给外部函数 EC\_KEY\_check\_key。 | 外部符号 | 调用约定未知 |
| [0x41a5e0](0x41a5e0.c) | \`&lt;EXTERNAL&gt;::SRP\_VBASE\_get1\_by\_user\` | 将调用转发给外部函数 SRP\_VBASE\_get1\_by\_user。 | 外部符号 | — |
| [0x41a5f0](0x41a5f0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_srp\_verify\_param\_callback\` | 将调用转发给外部函数 SSL\_CTX\_set\_srp\_verify\_param\_callback。 | 外部符号 | — |
| [0x41a600](0x41a600.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_print\_bio\` | 将调用转发给外部函数 TS\_RESP\_print\_bio。 | 外部符号 | — |
| [0x41a610](0x41a610.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set1\_ip\_asc\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_set1\_ip\_asc。 | 外部符号 | — |
| [0x41a620](0x41a620.c) | \`&lt;EXTERNAL&gt;::CMS\_EncryptedData\_decrypt\` | 将调用转发给外部函数 CMS\_EncryptedData\_decrypt。 | 外部符号 | 调用约定未知 |
| [0x41a630](0x41a630.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_set\_enc\_flags\` | 将调用转发给外部函数 EC\_KEY\_set\_enc\_flags。 | 外部符号 | 调用约定未知 |
| [0x41a640](0x41a640.c) | \`&lt;EXTERNAL&gt;::SSL\_set\_SSL\_CTX\` | 将调用转发给外部函数 SSL\_set\_SSL\_CTX。 | 外部符号 | 调用约定未知 |
| [0x41a650](0x41a650.c) | \`&lt;EXTERNAL&gt;::TS\_MSG\_IMPRINT\_free\` | 将调用转发给外部函数 TS\_MSG\_IMPRINT\_free。 | 外部符号 | — |
| [0x41a660](0x41a660.c) | \`&lt;EXTERNAL&gt;::CMS\_add1\_signer\` | 将调用转发给外部函数 CMS\_add1\_signer。 | 外部符号 | 调用约定未知 |
| [0x41a670](0x41a670.c) | \`&lt;EXTERNAL&gt;::PEM\_X509\_INFO\_read\_bio\` | 将调用转发给外部函数 PEM\_X509\_INFO\_read\_bio。 | 外部符号 | 调用约定未知 |
| [0x41a680](0x41a680.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_key\_length\` | 将调用转发给外部函数 EVP\_CIPHER\_key\_length。 | 外部符号 | 调用约定未知 |
| [0x41a690](0x41a690.c) | \`&lt;EXTERNAL&gt;::putchar\` | 将调用转发给外部函数 putchar。 | 外部符号 | 调用约定未知 |
| [0x41a6a0](0x41a6a0.c) | \`&lt;EXTERNAL&gt;::PKCS7\_get0\_signers\` | 将调用转发给外部函数 PKCS7\_get0\_signers。 | 外部符号 | 调用约定未知 |
| [0x41a6b0](0x41a6b0.c) | \`&lt;EXTERNAL&gt;::HMAC\_Update\` | 将调用转发给外部函数 HMAC\_Update。 | 外部符号 | 调用约定未知 |
| [0x41a6c0](0x41a6c0.c) | \`&lt;EXTERNAL&gt;::UI\_method\_set\_closer\` | 将调用转发给外部函数 UI\_method\_set\_closer。 | 外部符号 | 调用约定未知 |
| [0x41a6d0](0x41a6d0.c) | \`&lt;EXTERNAL&gt;::PKCS12\_unpack\_p7encdata\` | 将调用转发给外部函数 PKCS12\_unpack\_p7encdata。 | 外部符号 | 调用约定未知 |
| [0x41a6e0](0x41a6e0.c) | \`&lt;EXTERNAL&gt;::CMS\_ContentInfo\_free\` | 将调用转发给外部函数 CMS\_ContentInfo\_free。 | 外部符号 | 调用约定未知 |
| [0x41a6f0](0x41a6f0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_encrypt\_init\` | 将调用转发给外部函数 EVP\_PKEY\_encrypt\_init。 | 外部符号 | 调用约定未知 |
| [0x41a700](0x41a700.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_DSAparams\` | 将调用转发给外部函数 PEM\_read\_bio\_DSAparams。 | 外部符号 | 调用约定未知 |
| [0x41a710](0x41a710.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_session\` | 将调用转发给外部函数 SSL\_get\_session。 | 外部符号 | 调用约定未知 |
| [0x41a720](0x41a720.c) | \`&lt;EXTERNAL&gt;::SSL\_dane\_tlsa\_add\` | 将调用转发给外部函数 SSL\_dane\_tlsa\_add。 | 外部符号 | — |
| [0x41a730](0x41a730.c) | \`&lt;EXTERNAL&gt;::EVP\_read\_pw\_string\` | 将调用转发给外部函数 EVP\_read\_pw\_string。 | 外部符号 | 调用约定未知 |
| [0x41a740](0x41a740.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_sign\_init\` | 将调用转发给外部函数 EVP\_PKEY\_sign\_init。 | 外部符号 | 调用约定未知 |
| [0x41a750](0x41a750.c) | \`&lt;EXTERNAL&gt;::SMIME\_write\_PKCS7\` | 将调用转发给外部函数 SMIME\_write\_PKCS7。 | 外部符号 | 调用约定未知 |
| [0x41a760](0x41a760.c) | \`&lt;EXTERNAL&gt;::X509\_INFO\_free\` | 将调用转发给外部函数 X509\_INFO\_free。 | 外部符号 | 调用约定未知 |
| [0x41a770](0x41a770.c) | \`&lt;EXTERNAL&gt;::BN\_generate\_prime\_ex\` | 将调用转发给外部函数 BN\_generate\_prime\_ex。 | 外部符号 | 调用约定未知 |
| [0x41a780](0x41a780.c) | \`&lt;EXTERNAL&gt;::SSL\_verify\_client\_post\_handshake\` | 将调用转发给外部函数 SSL\_verify\_client\_post\_handshake。 | 外部符号 | — |
| [0x41a790](0x41a790.c) | \`&lt;EXTERNAL&gt;::ASN1\_UNIVERSALSTRING\_to\_string\` | 将调用转发给外部函数 ASN1\_UNIVERSALSTRING\_to\_string。 | 外部符号 | 调用约定未知 |
| [0x41a7a0](0x41a7a0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_psk\_server\_callback\` | 将调用转发给外部函数 SSL\_CTX\_set\_psk\_server\_callback。 | 外部符号 | 调用约定未知 |
| [0x41a7b0](0x41a7b0.c) | \`&lt;EXTERNAL&gt;::X509\_OBJECT\_get0\_X509\` | 将调用转发给外部函数 X509\_OBJECT\_get0\_X509。 | 外部符号 | — |
| [0x41a7c0](0x41a7c0.c) | \`&lt;EXTERNAL&gt;::SSL\_CIPHER\_find\` | 将调用转发给外部函数 SSL\_CIPHER\_find。 | 外部符号 | — |
| [0x41a7d0](0x41a7d0.c) | \`&lt;EXTERNAL&gt;::PKCS12\_SAFEBAG\_get0\_p8inf\` | 将调用转发给外部函数 PKCS12\_SAFEBAG\_get0\_p8inf。 | 外部符号 | — |
| [0x41a7e0](0x41a7e0.c) | \`&lt;EXTERNAL&gt;::TS\_STATUS\_INFO\_new\` | 将调用转发给外部函数 TS\_STATUS\_INFO\_new。 | 外部符号 | — |
| [0x41a7f0](0x41a7f0.c) | \`&lt;EXTERNAL&gt;::TS\_REQ\_free\` | 将调用转发给外部函数 TS\_REQ\_free。 | 外部符号 | — |
| [0x41a800](0x41a800.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x41a810](0x41a810.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set\_depth\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_set\_depth。 | 外部符号 | 调用约定未知 |
| [0x41a820](0x41a820.c) | \`&lt;EXTERNAL&gt;::SSL\_write\` | 将调用转发给外部函数 SSL\_write。 | 外部符号 | 调用约定未知 |
| [0x41a830](0x41a830.c) | \`&lt;EXTERNAL&gt;::i2b\_PublicKey\_bio\` | 将调用转发给外部函数 i2b\_PublicKey\_bio。 | 外部符号 | 调用约定未知 |
| [0x41a840](0x41a840.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_tlsext\_use\_srtp\` | 将调用转发给外部函数 SSL\_CTX\_set\_tlsext\_use\_srtp。 | 外部符号 | 调用约定未知 |
| [0x41a850](0x41a850.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_precompute\_mult\` | 将调用转发给外部函数 EC\_KEY\_precompute\_mult。 | 外部符号 | 调用约定未知 |
| [0x41a860](0x41a860.c) | \`&lt;EXTERNAL&gt;::d2i\_ASN1\_TYPE\` | 将调用转发给外部函数 d2i\_ASN1\_TYPE。 | 外部符号 | 调用约定未知 |
| [0x41a870](0x41a870.c) | \`&lt;EXTERNAL&gt;::ENGINE\_get\_first\` | 将调用转发给外部函数 ENGINE\_get\_first。 | 外部符号 | 调用约定未知 |
| [0x41a880](0x41a880.c) | \`&lt;EXTERNAL&gt;::TS\_TST\_INFO\_free\` | 将调用转发给外部函数 TS\_TST\_INFO\_free。 | 外部符号 | — |
| [0x41a890](0x41a890.c) | \`&lt;EXTERNAL&gt;::BN\_set\_word\` | 将调用转发给外部函数 BN\_set\_word。 | 外部符号 | 调用约定未知 |
| [0x41a8a0](0x41a8a0.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDRINFO\_protocol\` | 将调用转发给外部函数 BIO\_ADDRINFO\_protocol。 | 外部符号 | — |
| [0x41a8b0](0x41a8b0.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_hash\_old\` | 将调用转发给外部函数 X509\_NAME\_hash\_old。 | 外部符号 | 调用约定未知 |
| [0x41a8c0](0x41a8c0.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestSignInit\` | 将调用转发给外部函数 EVP\_DigestSignInit。 | 外部符号 | 调用约定未知 |
| [0x41a8d0](0x41a8d0.c) | \`&lt;EXTERNAL&gt;::ENGINE\_get\_name\` | 将调用转发给外部函数 ENGINE\_get\_name。 | 外部符号 | 调用约定未知 |
| [0x41a8e0](0x41a8e0.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set\_flags\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_set\_flags。 | 外部符号 | 调用约定未知 |
| [0x41a8f0](0x41a8f0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x41a900](0x41a900.c) | \`&lt;EXTERNAL&gt;::BUF\_reverse\` | 将调用转发给外部函数 BUF\_reverse。 | 外部符号 | 调用约定未知 |
| [0x41a910](0x41a910.c) | \`&lt;EXTERNAL&gt;::i2a\_ASN1\_OBJECT\` | 将调用转发给外部函数 i2a\_ASN1\_OBJECT。 | 外部符号 | 调用约定未知 |
| [0x41a920](0x41a920.c) | \`&lt;EXTERNAL&gt;::SSL\_session\_reused\` | 将调用转发给外部函数 SSL\_session\_reused。 | 外部符号 | — |
| [0x41a930](0x41a930.c) | \`&lt;EXTERNAL&gt;::UI\_add\_verify\_string\` | 将调用转发给外部函数 UI\_add\_verify\_string。 | 外部符号 | 调用约定未知 |
| [0x41a940](0x41a940.c) | \`&lt;EXTERNAL&gt;::BN\_bin2bn\` | 将调用转发给外部函数 BN\_bin2bn。 | 外部符号 | 调用约定未知 |
| [0x41a950](0x41a950.c) | \`&lt;EXTERNAL&gt;::ASYNC\_WAIT\_CTX\_free\` | 将调用转发给外部函数 ASYNC\_WAIT\_CTX\_free。 | 外部符号 | — |
| [0x41a960](0x41a960.c) | \`&lt;EXTERNAL&gt;::d2i\_CMS\_bio\` | 将调用转发给外部函数 d2i\_CMS\_bio。 | 外部符号 | 调用约定未知 |
| [0x41a970](0x41a970.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_new\` | 将调用转发给外部函数 X509\_NAME\_new。 | 外部符号 | 调用约定未知 |
| [0x41a980](0x41a980.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_default\_ctlog\_list\_file\` | 将调用转发给外部函数 SSL\_CTX\_set\_default\_ctlog\_list\_file。 | 外部符号 | — |
| [0x41a990](0x41a990.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_method\_of\` | 将调用转发给外部函数 EC\_GROUP\_method\_of。 | 外部符号 | 调用约定未知 |
| [0x41a9a0](0x41a9a0.c) | \`&lt;EXTERNAL&gt;::BIO\_s\_accept\` | 将调用转发给外部函数 BIO\_s\_accept。 | 外部符号 | 调用约定未知 |
| [0x41a9b0](0x41a9b0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x41a9c0](0x41a9c0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_srp\_client\_pwd\_callback\` | 将调用转发给外部函数 SSL\_CTX\_set\_srp\_client\_pwd\_callback。 | 外部符号 | — |
| [0x41a9d0](0x41a9d0.c) | \`&lt;EXTERNAL&gt;::X509\_EXTENSION\_get\_object\` | 将调用转发给外部函数 X509\_EXTENSION\_get\_object。 | 外部符号 | 调用约定未知 |
| [0x41a9e0](0x41a9e0.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_ctrl\` | 将调用转发给外部函数 EVP\_CIPHER\_CTX\_ctrl。 | 外部符号 | 调用约定未知 |
| [0x41a9f0](0x41a9f0.c) | \`&lt;EXTERNAL&gt;::X509\_ALGOR\_get0\` | 将调用转发给外部函数 X509\_ALGOR\_get0。 | 外部符号 | 调用约定未知 |
| [0x41aa00](0x41aa00.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set\_time\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_set\_time。 | 外部符号 | 调用约定未知 |
| [0x41aa10](0x41aa10.c) | \`&lt;EXTERNAL&gt;::OCSP\_request\_onereq\_count\` | 将调用转发给外部函数 OCSP\_request\_onereq\_count。 | 外部符号 | 调用约定未知 |
| [0x41aa20](0x41aa20.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_ciphers\` | 将调用转发给外部函数 SSL\_get\_ciphers。 | 外部符号 | 调用约定未知 |
| [0x41aa30](0x41aa30.c) | \`&lt;EXTERNAL&gt;::BIO\_f\_nbio\_test\` | 将调用转发给外部函数 BIO\_f\_nbio\_test。 | 外部符号 | 调用约定未知 |
| [0x41aa40](0x41aa40.c) | \`&lt;EXTERNAL&gt;::EVP\_DecryptInit\_ex\` | 将调用转发给外部函数 EVP\_DecryptInit\_ex。 | 外部符号 | 调用约定未知 |
| [0x41aa50](0x41aa50.c) | \`&lt;EXTERNAL&gt;::SSL\_set\_shutdown\` | 将调用转发给外部函数 SSL\_set\_shutdown。 | 外部符号 | 调用约定未知 |
| [0x41aa60](0x41aa60.c) | \`&lt;EXTERNAL&gt;::i2d\_X509\_REQ\_bio\` | 将调用转发给外部函数 i2d\_X509\_REQ\_bio。 | 外部符号 | 调用约定未知 |
| [0x41aa70](0x41aa70.c) | \`&lt;EXTERNAL&gt;::BIO\_puts\` | 将调用转发给外部函数 BIO\_puts。 | 外部符号 | 调用约定未知 |
| [0x41aa80](0x41aa80.c) | \`&lt;EXTERNAL&gt;::symlink\` | 将调用转发给外部函数 symlink。 | 外部符号 | 调用约定未知 |
| [0x41aa90](0x41aa90.c) | \`&lt;EXTERNAL&gt;::GENERAL\_NAME\_print\` | 将调用转发给外部函数 GENERAL\_NAME\_print。 | 外部符号 | 调用约定未知 |
| [0x41aaa0](0x41aaa0.c) | \`&lt;EXTERNAL&gt;::EVP\_get\_digestbyname\` | 将调用转发给外部函数 EVP\_get\_digestbyname。 | 外部符号 | 调用约定未知 |
| [0x41aab0](0x41aab0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_use\_certificate\_file\` | 将调用转发给外部函数 SSL\_CTX\_use\_certificate\_file。 | 外部符号 | 调用约定未知 |
| [0x41aac0](0x41aac0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_CTX\_get\_app\_data\` | 将调用转发给外部函数 EVP\_PKEY\_CTX\_get\_app\_data。 | 外部符号 | 调用约定未知 |
| [0x41aad0](0x41aad0.c) | \`&lt;EXTERNAL&gt;::BN\_bn2dec\` | 将调用转发给外部函数 BN\_bn2dec。 | 外部符号 | 调用约定未知 |
| [0x41aae0](0x41aae0.c) | \`&lt;EXTERNAL&gt;::UI\_method\_get\_opener\` | 将调用转发给外部函数 UI\_method\_get\_opener。 | 外部符号 | 调用约定未知 |
| [0x41aaf0](0x41aaf0.c) | \`&lt;EXTERNAL&gt;::BIO\_s\_null\` | 将调用转发给外部函数 BIO\_s\_null。 | 外部符号 | 调用约定未知 |
| [0x41ab00](0x41ab00.c) | \`&lt;EXTERNAL&gt;::UI\_get0\_user\_data\` | 将调用转发给外部函数 UI\_get0\_user\_data。 | 外部符号 | 调用约定未知 |
| [0x41ab10](0x41ab10.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_free\` | 将调用转发给外部函数 EC\_GROUP\_free。 | 外部符号 | 调用约定未知 |
| [0x41ab20](0x41ab20.c) | \`&lt;EXTERNAL&gt;::BIO\_s\_connect\` | 将调用转发给外部函数 BIO\_s\_connect。 | 外部符号 | 调用约定未知 |
| [0x41ab30](0x41ab30.c) | \`&lt;EXTERNAL&gt;::OCSP\_onereq\_get0\_id\` | 将调用转发给外部函数 OCSP\_onereq\_get0\_id。 | 外部符号 | 调用约定未知 |
| [0x41ab40](0x41ab40.c) | \`&lt;EXTERNAL&gt;::SHA256\` | 将调用转发给外部函数 SHA256。 | 外部符号 | 调用约定未知 |
| [0x41ab50](0x41ab50.c) | \`&lt;EXTERNAL&gt;::OCSP\_resp\_get0\_signature\` | 将调用转发给外部函数 OCSP\_resp\_get0\_signature。 | 外部符号 | — |
| [0x41ab60](0x41ab60.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_X509\_CRL\` | 将调用转发给外部函数 PEM\_read\_bio\_X509\_CRL。 | 外部符号 | 调用约定未知 |
| [0x41ab70](0x41ab70.c) | \`&lt;EXTERNAL&gt;::ASN1\_INTEGER\_to\_BN\` | 将调用转发给外部函数 ASN1\_INTEGER\_to\_BN。 | 外部符号 | 调用约定未知 |
| [0x41ab80](0x41ab80.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_base\_id\` | 将调用转发给外部函数 EVP\_PKEY\_base\_id。 | 外部符号 | 调用约定未知 |
| [0x41ab90](0x41ab90.c) | \`&lt;EXTERNAL&gt;::SSL\_is\_server\` | 将调用转发给外部函数 SSL\_is\_server。 | 外部符号 | — |
| [0x41aba0](0x41aba0.c) | \`&lt;EXTERNAL&gt;::CMS\_get1\_certs\` | 将调用转发给外部函数 CMS\_get1\_certs。 | 外部符号 | 调用约定未知 |
| [0x41abb0](0x41abb0.c) | \`&lt;EXTERNAL&gt;::BIO\_set\_callback\` | 将调用转发给外部函数 BIO\_set\_callback。 | 外部符号 | 调用约定未知 |
| [0x41abc0](0x41abc0.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_set\_group\` | 将调用转发给外部函数 EC\_KEY\_set\_group。 | 外部符号 | 调用约定未知 |
| [0x41abd0](0x41abd0.c) | \`&lt;EXTERNAL&gt;::SSL\_CONF\_CTX\_new\` | 将调用转发给外部函数 SSL\_CONF\_CTX\_new。 | 外部符号 | — |
| [0x41abe0](0x41abe0.c) | \`&lt;EXTERNAL&gt;::BIO\_push\` | 将调用转发给外部函数 BIO\_push。 | 外部符号 | 调用约定未知 |
| [0x41abf0](0x41abf0.c) | \`&lt;EXTERNAL&gt;::X509V3\_EXT\_CRL\_add\_nconf\` | 将调用转发给外部函数 X509V3\_EXT\_CRL\_add\_nconf。 | 外部符号 | 调用约定未知 |
| [0x41ac00](0x41ac00.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_id\` | 将调用转发给外部函数 EVP\_PKEY\_id。 | 外部符号 | 调用约定未知 |
| [0x41ac10](0x41ac10.c) | \`&lt;EXTERNAL&gt;::SRP\_get\_default\_gN\` | 将调用转发给外部函数 SRP\_get\_default\_gN。 | 外部符号 | — |
| [0x41ac20](0x41ac20.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_INFO\_get0\_NAME\_description\` | 将调用转发给外部函数 OSSL\_STORE\_INFO\_get0\_NAME\_description。 | 外部符号 | — |
| [0x41ac30](0x41ac30.c) | \`&lt;EXTERNAL&gt;::X509\_reject\_clear\` | 将调用转发给外部函数 X509\_reject\_clear。 | 外部符号 | 调用约定未知 |
| [0x41ac40](0x41ac40.c) | \`&lt;EXTERNAL&gt;::CMS\_add1\_recipient\_cert\` | 将调用转发给外部函数 CMS\_add1\_recipient\_cert。 | 外部符号 | 调用约定未知 |
| [0x41ac50](0x41ac50.c) | \`&lt;EXTERNAL&gt;::EC\_curve\_nid2nist\` | 将调用转发给外部函数 EC\_curve\_nid2nist。 | 外部符号 | — |
| [0x41ac60](0x41ac60.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x41ac70](0x41ac70.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_X509\` | 将调用转发给外部函数 PEM\_write\_bio\_X509。 | 外部符号 | 调用约定未知 |
| [0x41ac80](0x41ac80.c) | \`&lt;EXTERNAL&gt;::ENGINE\_ctrl\_cmd\` | 将调用转发给外部函数 ENGINE\_ctrl\_cmd。 | 外部符号 | 调用约定未知 |
| [0x41ac90](0x41ac90.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_die\` | 将调用转发给外部函数 OPENSSL\_die。 | 外部符号 | — |
| [0x41aca0](0x41aca0.c) | \`&lt;EXTERNAL&gt;::UI\_ctrl\` | 将调用转发给外部函数 UI\_ctrl。 | 外部符号 | 调用约定未知 |
| [0x41acb0](0x41acb0.c) | \`&lt;EXTERNAL&gt;::RC2\_cbc\_encrypt\` | 将调用转发给外部函数 RC2\_cbc\_encrypt。 | 外部符号 | 调用约定未知 |
| [0x41acc0](0x41acc0.c) | \`&lt;EXTERNAL&gt;::SSL\_state\_string\_long\` | 将调用转发给外部函数 SSL\_state\_string\_long。 | 外部符号 | 调用约定未知 |
| [0x41acd0](0x41acd0.c) | \`&lt;EXTERNAL&gt;::SSL\_get0\_alpn\_selected\` | 将调用转发给外部函数 SSL\_get0\_alpn\_selected。 | 外部符号 | — |
| [0x41ace0](0x41ace0.c) | \`&lt;EXTERNAL&gt;::OCSP\_REQ\_CTX\_free\` | 将调用转发给外部函数 OCSP\_REQ\_CTX\_free。 | 外部符号 | 调用约定未知 |
| [0x41acf0](0x41acf0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_get1\_DSA\` | 将调用转发给外部函数 EVP\_PKEY\_get1\_DSA。 | 外部符号 | 调用约定未知 |
| [0x41ad00](0x41ad00.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x41ad10](0x41ad10.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_lookup\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_lookup。 | 外部符号 | 调用约定未知 |
| [0x41ad20](0x41ad20.c) | \`&lt;EXTERNAL&gt;::DTLS\_server\_method\` | 将调用转发给外部函数 DTLS\_server\_method。 | 外部符号 | — |
| [0x41ad30](0x41ad30.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_CTX\_new\` | 将调用转发给外部函数 TS\_RESP\_CTX\_new。 | 外部符号 | — |
| [0x41ad40](0x41ad40.c) | \`&lt;EXTERNAL&gt;::UI\_set\_result\` | 将调用转发给外部函数 UI\_set\_result。 | 外部符号 | 调用约定未知 |
| [0x41ad50](0x41ad50.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_get\_entry\` | 将调用转发给外部函数 X509\_NAME\_get\_entry。 | 外部符号 | 调用约定未知 |
| [0x41ad60](0x41ad60.c) | \`&lt;EXTERNAL&gt;::DSA\_generate\_key\` | 将调用转发给外部函数 DSA\_generate\_key。 | 外部符号 | 调用约定未知 |
| [0x41ad70](0x41ad70.c) | \`&lt;EXTERNAL&gt;::i2d\_TS\_REQ\_bio\` | 将调用转发给外部函数 i2d\_TS\_REQ\_bio。 | 外部符号 | — |
| [0x41ad80](0x41ad80.c) | \`&lt;EXTERNAL&gt;::OCSP\_resp\_find\_status\` | 将调用转发给外部函数 OCSP\_resp\_find\_status。 | 外部符号 | 调用约定未知 |
| [0x41ad90](0x41ad90.c) | \`&lt;EXTERNAL&gt;::EVP\_md5\` | 将调用转发给外部函数 EVP\_md5。 | 外部符号 | 调用约定未知 |
| [0x41ada0](0x41ada0.c) | \`&lt;EXTERNAL&gt;::BN\_num\_bits\` | 将调用转发给外部函数 BN\_num\_bits。 | 外部符号 | 调用约定未知 |
| [0x41adb0](0x41adb0.c) | \`&lt;EXTERNAL&gt;::SSL\_key\_update\` | 将调用转发给外部函数 SSL\_key\_update。 | 外部符号 | — |
| [0x41adc0](0x41adc0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_print\_private\` | 将调用转发给外部函数 EVP\_PKEY\_print\_private。 | 外部符号 | 调用约定未知 |
| [0x41add0](0x41add0.c) | \`&lt;EXTERNAL&gt;::X509\_issuer\_name\_hash\_old\` | 将调用转发给外部函数 X509\_issuer\_name\_hash\_old。 | 外部符号 | 调用约定未知 |
| [0x41ade0](0x41ade0.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_size\` | 将调用转发给外部函数 EVP\_MD\_size。 | 外部符号 | 调用约定未知 |
| [0x41adf0](0x41adf0.c) | \`&lt;EXTERNAL&gt;::OCSP\_check\_nonce\` | 将调用转发给外部函数 OCSP\_check\_nonce。 | 外部符号 | 调用约定未知 |
| [0x41ae00](0x41ae00.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 将调用转发给外部函数 strrchr。 | 外部符号 | 调用约定未知 |
| [0x41ae10](0x41ae10.c) | \`&lt;EXTERNAL&gt;::BIO\_callback\_ctrl\` | 将调用转发给外部函数 BIO\_callback\_ctrl。 | 外部符号 | 调用约定未知 |
| [0x41ae20](0x41ae20.c) | \`&lt;EXTERNAL&gt;::NETSCAPE\_SPKI\_sign\` | 将调用转发给外部函数 NETSCAPE\_SPKI\_sign。 | 外部符号 | 调用约定未知 |
| [0x41ae30](0x41ae30.c) | \`&lt;EXTERNAL&gt;::BIO\_lookup\_ex\` | 将调用转发给外部函数 BIO\_lookup\_ex。 | 外部符号 | — |
| [0x41ae40](0x41ae40.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_SEARCH\_by\_key\_fingerprint\` | 将调用转发给外部函数 OSSL\_STORE\_SEARCH\_by\_key\_fingerprint。 | 外部符号 | — |
| [0x41ae50](0x41ae50.c) | \`&lt;EXTERNAL&gt;::BIO\_get\_callback\_arg\` | 将调用转发给外部函数 BIO\_get\_callback\_arg。 | 外部符号 | 调用约定未知 |
| [0x41ae60](0x41ae60.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_ENTRY\_get\_data\` | 将调用转发给外部函数 X509\_NAME\_ENTRY\_get\_data。 | 外部符号 | 调用约定未知 |
| [0x41ae70](0x41ae70.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_ctrl\` | 将调用转发给外部函数 SSL\_CTX\_ctrl。 | 外部符号 | 调用约定未知 |
| [0x41ae80](0x41ae80.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_toupper\_loc\` | 将调用转发给外部函数 \_\_ctype\_toupper\_loc。 | 外部符号 | 调用约定未知 |
| [0x41ae90](0x41ae90.c) | \`&lt;EXTERNAL&gt;::SSL\_get1\_supported\_ciphers\` | 将调用转发给外部函数 SSL\_get1\_supported\_ciphers。 | 外部符号 | — |
| [0x41aea0](0x41aea0.c) | \`&lt;EXTERNAL&gt;::X509\_to\_X509\_REQ\` | 将调用转发给外部函数 X509\_to\_X509\_REQ。 | 外部符号 | 调用约定未知 |
| [0x41aeb0](0x41aeb0.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_INFO\_get0\_NAME\` | 将调用转发给外部函数 OSSL\_STORE\_INFO\_get0\_NAME。 | 外部符号 | — |
| [0x41aec0](0x41aec0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_new\` | 将调用转发给外部函数 X509\_STORE\_new。 | 外部符号 | 调用约定未知 |
| [0x41aed0](0x41aed0.c) | \`&lt;EXTERNAL&gt;::UI\_destroy\_method\` | 将调用转发给外部函数 UI\_destroy\_method。 | 外部符号 | 调用约定未知 |
| [0x41aee0](0x41aee0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_cipher\_name\` | 将调用转发给外部函数 OPENSSL\_cipher\_name。 | 外部符号 | — |
| [0x41aef0](0x41aef0.c) | \`&lt;EXTERNAL&gt;::SSL\_SESSION\_print\` | 将调用转发给外部函数 SSL\_SESSION\_print。 | 外部符号 | 调用约定未知 |
| [0x41af00](0x41af00.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_add1\_attr\_by\_NID\` | 将调用转发给外部函数 X509\_REQ\_add1\_attr\_by\_NID。 | 外部符号 | 调用约定未知 |
| [0x41af10](0x41af10.c) | \`&lt;EXTERNAL&gt;::DH\_check\` | 将调用转发给外部函数 DH\_check。 | 外部符号 | 调用约定未知 |
| [0x41af20](0x41af20.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_default\_read\_buffer\_len\` | 将调用转发给外部函数 SSL\_CTX\_set\_default\_read\_buffer\_len。 | 外部符号 | — |
| [0x41af30](0x41af30.c) | \`&lt;EXTERNAL&gt;::ENGINE\_get\_RAND\` | 将调用转发给外部函数 ENGINE\_get\_RAND。 | 外部符号 | 调用约定未知 |
| [0x41af40](0x41af40.c) | \`&lt;EXTERNAL&gt;::SSL\_set\_post\_handshake\_auth\` | 将调用转发给外部函数 SSL\_set\_post\_handshake\_auth。 | 外部符号 | — |
| [0x41af50](0x41af50.c) | \`&lt;EXTERNAL&gt;::BIO\_sock\_should\_retry\` | 将调用转发给外部函数 BIO\_sock\_should\_retry。 | 外部符号 | 调用约定未知 |
| [0x41af60](0x41af60.c) | \`&lt;EXTERNAL&gt;::select\` | 将调用转发给外部函数 select。 | 外部符号 | 调用约定未知 |
| [0x41af70](0x41af70.c) | \`&lt;EXTERNAL&gt;::NETSCAPE\_SPKI\_get\_pubkey\` | 将调用转发给外部函数 NETSCAPE\_SPKI\_get\_pubkey。 | 外部符号 | 调用约定未知 |
| [0x41af80](0x41af80.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_get\_security\_callback\` | 将调用转发给外部函数 SSL\_CTX\_get\_security\_callback。 | 外部符号 | — |
| [0x41af90](0x41af90.c) | \`&lt;EXTERNAL&gt;::SSL\_get0\_next\_proto\_negotiated\` | 将调用转发给外部函数 SSL\_get0\_next\_proto\_negotiated。 | 外部符号 | 调用约定未知 |
| [0x41afa0](0x41afa0.c) | \`&lt;EXTERNAL&gt;::SSL\_check\_chain\` | 将调用转发给外部函数 SSL\_check\_chain。 | 外部符号 | — |
| [0x41afb0](0x41afb0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_max\_early\_data\` | 将调用转发给外部函数 SSL\_CTX\_set\_max\_early\_data。 | 外部符号 | — |
| [0x41afc0](0x41afc0.c) | \`&lt;EXTERNAL&gt;::RSA\_verify\` | 将调用转发给外部函数 RSA\_verify。 | 外部符号 | 调用约定未知 |
| [0x41afd0](0x41afd0.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_RSA\_PUBKEY\` | 将调用转发给外部函数 PEM\_write\_bio\_RSA\_PUBKEY。 | 外部符号 | 调用约定未知 |
| [0x41afe0](0x41afe0.c) | \`&lt;EXTERNAL&gt;::sleep\` | 将调用转发给外部函数 sleep。 | 外部符号 | 调用约定未知 |
| [0x41aff0](0x41aff0.c) | \`&lt;EXTERNAL&gt;::OCSP\_REQUEST\_free\` | 将调用转发给外部函数 OCSP\_REQUEST\_free。 | 外部符号 | 调用约定未知 |
| [0x41b000](0x41b000.c) | \`&lt;EXTERNAL&gt;::SSL\_SESSION\_up\_ref\` | 将调用转发给外部函数 SSL\_SESSION\_up\_ref。 | 外部符号 | — |
| [0x41b010](0x41b010.c) | \`&lt;EXTERNAL&gt;::NETSCAPE\_SPKI\_b64\_decode\` | 将调用转发给外部函数 NETSCAPE\_SPKI\_b64\_decode。 | 外部符号 | 调用约定未知 |
| [0x41b020](0x41b020.c) | \`&lt;EXTERNAL&gt;::PBKDF2PARAM\_free\` | 将调用转发给外部函数 PBKDF2PARAM\_free。 | 外部符号 | 调用约定未知 |
| [0x41b030](0x41b030.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_PKCS7\` | 将调用转发给外部函数 PEM\_read\_bio\_PKCS7。 | 外部符号 | 调用约定未知 |
| [0x41b040](0x41b040.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_malloc\` | 将调用转发给外部函数 CRYPTO\_malloc。 | 外部符号 | 调用约定未知 |
| [0x41b050](0x41b050.c) | \`&lt;EXTERNAL&gt;::shutdown\` | 将调用转发给外部函数 shutdown。 | 外部符号 | 调用约定未知 |
| [0x41b060](0x41b060.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_free\` | 将调用转发给外部函数 OPENSSL\_LH\_free。 | 外部符号 | — |
| [0x41b070](0x41b070.c) | \`&lt;EXTERNAL&gt;::X509\_getm\_notAfter\` | 将调用转发给外部函数 X509\_getm\_notAfter。 | 外部符号 | — |
| [0x41b080](0x41b080.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_strdup\` | 将调用转发给外部函数 CRYPTO\_strdup。 | 外部符号 | 调用约定未知 |
| [0x41b090](0x41b090.c) | \`&lt;EXTERNAL&gt;::i2d\_DSAPrivateKey\_bio\` | 将调用转发给外部函数 i2d\_DSAPrivateKey\_bio。 | 外部符号 | 调用约定未知 |
| [0x41b0a0](0x41b0a0.c) | \`&lt;EXTERNAL&gt;::ASN1\_STRING\_get0\_data\` | 将调用转发给外部函数 ASN1\_STRING\_get0\_data。 | 外部符号 | — |
| [0x41b0b0](0x41b0b0.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestUpdate\` | 将调用转发给外部函数 EVP\_DigestUpdate。 | 外部符号 | 调用约定未知 |
| [0x41b0c0](0x41b0c0.c) | \`&lt;EXTERNAL&gt;::DH\_new\` | 将调用转发给外部函数 DH\_new。 | 外部符号 | 调用约定未知 |
| [0x41b0d0](0x41b0d0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_add\_client\_custom\_ext\` | 将调用转发给外部函数 SSL\_CTX\_add\_client\_custom\_ext。 | 外部符号 | — |
| [0x41b0e0](0x41b0e0.c) | \`&lt;EXTERNAL&gt;::TS\_REQ\_set\_version\` | 将调用转发给外部函数 TS\_REQ\_set\_version。 | 外部符号 | — |
| [0x41b0f0](0x41b0f0.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x41b100](0x41b100.c) | \`&lt;EXTERNAL&gt;::ASN1\_ITEM\_lookup\` | 将调用转发给外部函数 ASN1\_ITEM\_lookup。 | 外部符号 | — |
| [0x41b110](0x41b110.c) | \`&lt;EXTERNAL&gt;::UI\_get\_string\_type\` | 将调用转发给外部函数 UI\_get\_string\_type。 | 外部符号 | 调用约定未知 |
| [0x41b120](0x41b120.c) | \`&lt;EXTERNAL&gt;::SSL\_read\_early\_data\` | 将调用转发给外部函数 SSL\_read\_early\_data。 | 外部符号 | — |
| [0x41b130](0x41b130.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_print\` | 将调用转发给外部函数 EC\_KEY\_print。 | 外部符号 | 调用约定未知 |
| [0x41b140](0x41b140.c) | \`&lt;EXTERNAL&gt;::SSL\_CIPHER\_get\_name\` | 将调用转发给外部函数 SSL\_CIPHER\_get\_name。 | 外部符号 | 调用约定未知 |
| [0x41b150](0x41b150.c) | \`&lt;EXTERNAL&gt;::PKCS7\_to\_TS\_TST\_INFO\` | 将调用转发给外部函数 PKCS7\_to\_TS\_TST\_INFO。 | 外部符号 | — |
| [0x41b160](0x41b160.c) | \`&lt;EXTERNAL&gt;::OCSP\_basic\_add1\_status\` | 将调用转发给外部函数 OCSP\_basic\_add1\_status。 | 外部符号 | 调用约定未知 |
| [0x41b170](0x41b170.c) | \`&lt;EXTERNAL&gt;::i2d\_DSAparams\` | 将调用转发给外部函数 i2d\_DSAparams。 | 外部符号 | 调用约定未知 |
| [0x41b180](0x41b180.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_recv\_max\_early\_data\` | 将调用转发给外部函数 SSL\_CTX\_set\_recv\_max\_early\_data。 | 外部符号 | — |
| [0x41b190](0x41b190.c) | \`&lt;EXTERNAL&gt;::\_exit\` | 将调用转发给外部函数 \_exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x41b1a0](0x41b1a0.c) | \`&lt;EXTERNAL&gt;::X509\_time\_adj\_ex\` | 将调用转发给外部函数 X509\_time\_adj\_ex。 | 外部符号 | 调用约定未知 |
| [0x41b1b0](0x41b1b0.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_get0\_group\` | 将调用转发给外部函数 EC\_KEY\_get0\_group。 | 外部符号 | 调用约定未知 |
| [0x41b1c0](0x41b1c0.c) | \`&lt;EXTERNAL&gt;::OpenSSL\_version\_num\` | 将调用转发给外部函数 OpenSSL\_version\_num。 | 外部符号 | — |
| [0x41b1d0](0x41b1d0.c) | \`&lt;EXTERNAL&gt;::X509\_cmp\_time\` | 将调用转发给外部函数 X509\_cmp\_time。 | 外部符号 | 调用约定未知 |
| [0x41b1e0](0x41b1e0.c) | \`&lt;EXTERNAL&gt;::ENGINE\_load\_private\_key\` | 将调用转发给外部函数 ENGINE\_load\_private\_key。 | 外部符号 | 调用约定未知 |
| [0x41b1f0](0x41b1f0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_new\_null\` | 将调用转发给外部函数 OPENSSL\_sk\_new\_null。 | 外部符号 | — |
| [0x41b200](0x41b200.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_new\` | 将调用转发给外部函数 OPENSSL\_LH\_new。 | 外部符号 | — |
| [0x41b210](0x41b210.c) | \`&lt;EXTERNAL&gt;::BIO\_gets\` | 将调用转发给外部函数 BIO\_gets。 | 外部符号 | 调用约定未知 |
| [0x41b220](0x41b220.c) | \`&lt;EXTERNAL&gt;::UI\_method\_get\_closer\` | 将调用转发给外部函数 UI\_method\_get\_closer。 | 外部符号 | 调用约定未知 |
| [0x41b230](0x41b230.c) | \`&lt;EXTERNAL&gt;::TXT\_DB\_insert\` | 将调用转发给外部函数 TXT\_DB\_insert。 | 外部符号 | 调用约定未知 |
| [0x41b240](0x41b240.c) | \`&lt;EXTERNAL&gt;::DSA\_get0\_key\` | 将调用转发给外部函数 DSA\_get0\_key。 | 外部符号 | — |
| [0x41b250](0x41b250.c) | \`&lt;EXTERNAL&gt;::BIO\_s\_file\` | 将调用转发给外部函数 BIO\_s\_file。 | 外部符号 | 调用约定未知 |
| [0x41b260](0x41b260.c) | \`&lt;EXTERNAL&gt;::SSL\_select\_next\_proto\` | 将调用转发给外部函数 SSL\_select\_next\_proto。 | 外部符号 | 调用约定未知 |
| [0x41b270](0x41b270.c) | \`&lt;EXTERNAL&gt;::BN\_cmp\` | 将调用转发给外部函数 BN\_cmp。 | 外部符号 | 调用约定未知 |
| [0x41b280](0x41b280.c) | \`&lt;EXTERNAL&gt;::X509\_EXTENSION\_free\` | 将调用转发给外部函数 X509\_EXTENSION\_free。 | 外部符号 | 调用约定未知 |
| [0x41b290](0x41b290.c) | \`&lt;EXTERNAL&gt;::X509\_LOOKUP\_file\` | 将调用转发给外部函数 X509\_LOOKUP\_file。 | 外部符号 | 调用约定未知 |
| [0x41b2a0](0x41b2a0.c) | \`&lt;EXTERNAL&gt;::DSA\_set0\_key\` | 将调用转发给外部函数 DSA\_set0\_key。 | 外部符号 | — |
| [0x41b2b0](0x41b2b0.c) | \`&lt;EXTERNAL&gt;::BIO\_new\_file\` | 将调用转发给外部函数 BIO\_new\_file。 | 外部符号 | 调用约定未知 |
| [0x41b2c0](0x41b2c0.c) | \`&lt;EXTERNAL&gt;::UI\_get\_input\_flags\` | 将调用转发给外部函数 UI\_get\_input\_flags。 | 外部符号 | 调用约定未知 |
| [0x41b2d0](0x41b2d0.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_free\` | 将调用转发给外部函数 CRYPTO\_free。 | 外部符号 | 调用约定未知 |
| [0x41b2e0](0x41b2e0.c) | \`&lt;EXTERNAL&gt;::X509V3\_set\_ctx\` | 将调用转发给外部函数 X509V3\_set\_ctx。 | 外部符号 | 调用约定未知 |
| [0x41b2f0](0x41b2f0.c) | \`&lt;EXTERNAL&gt;::DES\_ncbc\_encrypt\` | 将调用转发给外部函数 DES\_ncbc\_encrypt。 | 外部符号 | 调用约定未知 |
| [0x41b300](0x41b300.c) | \`&lt;EXTERNAL&gt;::dup\` | 将调用转发给外部函数 dup。 | 外部符号 | 调用约定未知 |
| [0x41b310](0x41b310.c) | \`&lt;EXTERNAL&gt;::SSL\_CONF\_CTX\_free\` | 将调用转发给外部函数 SSL\_CONF\_CTX\_free。 | 外部符号 | — |
| [0x41b320](0x41b320.c) | \`&lt;EXTERNAL&gt;::BIO\_listen\` | 将调用转发给外部函数 BIO\_listen。 | 外部符号 | — |
| [0x41b330](0x41b330.c) | \`&lt;EXTERNAL&gt;::CONF\_load\` | 将调用转发给外部函数 CONF\_load。 | 外部符号 | 调用约定未知 |
| [0x41b340](0x41b340.c) | \`&lt;EXTERNAL&gt;::BUF\_MEM\_grow\` | 将调用转发给外部函数 BUF\_MEM\_grow。 | 外部符号 | 调用约定未知 |
| [0x41b350](0x41b350.c) | \`&lt;EXTERNAL&gt;::BN\_add\_word\` | 将调用转发给外部函数 BN\_add\_word。 | 外部符号 | 调用约定未知 |
| [0x41b360](0x41b360.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_PKCS8\` | 将调用转发给外部函数 PEM\_read\_bio\_PKCS8。 | 外部符号 | 调用约定未知 |
| [0x41b370](0x41b370.c) | \`&lt;EXTERNAL&gt;::CMS\_verify\` | 将调用转发给外部函数 CMS\_verify。 | 外部符号 | 调用约定未知 |
| [0x41b380](0x41b380.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_open\` | 将调用转发给外部函数 OSSL\_STORE\_open。 | 外部符号 | — |
| [0x41b390](0x41b390.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_PKCS8\_PRIV\_KEY\_INFO\` | 将调用转发给外部函数 PEM\_write\_bio\_PKCS8\_PRIV\_KEY\_INFO。 | 外部符号 | 调用约定未知 |
| [0x41b3a0](0x41b3a0.c) | \`&lt;EXTERNAL&gt;::i2d\_X509\_PUBKEY\` | 将调用转发给外部函数 i2d\_X509\_PUBKEY。 | 外部符号 | 调用约定未知 |
| [0x41b3b0](0x41b3b0.c) | \`&lt;EXTERNAL&gt;::X509\_PURPOSE\_get\_id\` | 将调用转发给外部函数 X509\_PURPOSE\_get\_id。 | 外部符号 | 调用约定未知 |
| [0x41b3c0](0x41b3c0.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_add\_entry\_by\_NID\` | 将调用转发给外部函数 X509\_NAME\_add\_entry\_by\_NID。 | 外部符号 | 调用约定未知 |
| [0x41b3d0](0x41b3d0.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_verify\_token\` | 将调用转发给外部函数 TS\_RESP\_verify\_token。 | 外部符号 | — |
| [0x41b3e0](0x41b3e0.c) | \`&lt;EXTERNAL&gt;::SSL\_new\` | 将调用转发给外部函数 SSL\_new。 | 外部符号 | 调用约定未知 |
| [0x41b3f0](0x41b3f0.c) | \`&lt;EXTERNAL&gt;::TS\_VERIFY\_CTX\_set\_data\` | 将调用转发给外部函数 TS\_VERIFY\_CTX\_set\_data。 | 外部符号 | — |
| [0x41b400](0x41b400.c) | \`&lt;EXTERNAL&gt;::RSA\_size\` | 将调用转发给外部函数 RSA\_size。 | 外部符号 | 调用约定未知 |
| [0x41b410](0x41b410.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestFinal\_ex\` | 将调用转发给外部函数 EVP\_DigestFinal\_ex。 | 外部符号 | 调用约定未知 |
| [0x41b420](0x41b420.c) | \`&lt;EXTERNAL&gt;::d2i\_X509\_REQ\_bio\` | 将调用转发给外部函数 d2i\_X509\_REQ\_bio。 | 外部符号 | 调用约定未知 |
| [0x41b430](0x41b430.c) | \`&lt;EXTERNAL&gt;::d2i\_PKCS7\_bio\` | 将调用转发给外部函数 d2i\_PKCS7\_bio。 | 外部符号 | 调用约定未知 |
| [0x41b440](0x41b440.c) | \`&lt;EXTERNAL&gt;::NCONF\_get\_number\_e\` | 将调用转发给外部函数 NCONF\_get\_number\_e。 | 外部符号 | 调用约定未知 |
| [0x41b450](0x41b450.c) | \`&lt;EXTERNAL&gt;::fputc\` | 将调用转发给外部函数 fputc。 | 外部符号 | 调用约定未知 |
| [0x41b460](0x41b460.c) | \`&lt;EXTERNAL&gt;::BIO\_socket\_nbio\` | 将调用转发给外部函数 BIO\_socket\_nbio。 | 外部符号 | 调用约定未知 |
| [0x41b470](0x41b470.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDR\_rawaddress\` | 将调用转发给外部函数 BIO\_ADDR\_rawaddress。 | 外部符号 | — |
| [0x41b480](0x41b480.c) | \`&lt;EXTERNAL&gt;::SSL\_has\_pending\` | 将调用转发给外部函数 SSL\_has\_pending。 | 外部符号 | — |
| [0x41b490](0x41b490.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_shift\` | 将调用转发给外部函数 OPENSSL\_sk\_shift。 | 外部符号 | — |
| [0x41b4a0](0x41b4a0.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_Parameters\` | 将调用转发给外部函数 PEM\_read\_bio\_Parameters。 | 外部符号 | 调用约定未知 |
| [0x41b4b0](0x41b4b0.c) | \`&lt;EXTERNAL&gt;::BIO\_get\_data\` | 将调用转发给外部函数 BIO\_get\_data。 | 外部符号 | — |
| [0x41b4c0](0x41b4c0.c) | \`&lt;EXTERNAL&gt;::BIO\_socket\` | 将调用转发给外部函数 BIO\_socket。 | 外部符号 | — |
| [0x41b4d0](0x41b4d0.c) | \`&lt;EXTERNAL&gt;::\_\_isoc99\_sscanf\` | 将调用转发给外部函数 \_\_isoc99\_sscanf。 | 外部符号 | — |
| [0x41b4e0](0x41b4e0.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_gcm128\_aad\` | 将调用转发给外部函数 CRYPTO\_gcm128\_aad。 | 外部符号 | — |
| [0x41b4f0](0x41b4f0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_set1\_RSA\` | 将调用转发给外部函数 EVP\_PKEY\_set1\_RSA。 | 外部符号 | 调用约定未知 |
| [0x41b500](0x41b500.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_keygen\_init\` | 将调用转发给外部函数 EVP\_PKEY\_keygen\_init。 | 外部符号 | 调用约定未知 |
| [0x41b510](0x41b510.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_check\` | 将调用转发给外部函数 EVP\_PKEY\_check。 | 外部符号 | — |
| [0x41b520](0x41b520.c) | \`&lt;EXTERNAL&gt;::CMS\_get1\_ReceiptRequest\` | 将调用转发给外部函数 CMS\_get1\_ReceiptRequest。 | 外部符号 | — |
| [0x41b530](0x41b530.c) | \`&lt;EXTERNAL&gt;::SSL\_clear\` | 将调用转发给外部函数 SSL\_clear。 | 外部符号 | 调用约定未知 |
| [0x41b540](0x41b540.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x41b550](0x41b550.c) | \`&lt;EXTERNAL&gt;::OCSP\_RESPONSE\_print\` | 将调用转发给外部函数 OCSP\_RESPONSE\_print。 | 外部符号 | 调用约定未知 |
| [0x41b560](0x41b560.c) | \`&lt;EXTERNAL&gt;::ASN1\_STRING\_cmp\` | 将调用转发给外部函数 ASN1\_STRING\_cmp。 | 外部符号 | 调用约定未知 |
| [0x41b570](0x41b570.c) | \`&lt;EXTERNAL&gt;::MD5\` | 将调用转发给外部函数 MD5。 | 外部符号 | 调用约定未知 |
| [0x41b580](0x41b580.c) | \`&lt;EXTERNAL&gt;::TS\_REQ\_set\_nonce\` | 将调用转发给外部函数 TS\_REQ\_set\_nonce。 | 外部符号 | — |
| [0x41b590](0x41b590.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_generate\_key\` | 将调用转发给外部函数 EC\_KEY\_generate\_key。 | 外部符号 | 调用约定未知 |
| [0x41b5a0](0x41b5a0.c) | \`&lt;EXTERNAL&gt;::BN\_options\` | 将调用转发给外部函数 BN\_options。 | 外部符号 | 调用约定未知 |
| [0x41b5b0](0x41b5b0.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_servername\_type\` | 将调用转发给外部函数 SSL\_get\_servername\_type。 | 外部符号 | 调用约定未知 |
| [0x41b5c0](0x41b5c0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_enable\_ct\` | 将调用转发给外部函数 SSL\_CTX\_enable\_ct。 | 外部符号 | — |
| [0x41b5d0](0x41b5d0.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_NETSCAPE\_CERT\_SEQUENCE\` | 将调用转发给外部函数 PEM\_write\_bio\_NETSCAPE\_CERT\_SEQUENCE。 | 外部符号 | 调用约定未知 |
| [0x41b5e0](0x41b5e0.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x41b5f0](0x41b5f0.c) | \`&lt;EXTERNAL&gt;::ASYNC\_WAIT\_CTX\_new\` | 将调用转发给外部函数 ASYNC\_WAIT\_CTX\_new。 | 外部符号 | — |
| [0x41b600](0x41b600.c) | \`&lt;EXTERNAL&gt;::SMIME\_read\_CMS\` | 将调用转发给外部函数 SMIME\_read\_CMS。 | 外部符号 | 调用约定未知 |
| [0x41b610](0x41b610.c) | \`&lt;EXTERNAL&gt;::OCSP\_RESPONSE\_new\` | 将调用转发给外部函数 OCSP\_RESPONSE\_new。 | 外部符号 | 调用约定未知 |
| [0x41b620](0x41b620.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_verify\_recover\_init\` | 将调用转发给外部函数 EVP\_PKEY\_verify\_recover\_init。 | 外部符号 | 调用约定未知 |
| [0x41b630](0x41b630.c) | \`&lt;EXTERNAL&gt;::SRP\_check\_known\_gN\_param\` | 将调用转发给外部函数 SRP\_check\_known\_gN\_param。 | 外部符号 | — |
| [0x41b640](0x41b640.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x41b650](0x41b650.c) | \`&lt;EXTERNAL&gt;::SSL\_dane\_enable\` | 将调用转发给外部函数 SSL\_dane\_enable。 | 外部符号 | — |
| [0x41b660](0x41b660.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_get\_subject\_name\` | 将调用转发给外部函数 X509\_REQ\_get\_subject\_name。 | 外部符号 | — |
| [0x41b670](0x41b670.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_SSL\_SESSION\` | 将调用转发给外部函数 PEM\_write\_bio\_SSL\_SESSION。 | 外部符号 | 调用约定未知 |
| [0x41b680](0x41b680.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_add0\_policy\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_add0\_policy。 | 外部符号 | 调用约定未知 |
| [0x41b690](0x41b690.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestFinal\` | 将调用转发给外部函数 EVP\_DigestFinal。 | 外部符号 | 调用约定未知 |
| [0x41b6a0](0x41b6a0.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_set1\_nextUpdate\` | 将调用转发给外部函数 X509\_CRL\_set1\_nextUpdate。 | 外部符号 | — |
| [0x41b6b0](0x41b6b0.c) | \`&lt;EXTERNAL&gt;::i2d\_EC\_PUBKEY\_bio\` | 将调用转发给外部函数 i2d\_EC\_PUBKEY\_bio。 | 外部符号 | 调用约定未知 |
| [0x41b6c0](0x41b6c0.c) | \`&lt;EXTERNAL&gt;::ASN1\_parse\_dump\` | 将调用转发给外部函数 ASN1\_parse\_dump。 | 外部符号 | 调用约定未知 |
| [0x41b6d0](0x41b6d0.c) | \`&lt;EXTERNAL&gt;::X509\_alias\_get0\` | 将调用转发给外部函数 X509\_alias\_get0。 | 外部符号 | 调用约定未知 |
| [0x41b6e0](0x41b6e0.c) | \`&lt;EXTERNAL&gt;::SSL\_read\` | 将调用转发给外部函数 SSL\_read。 | 外部符号 | 调用约定未知 |
| [0x41b6f0](0x41b6f0.c) | \`&lt;EXTERNAL&gt;::ASN1\_UTCTIME\_free\` | 将调用转发给外部函数 ASN1\_UTCTIME\_free。 | 外部符号 | 调用约定未知 |
| [0x41b700](0x41b700.c) | \`&lt;EXTERNAL&gt;::i2d\_PKCS8\_bio\` | 将调用转发给外部函数 i2d\_PKCS8\_bio。 | 外部符号 | 调用约定未知 |
| [0x41b710](0x41b710.c) | \`&lt;EXTERNAL&gt;::BIO\_new\` | 将调用转发给外部函数 BIO\_new。 | 外部符号 | 调用约定未知 |
| [0x41b720](0x41b720.c) | \`&lt;EXTERNAL&gt;::PKCS7\_add\_certificate\` | 将调用转发给外部函数 PKCS7\_add\_certificate。 | 外部符号 | 调用约定未知 |
| [0x41b730](0x41b730.c) | \`&lt;EXTERNAL&gt;::BN\_hex2bn\` | 将调用转发给外部函数 BN\_hex2bn。 | 外部符号 | 调用约定未知 |
| [0x41b740](0x41b740.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_default\_verify\_dir\` | 将调用转发给外部函数 SSL\_CTX\_set\_default\_verify\_dir。 | 外部符号 | — |
| [0x41b750](0x41b750.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_set\_tst\_info\` | 将调用转发给外部函数 TS\_RESP\_set\_tst\_info。 | 外部符号 | — |
| [0x41b760](0x41b760.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_load\_verify\_locations\` | 将调用转发给外部函数 SSL\_CTX\_load\_verify\_locations。 | 外部符号 | 调用约定未知 |
| [0x41b770](0x41b770.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_get0\_generator\` | 将调用转发给外部函数 EC\_GROUP\_get0\_generator。 | 外部符号 | 调用约定未知 |
| [0x41b780](0x41b780.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_gcm128\_setiv\` | 将调用转发给外部函数 CRYPTO\_gcm128\_setiv。 | 外部符号 | — |
| [0x41b790](0x41b790.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_retrieve\` | 将调用转发给外部函数 OPENSSL\_LH\_retrieve。 | 外部符号 | — |
| [0x41b7a0](0x41b7a0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_derive\` | 将调用转发给外部函数 EVP\_PKEY\_derive。 | 外部符号 | 调用约定未知 |
| [0x41b7b0](0x41b7b0.c) | \`&lt;EXTERNAL&gt;::X509\_PURPOSE\_get\_by\_sname\` | 将调用转发给外部函数 X509\_PURPOSE\_get\_by\_sname。 | 外部符号 | 调用约定未知 |
| [0x41b7c0](0x41b7c0.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDR\_new\` | 将调用转发给外部函数 BIO\_ADDR\_new。 | 外部符号 | — |
| [0x41b7d0](0x41b7d0.c) | \`&lt;EXTERNAL&gt;::SSL\_CONF\_cmd\` | 将调用转发给外部函数 SSL\_CONF\_cmd。 | 外部符号 | — |
| [0x41b7e0](0x41b7e0.c) | \`&lt;EXTERNAL&gt;::SSL\_has\_matching\_session\_id\` | 将调用转发给外部函数 SSL\_has\_matching\_session\_id。 | 外部符号 | 调用约定未知 |
| [0x41b7f0](0x41b7f0.c) | \`&lt;EXTERNAL&gt;::TS\_STATUS\_INFO\_free\` | 将调用转发给外部函数 TS\_STATUS\_INFO\_free。 | 外部符号 | — |
| [0x41b800](0x41b800.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestVerifyInit\` | 将调用转发给外部函数 EVP\_DigestVerifyInit。 | 外部符号 | 调用约定未知 |
| [0x41b810](0x41b810.c) | \`&lt;EXTERNAL&gt;::RSA\_new\` | 将调用转发给外部函数 RSA\_new。 | 外部符号 | 调用约定未知 |
| [0x41b820](0x41b820.c) | \`&lt;EXTERNAL&gt;::X509\_gmtime\_adj\` | 将调用转发给外部函数 X509\_gmtime\_adj。 | 外部符号 | 调用约定未知 |
| [0x41b830](0x41b830.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_SEARCH\_by\_issuer\_serial\` | 将调用转发给外部函数 OSSL\_STORE\_SEARCH\_by\_issuer\_serial。 | 外部符号 | — |
| [0x41b840](0x41b840.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_options\` | 将调用转发给外部函数 SSL\_get\_options。 | 外部符号 | — |
| [0x41b850](0x41b850.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_srp\_strength\` | 将调用转发给外部函数 SSL\_CTX\_set\_srp\_strength。 | 外部符号 | — |
| [0x41b860](0x41b860.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDRINFO\_family\` | 将调用转发给外部函数 BIO\_ADDRINFO\_family。 | 外部符号 | — |
| [0x41b870](0x41b870.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_callback\_ctrl\` | 将调用转发给外部函数 SSL\_CTX\_callback\_ctrl。 | 外部符号 | 调用约定未知 |
| [0x41b880](0x41b880.c) | \`&lt;EXTERNAL&gt;::BIO\_sock\_info\` | 将调用转发给外部函数 BIO\_sock\_info。 | 外部符号 | — |
| [0x41b890](0x41b890.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_get0\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_get0。 | 外部符号 | — |
| [0x41b8a0](0x41b8a0.c) | \`&lt;EXTERNAL&gt;::ENGINE\_get\_DH\` | 将调用转发给外部函数 ENGINE\_get\_DH。 | 外部符号 | 调用约定未知 |
| [0x41b8b0](0x41b8b0.c) | \`&lt;EXTERNAL&gt;::i2d\_ECPKParameters\` | 将调用转发给外部函数 i2d\_ECPKParameters。 | 外部符号 | 调用约定未知 |
| [0x41b8c0](0x41b8c0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_use\_PrivateKey\` | 将调用转发给外部函数 SSL\_CTX\_use\_PrivateKey。 | 外部符号 | 调用约定未知 |
| [0x41b8d0](0x41b8d0.c) | \`&lt;EXTERNAL&gt;::CMS\_add0\_recipient\_key\` | 将调用转发给外部函数 CMS\_add0\_recipient\_key。 | 外部符号 | 调用约定未知 |
| [0x41b8e0](0x41b8e0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_decrypt\` | 将调用转发给外部函数 EVP\_PKEY\_decrypt。 | 外部符号 | 调用约定未知 |
| [0x41b8f0](0x41b8f0.c) | \`&lt;EXTERNAL&gt;::ASN1\_INTEGER\_free\` | 将调用转发给外部函数 ASN1\_INTEGER\_free。 | 外部符号 | 调用约定未知 |
| [0x41b900](0x41b900.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_close\` | 将调用转发给外部函数 OSSL\_STORE\_close。 | 外部符号 | — |
| [0x41b910](0x41b910.c) | \`&lt;EXTERNAL&gt;::PKCS7\_encrypt\` | 将调用转发给外部函数 PKCS7\_encrypt。 | 外部符号 | 调用约定未知 |
| [0x41b920](0x41b920.c) | \`&lt;EXTERNAL&gt;::CMS\_uncompress\` | 将调用转发给外部函数 CMS\_uncompress。 | 外部符号 | 调用约定未知 |
| [0x41b930](0x41b930.c) | \`&lt;EXTERNAL&gt;::AES\_set\_encrypt\_key\` | 将调用转发给外部函数 AES\_set\_encrypt\_key。 | 外部符号 | 调用约定未知 |
| [0x41b940](0x41b940.c) | \`&lt;EXTERNAL&gt;::DSA\_set0\_pqg\` | 将调用转发给外部函数 DSA\_set0\_pqg。 | 外部符号 | — |
| [0x41b950](0x41b950.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_stateless\_cookie\_verify\_cb\` | 将调用转发给外部函数 SSL\_CTX\_set\_stateless\_cookie\_verify\_cb。 | 外部符号 | — |
| [0x41b960](0x41b960.c) | \`&lt;EXTERNAL&gt;::X509\_check\_email\` | 将调用转发给外部函数 X509\_check\_email。 | 外部符号 | — |
| [0x41b970](0x41b970.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_X509\_REQ\_NEW\` | 将调用转发给外部函数 PEM\_write\_bio\_X509\_REQ\_NEW。 | 外部符号 | 调用约定未知 |
| [0x41b980](0x41b980.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_get0\_ctlog\_store\` | 将调用转发给外部函数 SSL\_CTX\_get0\_ctlog\_store。 | 外部符号 | — |
| [0x41b990](0x41b990.c) | \`&lt;EXTERNAL&gt;::syslog\` | 将调用转发给外部函数 syslog。 | 外部符号 | 调用约定未知 |
| [0x41b9a0](0x41b9a0.c) | \`&lt;EXTERNAL&gt;::X509\_get0\_pubkey\_bitstr\` | 将调用转发给外部函数 X509\_get0\_pubkey\_bitstr。 | 外部符号 | 调用约定未知 |
| [0x41b9b0](0x41b9b0.c) | \`&lt;EXTERNAL&gt;::PKCS8\_set0\_pbe\` | 将调用转发给外部函数 PKCS8\_set0\_pbe。 | 外部符号 | — |
| [0x41b9c0](0x41b9c0.c) | \`&lt;EXTERNAL&gt;::b2i\_PVK\_bio\` | 将调用转发给外部函数 b2i\_PVK\_bio。 | 外部符号 | 调用约定未知 |
| [0x41b9d0](0x41b9d0.c) | \`&lt;EXTERNAL&gt;::X509\_get0\_signature\` | 将调用转发给外部函数 X509\_get0\_signature。 | 外部符号 | — |
| [0x41b9e0](0x41b9e0.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_free\` | 将调用转发给外部函数 X509\_REQ\_free。 | 外部符号 | 调用约定未知 |
| [0x41b9f0](0x41b9f0.c) | \`&lt;EXTERNAL&gt;::ENGINE\_ctrl\` | 将调用转发给外部函数 ENGINE\_ctrl。 | 外部符号 | 调用约定未知 |
| [0x41ba00](0x41ba00.c) | \`&lt;EXTERNAL&gt;::BIO\_ptr\_ctrl\` | 将调用转发给外部函数 BIO\_ptr\_ctrl。 | 外部符号 | 调用约定未知 |
| [0x41ba10](0x41ba10.c) | \`&lt;EXTERNAL&gt;::UI\_process\` | 将调用转发给外部函数 UI\_process。 | 外部符号 | 调用约定未知 |
| [0x41ba20](0x41ba20.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_get\_cert\_store\` | 将调用转发给外部函数 SSL\_CTX\_get\_cert\_store。 | 外部符号 | 调用约定未知 |
| [0x41ba30](0x41ba30.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_get0\_parent\_ctx\` | 将调用转发给外部函数 X509\_STORE\_CTX\_get0\_parent\_ctx。 | 外部符号 | 调用约定未知 |
| [0x41ba40](0x41ba40.c) | \`&lt;EXTERNAL&gt;::i2d\_PKCS8\_PRIV\_KEY\_INFO\_bio\` | 将调用转发给外部函数 i2d\_PKCS8\_PRIV\_KEY\_INFO\_bio。 | 外部符号 | 调用约定未知 |
| [0x41ba50](0x41ba50.c) | \`&lt;EXTERNAL&gt;::ASN1\_INTEGER\_new\` | 将调用转发给外部函数 ASN1\_INTEGER\_new。 | 外部符号 | 调用约定未知 |
| [0x41ba60](0x41ba60.c) | \`&lt;EXTERNAL&gt;::fflush\` | 将调用转发给外部函数 fflush，用于刷新流缓冲区。 | 外部符号 | 调用约定未知 |
| [0x41ba70](0x41ba70.c) | \`&lt;EXTERNAL&gt;::DSAparams\_print\` | 将调用转发给外部函数 DSAparams\_print。 | 外部符号 | 调用约定未知 |
| [0x41ba80](0x41ba80.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_delete\_entry\` | 将调用转发给外部函数 X509\_NAME\_delete\_entry。 | 外部符号 | 调用约定未知 |
| [0x41ba90](0x41ba90.c) | \`&lt;EXTERNAL&gt;::X509\_ALGOR\_free\` | 将调用转发给外部函数 X509\_ALGOR\_free。 | 外部符号 | 调用约定未知 |
| [0x41baa0](0x41baa0.c) | \`&lt;EXTERNAL&gt;::X509\_REVOKED\_add1\_ext\_i2d\` | 将调用转发给外部函数 X509\_REVOKED\_add1\_ext\_i2d。 | 外部符号 | 调用约定未知 |
| [0x41bab0](0x41bab0.c) | \`&lt;EXTERNAL&gt;::TXT\_DB\_free\` | 将调用转发给外部函数 TXT\_DB\_free。 | 外部符号 | 调用约定未知 |
| [0x41bac0](0x41bac0.c) | \`&lt;EXTERNAL&gt;::SSL\_do\_handshake\` | 将调用转发给外部函数 SSL\_do\_handshake。 | 外部符号 | 调用约定未知 |
| [0x41bad0](0x41bad0.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDRINFO\_address\` | 将调用转发给外部函数 BIO\_ADDRINFO\_address。 | 外部符号 | — |
| [0x41bae0](0x41bae0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_next\_protos\_advertised\_cb\` | 将调用转发给外部函数 SSL\_CTX\_set\_next\_protos\_advertised\_cb。 | 外部符号 | 调用约定未知 |
| [0x41baf0](0x41baf0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_meth\_get\_count\` | 将调用转发给外部函数 EVP\_PKEY\_meth\_get\_count。 | 外部符号 | — |
| [0x41bb00](0x41bb00.c) | \`&lt;EXTERNAL&gt;::RSA\_private\_decrypt\` | 将调用转发给外部函数 RSA\_private\_decrypt。 | 外部符号 | 调用约定未知 |
| [0x41bb10](0x41bb10.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_SEARCH\_free\` | 将调用转发给外部函数 OSSL\_STORE\_SEARCH\_free。 | 外部符号 | — |
| [0x41bb20](0x41bb20.c) | \`&lt;EXTERNAL&gt;::TXT\_DB\_create\_index\` | 将调用转发给外部函数 TXT\_DB\_create\_index。 | 外部符号 | 调用约定未知 |
| [0x41bb30](0x41bb30.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_add1\_ext\_i2d\` | 将调用转发给外部函数 X509\_CRL\_add1\_ext\_i2d。 | 外部符号 | 调用约定未知 |
| [0x41bb40](0x41bb40.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_derive\_set\_peer\` | 将调用转发给外部函数 EVP\_PKEY\_derive\_set\_peer。 | 外部符号 | 调用约定未知 |
| [0x41bb50](0x41bb50.c) | \`&lt;EXTERNAL&gt;::TXT\_DB\_write\` | 将调用转发给外部函数 TXT\_DB\_write。 | 外部符号 | 调用约定未知 |
| [0x41bb60](0x41bb60.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_get0\_DSA\` | 将调用转发给外部函数 EVP\_PKEY\_get0\_DSA。 | 外部符号 | — |
| [0x41bb70](0x41bb70.c) | \`&lt;EXTERNAL&gt;::X509\_get0\_extensions\` | 将调用转发给外部函数 X509\_get0\_extensions。 | 外部符号 | — |
| [0x41bb80](0x41bb80.c) | \`&lt;EXTERNAL&gt;::BN\_is\_prime\_ex\` | 将调用转发给外部函数 BN\_is\_prime\_ex。 | 外部符号 | 调用约定未知 |
| [0x41bb90](0x41bb90.c) | \`&lt;EXTERNAL&gt;::SMIME\_write\_CMS\` | 将调用转发给外部函数 SMIME\_write\_CMS。 | 外部符号 | 调用约定未知 |
| [0x41bba0](0x41bba0.c) | \`&lt;EXTERNAL&gt;::CMS\_ReceiptRequest\_get0\_values\` | 将调用转发给外部函数 CMS\_ReceiptRequest\_get0\_values。 | 外部符号 | — |
| [0x41bbb0](0x41bbb0.c) | \`&lt;EXTERNAL&gt;::ASN1\_STRING\_set\_default\_mask\_asc\` | 将调用转发给外部函数 ASN1\_STRING\_set\_default\_mask\_asc。 | 外部符号 | 调用约定未知 |
| [0x41bbc0](0x41bbc0.c) | \`&lt;EXTERNAL&gt;::WHIRLPOOL\` | 将调用转发给外部函数 WHIRLPOOL。 | 外部符号 | 调用约定未知 |
| [0x41bbd0](0x41bbd0.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 将调用转发给外部函数 \_\_fxstat64。 | 外部符号 | 调用约定未知 |
| [0x41bbe0](0x41bbe0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_psk\_use\_session\_callback\` | 将调用转发给外部函数 SSL\_CTX\_set\_psk\_use\_session\_callback。 | 外部符号 | — |
| [0x41bbf0](0x41bbf0.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_set\_mem\_debug\` | 将调用转发给外部函数 CRYPTO\_set\_mem\_debug。 | 外部符号 | — |
| [0x41bc00](0x41bc00.c) | \`&lt;EXTERNAL&gt;::ASYNC\_start\_job\` | 将调用转发给外部函数 ASYNC\_start\_job。 | 外部符号 | — |
| [0x41bc10](0x41bc10.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_PrivateKey\` | 将调用转发给外部函数 PEM\_read\_bio\_PrivateKey。 | 外部符号 | 调用约定未知 |
| [0x41bc20](0x41bc20.c) | \`&lt;EXTERNAL&gt;::RAND\_write\_file\` | 将调用转发给外部函数 RAND\_write\_file。 | 外部符号 | 调用约定未知 |
| [0x41bc30](0x41bc30.c) | \`&lt;EXTERNAL&gt;::OBJ\_txt2nid\` | 将调用转发给外部函数 OBJ\_txt2nid。 | 外部符号 | 调用约定未知 |
| [0x41bc40](0x41bc40.c) | \`&lt;EXTERNAL&gt;::X509\_PURPOSE\_get0\_name\` | 将调用转发给外部函数 X509\_PURPOSE\_get0\_name。 | 外部符号 | 调用约定未知 |
| [0x41bc50](0x41bc50.c) | \`&lt;EXTERNAL&gt;::EVP\_PKCS82PKEY\` | 将调用转发给外部函数 EVP\_PKCS82PKEY。 | 外部符号 | 调用约定未知 |
| [0x41bc60](0x41bc60.c) | \`&lt;EXTERNAL&gt;::TLS\_server\_method\` | 将调用转发给外部函数 TLS\_server\_method。 | 外部符号 | — |
| [0x41bc70](0x41bc70.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestSignFinal\` | 将调用转发给外部函数 EVP\_DigestSignFinal。 | 外部符号 | 调用约定未知 |
| [0x41bc80](0x41bc80.c) | \`&lt;EXTERNAL&gt;::DES\_set\_key\_unchecked\` | 将调用转发给外部函数 DES\_set\_key\_unchecked。 | 外部符号 | 调用约定未知 |
| [0x41bc90](0x41bc90.c) | \`&lt;EXTERNAL&gt;::ECPKParameters\_print\` | 将调用转发给外部函数 ECPKParameters\_print。 | 外部符号 | 调用约定未知 |
| [0x41bca0](0x41bca0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_quiet\_shutdown\` | 将调用转发给外部函数 SSL\_CTX\_set\_quiet\_shutdown。 | 外部符号 | 调用约定未知 |
| [0x41bcb0](0x41bcb0.c) | \`&lt;EXTERNAL&gt;::SSL\_set\_session\` | 将调用转发给外部函数 SSL\_set\_session。 | 外部符号 | 调用约定未知 |
| [0x41bcc0](0x41bcc0.c) | \`&lt;EXTERNAL&gt;::UI\_method\_set\_opener\` | 将调用转发给外部函数 UI\_method\_set\_opener。 | 外部符号 | 调用约定未知 |
| [0x41bcd0](0x41bcd0.c) | \`&lt;EXTERNAL&gt;::b2i\_PublicKey\_bio\` | 将调用转发给外部函数 b2i\_PublicKey\_bio。 | 外部符号 | 调用约定未知 |
| [0x41bce0](0x41bce0.c) | \`&lt;EXTERNAL&gt;::BN\_to\_ASN1\_INTEGER\` | 将调用转发给外部函数 BN\_to\_ASN1\_INTEGER。 | 外部符号 | 调用约定未知 |
| [0x41bcf0](0x41bcf0.c) | \`&lt;EXTERNAL&gt;::ENGINE\_get\_DSA\` | 将调用转发给外部函数 ENGINE\_get\_DSA。 | 外部符号 | 调用约定未知 |
| [0x41bd00](0x41bd00.c) | \`&lt;EXTERNAL&gt;::BUF\_MEM\_free\` | 将调用转发给外部函数 BUF\_MEM\_free。 | 外部符号 | 调用约定未知 |
| [0x41bd10](0x41bd10.c) | \`&lt;EXTERNAL&gt;::CAST\_cbc\_encrypt\` | 将调用转发给外部函数 CAST\_cbc\_encrypt。 | 外部符号 | 调用约定未知 |
| [0x41bd20](0x41bd20.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_CTX\_ctrl\_str\` | 将调用转发给外部函数 EVP\_PKEY\_CTX\_ctrl\_str。 | 外部符号 | 调用约定未知 |
| [0x41bd30](0x41bd30.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_PKCS7\` | 将调用转发给外部函数 PEM\_write\_bio\_PKCS7。 | 外部符号 | 调用约定未知 |
| [0x41bd40](0x41bd40.c) | \`&lt;EXTERNAL&gt;::OBJ\_create\` | 将调用转发给外部函数 OBJ\_create。 | 外部符号 | 调用约定未知 |
| [0x41bd50](0x41bd50.c) | \`&lt;EXTERNAL&gt;::EVP\_PBE\_find\` | 将调用转发给外部函数 EVP\_PBE\_find。 | 外部符号 | 调用约定未知 |
| [0x41bd60](0x41bd60.c) | \`&lt;EXTERNAL&gt;::OCSP\_sendreq\_new\` | 将调用转发给外部函数 OCSP\_sendreq\_new。 | 外部符号 | 调用约定未知 |
| [0x41bd70](0x41bd70.c) | \`&lt;EXTERNAL&gt;::RC4\` | 将调用转发给外部函数 RC4。 | 外部符号 | 调用约定未知 |
| [0x41bd80](0x41bd80.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_add\_crl\` | 将调用转发给外部函数 X509\_STORE\_add\_crl。 | 外部符号 | 调用约定未知 |
| [0x41bd90](0x41bd90.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_INFO\_get0\_PKEY\` | 将调用转发给外部函数 OSSL\_STORE\_INFO\_get0\_PKEY。 | 外部符号 | — |
| [0x41bda0](0x41bda0.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_new\_by\_curve\_name\` | 将调用转发给外部函数 EC\_KEY\_new\_by\_curve\_name。 | 外部符号 | 调用约定未知 |
| [0x41bdb0](0x41bdb0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x41bdc0](0x41bdc0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_get1\_chain\` | 将调用转发给外部函数 X509\_STORE\_CTX\_get1\_chain。 | 外部符号 | 调用约定未知 |
| [0x41bdd0](0x41bdd0.c) | \`&lt;EXTERNAL&gt;::ECDSA\_sign\` | 将调用转发给外部函数 ECDSA\_sign。 | 外部符号 | 调用约定未知 |
| [0x41bde0](0x41bde0.c) | \`&lt;EXTERNAL&gt;::OCSP\_request\_onereq\_get0\` | 将调用转发给外部函数 OCSP\_request\_onereq\_get0。 | 外部符号 | 调用约定未知 |
| [0x41bdf0](0x41bdf0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_asn1\_get0\_info\` | 将调用转发给外部函数 EVP\_PKEY\_asn1\_get0\_info。 | 外部符号 | 调用约定未知 |
| [0x41be00](0x41be00.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_sess\_set\_get\_cb\` | 将调用转发给外部函数 SSL\_CTX\_sess\_set\_get\_cb。 | 外部符号 | 调用约定未知 |
| [0x41be10](0x41be10.c) | \`&lt;EXTERNAL&gt;::CMS\_data\_create\` | 将调用转发给外部函数 CMS\_data\_create。 | 外部符号 | 调用约定未知 |
| [0x41be20](0x41be20.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_INFO\_get0\_CERT\` | 将调用转发给外部函数 OSSL\_STORE\_INFO\_get0\_CERT。 | 外部符号 | — |
| [0x41be30](0x41be30.c) | \`&lt;EXTERNAL&gt;::BIO\_set\_init\` | 将调用转发给外部函数 BIO\_set\_init。 | 外部符号 | — |
| [0x41be40](0x41be40.c) | \`&lt;EXTERNAL&gt;::d2i\_OCSP\_RESPONSE\` | 将调用转发给外部函数 d2i\_OCSP\_RESPONSE。 | 外部符号 | 调用约定未知 |
| [0x41be50](0x41be50.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDRINFO\_free\` | 将调用转发给外部函数 BIO\_ADDRINFO\_free。 | 外部符号 | — |
| [0x41be60](0x41be60.c) | \`&lt;EXTERNAL&gt;::SSL\_stateless\` | 将调用转发给外部函数 SSL\_stateless。 | 外部符号 | — |
| [0x41be70](0x41be70.c) | \`&lt;EXTERNAL&gt;::ASN1\_INTEGER\_get\` | 将调用转发给外部函数 ASN1\_INTEGER\_get。 | 外部符号 | 调用约定未知 |
| [0x41be80](0x41be80.c) | \`&lt;EXTERNAL&gt;::DHparams\_print\` | 将调用转发给外部函数 DHparams\_print。 | 外部符号 | 调用约定未知 |
| [0x41be90](0x41be90.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_hash\` | 将调用转发给外部函数 X509\_NAME\_hash。 | 外部符号 | 调用约定未知 |
| [0x41bea0](0x41bea0.c) | \`&lt;EXTERNAL&gt;::X509\_policy\_tree\_get0\_user\_policies\` | 将调用转发给外部函数 X509\_policy\_tree\_get0\_user\_policies。 | 外部符号 | 调用约定未知 |
| [0x41beb0](0x41beb0.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_peer\_signature\_type\_nid\` | 将调用转发给外部函数 SSL\_get\_peer\_signature\_type\_nid。 | 外部符号 | — |
| [0x41bec0](0x41bec0.c) | \`&lt;EXTERNAL&gt;::DSA\_print\` | 将调用转发给外部函数 DSA\_print。 | 外部符号 | 调用约定未知 |
| [0x41bed0](0x41bed0.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x41bee0](0x41bee0.c) | \`&lt;EXTERNAL&gt;::SSL\_get0\_peer\_CA\_list\` | 将调用转发给外部函数 SSL\_get0\_peer\_CA\_list。 | 外部符号 | — |
| [0x41bef0](0x41bef0.c) | \`&lt;EXTERNAL&gt;::SSL\_SESSION\_get0\_cipher\` | 将调用转发给外部函数 SSL\_SESSION\_get0\_cipher。 | 外部符号 | — |
| [0x41bf00](0x41bf00.c) | \`&lt;EXTERNAL&gt;::SSL\_COMP\_get\_name\` | 将调用转发给外部函数 SSL\_COMP\_get\_name。 | 外部符号 | 调用约定未知 |
| [0x41bf10](0x41bf10.c) | \`&lt;EXTERNAL&gt;::CMS\_compress\` | 将调用转发给外部函数 CMS\_compress。 | 外部符号 | 调用约定未知 |
| [0x41bf20](0x41bf20.c) | \`&lt;EXTERNAL&gt;::d2i\_TS\_RESP\_bio\` | 将调用转发给外部函数 d2i\_TS\_RESP\_bio。 | 外部符号 | — |
| [0x41bf30](0x41bf30.c) | \`&lt;EXTERNAL&gt;::SSL\_set\_srp\_server\_param\` | 将调用转发给外部函数 SSL\_set\_srp\_server\_param。 | 外部符号 | — |
| [0x41bf40](0x41bf40.c) | \`&lt;EXTERNAL&gt;::BN\_GENCB\_set\` | 将调用转发给外部函数 BN\_GENCB\_set。 | 外部符号 | — |
| [0x41bf50](0x41bf50.c) | \`&lt;EXTERNAL&gt;::X509\_PURPOSE\_get0\_sname\` | 将调用转发给外部函数 X509\_PURPOSE\_get0\_sname。 | 外部符号 | 调用约定未知 |
| [0x41bf60](0x41bf60.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_set\_point\_conversion\_form\` | 将调用转发给外部函数 EC\_GROUP\_set\_point\_conversion\_form。 | 外部符号 | 调用约定未知 |
| [0x41bf70](0x41bf70.c) | \`&lt;EXTERNAL&gt;::X509\_subject\_name\_hash\` | 将调用转发给外部函数 X509\_subject\_name\_hash。 | 外部符号 | 调用约定未知 |
| [0x41bf80](0x41bf80.c) | \`&lt;EXTERNAL&gt;::perror\` | 将调用转发给外部函数 perror。 | 外部符号 | 调用约定未知 |
| [0x41bf90](0x41bf90.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_CTX\_new\` | 将调用转发给外部函数 EVP\_MD\_CTX\_new。 | 外部符号 | — |
| [0x41bfa0](0x41bfa0.c) | \`&lt;EXTERNAL&gt;::OCSP\_parse\_url\` | 将调用转发给外部函数 OCSP\_parse\_url。 | 外部符号 | 调用约定未知 |
| [0x41bfb0](0x41bfb0.c) | \`&lt;EXTERNAL&gt;::BIO\_s\_mem\` | 将调用转发给外部函数 BIO\_s\_mem。 | 外部符号 | 调用约定未知 |
| [0x41bfc0](0x41bfc0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set1\_param\` | 将调用转发给外部函数 SSL\_CTX\_set1\_param。 | 外部符号 | 调用约定未知 |
| [0x41bfd0](0x41bfd0.c) | \`&lt;EXTERNAL&gt;::X509V3\_parse\_list\` | 将调用转发给外部函数 X509V3\_parse\_list。 | 外部符号 | 调用约定未知 |
| [0x41bfe0](0x41bfe0.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_current\_compression\` | 将调用转发给外部函数 SSL\_get\_current\_compression。 | 外部符号 | 调用约定未知 |
| [0x41bff0](0x41bff0.c) | \`&lt;EXTERNAL&gt;::EVP\_DecryptFinal\_ex\` | 将调用转发给外部函数 EVP\_DecryptFinal\_ex。 | 外部符号 | 调用约定未知 |
| [0x41c000](0x41c000.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_oneline\` | 将调用转发给外部函数 X509\_NAME\_oneline。 | 外部符号 | 调用约定未知 |
| [0x41c010](0x41c010.c) | \`&lt;EXTERNAL&gt;::PKCS8\_pkey\_get0\_attrs\` | 将调用转发给外部函数 PKCS8\_pkey\_get0\_attrs。 | 外部符号 | — |
| [0x41c020](0x41c020.c) | \`&lt;EXTERNAL&gt;::signal\` | 将调用转发给外部函数 signal。 | 外部符号 | 调用约定未知 |
| [0x41c030](0x41c030.c) | \`&lt;EXTERNAL&gt;::d2i\_PKCS8\_PRIV\_KEY\_INFO\_bio\` | 将调用转发给外部函数 d2i\_PKCS8\_PRIV\_KEY\_INFO\_bio。 | 外部符号 | 调用约定未知 |
| [0x41c040](0x41c040.c) | \`&lt;EXTERNAL&gt;::CMS\_SignerInfo\_get0\_pkey\_ctx\` | 将调用转发给外部函数 CMS\_SignerInfo\_get0\_pkey\_ctx。 | 外部符号 | — |
| [0x41c050](0x41c050.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_set\_version\` | 将调用转发给外部函数 X509\_CRL\_set\_version。 | 外部符号 | 调用约定未知 |
| [0x41c060](0x41c060.c) | \`&lt;EXTERNAL&gt;::ENGINE\_get\_pkey\_asn1\_meth\_str\` | 将调用转发给外部函数 ENGINE\_get\_pkey\_asn1\_meth\_str。 | 外部符号 | 调用约定未知 |
| [0x41c070](0x41c070.c) | \`&lt;EXTERNAL&gt;::BIO\_new\_mem\_buf\` | 将调用转发给外部函数 BIO\_new\_mem\_buf。 | 外部符号 | 调用约定未知 |
| [0x41c080](0x41c080.c) | \`&lt;EXTERNAL&gt;::SSL\_export\_keying\_material\` | 将调用转发给外部函数 SSL\_export\_keying\_material。 | 外部符号 | 调用约定未知 |
| [0x41c090](0x41c090.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_get\_curve\_name\` | 将调用转发给外部函数 EC\_GROUP\_get\_curve\_name。 | 外部符号 | 调用约定未知 |
| [0x41c0a0](0x41c0a0.c) | \`&lt;EXTERNAL&gt;::X509\_keyid\_set1\` | 将调用转发给外部函数 X509\_keyid\_set1。 | 外部符号 | 调用约定未知 |
| [0x41c0b0](0x41c0b0.c) | \`&lt;EXTERNAL&gt;::OCSP\_REQ\_CTX\_add1\_header\` | 将调用转发给外部函数 OCSP\_REQ\_CTX\_add1\_header。 | 外部符号 | 调用约定未知 |
| [0x41c0c0](0x41c0c0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_options\` | 将调用转发给外部函数 SSL\_CTX\_set\_options。 | 外部符号 | — |
| [0x41c0d0](0x41c0d0.c) | \`&lt;EXTERNAL&gt;::NCONF\_new\` | 将调用转发给外部函数 NCONF\_new。 | 外部符号 | 调用约定未知 |
| [0x41c0e0](0x41c0e0.c) | \`&lt;EXTERNAL&gt;::BIO\_sock\_init\` | 将调用转发给外部函数 BIO\_sock\_init。 | 外部符号 | 调用约定未知 |
| [0x41c0f0](0x41c0f0.c) | \`&lt;EXTERNAL&gt;::RSA\_public\_decrypt\` | 将调用转发给外部函数 RSA\_public\_decrypt。 | 外部符号 | 调用约定未知 |
| [0x41c100](0x41c100.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDRINFO\_next\` | 将调用转发给外部函数 BIO\_ADDRINFO\_next。 | 外部符号 | — |
| [0x41c110](0x41c110.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 将调用转发给外部函数 \_\_lxstat64。 | 外部符号 | 调用约定未知 |
| [0x41c120](0x41c120.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_set\_verify\_cb\` | 将调用转发给外部函数 X509\_STORE\_set\_verify\_cb。 | 外部符号 | 调用约定未知 |
| [0x41c130](0x41c130.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_add0\_revoked\` | 将调用转发给外部函数 X509\_CRL\_add0\_revoked。 | 外部符号 | 调用约定未知 |
| [0x41c140](0x41c140.c) | \`&lt;EXTERNAL&gt;::X509\_ocspid\_print\` | 将调用转发给外部函数 X509\_ocspid\_print。 | 外部符号 | 调用约定未知 |
| [0x41c150](0x41c150.c) | \`&lt;EXTERNAL&gt;::BIO\_closesocket\` | 将调用转发给外部函数 BIO\_closesocket。 | 外部符号 | — |
| [0x41c160](0x41c160.c) | \`&lt;EXTERNAL&gt;::fork\` | 将调用转发给外部函数 fork。 | 外部符号 | 调用约定未知 |
| [0x41c170](0x41c170.c) | \`&lt;EXTERNAL&gt;::CONF\_get\_section\` | 将调用转发给外部函数 CONF\_get\_section。 | 外部符号 | 调用约定未知 |
| [0x41c180](0x41c180.c) | \`&lt;EXTERNAL&gt;::SSL\_alert\_desc\_string\_long\` | 将调用转发给外部函数 SSL\_alert\_desc\_string\_long。 | 外部符号 | 调用约定未知 |
| [0x41c190](0x41c190.c) | \`&lt;EXTERNAL&gt;::X509\_add1\_ext\_i2d\` | 将调用转发给外部函数 X509\_add1\_ext\_i2d。 | 外部符号 | 调用约定未知 |
| [0x41c1a0](0x41c1a0.c) | \`&lt;EXTERNAL&gt;::OCSP\_cert\_status\_str\` | 将调用转发给外部函数 OCSP\_cert\_status\_str。 | 外部符号 | 调用约定未知 |
| [0x41c1b0](0x41c1b0.c) | \`&lt;EXTERNAL&gt;::BIO\_meth\_set\_ctrl\` | 将调用转发给外部函数 BIO\_meth\_set\_ctrl。 | 外部符号 | — |
| [0x41c1c0](0x41c1c0.c) | \`&lt;EXTERNAL&gt;::d2i\_SSL\_SESSION\` | 将调用转发给外部函数 d2i\_SSL\_SESSION。 | 外部符号 | 调用约定未知 |
| [0x41c1d0](0x41c1d0.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_RSAPublicKey\` | 将调用转发给外部函数 PEM\_write\_bio\_RSAPublicKey。 | 外部符号 | 调用约定未知 |
| [0x41c1e0](0x41c1e0.c) | \`&lt;EXTERNAL&gt;::NETSCAPE\_SPKI\_verify\` | 将调用转发给外部函数 NETSCAPE\_SPKI\_verify。 | 外部符号 | 调用约定未知 |
| [0x41c1f0](0x41c1f0.c) | \`&lt;EXTERNAL&gt;::NETSCAPE\_SPKI\_free\` | 将调用转发给外部函数 NETSCAPE\_SPKI\_free。 | 外部符号 | 调用约定未知 |
| [0x41c200](0x41c200.c) | \`&lt;EXTERNAL&gt;::TS\_VERIFY\_CTX\_set\_imprint\` | 将调用转发给外部函数 TS\_VERIFY\_CTX\_set\_imprint。 | 外部符号 | — |
| [0x41c210](0x41c210.c) | \`&lt;EXTERNAL&gt;::X509\_new\` | 将调用转发给外部函数 X509\_new。 | 外部符号 | 调用约定未知 |
| [0x41c220](0x41c220.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_print\_params\` | 将调用转发给外部函数 EVP\_PKEY\_print\_params。 | 外部符号 | 调用约定未知 |
| [0x41c230](0x41c230.c) | \`&lt;EXTERNAL&gt;::BF\_cbc\_encrypt\` | 将调用转发给外部函数 BF\_cbc\_encrypt。 | 外部符号 | 调用约定未知 |
| [0x41c240](0x41c240.c) | \`&lt;EXTERNAL&gt;::X509\_set\_pubkey\` | 将调用转发给外部函数 X509\_set\_pubkey。 | 外部符号 | 调用约定未知 |
| [0x41c250](0x41c250.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_get0\_pubkey\` | 将调用转发给外部函数 X509\_REQ\_get0\_pubkey。 | 外部符号 | — |
| [0x41c260](0x41c260.c) | \`&lt;EXTERNAL&gt;::OCSP\_crl\_reason\_str\` | 将调用转发给外部函数 OCSP\_crl\_reason\_str。 | 外部符号 | 调用约定未知 |
| [0x41c270](0x41c270.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_SEARCH\_by\_alias\` | 将调用转发给外部函数 OSSL\_STORE\_SEARCH\_by\_alias。 | 外部符号 | — |
| [0x41c280](0x41c280.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_wbio\` | 将调用转发给外部函数 SSL\_get\_wbio。 | 外部符号 | 调用约定未知 |
| [0x41c290](0x41c290.c) | \`&lt;EXTERNAL&gt;::CMS\_decrypt\_set1\_password\` | 将调用转发给外部函数 CMS\_decrypt\_set1\_password。 | 外部符号 | 调用约定未知 |
| [0x41c2a0](0x41c2a0.c) | \`&lt;EXTERNAL&gt;::RC2\_set\_key\` | 将调用转发给外部函数 RC2\_set\_key。 | 外部符号 | 调用约定未知 |
| [0x41c2b0](0x41c2b0.c) | \`&lt;EXTERNAL&gt;::ERR\_print\_errors\_cb\` | 将调用转发给外部函数 ERR\_print\_errors\_cb。 | 外部符号 | 调用约定未知 |
| [0x41c2c0](0x41c2c0.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_print\_ex\_fp\` | 将调用转发给外部函数 X509\_NAME\_print\_ex\_fp。 | 外部符号 | 调用约定未知 |
| [0x41c2d0](0x41c2d0.c) | \`&lt;EXTERNAL&gt;::i2d\_X509\_NAME\` | 将调用转发给外部函数 i2d\_X509\_NAME。 | 外部符号 | 调用约定未知 |
| [0x41c2e0](0x41c2e0.c) | \`&lt;EXTERNAL&gt;::OCSP\_BASICRESP\_free\` | 将调用转发给外部函数 OCSP\_BASICRESP\_free。 | 外部符号 | 调用约定未知 |
| [0x41c2f0](0x41c2f0.c) | \`&lt;EXTERNAL&gt;::i2d\_PKCS12\_bio\` | 将调用转发给外部函数 i2d\_PKCS12\_bio。 | 外部符号 | 调用约定未知 |
| [0x41c300](0x41c300.c) | \`&lt;EXTERNAL&gt;::i2d\_RSA\_PUBKEY\_bio\` | 将调用转发给外部函数 i2d\_RSA\_PUBKEY\_bio。 | 外部符号 | 调用约定未知 |
| [0x41c310](0x41c310.c) | \`&lt;EXTERNAL&gt;::BIO\_f\_cipher\` | 将调用转发给外部函数 BIO\_f\_cipher。 | 外部符号 | 调用约定未知 |
| [0x41c320](0x41c320.c) | \`&lt;EXTERNAL&gt;::SSL\_connect\` | 将调用转发给外部函数 SSL\_connect。 | 外部符号 | 调用约定未知 |
| [0x41c330](0x41c330.c) | \`&lt;EXTERNAL&gt;::BN\_new\` | 将调用转发给外部函数 BN\_new。 | 外部符号 | 调用约定未知 |
| [0x41c340](0x41c340.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_cert\_cb\` | 将调用转发给外部函数 SSL\_CTX\_set\_cert\_cb。 | 外部符号 | — |
| [0x41c350](0x41c350.c) | \`&lt;EXTERNAL&gt;::X509\_subject\_name\_hash\_old\` | 将调用转发给外部函数 X509\_subject\_name\_hash\_old。 | 外部符号 | 调用约定未知 |
| [0x41c360](0x41c360.c) | \`&lt;EXTERNAL&gt;::SSL\_SESSION\_get\_max\_early\_data\` | 将调用转发给外部函数 SSL\_SESSION\_get\_max\_early\_data。 | 外部符号 | — |
| [0x41c370](0x41c370.c) | \`&lt;EXTERNAL&gt;::BIO\_pop\` | 将调用转发给外部函数 BIO\_pop。 | 外部符号 | 调用约定未知 |
| [0x41c380](0x41c380.c) | \`&lt;EXTERNAL&gt;::ENGINE\_get\_pkey\_meths\` | 将调用转发给外部函数 ENGINE\_get\_pkey\_meths。 | 外部符号 | 调用约定未知 |
| [0x41c390](0x41c390.c) | \`&lt;EXTERNAL&gt;::X509\_LOOKUP\_hash\_dir\` | 将调用转发给外部函数 X509\_LOOKUP\_hash\_dir。 | 外部符号 | 调用约定未知 |
| [0x41c3a0](0x41c3a0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_get0\_asn1\` | 将调用转发给外部函数 EVP\_PKEY\_get0\_asn1。 | 外部符号 | 调用约定未知 |
| [0x41c3b0](0x41c3b0.c) | \`&lt;EXTERNAL&gt;::EVP\_Digest\` | 将调用转发给外部函数 EVP\_Digest。 | 外部符号 | 调用约定未知 |
| [0x41c3c0](0x41c3c0.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_policies\` | 将调用转发给外部函数 TS\_CONF\_set\_policies。 | 外部符号 | — |
| [0x41c3d0](0x41c3d0.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_clock\_precision\_digits\` | 将调用转发给外部函数 TS\_CONF\_set\_clock\_precision\_digits。 | 外部符号 | — |
| [0x41c3e0](0x41c3e0.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestSign\` | 将调用转发给外部函数 EVP\_DigestSign。 | 外部符号 | — |
| [0x41c3f0](0x41c3f0.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_set\_subject\_name\` | 将调用转发给外部函数 X509\_REQ\_set\_subject\_name。 | 外部符号 | 调用约定未知 |
| [0x41c400](0x41c400.c) | \`&lt;EXTERNAL&gt;::ASN1\_ITEM\_get\` | 将调用转发给外部函数 ASN1\_ITEM\_get。 | 外部符号 | — |
| [0x41c410](0x41c410.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_PUBKEY\` | 将调用转发给外部函数 PEM\_write\_bio\_PUBKEY。 | 外部符号 | 调用约定未知 |
| [0x41c420](0x41c420.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_CTX\_free\` | 将调用转发给外部函数 TS\_RESP\_CTX\_free。 | 外部符号 | — |
| [0x41c430](0x41c430.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_get0\_signature\` | 将调用转发给外部函数 X509\_CRL\_get0\_signature。 | 外部符号 | — |
| [0x41c440](0x41c440.c) | \`&lt;EXTERNAL&gt;::SSL\_get0\_peer\_scts\` | 将调用转发给外部函数 SSL\_get0\_peer\_scts。 | 外部符号 | — |
| [0x41c450](0x41c450.c) | \`&lt;EXTERNAL&gt;::X509\_policy\_tree\_get0\_policies\` | 将调用转发给外部函数 X509\_policy\_tree\_get0\_policies。 | 外部符号 | 调用约定未知 |
| [0x41c460](0x41c460.c) | \`&lt;EXTERNAL&gt;::TS\_STATUS\_INFO\_set\_status\` | 将调用转发给外部函数 TS\_STATUS\_INFO\_set\_status。 | 外部符号 | — |
| [0x41c470](0x41c470.c) | \`&lt;EXTERNAL&gt;::DTLSv1\_listen\` | 将调用转发给外部函数 DTLSv1\_listen。 | 外部符号 | — |
| [0x41c480](0x41c480.c) | \`&lt;EXTERNAL&gt;::atol\` | 将调用转发给外部函数 atol。 | 外部符号 | 调用约定未知 |
| [0x41c490](0x41c490.c) | \`&lt;EXTERNAL&gt;::EVP\_sha1\` | 将调用转发给外部函数 EVP\_sha1。 | 外部符号 | 调用约定未知 |
| [0x41c4a0](0x41c4a0.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_INFO\_free\` | 将调用转发给外部函数 OSSL\_STORE\_INFO\_free。 | 外部符号 | — |
| [0x41c4b0](0x41c4b0.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x41c4c0](0x41c4c0.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_DHxparams\` | 将调用转发给外部函数 PEM\_write\_bio\_DHxparams。 | 外部符号 | — |
| [0x41c4d0](0x41c4d0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_CTX\_free\` | 将调用转发给外部函数 EVP\_PKEY\_CTX\_free。 | 外部符号 | 调用约定未知 |
| [0x41c4e0](0x41c4e0.c) | \`&lt;EXTERNAL&gt;::X509\_getm\_notBefore\` | 将调用转发给外部函数 X509\_getm\_notBefore。 | 外部符号 | — |
| [0x41c4f0](0x41c4f0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_size\` | 将调用转发给外部函数 EVP\_PKEY\_size。 | 外部符号 | 调用约定未知 |
| [0x41c500](0x41c500.c) | \`&lt;EXTERNAL&gt;::SSL\_renegotiate\` | 将调用转发给外部函数 SSL\_renegotiate。 | 外部符号 | 调用约定未知 |
| [0x41c510](0x41c510.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_realloc\` | 将调用转发给外部函数 CRYPTO\_realloc。 | 外部符号 | 调用约定未知 |
| [0x41c520](0x41c520.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_INFO\_get0\_PARAMS\` | 将调用转发给外部函数 OSSL\_STORE\_INFO\_get0\_PARAMS。 | 外部符号 | — |
| [0x41c530](0x41c530.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\` | 将调用转发给外部函数 PEM\_read\_bio。 | 外部符号 | 调用约定未知 |
| [0x41c540](0x41c540.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_keylog\_callback\` | 将调用转发给外部函数 SSL\_CTX\_set\_keylog\_callback。 | 外部符号 | — |
| [0x41c550](0x41c550.c) | \`&lt;EXTERNAL&gt;::BIO\_f\_base64\` | 将调用转发给外部函数 BIO\_f\_base64。 | 外部符号 | 调用约定未知 |
| [0x41c560](0x41c560.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_get\_issuer\` | 将调用转发给外部函数 X509\_CRL\_get\_issuer。 | 外部符号 | — |
| [0x41c570](0x41c570.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 将调用转发给外部函数 \_\_xstat64。 | 外部符号 | 调用约定未知 |
| [0x41c580](0x41c580.c) | \`&lt;EXTERNAL&gt;::X509\_get\_serialNumber\` | 将调用转发给外部函数 X509\_get\_serialNumber。 | 外部符号 | 调用约定未知 |
| [0x41c590](0x41c590.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_set\_pubkey\` | 将调用转发给外部函数 X509\_REQ\_set\_pubkey。 | 外部符号 | 调用约定未知 |
| [0x41c5a0](0x41c5a0.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_early\_data\_status\` | 将调用转发给外部函数 SSL\_get\_early\_data\_status。 | 外部符号 | — |
| [0x41c5b0](0x41c5b0.c) | \`&lt;EXTERNAL&gt;::OBJ\_txt2obj\` | 将调用转发给外部函数 OBJ\_txt2obj。 | 外部符号 | 调用约定未知 |
| [0x41c5c0](0x41c5c0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_ctlog\_list\_file\` | 将调用转发给外部函数 SSL\_CTX\_set\_ctlog\_list\_file。 | 外部符号 | — |
| [0x41c5d0](0x41c5d0.c) | \`&lt;EXTERNAL&gt;::GENERAL\_NAME\_get0\_value\` | 将调用转发给外部函数 GENERAL\_NAME\_get0\_value。 | 外部符号 | 调用约定未知 |
| [0x41c5e0](0x41c5e0.c) | \`&lt;EXTERNAL&gt;::X509\_get\_default\_cert\_area\` | 将调用转发给外部函数 X509\_get\_default\_cert\_area。 | 外部符号 | 调用约定未知 |
| [0x41c5f0](0x41c5f0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_decrypt\_init\` | 将调用转发给外部函数 EVP\_PKEY\_decrypt\_init。 | 外部符号 | 调用约定未知 |
| [0x41c600](0x41c600.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_add1\_attr\_by\_txt\` | 将调用转发给外部函数 X509\_REQ\_add1\_attr\_by\_txt。 | 外部符号 | 调用约定未知 |
| [0x41c610](0x41c610.c) | \`&lt;EXTERNAL&gt;::X509\_get\_ext\_by\_OBJ\` | 将调用转发给外部函数 X509\_get\_ext\_by\_OBJ。 | 外部符号 | 调用约定未知 |
| [0x41c620](0x41c620.c) | \`&lt;EXTERNAL&gt;::i2d\_RSAPublicKey\_bio\` | 将调用转发给外部函数 i2d\_RSAPublicKey\_bio。 | 外部符号 | 调用约定未知 |
| [0x41c630](0x41c630.c) | \`&lt;EXTERNAL&gt;::BIO\_meth\_free\` | 将调用转发给外部函数 BIO\_meth\_free。 | 外部符号 | — |
| [0x41c640](0x41c640.c) | \`&lt;EXTERNAL&gt;::ASN1\_ENUMERATED\_set\` | 将调用转发给外部函数 ASN1\_ENUMERATED\_set。 | 外部符号 | 调用约定未知 |
| [0x41c650](0x41c650.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set\_purpose\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_set\_purpose。 | 外部符号 | 调用约定未知 |
| [0x41c660](0x41c660.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_SSL\_SESSION\` | 将调用转发给外部函数 PEM\_read\_bio\_SSL\_SESSION。 | 外部符号 | 调用约定未知 |
| [0x41c670](0x41c670.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_next\_proto\_select\_cb\` | 将调用转发给外部函数 SSL\_CTX\_set\_next\_proto\_select\_cb。 | 外部符号 | 调用约定未知 |
| [0x41c680](0x41c680.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_new\` | 将调用转发给外部函数 EVP\_CIPHER\_CTX\_new。 | 外部符号 | 调用约定未知 |
| [0x41c690](0x41c690.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_set1\_lastUpdate\` | 将调用转发给外部函数 X509\_CRL\_set1\_lastUpdate。 | 外部符号 | — |
| [0x41c6a0](0x41c6a0.c) | \`&lt;EXTERNAL&gt;::CMS\_verify\_receipt\` | 将调用转发给外部函数 CMS\_verify\_receipt。 | 外部符号 | 调用约定未知 |
| [0x41c6b0](0x41c6b0.c) | \`&lt;EXTERNAL&gt;::BN\_CTX\_new\` | 将调用转发给外部函数 BN\_CTX\_new。 | 外部符号 | 调用约定未知 |
| [0x41c6c0](0x41c6c0.c) | \`&lt;EXTERNAL&gt;::ASN1\_GENERALIZEDTIME\_set\_string\` | 将调用转发给外部函数 ASN1\_GENERALIZEDTIME\_set\_string。 | 外部符号 | 调用约定未知 |
| [0x41c6d0](0x41c6d0.c) | \`&lt;EXTERNAL&gt;::ENGINE\_get\_digests\` | 将调用转发给外部函数 ENGINE\_get\_digests。 | 外部符号 | 调用约定未知 |
| [0x41c6e0](0x41c6e0.c) | \`&lt;EXTERNAL&gt;::PKCS7\_SIGNED\_new\` | 将调用转发给外部函数 PKCS7\_SIGNED\_new。 | 外部符号 | 调用约定未知 |
| [0x41c6f0](0x41c6f0.c) | \`&lt;EXTERNAL&gt;::BIO\_f\_ssl\` | 将调用转发给外部函数 BIO\_f\_ssl。 | 外部符号 | 调用约定未知 |
| [0x41c700](0x41c700.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_default\_verify\_file\` | 将调用转发给外部函数 SSL\_CTX\_set\_default\_verify\_file。 | 外部符号 | — |
| [0x41c710](0x41c710.c) | \`&lt;EXTERNAL&gt;::OCSP\_request\_add1\_nonce\` | 将调用转发给外部函数 OCSP\_request\_add1\_nonce。 | 外部符号 | 调用约定未知 |
| [0x41c720](0x41c720.c) | \`&lt;EXTERNAL&gt;::ASN1\_GENERALIZEDTIME\_free\` | 将调用转发给外部函数 ASN1\_GENERALIZEDTIME\_free。 | 外部符号 | 调用约定未知 |
| [0x41c730](0x41c730.c) | \`&lt;EXTERNAL&gt;::d2i\_PKCS8\_bio\` | 将调用转发给外部函数 d2i\_PKCS8\_bio。 | 外部符号 | 调用约定未知 |
| [0x41c740](0x41c740.c) | \`&lt;EXTERNAL&gt;::X509\_ALGOR\_new\` | 将调用转发给外部函数 X509\_ALGOR\_new。 | 外部符号 | 调用约定未知 |
| [0x41c750](0x41c750.c) | \`&lt;EXTERNAL&gt;::ASN1\_TIME\_set\_string\_X509\` | 将调用转发给外部函数 ASN1\_TIME\_set\_string\_X509。 | 外部符号 | — |
| [0x41c760](0x41c760.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_get\_extensions\` | 将调用转发给外部函数 X509\_REQ\_get\_extensions。 | 外部符号 | 调用约定未知 |
| [0x41c770](0x41c770.c) | \`&lt;EXTERNAL&gt;::BIO\_meth\_set\_callback\_ctrl\` | 将调用转发给外部函数 BIO\_meth\_set\_callback\_ctrl。 | 外部符号 | — |
| [0x41c780](0x41c780.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_EC\_PUBKEY\` | 将调用转发给外部函数 PEM\_read\_bio\_EC\_PUBKEY。 | 外部符号 | 调用约定未知 |
| [0x41c790](0x41c790.c) | \`&lt;EXTERNAL&gt;::i2a\_ASN1\_INTEGER\` | 将调用转发给外部函数 i2a\_ASN1\_INTEGER。 | 外部符号 | 调用约定未知 |
| [0x41c7a0](0x41c7a0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_use\_PrivateKey\_file\` | 将调用转发给外部函数 SSL\_CTX\_use\_PrivateKey\_file。 | 外部符号 | 调用约定未知 |
| [0x41c7b0](0x41c7b0.c) | \`&lt;EXTERNAL&gt;::BIO\_new\_ssl\` | 将调用转发给外部函数 BIO\_new\_ssl。 | 外部符号 | 调用约定未知 |
| [0x41c7c0](0x41c7c0.c) | \`&lt;EXTERNAL&gt;::PKCS12\_decrypt\_skey\` | 将调用转发给外部函数 PKCS12\_decrypt\_skey。 | 外部符号 | 调用约定未知 |
| [0x41c7d0](0x41c7d0.c) | \`&lt;EXTERNAL&gt;::ASN1\_GENERALIZEDTIME\_print\` | 将调用转发给外部函数 ASN1\_GENERALIZEDTIME\_print。 | 外部符号 | 调用约定未知 |
| [0x41c7e0](0x41c7e0.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_set\_conv\_form\` | 将调用转发给外部函数 EC\_KEY\_set\_conv\_form。 | 外部符号 | 调用约定未知 |
| [0x41c7f0](0x41c7f0.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_free\` | 将调用转发给外部函数 X509\_NAME\_free。 | 外部符号 | 调用约定未知 |
| [0x41c800](0x41c800.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_free\` | 将调用转发给外部函数 X509\_STORE\_CTX\_free。 | 外部符号 | 调用约定未知 |
| [0x41c810](0x41c810.c) | \`&lt;EXTERNAL&gt;::BIO\_number\_read\` | 将调用转发给外部函数 BIO\_number\_read。 | 外部符号 | 调用约定未知 |
| [0x41c820](0x41c820.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_CTX\_add\_failure\_info\` | 将调用转发给外部函数 TS\_RESP\_CTX\_add\_failure\_info。 | 外部符号 | — |
| [0x41c830](0x41c830.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_set\_flags\` | 将调用转发给外部函数 X509\_STORE\_set\_flags。 | 外部符号 | 调用约定未知 |
| [0x41c840](0x41c840.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestVerifyFinal\` | 将调用转发给外部函数 EVP\_DigestVerifyFinal。 | 外部符号 | 调用约定未知 |
| [0x41c850](0x41c850.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_add\_lookup\` | 将调用转发给外部函数 X509\_STORE\_add\_lookup。 | 外部符号 | 调用约定未知 |
| [0x41c860](0x41c860.c) | \`&lt;EXTERNAL&gt;::EVP\_mdc2\` | 将调用转发给外部函数 EVP\_mdc2。 | 外部符号 | — |
| [0x41c870](0x41c870.c) | \`&lt;EXTERNAL&gt;::CMS\_ContentInfo\_print\_ctx\` | 将调用转发给外部函数 CMS\_ContentInfo\_print\_ctx。 | 外部符号 | 调用约定未知 |
| [0x41c880](0x41c880.c) | \`&lt;EXTERNAL&gt;::HMAC\_CTX\_free\` | 将调用转发给外部函数 HMAC\_CTX\_free。 | 外部符号 | — |
| [0x41c890](0x41c890.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_verify\_init\` | 将调用转发给外部函数 EVP\_PKEY\_verify\_init。 | 外部符号 | 调用约定未知 |
| [0x41c8a0](0x41c8a0.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_get\_order\` | 将调用转发给外部函数 EC\_GROUP\_get\_order。 | 外部符号 | 调用约定未知 |
| [0x41c8b0](0x41c8b0.c) | \`&lt;EXTERNAL&gt;::atof\` | 将调用转发给外部函数 atof。 | 外部符号 | 调用约定未知 |
| [0x41c8c0](0x41c8c0.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_sign\_ctx\` | 将调用转发给外部函数 X509\_CRL\_sign\_ctx。 | 外部符号 | 调用约定未知 |
| [0x41c8d0](0x41c8d0.c) | \`&lt;EXTERNAL&gt;::UI\_construct\_prompt\` | 将调用转发给外部函数 UI\_construct\_prompt。 | 外部符号 | 调用约定未知 |
| [0x41c8e0](0x41c8e0.c) | \`&lt;EXTERNAL&gt;::UI\_new\_method\` | 将调用转发给外部函数 UI\_new\_method。 | 外部符号 | 调用约定未知 |
| [0x41c8f0](0x41c8f0.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_ECPrivateKey\` | 将调用转发给外部函数 PEM\_write\_bio\_ECPrivateKey。 | 外部符号 | 调用约定未知 |
| [0x41c900](0x41c900.c) | \`&lt;EXTERNAL&gt;::ASN1\_UTCTIME\_set\_string\` | 将调用转发给外部函数 ASN1\_UTCTIME\_set\_string。 | 外部符号 | 调用约定未知 |
| [0x41c910](0x41c910.c) | \`&lt;EXTERNAL&gt;::IDEA\_cbc\_encrypt\` | 将调用转发给外部函数 IDEA\_cbc\_encrypt。 | 外部符号 | — |
| [0x41c920](0x41c920.c) | \`&lt;EXTERNAL&gt;::SSL\_free\` | 将调用转发给外部函数 SSL\_free。 | 外部符号 | 调用约定未知 |
| [0x41c930](0x41c930.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_gcm128\_new\` | 将调用转发给外部函数 CRYPTO\_gcm128\_new。 | 外部符号 | — |
| [0x41c940](0x41c940.c) | \`&lt;EXTERNAL&gt;::SSL\_use\_certificate\` | 将调用转发给外部函数 SSL\_use\_certificate。 | 外部符号 | 调用约定未知 |
| [0x41c950](0x41c950.c) | \`&lt;EXTERNAL&gt;::X509\_verify\` | 将调用转发给外部函数 X509\_verify。 | 外部符号 | 调用约定未知 |
| [0x41c960](0x41c960.c) | \`&lt;EXTERNAL&gt;::X509\_POLICY\_NODE\_print\` | 将调用转发给外部函数 X509\_POLICY\_NODE\_print。 | 外部符号 | 调用约定未知 |
| [0x41c970](0x41c970.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_CTX\_get\_keygen\_info\` | 将调用转发给外部函数 EVP\_PKEY\_CTX\_get\_keygen\_info。 | 外部符号 | 调用约定未知 |
| [0x41c980](0x41c980.c) | \`&lt;EXTERNAL&gt;::ASN1\_item\_free\` | 将调用转发给外部函数 ASN1\_item\_free。 | 外部符号 | 调用约定未知 |
| [0x41c990](0x41c990.c) | \`&lt;EXTERNAL&gt;::i2d\_ASN1\_TYPE\` | 将调用转发给外部函数 i2d\_ASN1\_TYPE。 | 外部符号 | 调用约定未知 |
| [0x41c9a0](0x41c9a0.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x41c9b0](0x41c9b0.c) | \`&lt;EXTERNAL&gt;::X509\_get0\_notBefore\` | 将调用转发给外部函数 X509\_get0\_notBefore。 | 外部符号 | — |
| [0x41c9c0](0x41c9c0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_client\_CA\_list\` | 将调用转发给外部函数 SSL\_CTX\_set\_client\_CA\_list。 | 外部符号 | 调用约定未知 |
| [0x41c9d0](0x41c9d0.c) | \`&lt;EXTERNAL&gt;::PKCS12\_verify\_mac\` | 将调用转发给外部函数 PKCS12\_verify\_mac。 | 外部符号 | 调用约定未知 |
| [0x41c9e0](0x41c9e0.c) | \`&lt;EXTERNAL&gt;::ENGINE\_finish\` | 将调用转发给外部函数 ENGINE\_finish。 | 外部符号 | 调用约定未知 |
| [0x41c9f0](0x41c9f0.c) | \`&lt;EXTERNAL&gt;::ENGINE\_set\_default\` | 将调用转发给外部函数 ENGINE\_set\_default。 | 外部符号 | 调用约定未知 |
| [0x41ca00](0x41ca00.c) | \`&lt;EXTERNAL&gt;::ASYNC\_is\_capable\` | 将调用转发给外部函数 ASYNC\_is\_capable。 | 外部符号 | — |
| [0x41ca10](0x41ca10.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_tsa\_name\` | 将调用转发给外部函数 TS\_CONF\_set\_tsa\_name。 | 外部符号 | — |
| [0x41ca20](0x41ca20.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_keygen\` | 将调用转发给外部函数 EVP\_PKEY\_keygen。 | 外部符号 | 调用约定未知 |
| [0x41ca30](0x41ca30.c) | \`&lt;EXTERNAL&gt;::ERR\_peek\_last\_error\` | 将调用转发给外部函数 ERR\_peek\_last\_error。 | 外部符号 | 调用约定未知 |
| [0x41ca40](0x41ca40.c) | \`&lt;EXTERNAL&gt;::ASN1\_ENUMERATED\_new\` | 将调用转发给外部函数 ASN1\_ENUMERATED\_new。 | 外部符号 | 调用约定未知 |
| [0x41ca50](0x41ca50.c) | \`&lt;EXTERNAL&gt;::ENGINE\_free\` | 将调用转发给外部函数 ENGINE\_free。 | 外部符号 | 调用约定未知 |
| [0x41ca60](0x41ca60.c) | \`&lt;EXTERNAL&gt;::X509V3\_extensions\_print\` | 将调用转发给外部函数 X509V3\_extensions\_print。 | 外部符号 | 调用约定未知 |
| [0x41ca70](0x41ca70.c) | \`&lt;EXTERNAL&gt;::BN\_bn2hex\` | 将调用转发给外部函数 BN\_bn2hex。 | 外部符号 | 调用约定未知 |
| [0x41ca80](0x41ca80.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_DIR\_read\` | 将调用转发给外部函数 OPENSSL\_DIR\_read。 | 外部符号 | — |
| [0x41ca90](0x41ca90.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_256\_cbc\` | 将调用转发给外部函数 EVP\_aes\_256\_cbc。 | 外部符号 | 调用约定未知 |
| [0x41caa0](0x41caa0.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_get\_index\_by\_OBJ\` | 将调用转发给外部函数 X509\_NAME\_get\_index\_by\_OBJ。 | 外部符号 | 调用约定未知 |
| [0x41cab0](0x41cab0.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_128\_wrap\` | 将调用转发给外部函数 EVP\_aes\_128\_wrap。 | 外部符号 | — |
| [0x41cac0](0x41cac0.c) | \`&lt;EXTERNAL&gt;::SSL\_CONF\_CTX\_finish\` | 将调用转发给外部函数 SSL\_CONF\_CTX\_finish。 | 外部符号 | — |
| [0x41cad0](0x41cad0.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_X509\_AUX\` | 将调用转发给外部函数 PEM\_read\_bio\_X509\_AUX。 | 外部符号 | 调用约定未知 |
| [0x41cae0](0x41cae0.c) | \`&lt;EXTERNAL&gt;::RSA\_check\_key\_ex\` | 将调用转发给外部函数 RSA\_check\_key\_ex。 | 外部符号 | — |
| [0x41caf0](0x41caf0.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_zalloc\` | 将调用转发给外部函数 CRYPTO\_zalloc。 | 外部符号 | — |
| [0x41cb00](0x41cb00.c) | \`&lt;EXTERNAL&gt;::EVP\_des\_ede3\_cbc\` | 将调用转发给外部函数 EVP\_des\_ede3\_cbc。 | 外部符号 | 调用约定未知 |
| [0x41cb10](0x41cb10.c) | \`&lt;EXTERNAL&gt;::X509\_get0\_pubkey\` | 将调用转发给外部函数 X509\_get0\_pubkey。 | 外部符号 | — |
| [0x41cb20](0x41cb20.c) | \`&lt;EXTERNAL&gt;::ASN1\_get\_object\` | 将调用转发给外部函数 ASN1\_get\_object。 | 外部符号 | 调用约定未知 |
| [0x41cb30](0x41cb30.c) | \`&lt;EXTERNAL&gt;::TS\_VERIFY\_CTX\_set\_store\` | 将调用转发给外部函数 TS\_VERIFY\_CTX\_set\_store。 | 外部符号 | — |
| [0x41cb40](0x41cb40.c) | \`&lt;EXTERNAL&gt;::SSL\_set\_session\_id\_context\` | 将调用转发给外部函数 SSL\_set\_session\_id\_context。 | 外部符号 | 调用约定未知 |
| [0x41cb50](0x41cb50.c) | \`&lt;EXTERNAL&gt;::i2d\_X509\` | 将调用转发给外部函数 i2d\_X509。 | 外部符号 | 调用约定未知 |
| [0x41cb60](0x41cb60.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_peer\_cert\_chain\` | 将调用转发给外部函数 SSL\_get\_peer\_cert\_chain。 | 外部符号 | 调用约定未知 |
| [0x41cb70](0x41cb70.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_print\_ex\` | 将调用转发给外部函数 X509\_REQ\_print\_ex。 | 外部符号 | 调用约定未知 |
| [0x41cb80](0x41cb80.c) | \`&lt;EXTERNAL&gt;::ERR\_peek\_error\` | 将调用转发给外部函数 ERR\_peek\_error。 | 外部符号 | 调用约定未知 |
| [0x41cb90](0x41cb90.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_new\` | 将调用转发给外部函数 TS\_RESP\_new。 | 外部符号 | — |
| [0x41cba0](0x41cba0.c) | \`&lt;EXTERNAL&gt;::EC\_curve\_nist2nid\` | 将调用转发给外部函数 EC\_curve\_nist2nid。 | 外部符号 | — |
| [0x41cbb0](0x41cbb0.c) | \`&lt;EXTERNAL&gt;::X509\_PURPOSE\_get\_count\` | 将调用转发给外部函数 X509\_PURPOSE\_get\_count。 | 外部符号 | 调用约定未知 |
| [0x41cbc0](0x41cbc0.c) | \`&lt;EXTERNAL&gt;::X509\_set\_version\` | 将调用转发给外部函数 X509\_set\_version。 | 外部符号 | 调用约定未知 |
| [0x41cbd0](0x41cbd0.c) | \`&lt;EXTERNAL&gt;::AES\_ige\_encrypt\` | 将调用转发给外部函数 AES\_ige\_encrypt。 | 外部符号 | 调用约定未知 |
| [0x41cbe0](0x41cbe0.c) | \`&lt;EXTERNAL&gt;::X509\_check\_private\_key\` | 将调用转发给外部函数 X509\_check\_private\_key。 | 外部符号 | 调用约定未知 |
| [0x41cbf0](0x41cbf0.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_all\_async\_fds\` | 将调用转发给外部函数 SSL\_get\_all\_async\_fds。 | 外部符号 | — |
| [0x41cc00](0x41cc00.c) | \`&lt;EXTERNAL&gt;::BIO\_new\_fp\` | 将调用转发给外部函数 BIO\_new\_fp。 | 外部符号 | 调用约定未知 |
| [0x41cc10](0x41cc10.c) | \`&lt;EXTERNAL&gt;::CMS\_set1\_eContentType\` | 将调用转发给外部函数 CMS\_set1\_eContentType。 | 外部符号 | 调用约定未知 |
| [0x41cc20](0x41cc20.c) | \`&lt;EXTERNAL&gt;::SSL\_alert\_type\_string\_long\` | 将调用转发给外部函数 SSL\_alert\_type\_string\_long。 | 外部符号 | 调用约定未知 |
| [0x41cc30](0x41cc30.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_add\_entry\_by\_txt\` | 将调用转发给外部函数 X509\_NAME\_add\_entry\_by\_txt。 | 外部符号 | 调用约定未知 |
| [0x41cc40](0x41cc40.c) | \`&lt;EXTERNAL&gt;::OCSP\_check\_validity\` | 将调用转发给外部函数 OCSP\_check\_validity。 | 外部符号 | 调用约定未知 |
| [0x41cc50](0x41cc50.c) | \`&lt;EXTERNAL&gt;::b2i\_PrivateKey\_bio\` | 将调用转发给外部函数 b2i\_PrivateKey\_bio。 | 外部符号 | 调用约定未知 |
| [0x41cc60](0x41cc60.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_info\_callback\` | 将调用转发给外部函数 SSL\_CTX\_set\_info\_callback。 | 外部符号 | 调用约定未知 |
| [0x41cc70](0x41cc70.c) | \`&lt;EXTERNAL&gt;::TS\_TST\_INFO\_print\_bio\` | 将调用转发给外部函数 TS\_TST\_INFO\_print\_bio。 | 外部符号 | — |
| [0x41cc80](0x41cc80.c) | \`&lt;EXTERNAL&gt;::DSAparams\_dup\` | 将调用转发给外部函数 DSAparams\_dup。 | 外部符号 | 调用约定未知 |
| [0x41cc90](0x41cc90.c) | \`&lt;EXTERNAL&gt;::X509\_check\_ip\_asc\` | 将调用转发给外部函数 X509\_check\_ip\_asc。 | 外部符号 | — |
| [0x41cca0](0x41cca0.c) | \`&lt;EXTERNAL&gt;::BIO\_write\` | 将调用转发给外部函数 BIO\_write。 | 外部符号 | 调用约定未知 |
| [0x41ccb0](0x41ccb0.c) | \`&lt;EXTERNAL&gt;::BIO\_accept\_ex\` | 将调用转发给外部函数 BIO\_accept\_ex。 | 外部符号 | — |
| [0x41ccc0](0x41ccc0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_uni2asc\` | 将调用转发给外部函数 OPENSSL\_uni2asc。 | 外部符号 | 调用约定未知 |
| [0x41ccd0](0x41ccd0.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_accuracy\` | 将调用转发给外部函数 TS\_CONF\_set\_accuracy。 | 外部符号 | — |
| [0x41cce0](0x41cce0.c) | \`&lt;EXTERNAL&gt;::PKCS5\_pbe\_set\` | 将调用转发给外部函数 PKCS5\_pbe\_set。 | 外部符号 | 调用约定未知 |
| [0x41ccf0](0x41ccf0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_delete\` | 将调用转发给外部函数 OPENSSL\_sk\_delete。 | 外部符号 | — |
| [0x41cd00](0x41cd00.c) | \`&lt;EXTERNAL&gt;::AES\_options\` | 将调用转发给外部函数 AES\_options。 | 外部符号 | 调用约定未知 |
| [0x41cd10](0x41cd10.c) | \`&lt;EXTERNAL&gt;::PKCS12\_SAFEBAG\_get0\_type\` | 将调用转发给外部函数 PKCS12\_SAFEBAG\_get0\_type。 | 外部符号 | — |
| [0x41cd20](0x41cd20.c) | \`&lt;EXTERNAL&gt;::BIO\_meth\_new\` | 将调用转发给外部函数 BIO\_meth\_new。 | 外部符号 | — |
| [0x41cd30](0x41cd30.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_insert\` | 将调用转发给外部函数 OPENSSL\_LH\_insert。 | 外部符号 | — |
| [0x41cd40](0x41cd40.c) | \`&lt;EXTERNAL&gt;::d2i\_X509\_bio\` | 将调用转发给外部函数 d2i\_X509\_bio。 | 外部符号 | 调用约定未知 |
| [0x41cd50](0x41cd50.c) | \`&lt;EXTERNAL&gt;::X509\_email\_free\` | 将调用转发给外部函数 X509\_email\_free。 | 外部符号 | 调用约定未知 |
| [0x41cd60](0x41cd60.c) | \`&lt;EXTERNAL&gt;::i2d\_X509\_CRL\_bio\` | 将调用转发给外部函数 i2d\_X509\_CRL\_bio。 | 外部符号 | 调用约定未知 |
| [0x41cd70](0x41cd70.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_add\_entry\` | 将调用转发给外部函数 X509\_NAME\_add\_entry。 | 外部符号 | 调用约定未知 |
| [0x41cd80](0x41cd80.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_ENTRY\_get\_object\` | 将调用转发给外部函数 X509\_NAME\_ENTRY\_get\_object。 | 外部符号 | 调用约定未知 |
| [0x41cd90](0x41cd90.c) | \`&lt;EXTERNAL&gt;::CMS\_decrypt\` | 将调用转发给外部函数 CMS\_decrypt。 | 外部符号 | 调用约定未知 |
| [0x41cda0](0x41cda0.c) | \`&lt;EXTERNAL&gt;::X509\_get\_default\_cert\_dir\_env\` | 将调用转发给外部函数 X509\_get\_default\_cert\_dir\_env。 | 外部符号 | 调用约定未知 |
| [0x41cdb0](0x41cdb0.c) | \`&lt;EXTERNAL&gt;::SSL\_set\_accept\_state\` | 将调用转发给外部函数 SSL\_set\_accept\_state。 | 外部符号 | 调用约定未知 |
| [0x41cdc0](0x41cdc0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_asn1\_get0\` | 将调用转发给外部函数 EVP\_PKEY\_asn1\_get0。 | 外部符号 | 调用约定未知 |
| [0x41cdd0](0x41cdd0.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_LOADER\_get0\_scheme\` | 将调用转发给外部函数 OSSL\_STORE\_LOADER\_get0\_scheme。 | 外部符号 | — |
| [0x41cde0](0x41cde0.c) | \`&lt;EXTERNAL&gt;::i2d\_PrivateKey\_bio\` | 将调用转发给外部函数 i2d\_PrivateKey\_bio。 | 外部符号 | 调用约定未知 |
| [0x41cdf0](0x41cdf0.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_ess\_cert\_id\_chain\` | 将调用转发给外部函数 TS\_CONF\_set\_ess\_cert\_id\_chain。 | 外部符号 | — |
| [0x41ce00](0x41ce00.c) | \`&lt;EXTERNAL&gt;::X509\_OBJECT\_free\` | 将调用转发给外部函数 X509\_OBJECT\_free。 | 外部符号 | — |
| [0x41ce10](0x41ce10.c) | \`&lt;EXTERNAL&gt;::CONF\_free\` | 将调用转发给外部函数 CONF\_free。 | 外部符号 | 调用约定未知 |
| [0x41ce20](0x41ce20.c) | \`&lt;EXTERNAL&gt;::PKCS12\_SAFEBAG\_get0\_attr\` | 将调用转发给外部函数 PKCS12\_SAFEBAG\_get0\_attr。 | 外部符号 | — |
| [0x41ce30](0x41ce30.c) | \`&lt;EXTERNAL&gt;::ERR\_add\_error\_data\` | 将调用转发给外部函数 ERR\_add\_error\_data。 | 外部符号 | 调用约定未知 |
| [0x41ce40](0x41ce40.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_get\_index\_by\_NID\` | 将调用转发给外部函数 X509\_NAME\_get\_index\_by\_NID。 | 外部符号 | 调用约定未知 |
| [0x41ce50](0x41ce50.c) | \`&lt;EXTERNAL&gt;::NETSCAPE\_SPKI\_b64\_encode\` | 将调用转发给外部函数 NETSCAPE\_SPKI\_b64\_encode。 | 外部符号 | 调用约定未知 |
| [0x41ce60](0x41ce60.c) | \`&lt;EXTERNAL&gt;::OBJ\_sn2nid\` | 将调用转发给外部函数 OBJ\_sn2nid。 | 外部符号 | 调用约定未知 |
| [0x41ce70](0x41ce70.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 将调用转发给外部函数 waitpid。 | 外部符号 | 调用约定未知 |
| [0x41ce80](0x41ce80.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x41ce90](0x41ce90.c) | \`&lt;EXTERNAL&gt;::DSA\_free\` | 将调用转发给外部函数 DSA\_free。 | 外部符号 | 调用约定未知 |
| [0x41cea0](0x41cea0.c) | \`&lt;EXTERNAL&gt;::setpgid\` | 将调用转发给外部函数 setpgid。 | 外部符号 | 调用约定未知 |
| [0x41ceb0](0x41ceb0.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_ECPrivateKey\` | 将调用转发给外部函数 PEM\_read\_bio\_ECPrivateKey。 | 外部符号 | 调用约定未知 |
| [0x41cec0](0x41cec0.c) | \`&lt;EXTERNAL&gt;::SCRYPT\_PARAMS\_free\` | 将调用转发给外部函数 SCRYPT\_PARAMS\_free。 | 外部符号 | — |
| [0x41ced0](0x41ced0.c) | \`&lt;EXTERNAL&gt;::UI\_method\_set\_writer\` | 将调用转发给外部函数 UI\_method\_set\_writer。 | 外部符号 | 调用约定未知 |
| [0x41cee0](0x41cee0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_alpn\_select\_cb\` | 将调用转发给外部函数 SSL\_CTX\_set\_alpn\_select\_cb。 | 外部符号 | — |
| [0x41cef0](0x41cef0.c) | \`&lt;EXTERNAL&gt;::HMAC\` | 将调用转发给外部函数 HMAC。 | 外部符号 | 调用约定未知 |
| [0x41cf00](0x41cf00.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_add1\_attr\_by\_NID\` | 将调用转发给外部函数 EVP\_PKEY\_add1\_attr\_by\_NID。 | 外部符号 | 调用约定未知 |
| [0x41cf10](0x41cf10.c) | \`&lt;EXTERNAL&gt;::ASN1\_ENUMERATED\_free\` | 将调用转发给外部函数 ASN1\_ENUMERATED\_free。 | 外部符号 | 调用约定未知 |
| [0x41cf20](0x41cf20.c) | \`&lt;EXTERNAL&gt;::X509\_get1\_ocsp\` | 将调用转发给外部函数 X509\_get1\_ocsp。 | 外部符号 | 调用约定未知 |
| [0x41cf30](0x41cf30.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_supports\_search\` | 将调用转发给外部函数 OSSL\_STORE\_supports\_search。 | 外部符号 | — |
| [0x41cf40](0x41cf40.c) | \`&lt;EXTERNAL&gt;::BIO\_free\_all\` | 将调用转发给外部函数 BIO\_free\_all。 | 外部符号 | 调用约定未知 |
| [0x41cf50](0x41cf50.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_check\_private\_key\` | 将调用转发给外部函数 SSL\_CTX\_check\_private\_key。 | 外部符号 | 调用约定未知 |
| [0x41cf60](0x41cf60.c) | \`&lt;EXTERNAL&gt;::SRP\_VBASE\_new\` | 将调用转发给外部函数 SRP\_VBASE\_new。 | 外部符号 | — |
| [0x41cf70](0x41cf70.c) | \`&lt;EXTERNAL&gt;::EVP\_get\_cipherbyname\` | 将调用转发给外部函数 EVP\_get\_cipherbyname。 | 外部符号 | 调用约定未知 |
| [0x41cf80](0x41cf80.c) | \`&lt;EXTERNAL&gt;::PKCS12\_SAFEBAG\_get0\_pkcs8\` | 将调用转发给外部函数 PKCS12\_SAFEBAG\_get0\_pkcs8。 | 外部符号 | — |
| [0x41cf90](0x41cf90.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_entry\_count\` | 将调用转发给外部函数 X509\_NAME\_entry\_count。 | 外部符号 | 调用约定未知 |
| [0x41cfa0](0x41cfa0.c) | \`&lt;EXTERNAL&gt;::OBJ\_create\_objects\` | 将调用转发给外部函数 OBJ\_create\_objects。 | 外部符号 | 调用约定未知 |
| [0x41cfb0](0x41cfb0.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 将调用转发给外部函数 strtoul。 | 外部符号 | 调用约定未知 |
| [0x41cfc0](0x41cfc0.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set1\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_set1。 | 外部符号 | 调用约定未知 |
| [0x41cfd0](0x41cfd0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_set\_flags\` | 将调用转发给外部函数 X509\_STORE\_CTX\_set\_flags。 | 外部符号 | 调用约定未知 |
| [0x41cfe0](0x41cfe0.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_peer\_certificate\` | 将调用转发给外部函数 SSL\_get\_peer\_certificate。 | 外部符号 | 调用约定未知 |
| [0x41cff0](0x41cff0.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_PKCS8\_PRIV\_KEY\_INFO\` | 将调用转发给外部函数 PEM\_read\_bio\_PKCS8\_PRIV\_KEY\_INFO。 | 外部符号 | 调用约定未知 |
| [0x41d000](0x41d000.c) | \`&lt;EXTERNAL&gt;::BUF\_MEM\_new\` | 将调用转发给外部函数 BUF\_MEM\_new。 | 外部符号 | 调用约定未知 |
| [0x41d010](0x41d010.c) | \`&lt;EXTERNAL&gt;::BIO\_read\` | 将调用转发给外部函数 BIO\_read。 | 外部符号 | 调用约定未知 |
| [0x41d020](0x41d020.c) | \`&lt;EXTERNAL&gt;::X509\_add1\_trust\_object\` | 将调用转发给外部函数 X509\_add1\_trust\_object。 | 外部符号 | 调用约定未知 |
| [0x41d030](0x41d030.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_param\_check\` | 将调用转发给外部函数 EVP\_PKEY\_param\_check。 | 外部符号 | — |
| [0x41d040](0x41d040.c) | \`&lt;EXTERNAL&gt;::IDEA\_set\_encrypt\_key\` | 将调用转发给外部函数 IDEA\_set\_encrypt\_key。 | 外部符号 | — |
| [0x41d050](0x41d050.c) | \`&lt;EXTERNAL&gt;::OCSP\_RESPONSE\_free\` | 将调用转发给外部函数 OCSP\_RESPONSE\_free。 | 外部符号 | 调用约定未知 |
| [0x41d060](0x41d060.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_selected\_srtp\_profile\` | 将调用转发给外部函数 SSL\_get\_selected\_srtp\_profile。 | 外部符号 | 调用约定未知 |
| [0x41d070](0x41d070.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_256\_wrap\` | 将调用转发给外部函数 EVP\_aes\_256\_wrap。 | 外部符号 | — |
| [0x41d080](0x41d080.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_push\` | 将调用转发给外部函数 OPENSSL\_sk\_push。 | 外部符号 | — |
| [0x41d090](0x41d090.c) | \`&lt;EXTERNAL&gt;::PKCS12\_unpack\_p7data\` | 将调用转发给外部函数 PKCS12\_unpack\_p7data。 | 外部符号 | 调用约定未知 |
| [0x41d0a0](0x41d0a0.c) | \`&lt;EXTERNAL&gt;::OBJ\_ln2nid\` | 将调用转发给外部函数 OBJ\_ln2nid。 | 外部符号 | 调用约定未知 |
| [0x41d0b0](0x41d0b0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_srp\_cb\_arg\` | 将调用转发给外部函数 SSL\_CTX\_set\_srp\_cb\_arg。 | 外部符号 | — |
| [0x41d0c0](0x41d0c0.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_verify\_result\` | 将调用转发给外部函数 SSL\_get\_verify\_result。 | 外部符号 | 调用约定未知 |
| [0x41d0d0](0x41d0d0.c) | \`&lt;EXTERNAL&gt;::CMS\_add1\_ReceiptRequest\` | 将调用转发给外部函数 CMS\_add1\_ReceiptRequest。 | 外部符号 | — |
| [0x41d0e0](0x41d0e0.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_RSAPrivateKey\` | 将调用转发给外部函数 PEM\_write\_bio\_RSAPrivateKey。 | 外部符号 | 调用约定未知 |
| [0x41d0f0](0x41d0f0.c) | \`&lt;EXTERNAL&gt;::X509\_alias\_set1\` | 将调用转发给外部函数 X509\_alias\_set1。 | 外部符号 | 调用约定未知 |
| [0x41d100](0x41d100.c) | \`&lt;EXTERNAL&gt;::ENGINE\_load\_public\_key\` | 将调用转发给外部函数 ENGINE\_load\_public\_key。 | 外部符号 | 调用约定未知 |
| [0x41d110](0x41d110.c) | \`&lt;EXTERNAL&gt;::BIO\_test\_flags\` | 将调用转发给外部函数 BIO\_test\_flags。 | 外部符号 | 调用约定未知 |
| [0x41d120](0x41d120.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_free\` | 将调用转发给外部函数 X509\_CRL\_free。 | 外部符号 | 调用约定未知 |
| [0x41d130](0x41d130.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_iv\_length\` | 将调用转发给外部函数 EVP\_CIPHER\_iv\_length。 | 外部符号 | 调用约定未知 |
| [0x41d140](0x41d140.c) | \`&lt;EXTERNAL&gt;::NCONF\_get\_string\` | 将调用转发给外部函数 NCONF\_get\_string。 | 外部符号 | 调用约定未知 |
| [0x41d150](0x41d150.c) | \`&lt;EXTERNAL&gt;::i2d\_PKCS7\_bio\_stream\` | 将调用转发给外部函数 i2d\_PKCS7\_bio\_stream。 | 外部符号 | 调用约定未知 |
| [0x41d160](0x41d160.c) | \`&lt;EXTERNAL&gt;::BIO\_set\_callback\_arg\` | 将调用转发给外部函数 BIO\_set\_callback\_arg。 | 外部符号 | 调用约定未知 |
| [0x41d170](0x41d170.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_DHparams\` | 将调用转发给外部函数 PEM\_read\_bio\_DHparams。 | 外部符号 | 调用约定未知 |
| [0x41d180](0x41d180.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_verify\_recover\` | 将调用转发给外部函数 EVP\_PKEY\_verify\_recover。 | 外部符号 | 调用约定未知 |
| [0x41d190](0x41d190.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_hexstr2buf\` | 将调用转发给外部函数 OPENSSL\_hexstr2buf。 | 外部符号 | — |
| [0x41d1a0](0x41d1a0.c) | \`&lt;EXTERNAL&gt;::X509\_trust\_clear\` | 将调用转发给外部函数 X509\_trust\_clear。 | 外部符号 | 调用约定未知 |
| [0x41d1b0](0x41d1b0.c) | \`&lt;EXTERNAL&gt;::DES\_crypt\` | 将调用转发给外部函数 DES\_crypt。 | 外部符号 | 调用约定未知 |
| [0x41d1c0](0x41d1c0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_init\_ssl\` | 将调用转发给外部函数 OPENSSL\_init\_ssl。 | 外部符号 | — |
| [0x41d1d0](0x41d1d0.c) | \`&lt;EXTERNAL&gt;::ENGINE\_init\` | 将调用转发给外部函数 ENGINE\_init。 | 外部符号 | 调用约定未知 |
| [0x41d1e0](0x41d1e0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_uni2utf8\` | 将调用转发给外部函数 OPENSSL\_uni2utf8。 | 外部符号 | — |
| [0x41d1f0](0x41d1f0.c) | \`&lt;EXTERNAL&gt;::ERR\_put\_error\` | 将调用转发给外部函数 ERR\_put\_error。 | 外部符号 | 调用约定未知 |
| [0x41d200](0x41d200.c) | \`&lt;EXTERNAL&gt;::RSA\_generate\_multi\_prime\_key\` | 将调用转发给外部函数 RSA\_generate\_multi\_prime\_key。 | 外部符号 | — |
| [0x41d210](0x41d210.c) | \`&lt;EXTERNAL&gt;::PKCS7\_sign\` | 将调用转发给外部函数 PKCS7\_sign。 | 外部符号 | 调用约定未知 |
| [0x41d220](0x41d220.c) | \`&lt;EXTERNAL&gt;::SSL\_load\_client\_CA\_file\` | 将调用转发给外部函数 SSL\_load\_client\_CA\_file。 | 外部符号 | 调用约定未知 |
| [0x41d230](0x41d230.c) | \`&lt;EXTERNAL&gt;::BN\_rand\` | 将调用转发给外部函数 BN\_rand。 | 外部符号 | 调用约定未知 |
| [0x41d240](0x41d240.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_set\_cert\` | 将调用转发给外部函数 X509\_STORE\_CTX\_set\_cert。 | 外部符号 | 调用约定未知 |
| [0x41d250](0x41d250.c) | \`&lt;EXTERNAL&gt;::X509\_print\_ex\` | 将调用转发给外部函数 X509\_print\_ex。 | 外部符号 | 调用约定未知 |
| [0x41d260](0x41d260.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_def\_policy\` | 将调用转发给外部函数 TS\_CONF\_set\_def\_policy。 | 外部符号 | — |
| [0x41d270](0x41d270.c) | \`&lt;EXTERNAL&gt;::a2i\_ASN1\_INTEGER\` | 将调用转发给外部函数 a2i\_ASN1\_INTEGER。 | 外部符号 | 调用约定未知 |
| [0x41d280](0x41d280.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_DSAPrivateKey\` | 将调用转发给外部函数 PEM\_write\_bio\_DSAPrivateKey。 | 外部符号 | 调用约定未知 |
| [0x41d290](0x41d290.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_load\_certs\` | 将调用转发给外部函数 TS\_CONF\_load\_certs。 | 外部符号 | — |
| [0x41d2a0](0x41d2a0.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_check\_private\_key\` | 将调用转发给外部函数 X509\_REQ\_check\_private\_key。 | 外部符号 | 调用约定未知 |
| [0x41d2b0](0x41d2b0.c) | \`&lt;EXTERNAL&gt;::UI\_null\` | 将调用转发给外部函数 UI\_null。 | 外部符号 | — |
| [0x41d2c0](0x41d2c0.c) | \`&lt;EXTERNAL&gt;::RSA\_sign\` | 将调用转发给外部函数 RSA\_sign。 | 外部符号 | 调用约定未知 |
| [0x41d2d0](0x41d2d0.c) | \`&lt;EXTERNAL&gt;::BIO\_snprintf\` | 将调用转发给外部函数 BIO\_snprintf。 | 外部符号 | 调用约定未知 |
| [0x41d2e0](0x41d2e0.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_verify\` | 将调用转发给外部函数 X509\_REQ\_verify。 | 外部符号 | 调用约定未知 |
| [0x41d2f0](0x41d2f0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_srp\_username\_callback\` | 将调用转发给外部函数 SSL\_CTX\_set\_srp\_username\_callback。 | 外部符号 | — |
| [0x41d300](0x41d300.c) | \`&lt;EXTERNAL&gt;::TS\_REQ\_set\_policy\_id\` | 将调用转发给外部函数 TS\_REQ\_set\_policy\_id。 | 外部符号 | — |
| [0x41d310](0x41d310.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_client\_cert\_engine\` | 将调用转发给外部函数 SSL\_CTX\_set\_client\_cert\_engine。 | 外部符号 | 调用约定未知 |
| [0x41d320](0x41d320.c) | \`&lt;EXTERNAL&gt;::UI\_method\_get\_reader\` | 将调用转发给外部函数 UI\_method\_get\_reader。 | 外部符号 | 调用约定未知 |
| [0x41d330](0x41d330.c) | \`&lt;EXTERNAL&gt;::DH\_free\` | 将调用转发给外部函数 DH\_free。 | 外部符号 | 调用约定未知 |
| [0x41d340](0x41d340.c) | \`&lt;EXTERNAL&gt;::BIO\_f\_buffer\` | 将调用转发给外部函数 BIO\_f\_buffer。 | 外部符号 | 调用约定未知 |
| [0x41d350](0x41d350.c) | \`&lt;EXTERNAL&gt;::HMAC\_Init\_ex\` | 将调用转发给外部函数 HMAC\_Init\_ex。 | 外部符号 | 调用约定未知 |
| [0x41d360](0x41d360.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x41d370](0x41d370.c) | \`&lt;EXTERNAL&gt;::BN\_print\` | 将调用转发给外部函数 BN\_print。 | 外部符号 | 调用约定未知 |
| [0x41d380](0x41d380.c) | \`&lt;EXTERNAL&gt;::CMS\_encrypt\` | 将调用转发给外部函数 CMS\_encrypt。 | 外部符号 | 调用约定未知 |
| [0x41d390](0x41d390.c) | \`&lt;EXTERNAL&gt;::X509\_get\_ext\` | 将调用转发给外部函数 X509\_get\_ext。 | 外部符号 | 调用约定未知 |
| [0x41d3a0](0x41d3a0.c) | \`&lt;EXTERNAL&gt;::OCSP\_cert\_to\_id\` | 将调用转发给外部函数 OCSP\_cert\_to\_id。 | 外部符号 | 调用约定未知 |
| [0x41d3b0](0x41d3b0.c) | \`&lt;EXTERNAL&gt;::SSL\_get0\_dane\_tlsa\` | 将调用转发给外部函数 SSL\_get0\_dane\_tlsa。 | 外部符号 | — |
| [0x41d3c0](0x41d3c0.c) | \`&lt;EXTERNAL&gt;::PKCS12\_unpack\_authsafes\` | 将调用转发给外部函数 PKCS12\_unpack\_authsafes。 | 外部符号 | 调用约定未知 |
| [0x41d3d0](0x41d3d0.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x41d3e0](0x41d3e0.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_shared\_sigalgs\` | 将调用转发给外部函数 SSL\_get\_shared\_sigalgs。 | 外部符号 | — |
| [0x41d3f0](0x41d3f0.c) | \`&lt;EXTERNAL&gt;::ASN1\_i2d\_bio\` | 将调用转发给外部函数 ASN1\_i2d\_bio。 | 外部符号 | 调用约定未知 |
| [0x41d400](0x41d400.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_192\_wrap\` | 将调用转发给外部函数 EVP\_aes\_192\_wrap。 | 外部符号 | — |
| [0x41d410](0x41d410.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_load\_locations\` | 将调用转发给外部函数 X509\_STORE\_load\_locations。 | 外部符号 | 调用约定未知 |
| [0x41d420](0x41d420.c) | \`&lt;EXTERNAL&gt;::setbuf\` | 将调用转发给外部函数 setbuf。 | 外部符号 | 调用约定未知 |
| [0x41d430](0x41d430.c) | \`&lt;EXTERNAL&gt;::SSL\_CIPHER\_get\_handshake\_digest\` | 将调用转发给外部函数 SSL\_CIPHER\_get\_handshake\_digest。 | 外部符号 | — |
| [0x41d440](0x41d440.c) | \`&lt;EXTERNAL&gt;::i2d\_X509\_bio\` | 将调用转发给外部函数 i2d\_X509\_bio。 | 外部符号 | 调用约定未知 |
| [0x41d450](0x41d450.c) | \`&lt;EXTERNAL&gt;::X509\_REVOKED\_new\` | 将调用转发给外部函数 X509\_REVOKED\_new。 | 外部符号 | 调用约定未知 |
| [0x41d460](0x41d460.c) | \`&lt;EXTERNAL&gt;::i2d\_DHparams\` | 将调用转发给外部函数 i2d\_DHparams。 | 外部符号 | 调用约定未知 |
| [0x41d470](0x41d470.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set0\_CA\_list\` | 将调用转发给外部函数 SSL\_CTX\_set0\_CA\_list。 | 外部符号 | — |
| [0x41d480](0x41d480.c) | \`&lt;EXTERNAL&gt;::DH\_get\_length\` | 将调用转发给外部函数 DH\_get\_length。 | 外部符号 | — |
| [0x41d490](0x41d490.c) | \`&lt;EXTERNAL&gt;::SSL\_shutdown\` | 将调用转发给外部函数 SSL\_shutdown。 | 外部符号 | 调用约定未知 |
| [0x41d4a0](0x41d4a0.c) | \`&lt;EXTERNAL&gt;::AES\_cbc\_encrypt\` | 将调用转发给外部函数 AES\_cbc\_encrypt。 | 外部符号 | 调用约定未知 |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x41d4b0](0x41d4b0.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_dup\` | 将调用转发给外部函数 X509\_NAME\_dup。 | 外部符号 | 调用约定未知 |
| [0x41d4c0](0x41d4c0.c) | \`&lt;EXTERNAL&gt;::EVP\_ripemd160\` | 将调用转发给外部函数 EVP\_ripemd160。 | 外部符号 | 调用约定未知 |
| [0x41d4d0](0x41d4d0.c) | \`&lt;EXTERNAL&gt;::SSL\_is\_dtls\` | 将调用转发给外部函数 SSL\_is\_dtls。 | 外部符号 | — |
| [0x41d4e0](0x41d4e0.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_digests\` | 将调用转发给外部函数 TS\_CONF\_set\_digests。 | 外部符号 | — |
| [0x41d4f0](0x41d4f0.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_check\` | 将调用转发给外部函数 EC\_GROUP\_check。 | 外部符号 | 调用约定未知 |
| [0x41d500](0x41d500.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_asn1\_get\_count\` | 将调用转发给外部函数 EVP\_PKEY\_asn1\_get\_count。 | 外部符号 | 调用约定未知 |
| [0x41d510](0x41d510.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_new\` | 将调用转发给外部函数 X509\_STORE\_CTX\_new。 | 外部符号 | 调用约定未知 |
| [0x41d520](0x41d520.c) | \`&lt;EXTERNAL&gt;::BIO\_set\_flags\` | 将调用转发给外部函数 BIO\_set\_flags。 | 外部符号 | 调用约定未知 |
| [0x41d530](0x41d530.c) | \`&lt;EXTERNAL&gt;::SRP\_create\_verifier\` | 将调用转发给外部函数 SRP\_create\_verifier。 | 外部符号 | — |
| [0x41d540](0x41d540.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_serial\` | 将调用转发给外部函数 TS\_CONF\_set\_serial。 | 外部符号 | — |
| [0x41d550](0x41d550.c) | \`&lt;EXTERNAL&gt;::X509\_SIG\_free\` | 将调用转发给外部函数 X509\_SIG\_free。 | 外部符号 | 调用约定未知 |
| [0x41d560](0x41d560.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_signer\_key\` | 将调用转发给外部函数 TS\_CONF\_set\_signer\_key。 | 外部符号 | — |
| [0x41d570](0x41d570.c) | \`&lt;EXTERNAL&gt;::TS\_VERIFY\_CTS\_set\_certs\` | 将调用转发给外部函数 TS\_VERIFY\_CTS\_set\_certs。 | 外部符号 | — |
| [0x41d580](0x41d580.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_cleanse\` | 将调用转发给外部函数 OPENSSL\_cleanse。 | 外部符号 | 调用约定未知 |
| [0x41d590](0x41d590.c) | \`&lt;EXTERNAL&gt;::OCSP\_response\_status\_str\` | 将调用转发给外部函数 OCSP\_response\_status\_str。 | 外部符号 | 调用约定未知 |
| [0x41d5a0](0x41d5a0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_init\` | 将调用转发给外部函数 X509\_STORE\_CTX\_init。 | 外部符号 | 调用约定未知 |
| [0x41d5b0](0x41d5b0.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_PKCS7\_stream\` | 将调用转发给外部函数 PEM\_write\_bio\_PKCS7\_stream。 | 外部符号 | 调用约定未知 |
| [0x41d5c0](0x41d5c0.c) | \`&lt;EXTERNAL&gt;::SSL\_CIPHER\_standard\_name\` | 将调用转发给外部函数 SSL\_CIPHER\_standard\_name。 | 外部符号 | — |
| [0x41d5d0](0x41d5d0.c) | \`&lt;EXTERNAL&gt;::SSL\_set\_bio\` | 将调用转发给外部函数 SSL\_set\_bio。 | 外部符号 | 调用约定未知 |
| [0x41d5e0](0x41d5e0.c) | \`&lt;EXTERNAL&gt;::ASYNC\_WAIT\_CTX\_get\_all\_fds\` | 将调用转发给外部函数 ASYNC\_WAIT\_CTX\_get\_all\_fds。 | 外部符号 | — |
| [0x41d5f0](0x41d5f0.c) | \`&lt;EXTERNAL&gt;::i2d\_DHxparams\` | 将调用转发给外部函数 i2d\_DHxparams。 | 外部符号 | — |
| [0x41d600](0x41d600.c) | \`&lt;EXTERNAL&gt;::SCT\_print\` | 将调用转发给外部函数 SCT\_print。 | 外部符号 | — |
| [0x41d610](0x41d610.c) | \`&lt;EXTERNAL&gt;::ASN1\_OBJECT\_free\` | 将调用转发给外部函数 ASN1\_OBJECT\_free。 | 外部符号 | 调用约定未知 |
| [0x41d620](0x41d620.c) | \`&lt;EXTERNAL&gt;::X509\_get0\_notAfter\` | 将调用转发给外部函数 X509\_get0\_notAfter。 | 外部符号 | — |
| [0x41d630](0x41d630.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_set\_asn1\_flag\` | 将调用转发给外部函数 EC\_GROUP\_set\_asn1\_flag。 | 外部符号 | 调用约定未知 |
| [0x41d640](0x41d640.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_print\_ex\` | 将调用转发给外部函数 X509\_CRL\_print\_ex。 | 外部符号 | — |
| [0x41d650](0x41d650.c) | \`&lt;EXTERNAL&gt;::DES\_options\` | 将调用转发给外部函数 DES\_options。 | 外部符号 | 调用约定未知 |
| [0x41d660](0x41d660.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_derive\_init\` | 将调用转发给外部函数 EVP\_PKEY\_derive\_init。 | 外部符号 | 调用约定未知 |
| [0x41d670](0x41d670.c) | \`&lt;EXTERNAL&gt;::ASN1\_PRINTABLE\_type\` | 将调用转发给外部函数 ASN1\_PRINTABLE\_type。 | 外部符号 | 调用约定未知 |
| [0x41d680](0x41d680.c) | \`&lt;EXTERNAL&gt;::SSL\_SESSION\_print\_keylog\` | 将调用转发给外部函数 SSL\_SESSION\_print\_keylog。 | 外部符号 | — |
| [0x41d690](0x41d690.c) | \`&lt;EXTERNAL&gt;::NCONF\_load\_bio\` | 将调用转发给外部函数 NCONF\_load\_bio。 | 外部符号 | 调用约定未知 |
| [0x41d6a0](0x41d6a0.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x41d6b0](0x41d6b0.c) | \`&lt;EXTERNAL&gt;::PKCS7\_sign\_add\_signer\` | 将调用转发给外部函数 PKCS7\_sign\_add\_signer。 | 外部符号 | 调用约定未知 |
| [0x41d6c0](0x41d6c0.c) | \`&lt;EXTERNAL&gt;::DSA\_get0\_pqg\` | 将调用转发给外部函数 DSA\_get0\_pqg。 | 外部符号 | — |
| [0x41d6d0](0x41d6d0.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_ENTRY\_free\` | 将调用转发给外部函数 X509\_NAME\_ENTRY\_free。 | 外部符号 | 调用约定未知 |
| [0x41d6e0](0x41d6e0.c) | \`&lt;EXTERNAL&gt;::OCSP\_REQ\_CTX\_new\` | 将调用转发给外部函数 OCSP\_REQ\_CTX\_new。 | 外部符号 | — |
| [0x41d6f0](0x41d6f0.c) | \`&lt;EXTERNAL&gt;::X509\_verify\_cert\_error\_string\` | 将调用转发给外部函数 X509\_verify\_cert\_error\_string。 | 外部符号 | 调用约定未知 |
| [0x41d700](0x41d700.c) | \`&lt;EXTERNAL&gt;::BIO\_meth\_set\_destroy\` | 将调用转发给外部函数 BIO\_meth\_set\_destroy。 | 外部符号 | — |
| [0x41d710](0x41d710.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_do\_all\_loaders\` | 将调用转发给外部函数 OSSL\_STORE\_do\_all\_loaders。 | 外部符号 | — |
| [0x41d720](0x41d720.c) | \`&lt;EXTERNAL&gt;::d2i\_OCSP\_REQUEST\` | 将调用转发给外部函数 d2i\_OCSP\_REQUEST。 | 外部符号 | 调用约定未知 |
| [0x41d730](0x41d730.c) | \`&lt;EXTERNAL&gt;::X509\_get\_subject\_name\` | 将调用转发给外部函数 X509\_get\_subject\_name。 | 外部符号 | 调用约定未知 |
| [0x41d740](0x41d740.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x41d750](0x41d750.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_free\` | 将调用转发给外部函数 EVP\_CIPHER\_CTX\_free。 | 外部符号 | 调用约定未知 |
| [0x41d760](0x41d760.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 将调用转发给外部函数 setsockopt。 | 外部符号 | 调用约定未知 |
| [0x41d770](0x41d770.c) | \`&lt;EXTERNAL&gt;::CMS\_digest\_create\` | 将调用转发给外部函数 CMS\_digest\_create。 | 外部符号 | 调用约定未知 |
| [0x41d780](0x41d780.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_srp\_g\` | 将调用转发给外部函数 SSL\_get\_srp\_g。 | 外部符号 | — |
| [0x41d790](0x41d790.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_new\_raw\_private\_key\` | 将调用转发给外部函数 EVP\_PKEY\_new\_raw\_private\_key。 | 外部符号 | — |
| [0x41d7a0](0x41d7a0.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_print\` | 将调用转发给外部函数 X509\_CRL\_print。 | 外部符号 | 调用约定未知 |
| [0x41d7b0](0x41d7b0.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_CTX\_free\` | 将调用转发给外部函数 EVP\_MD\_CTX\_free。 | 外部符号 | — |
| [0x41d7c0](0x41d7c0.c) | \`&lt;EXTERNAL&gt;::openlog\` | 将调用转发给外部函数 openlog。 | 外部符号 | 调用约定未知 |
| [0x41d7d0](0x41d7d0.c) | \`&lt;EXTERNAL&gt;::PKCS12\_get0\_mac\` | 将调用转发给外部函数 PKCS12\_get0\_mac。 | 外部符号 | — |
| [0x41d7e0](0x41d7e0.c) | \`&lt;EXTERNAL&gt;::OCSP\_request\_sign\` | 将调用转发给外部函数 OCSP\_request\_sign。 | 外部符号 | 调用约定未知 |
| [0x41d7f0](0x41d7f0.c) | \`&lt;EXTERNAL&gt;::ENGINE\_register\_all\_complete\` | 将调用转发给外部函数 ENGINE\_register\_all\_complete。 | 外部符号 | 调用约定未知 |
| [0x41d800](0x41d800.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_set0\_trusted\_stack\` | 将调用转发给外部函数 X509\_STORE\_CTX\_set0\_trusted\_stack。 | 外部符号 | — |
| [0x41d810](0x41d810.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_verify\_response\` | 将调用转发给外部函数 TS\_RESP\_verify\_response。 | 外部符号 | — |
| [0x41d820](0x41d820.c) | \`&lt;EXTERNAL&gt;::ASN1\_UTCTIME\_new\` | 将调用转发给外部函数 ASN1\_UTCTIME\_new。 | 外部符号 | 调用约定未知 |
| [0x41d830](0x41d830.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_set\_seed\` | 将调用转发给外部函数 EC\_GROUP\_set\_seed。 | 外部符号 | 调用约定未知 |
| [0x41d840](0x41d840.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_CTX\_set\_status\_info\` | 将调用转发给外部函数 TS\_RESP\_CTX\_set\_status\_info。 | 外部符号 | — |
| [0x41d850](0x41d850.c) | \`&lt;EXTERNAL&gt;::ASN1\_TYPE\_new\` | 将调用转发给外部函数 ASN1\_TYPE\_new。 | 外部符号 | 调用约定未知 |
| [0x41d860](0x41d860.c) | \`&lt;EXTERNAL&gt;::TS\_REQ\_print\_bio\` | 将调用转发给外部函数 TS\_REQ\_print\_bio。 | 外部符号 | — |
| [0x41d870](0x41d870.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_generate\_session\_id\` | 将调用转发给外部函数 SSL\_CTX\_set\_generate\_session\_id。 | 外部符号 | 调用约定未知 |
| [0x41d880](0x41d880.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_rand\_key\` | 将调用转发给外部函数 EVP\_CIPHER\_CTX\_rand\_key。 | 外部符号 | 调用约定未知 |
| [0x41d890](0x41d890.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_CTX\_set\_signer\_digest\` | 将调用转发给外部函数 TS\_RESP\_CTX\_set\_signer\_digest。 | 外部符号 | — |
| [0x41d8a0](0x41d8a0.c) | \`&lt;EXTERNAL&gt;::RAND\_bytes\` | 将调用转发给外部函数 RAND\_bytes。 | 外部符号 | 调用约定未知 |
| [0x41d8b0](0x41d8b0.c) | \`&lt;EXTERNAL&gt;::X509\_PURPOSE\_get0\` | 将调用转发给外部函数 X509\_PURPOSE\_get0。 | 外部符号 | 调用约定未知 |
| [0x41d8c0](0x41d8c0.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_gcm128\_release\` | 将调用转发给外部函数 CRYPTO\_gcm128\_release。 | 外部符号 | — |
| [0x41d8d0](0x41d8d0.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_DSAparams\` | 将调用转发给外部函数 PEM\_write\_bio\_DSAparams。 | 外部符号 | 调用约定未知 |
| [0x41d8e0](0x41d8e0.c) | \`&lt;EXTERNAL&gt;::ASYNC\_cleanup\_thread\` | 将调用转发给外部函数 ASYNC\_cleanup\_thread。 | 外部符号 | — |
| [0x41d8f0](0x41d8f0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_alpn\_protos\` | 将调用转发给外部函数 SSL\_CTX\_set\_alpn\_protos。 | 外部符号 | — |
| [0x41d900](0x41d900.c) | \`&lt;EXTERNAL&gt;::RC4\_set\_key\` | 将调用转发给外部函数 RC4\_set\_key。 | 外部符号 | 调用约定未知 |
| [0x41d910](0x41d910.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_hexchar2int\` | 将调用转发给外部函数 OPENSSL\_hexchar2int。 | 外部符号 | — |
| [0x41d920](0x41d920.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDR\_service\_string\` | 将调用转发给外部函数 BIO\_ADDR\_service\_string。 | 外部符号 | — |
| [0x41d930](0x41d930.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_session\_id\_context\` | 将调用转发给外部函数 SSL\_CTX\_set\_session\_id\_context。 | 外部符号 | 调用约定未知 |
| [0x41d940](0x41d940.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x41d950](0x41d950.c) | \`&lt;EXTERNAL&gt;::TS\_REQ\_new\` | 将调用转发给外部函数 TS\_REQ\_new。 | 外部符号 | — |
| [0x41d960](0x41d960.c) | \`&lt;EXTERNAL&gt;::PKCS12\_SAFEBAG\_get1\_cert\` | 将调用转发给外部函数 PKCS12\_SAFEBAG\_get1\_cert。 | 外部符号 | — |
| [0x41d970](0x41d970.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_ordering\` | 将调用转发给外部函数 TS\_CONF\_set\_ordering。 | 外部符号 | — |
| [0x41d980](0x41d980.c) | \`&lt;EXTERNAL&gt;::OCSP\_id\_issuer\_cmp\` | 将调用转发给外部函数 OCSP\_id\_issuer\_cmp。 | 外部符号 | 调用约定未知 |
| [0x41d990](0x41d990.c) | \`&lt;EXTERNAL&gt;::EVP\_Cipher\` | 将调用转发给外部函数 EVP\_Cipher。 | 外部符号 | 调用约定未知 |
| [0x41d9a0](0x41d9a0.c) | \`&lt;EXTERNAL&gt;::ASN1\_TIME\_new\` | 将调用转发给外部函数 ASN1\_TIME\_new。 | 外部符号 | 调用约定未知 |
| [0x41d9b0](0x41d9b0.c) | \`&lt;EXTERNAL&gt;::X509\_REVOKED\_set\_revocationDate\` | 将调用转发给外部函数 X509\_REVOKED\_set\_revocationDate。 | 外部符号 | 调用约定未知 |
| [0x41d9c0](0x41d9c0.c) | \`&lt;EXTERNAL&gt;::ENGINE\_by\_id\` | 将调用转发给外部函数 ENGINE\_by\_id。 | 外部符号 | 调用约定未知 |
| [0x41d9d0](0x41d9d0.c) | \`&lt;EXTERNAL&gt;::X509\_REVOKED\_set\_serialNumber\` | 将调用转发给外部函数 X509\_REVOKED\_set\_serialNumber。 | 外部符号 | 调用约定未知 |
| [0x41d9e0](0x41d9e0.c) | \`&lt;EXTERNAL&gt;::X509V3\_conf\_free\` | 将调用转发给外部函数 X509V3\_conf\_free。 | 外部符号 | 调用约定未知 |
| [0x41d9f0](0x41d9f0.c) | \`&lt;EXTERNAL&gt;::OCSP\_basic\_verify\` | 将调用转发给外部函数 OCSP\_basic\_verify。 | 外部符号 | 调用约定未知 |
| [0x41da00](0x41da00.c) | \`&lt;EXTERNAL&gt;::PKCS12\_SAFEBAG\_get0\_attrs\` | 将调用转发给外部函数 PKCS12\_SAFEBAG\_get0\_attrs。 | 外部符号 | — |
| [0x41da10](0x41da10.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_certificate\` | 将调用转发给外部函数 SSL\_get\_certificate。 | 外部符号 | 调用约定未知 |
| [0x41da20](0x41da20.c) | \`&lt;EXTERNAL&gt;::d2i\_ECPKParameters\` | 将调用转发给外部函数 d2i\_ECPKParameters。 | 外部符号 | 调用约定未知 |
| [0x41da30](0x41da30.c) | \`&lt;EXTERNAL&gt;::X509\_print\` | 将调用转发给外部函数 X509\_print。 | 外部符号 | 调用约定未知 |
| [0x41da40](0x41da40.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_eof\` | 将调用转发给外部函数 OSSL\_STORE\_eof。 | 外部符号 | — |
| [0x41da50](0x41da50.c) | \`&lt;EXTERNAL&gt;::OCSP\_REQ\_CTX\_http\` | 将调用转发给外部函数 OCSP\_REQ\_CTX\_http。 | 外部符号 | — |
| [0x41da60](0x41da60.c) | \`&lt;EXTERNAL&gt;::RSA\_public\_encrypt\` | 将调用转发给外部函数 RSA\_public\_encrypt。 | 外部符号 | 调用约定未知 |
| [0x41da70](0x41da70.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\` | 将调用转发给外部函数 PEM\_write\_bio。 | 外部符号 | 调用约定未知 |
| [0x41da80](0x41da80.c) | \`&lt;EXTERNAL&gt;::i2d\_RSAPrivateKey\_bio\` | 将调用转发给外部函数 i2d\_RSAPrivateKey\_bio。 | 外部符号 | 调用约定未知 |
| [0x41da90](0x41da90.c) | \`&lt;EXTERNAL&gt;::NETSCAPE\_SPKI\_print\` | 将调用转发给外部函数 NETSCAPE\_SPKI\_print。 | 外部符号 | 调用约定未知 |
| [0x41daa0](0x41daa0.c) | \`&lt;EXTERNAL&gt;::X509\_issuer\_name\_hash\` | 将调用转发给外部函数 X509\_issuer\_name\_hash。 | 外部符号 | 调用约定未知 |
| [0x41dab0](0x41dab0.c) | \`&lt;EXTERNAL&gt;::NETSCAPE\_SPKI\_new\` | 将调用转发给外部函数 NETSCAPE\_SPKI\_new。 | 外部符号 | 调用约定未知 |
| [0x41dac0](0x41dac0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_free\` | 将调用转发给外部函数 EVP\_PKEY\_free。 | 外部符号 | 调用约定未知 |
| [0x41dad0](0x41dad0.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_set\_version\` | 将调用转发给外部函数 X509\_REQ\_set\_version。 | 外部符号 | 调用约定未知 |
| [0x41dae0](0x41dae0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_psk\_client\_callback\` | 将调用转发给外部函数 SSL\_CTX\_set\_psk\_client\_callback。 | 外部符号 | 调用约定未知 |
| [0x41daf0](0x41daf0.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_crypto\_device\` | 将调用转发给外部函数 TS\_CONF\_set\_crypto\_device。 | 外部符号 | — |
| [0x41db00](0x41db00.c) | \`&lt;EXTERNAL&gt;::OCSP\_response\_create\` | 将调用转发给外部函数 OCSP\_response\_create。 | 外部符号 | 调用约定未知 |
| [0x41db10](0x41db10.c) | \`&lt;EXTERNAL&gt;::BIO\_read\_ex\` | 将调用转发给外部函数 BIO\_read\_ex。 | 外部符号 | — |
| [0x41db20](0x41db20.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_SSL\_CTX\` | 将调用转发给外部函数 SSL\_get\_SSL\_CTX。 | 外部符号 | 调用约定未知 |
| [0x41db30](0x41db30.c) | \`&lt;EXTERNAL&gt;::UI\_method\_get\_writer\` | 将调用转发给外部函数 UI\_method\_get\_writer。 | 外部符号 | 调用约定未知 |
| [0x41db40](0x41db40.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_set\_status\_info\` | 将调用转发给外部函数 TS\_RESP\_set\_status\_info。 | 外部符号 | — |
| [0x41db50](0x41db50.c) | \`&lt;EXTERNAL&gt;::SMIME\_read\_PKCS7\` | 将调用转发给外部函数 SMIME\_read\_PKCS7。 | 外部符号 | 调用约定未知 |
| [0x41db60](0x41db60.c) | \`&lt;EXTERNAL&gt;::IDEA\_options\` | 将调用转发给外部函数 IDEA\_options。 | 外部符号 | — |
| [0x41db70](0x41db70.c) | \`&lt;EXTERNAL&gt;::d2i\_PrivateKey\_bio\` | 将调用转发给外部函数 d2i\_PrivateKey\_bio。 | 外部符号 | 调用约定未知 |
| [0x41db80](0x41db80.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_dane\_enable\` | 将调用转发给外部函数 SSL\_CTX\_dane\_enable。 | 外部符号 | — |
| [0x41db90](0x41db90.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_sess\_set\_remove\_cb\` | 将调用转发给外部函数 SSL\_CTX\_sess\_set\_remove\_cb。 | 外部符号 | 调用约定未知 |
| [0x41dba0](0x41dba0.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_get0\_nextUpdate\` | 将调用转发给外部函数 X509\_CRL\_get0\_nextUpdate。 | 外部符号 | — |
| [0x41dbb0](0x41dbb0.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_X509\` | 将调用转发给外部函数 PEM\_read\_bio\_X509。 | 外部符号 | 调用约定未知 |
| [0x41dbc0](0x41dbc0.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_sign\_ctx\` | 将调用转发给外部函数 X509\_REQ\_sign\_ctx。 | 外部符号 | 调用约定未知 |
| [0x41dbd0](0x41dbd0.c) | \`&lt;EXTERNAL&gt;::SSL\_ctrl\` | 将调用转发给外部函数 SSL\_ctrl。 | 外部符号 | 调用约定未知 |
| [0x41dbe0](0x41dbe0.c) | \`&lt;EXTERNAL&gt;::X509\_set\_serialNumber\` | 将调用转发给外部函数 X509\_set\_serialNumber。 | 外部符号 | 调用约定未知 |
| [0x41dbf0](0x41dbf0.c) | \`&lt;EXTERNAL&gt;::TS\_MSG\_IMPRINT\_set\_algo\` | 将调用转发给外部函数 TS\_MSG\_IMPRINT\_set\_algo。 | 外部符号 | — |
| [0x41dc00](0x41dc00.c) | \`&lt;EXTERNAL&gt;::PKCS12\_set\_mac\` | 将调用转发给外部函数 PKCS12\_set\_mac。 | 外部符号 | 调用约定未知 |
| [0x41dc10](0x41dc10.c) | \`&lt;EXTERNAL&gt;::PKCS12\_SAFEBAG\_free\` | 将调用转发给外部函数 PKCS12\_SAFEBAG\_free。 | 外部符号 | 调用约定未知 |
| [0x41dc20](0x41dc20.c) | \`&lt;EXTERNAL&gt;::ASN1\_TIME\_diff\` | 将调用转发给外部函数 ASN1\_TIME\_diff。 | 外部符号 | — |
| [0x41dc30](0x41dc30.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 将调用转发给外部函数 sysconf。 | 外部符号 | 调用约定未知 |
| [0x41dc40](0x41dc40.c) | \`&lt;EXTERNAL&gt;::ENGINE\_ctrl\_cmd\_string\` | 将调用转发给外部函数 ENGINE\_ctrl\_cmd\_string。 | 外部符号 | 调用约定未知 |
| [0x41dc50](0x41dc50.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_new\` | 将调用转发给外部函数 SSL\_CTX\_new。 | 外部符号 | 调用约定未知 |
| [0x41dc60](0x41dc60.c) | \`&lt;EXTERNAL&gt;::BIO\_f\_md\` | 将调用转发给外部函数 BIO\_f\_md。 | 外部符号 | 调用约定未知 |
| [0x41dc70](0x41dc70.c) | \`&lt;EXTERNAL&gt;::SSL\_set\_msg\_callback\` | 将调用转发给外部函数 SSL\_set\_msg\_callback。 | 外部符号 | 调用约定未知 |
| [0x41dc80](0x41dc80.c) | \`&lt;EXTERNAL&gt;::CAST\_set\_key\` | 将调用转发给外部函数 CAST\_set\_key。 | 外部符号 | 调用约定未知 |
| [0x41dc90](0x41dc90.c) | \`&lt;EXTERNAL&gt;::HMAC\_Final\` | 将调用转发给外部函数 HMAC\_Final。 | 外部符号 | 调用约定未知 |
| [0x41dca0](0x41dca0.c) | \`&lt;EXTERNAL&gt;::SSL\_get0\_peername\` | 将调用转发给外部函数 SSL\_get0\_peername。 | 外部符号 | — |
| [0x41dcb0](0x41dcb0.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_LOADER\_get0\_engine\` | 将调用转发给外部函数 OSSL\_STORE\_LOADER\_get0\_engine。 | 外部符号 | — |
| [0x41dcc0](0x41dcc0.c) | \`&lt;EXTERNAL&gt;::EVP\_BytesToKey\` | 将调用转发给外部函数 EVP\_BytesToKey。 | 外部符号 | 调用约定未知 |
| [0x41dcd0](0x41dcd0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_free\` | 将调用转发给外部函数 X509\_STORE\_free。 | 外部符号 | 调用约定未知 |
| [0x41dce0](0x41dce0.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_new\` | 将调用转发给外部函数 X509\_REQ\_new。 | 外部符号 | 调用约定未知 |
| [0x41dcf0](0x41dcf0.c) | \`&lt;EXTERNAL&gt;::SHA1\` | 将调用转发给外部函数 SHA1。 | 外部符号 | 调用约定未知 |
| [0x41dd00](0x41dd00.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_set\_padding\` | 将调用转发给外部函数 EVP\_CIPHER\_CTX\_set\_padding。 | 外部符号 | 调用约定未知 |
| [0x41dd10](0x41dd10.c) | \`&lt;EXTERNAL&gt;::OCSP\_basic\_sign\_ctx\` | 将调用转发给外部函数 OCSP\_basic\_sign\_ctx。 | 外部符号 | — |
| [0x41dd20](0x41dd20.c) | \`&lt;EXTERNAL&gt;::BIO\_set\_data\` | 将调用转发给外部函数 BIO\_set\_data。 | 外部符号 | — |
| [0x41dd30](0x41dd30.c) | \`&lt;EXTERNAL&gt;::X509\_SIG\_get0\` | 将调用转发给外部函数 X509\_SIG\_get0。 | 外部符号 | — |
| [0x41dd40](0x41dd40.c) | \`&lt;EXTERNAL&gt;::CMS\_RecipientInfo\_get0\_pkey\_ctx\` | 将调用转发给外部函数 CMS\_RecipientInfo\_get0\_pkey\_ctx。 | 外部符号 | — |
| [0x41dd50](0x41dd50.c) | \`&lt;EXTERNAL&gt;::ERR\_print\_errors\_fp\` | 将调用转发给外部函数 ERR\_print\_errors\_fp。 | 外部符号 | 调用约定未知 |
| [0x41dd60](0x41dd60.c) | \`&lt;EXTERNAL&gt;::d2i\_RSAPublicKey\_bio\` | 将调用转发给外部函数 d2i\_RSAPublicKey\_bio。 | 外部符号 | 调用约定未知 |
| [0x41dd70](0x41dd70.c) | \`&lt;EXTERNAL&gt;::SSL\_set\_connect\_state\` | 将调用转发给外部函数 SSL\_set\_connect\_state。 | 外部符号 | 调用约定未知 |
| [0x41dd80](0x41dd80.c) | \`&lt;EXTERNAL&gt;::BN\_bn2bin\` | 将调用转发给外部函数 BN\_bn2bin。 | 外部符号 | 调用约定未知 |
| [0x41dd90](0x41dd90.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_CTX\_set\_cb\` | 将调用转发给外部函数 EVP\_PKEY\_CTX\_set\_cb。 | 外部符号 | 调用约定未知 |
| [0x41dda0](0x41dda0.c) | \`&lt;EXTERNAL&gt;::i2d\_PKCS7\_bio\` | 将调用转发给外部函数 i2d\_PKCS7\_bio。 | 外部符号 | 调用约定未知 |
| [0x41ddb0](0x41ddb0.c) | \`&lt;EXTERNAL&gt;::UI\_OpenSSL\` | 将调用转发给外部函数 UI\_OpenSSL。 | 外部符号 | 调用约定未知 |
| [0x41ddc0](0x41ddc0.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_load\` | 将调用转发给外部函数 OSSL\_STORE\_load。 | 外部符号 | — |
| [0x41ddd0](0x41ddd0.c) | \`&lt;EXTERNAL&gt;::BIO\_int\_ctrl\` | 将调用转发给外部函数 BIO\_int\_ctrl。 | 外部符号 | 调用约定未知 |
| [0x41dde0](0x41dde0.c) | \`&lt;EXTERNAL&gt;::SSL\_write\_early\_data\` | 将调用转发给外部函数 SSL\_write\_early\_data。 | 外部符号 | — |
| [0x41ddf0](0x41ddf0.c) | \`&lt;EXTERNAL&gt;::DSA\_verify\` | 将调用转发给外部函数 DSA\_verify。 | 外部符号 | 调用约定未知 |
| [0x41de00](0x41de00.c) | \`&lt;EXTERNAL&gt;::RSA\_free\` | 将调用转发给外部函数 RSA\_free。 | 外部符号 | 调用约定未知 |
| [0x41de10](0x41de10.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_meth\_get0\_info\` | 将调用转发给外部函数 EVP\_PKEY\_meth\_get0\_info。 | 外部符号 | 调用约定未知 |
| [0x41de20](0x41de20.c) | \`&lt;EXTERNAL&gt;::PKCS7\_free\` | 将调用转发给外部函数 PKCS7\_free。 | 外部符号 | 调用约定未知 |
| [0x41de30](0x41de30.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_pop\_free\` | 将调用转发给外部函数 OPENSSL\_sk\_pop\_free。 | 外部符号 | — |
| [0x41de40](0x41de40.c) | \`&lt;EXTERNAL&gt;::NCONF\_get\_section\` | 将调用转发给外部函数 NCONF\_get\_section。 | 外部符号 | 调用约定未知 |
| [0x41de50](0x41de50.c) | \`&lt;EXTERNAL&gt;::BN\_mod\_exp\` | 将调用转发给外部函数 BN\_mod\_exp。 | 外部符号 | 调用约定未知 |
| [0x41de60](0x41de60.c) | \`&lt;EXTERNAL&gt;::OBJ\_nid2obj\` | 将调用转发给外部函数 OBJ\_nid2obj。 | 外部符号 | 调用约定未知 |
| [0x41de70](0x41de70.c) | \`&lt;EXTERNAL&gt;::PKCS7\_new\` | 将调用转发给外部函数 PKCS7\_new。 | 外部符号 | 调用约定未知 |
| [0x41de80](0x41de80.c) | \`&lt;EXTERNAL&gt;::SSL\_CIPHER\_description\` | 将调用转发给外部函数 SSL\_CIPHER\_description。 | 外部符号 | 调用约定未知 |
| [0x41de90](0x41de90.c) | \`&lt;EXTERNAL&gt;::SSL\_SESSION\_set\_cipher\` | 将调用转发给外部函数 SSL\_SESSION\_set\_cipher。 | 外部符号 | — |
| [0x41dea0](0x41dea0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_set\_default\_paths\` | 将调用转发给外部函数 X509\_STORE\_set\_default\_paths。 | 外部符号 | 调用约定未知 |
| [0x41deb0](0x41deb0.c) | \`&lt;EXTERNAL&gt;::ASN1\_INTEGER\_set\` | 将调用转发给外部函数 ASN1\_INTEGER\_set。 | 外部符号 | 调用约定未知 |
| [0x41dec0](0x41dec0.c) | \`&lt;EXTERNAL&gt;::EVP\_md4\` | 将调用转发给外部函数 EVP\_md4。 | 外部符号 | 调用约定未知 |
| [0x41ded0](0x41ded0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_free\` | 将调用转发给外部函数 OPENSSL\_sk\_free。 | 外部符号 | — |
| [0x41dee0](0x41dee0.c) | \`&lt;EXTERNAL&gt;::BN\_rshift1\` | 将调用转发给外部函数 BN\_rshift1。 | 外部符号 | 调用约定未知 |
| [0x41def0](0x41def0.c) | \`&lt;EXTERNAL&gt;::X509\_get\_ext\_d2i\` | 将调用转发给外部函数 X509\_get\_ext\_d2i。 | 外部符号 | 调用约定未知 |
| [0x41df00](0x41df00.c) | \`&lt;EXTERNAL&gt;::BIO\_f\_zlib\` | 将调用转发给外部函数 BIO\_f\_zlib。 | 外部符号 | — |
| [0x41df10](0x41df10.c) | \`&lt;EXTERNAL&gt;::SSL\_waiting\_for\_async\` | 将调用转发给外部函数 SSL\_waiting\_for\_async。 | 外部符号 | — |
| [0x41df20](0x41df20.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_get\_error\` | 将调用转发给外部函数 X509\_STORE\_CTX\_get\_error。 | 外部符号 | 调用约定未知 |
| [0x41df30](0x41df30.c) | \`&lt;EXTERNAL&gt;::SSL\_SESSION\_get\_id\` | 将调用转发给外部函数 SSL\_SESSION\_get\_id。 | 外部符号 | 调用约定未知 |
| [0x41df40](0x41df40.c) | \`&lt;EXTERNAL&gt;::OBJ\_nid2sn\` | 将调用转发给外部函数 OBJ\_nid2sn。 | 外部符号 | 调用约定未知 |
| [0x41df50](0x41df50.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_asc2uni\` | 将调用转发给外部函数 OPENSSL\_asc2uni。 | 外部符号 | 调用约定未知 |
| [0x41df60](0x41df60.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_srp\_N\` | 将调用转发给外部函数 SSL\_get\_srp\_N。 | 外部符号 | — |
| [0x41df70](0x41df70.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x41df80](0x41df80.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_print\_public\` | 将调用转发给外部函数 EVP\_PKEY\_print\_public。 | 外部符号 | 调用约定未知 |
| [0x41df90](0x41df90.c) | \`&lt;EXTERNAL&gt;::BIO\_ctrl\` | 将调用转发给外部函数 BIO\_ctrl。 | 外部符号 | 调用约定未知 |
| [0x41dfa0](0x41dfa0.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x41dfb0](0x41dfb0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set0\_security\_ex\_data\` | 将调用转发给外部函数 SSL\_CTX\_set0\_security\_ex\_data。 | 外部符号 | — |
| [0x41dfc0](0x41dfc0.c) | \`&lt;EXTERNAL&gt;::ENGINE\_get\_next\` | 将调用转发给外部函数 ENGINE\_get\_next。 | 外部符号 | 调用约定未知 |
| [0x41dfd0](0x41dfd0.c) | \`&lt;EXTERNAL&gt;::BIO\_meth\_set\_write\_ex\` | 将调用转发给外部函数 BIO\_meth\_set\_write\_ex。 | 外部符号 | — |
| [0x41dfe0](0x41dfe0.c) | \`&lt;EXTERNAL&gt;::DSA\_dup\_DH\` | 将调用转发给外部函数 DSA\_dup\_DH。 | 外部符号 | 调用约定未知 |
| [0x41dff0](0x41dff0.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_CMS\` | 将调用转发给外部函数 PEM\_read\_bio\_CMS。 | 外部符号 | 调用约定未知 |
| [0x41e000](0x41e000.c) | \`&lt;EXTERNAL&gt;::BIO\_free\` | 将调用转发给外部函数 BIO\_free。 | 外部符号 | 调用约定未知 |
| [0x41e010](0x41e010.c) | \`&lt;EXTERNAL&gt;::X509\_http\_nbio\` | 将调用转发给外部函数 X509\_http\_nbio。 | 外部符号 | — |
| [0x41e020](0x41e020.c) | \`&lt;EXTERNAL&gt;::RC4\_options\` | 将调用转发给外部函数 RC4\_options。 | 外部符号 | 调用约定未知 |
| [0x41e030](0x41e030.c) | \`&lt;EXTERNAL&gt;::SSL\_use\_PrivateKey\` | 将调用转发给外部函数 SSL\_use\_PrivateKey。 | 外部符号 | 调用约定未知 |
| [0x41e040](0x41e040.c) | \`&lt;EXTERNAL&gt;::EVP\_sha512\` | 将调用转发给外部函数 EVP\_sha512。 | 外部符号 | 调用约定未知 |
| [0x41e050](0x41e050.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x41e060](0x41e060.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_get\_tsa\_section\` | 将调用转发给外部函数 TS\_CONF\_get\_tsa\_section。 | 外部符号 | — |
| [0x41e070](0x41e070.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_set1\_param\` | 将调用转发给外部函数 X509\_STORE\_set1\_param。 | 外部符号 | 调用约定未知 |
| [0x41e080](0x41e080.c) | \`&lt;EXTERNAL&gt;::i2b\_PrivateKey\_bio\` | 将调用转发给外部函数 i2b\_PrivateKey\_bio。 | 外部符号 | 调用约定未知 |
| [0x41e090](0x41e090.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_nid\` | 将调用转发给外部函数 EVP\_CIPHER\_nid。 | 外部符号 | 调用约定未知 |
| [0x41e0a0](0x41e0a0.c) | \`&lt;EXTERNAL&gt;::X509\_sign\_ctx\` | 将调用转发给外部函数 X509\_sign\_ctx。 | 外部符号 | 调用约定未知 |
| [0x41e0b0](0x41e0b0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_CTX\_new\_id\` | 将调用转发给外部函数 EVP\_PKEY\_CTX\_new\_id。 | 外部符号 | 调用约定未知 |
| [0x41e0c0](0x41e0c0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x41e0d0](0x41e0d0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_num\` | 将调用转发给外部函数 OPENSSL\_sk\_num。 | 外部符号 | — |
| [0x41e0e0](0x41e0e0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_asn1\_find\_str\` | 将调用转发给外部函数 EVP\_PKEY\_asn1\_find\_str。 | 外部符号 | 调用约定未知 |
| [0x41e0f0](0x41e0f0.c) | \`&lt;EXTERNAL&gt;::d2i\_EC\_PUBKEY\_bio\` | 将调用转发给外部函数 d2i\_EC\_PUBKEY\_bio。 | 外部符号 | 调用约定未知 |
| [0x41e100](0x41e100.c) | \`&lt;EXTERNAL&gt;::SSL\_SESSION\_set1\_master\_key\` | 将调用转发给外部函数 SSL\_SESSION\_set1\_master\_key。 | 外部符号 | — |
| [0x41e110](0x41e110.c) | \`&lt;EXTERNAL&gt;::GENERAL\_NAMES\_new\` | 将调用转发给外部函数 GENERAL\_NAMES\_new。 | 外部符号 | 调用约定未知 |
| [0x41e120](0x41e120.c) | \`&lt;EXTERNAL&gt;::SSL\_SESSION\_set\_protocol\_version\` | 将调用转发给外部函数 SSL\_SESSION\_set\_protocol\_version。 | 外部符号 | — |
| [0x41e130](0x41e130.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_doall\` | 将调用转发给外部函数 OPENSSL\_LH\_doall。 | 外部符号 | — |
| [0x41e140](0x41e140.c) | \`&lt;EXTERNAL&gt;::EVP\_sha256\` | 将调用转发给外部函数 EVP\_sha256。 | 外部符号 | 调用约定未知 |
| [0x41e150](0x41e150.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestInit\` | 将调用转发给外部函数 EVP\_DigestInit。 | 外部符号 | 调用约定未知 |
| [0x41e160](0x41e160.c) | \`&lt;EXTERNAL&gt;::X509\_set\_issuer\_name\` | 将调用转发给外部函数 X509\_set\_issuer\_name。 | 外部符号 | 调用约定未知 |
| [0x41e170](0x41e170.c) | \`&lt;EXTERNAL&gt;::X509\_delete\_ext\` | 将调用转发给外部函数 X509\_delete\_ext。 | 外部符号 | 调用约定未知 |
| [0x41e180](0x41e180.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_config\` | 将调用转发给外部函数 SSL\_CTX\_config。 | 外部符号 | — |
| [0x41e190](0x41e190.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_Parameters\` | 将调用转发给外部函数 PEM\_write\_bio\_Parameters。 | 外部符号 | 调用约定未知 |
| [0x41e1a0](0x41e1a0.c) | \`&lt;EXTERNAL&gt;::i2d\_SSL\_SESSION\` | 将调用转发给外部函数 i2d\_SSL\_SESSION。 | 外部符号 | 调用约定未知 |
| [0x41e1b0](0x41e1b0.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_get\_curve\` | 将调用转发给外部函数 EC\_GROUP\_get\_curve。 | 外部符号 | — |
| [0x41e1c0](0x41e1c0.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_INFO\_get\_type\` | 将调用转发给外部函数 OSSL\_STORE\_INFO\_get\_type。 | 外部符号 | — |
| [0x41e1d0](0x41e1d0.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_create\_response\` | 将调用转发给外部函数 TS\_RESP\_create\_response。 | 外部符号 | — |
| [0x41e1e0](0x41e1e0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_use\_psk\_identity\_hint\` | 将调用转发给外部函数 SSL\_CTX\_use\_psk\_identity\_hint。 | 外部符号 | 调用约定未知 |
| [0x41e1f0](0x41e1f0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_get1\_RSA\` | 将调用转发给外部函数 EVP\_PKEY\_get1\_RSA。 | 外部符号 | 调用约定未知 |
| [0x41e200](0x41e200.c) | \`&lt;EXTERNAL&gt;::X509\_set\_subject\_name\` | 将调用转发给外部函数 X509\_set\_subject\_name。 | 外部符号 | 调用约定未知 |
| [0x41e210](0x41e210.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_print\_ex\` | 将调用转发给外部函数 X509\_NAME\_print\_ex。 | 外部符号 | 调用约定未知 |
| [0x41e220](0x41e220.c) | \`&lt;EXTERNAL&gt;::d2i\_X509\_CRL\_bio\` | 将调用转发给外部函数 d2i\_X509\_CRL\_bio。 | 外部符号 | 调用约定未知 |
| [0x41e230](0x41e230.c) | \`&lt;EXTERNAL&gt;::CMS\_digest\_verify\` | 将调用转发给外部函数 CMS\_digest\_verify。 | 外部符号 | 调用约定未知 |
| [0x41e240](0x41e240.c) | \`&lt;EXTERNAL&gt;::ASN1\_tag2str\` | 将调用转发给外部函数 ASN1\_tag2str。 | 外部符号 | 调用约定未知 |
| [0x41e250](0x41e250.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_set\_asn1\_flag\` | 将调用转发给外部函数 EC\_KEY\_set\_asn1\_flag。 | 外部符号 | 调用约定未知 |
| [0x41e260](0x41e260.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_cookie\_verify\_cb\` | 将调用转发给外部函数 SSL\_CTX\_set\_cookie\_verify\_cb。 | 外部符号 | 调用约定未知 |
| [0x41e270](0x41e270.c) | \`&lt;EXTERNAL&gt;::TS\_VERIFY\_CTX\_free\` | 将调用转发给外部函数 TS\_VERIFY\_CTX\_free。 | 外部符号 | — |
| [0x41e280](0x41e280.c) | \`&lt;EXTERNAL&gt;::BIO\_new\_fd\` | 将调用转发给外部函数 BIO\_new\_fd。 | 外部符号 | 调用约定未知 |
| [0x41e290](0x41e290.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_free\` | 将调用转发给外部函数 TS\_RESP\_free。 | 外部符号 | — |
| [0x41e2a0](0x41e2a0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_strlcpy\` | 将调用转发给外部函数 OPENSSL\_strlcpy。 | 外部符号 | — |
| [0x41e2b0](0x41e2b0.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x41e2c0](0x41e2c0.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x41e2d0](0x41e2d0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_CTX\_set\_app\_data\` | 将调用转发给外部函数 EVP\_PKEY\_CTX\_set\_app\_data。 | 外部符号 | 调用约定未知 |
| [0x41e2e0](0x41e2e0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_error\` | 将调用转发给外部函数 OPENSSL\_LH\_error。 | 外部符号 | — |
| [0x41e2f0](0x41e2f0.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x41e300](0x41e300.c) | \`&lt;EXTERNAL&gt;::X509V3\_EXT\_REQ\_add\_nconf\` | 将调用转发给外部函数 X509V3\_EXT\_REQ\_add\_nconf。 | 外部符号 | 调用约定未知 |
| [0x41e310](0x41e310.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_digest\` | 将调用转发给外部函数 X509\_CRL\_digest。 | 外部符号 | 调用约定未知 |
| [0x41e320](0x41e320.c) | \`&lt;EXTERNAL&gt;::EVP\_EncryptFinal\_ex\` | 将调用转发给外部函数 EVP\_EncryptFinal\_ex。 | 外部符号 | 调用约定未知 |
| [0x41e330](0x41e330.c) | \`&lt;EXTERNAL&gt;::BN\_dec2bn\` | 将调用转发给外部函数 BN\_dec2bn。 | 外部符号 | 调用约定未知 |
| [0x41e340](0x41e340.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x41e350](0x41e350.c) | \`&lt;EXTERNAL&gt;::X509\_free\` | 将调用转发给外部函数 X509\_free。 | 外部符号 | 调用约定未知 |
| [0x41e360](0x41e360.c) | \`&lt;EXTERNAL&gt;::ENGINE\_get\_RSA\` | 将调用转发给外部函数 ENGINE\_get\_RSA。 | 外部符号 | 调用约定未知 |
| [0x41e370](0x41e370.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set1\_email\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_set1\_email。 | 外部符号 | — |
| [0x41e380](0x41e380.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_CMS\_stream\` | 将调用转发给外部函数 PEM\_write\_bio\_CMS\_stream。 | 外部符号 | 调用约定未知 |
| [0x41e390](0x41e390.c) | \`&lt;EXTERNAL&gt;::a2i\_GENERAL\_NAME\` | 将调用转发给外部函数 a2i\_GENERAL\_NAME。 | 外部符号 | 调用约定未知 |
| [0x41e3a0](0x41e3a0.c) | \`&lt;EXTERNAL&gt;::OCSP\_REQUEST\_print\` | 将调用转发给外部函数 OCSP\_REQUEST\_print。 | 外部符号 | 调用约定未知 |
| [0x41e3b0](0x41e3b0.c) | \`&lt;EXTERNAL&gt;::SSL\_certs\_clear\` | 将调用转发给外部函数 SSL\_certs\_clear。 | 外部符号 | — |
| [0x41e3c0](0x41e3c0.c) | \`&lt;EXTERNAL&gt;::OCSP\_sendreq\_nbio\` | 将调用转发给外部函数 OCSP\_sendreq\_nbio。 | 外部符号 | 调用约定未知 |
| [0x41e3d0](0x41e3d0.c) | \`&lt;EXTERNAL&gt;::BF\_options\` | 将调用转发给外部函数 BF\_options。 | 外部符号 | 调用约定未知 |
| [0x41e3e0](0x41e3e0.c) | \`&lt;EXTERNAL&gt;::OpenSSL\_version\` | 将调用转发给外部函数 OpenSSL\_version。 | 外部符号 | — |
| [0x41e3f0](0x41e3f0.c) | \`&lt;EXTERNAL&gt;::SRP\_VBASE\_init\` | 将调用转发给外部函数 SRP\_VBASE\_init。 | 外部符号 | — |
| [0x41e400](0x41e400.c) | \`&lt;EXTERNAL&gt;::open64\` | 将调用转发给外部函数 open64。 | 外部符号 | 调用约定未知 |
| [0x41e410](0x41e410.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_fd\` | 将调用转发给外部函数 SSL\_get\_fd。 | 外部符号 | 调用约定未知 |
| [0x41e420](0x41e420.c) | \`&lt;EXTERNAL&gt;::SSL\_set\_verify\` | 将调用转发给外部函数 SSL\_set\_verify。 | 外部符号 | 调用约定未知 |
| [0x41e430](0x41e430.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_current\_expansion\` | 将调用转发给外部函数 SSL\_get\_current\_expansion。 | 外部符号 | 调用约定未知 |
| [0x41e440](0x41e440.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_get\_explicit\_policy\` | 将调用转发给外部函数 X509\_STORE\_CTX\_get\_explicit\_policy。 | 外部符号 | 调用约定未知 |
| [0x41e450](0x41e450.c) | \`&lt;EXTERNAL&gt;::BIO\_new\_socket\` | 将调用转发给外部函数 BIO\_new\_socket。 | 外部符号 | 调用约定未知 |
| [0x41e460](0x41e460.c) | \`&lt;EXTERNAL&gt;::X509V3\_add\_value\` | 将调用转发给外部函数 X509V3\_add\_value。 | 外部符号 | 调用约定未知 |
| [0x41e470](0x41e470.c) | \`&lt;EXTERNAL&gt;::EVP\_md\_null\` | 将调用转发给外部函数 EVP\_md\_null。 | 外部符号 | 调用约定未知 |
| [0x41e480](0x41e480.c) | \`&lt;EXTERNAL&gt;::DH\_bits\` | 将调用转发给外部函数 DH\_bits。 | 外部符号 | — |
| [0x41e490](0x41e490.c) | \`&lt;EXTERNAL&gt;::BIO\_meth\_set\_gets\` | 将调用转发给外部函数 BIO\_meth\_set\_gets。 | 外部符号 | — |
| [0x41e4a0](0x41e4a0.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_get0\_lastUpdate\` | 将调用转发给外部函数 X509\_CRL\_get0\_lastUpdate。 | 外部符号 | — |
| [0x41e4b0](0x41e4b0.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_sort\` | 将调用转发给外部函数 X509\_CRL\_sort。 | 外部符号 | 调用约定未知 |
| [0x41e4c0](0x41e4c0.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_DSA\_PUBKEY\` | 将调用转发给外部函数 PEM\_write\_bio\_DSA\_PUBKEY。 | 外部符号 | 调用约定未知 |
| [0x41e4d0](0x41e4d0.c) | \`&lt;EXTERNAL&gt;::EVP\_DecryptUpdate\` | 将调用转发给外部函数 EVP\_DecryptUpdate。 | 外部符号 | 调用约定未知 |
| [0x41e4e0](0x41e4e0.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_error\` | 将调用转发给外部函数 SSL\_get\_error。 | 外部符号 | 调用约定未知 |
| [0x41e4f0](0x41e4f0.c) | \`&lt;EXTERNAL&gt;::TS\_REQ\_set\_cert\_req\` | 将调用转发给外部函数 TS\_REQ\_set\_cert\_req。 | 外部符号 | — |
| [0x41e500](0x41e500.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_version\` | 将调用转发给外部函数 SSL\_get\_version。 | 外部符号 | 调用约定未知 |
| [0x41e510](0x41e510.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_verify\` | 将调用转发给外部函数 EVP\_PKEY\_verify。 | 外部符号 | 调用约定未知 |
| [0x41e520](0x41e520.c) | \`&lt;EXTERNAL&gt;::SSL\_set\_options\` | 将调用转发给外部函数 SSL\_set\_options。 | 外部符号 | — |
| [0x41e530](0x41e530.c) | \`&lt;EXTERNAL&gt;::PKCS7\_print\_ctx\` | 将调用转发给外部函数 PKCS7\_print\_ctx。 | 外部符号 | 调用约定未知 |
| [0x41e540](0x41e540.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x41e550](0x41e550.c) | \`&lt;EXTERNAL&gt;::ASN1\_item\_print\` | 将调用转发给外部函数 ASN1\_item\_print。 | 外部符号 | 调用约定未知 |
| [0x41e560](0x41e560.c) | \`&lt;EXTERNAL&gt;::UI\_add\_input\_string\` | 将调用转发给外部函数 UI\_add\_input\_string。 | 外部符号 | 调用约定未知 |
| [0x41e570](0x41e570.c) | \`&lt;EXTERNAL&gt;::SEED\_cbc\_encrypt\` | 将调用转发给外部函数 SEED\_cbc\_encrypt。 | 外部符号 | 调用约定未知 |
| [0x41e580](0x41e580.c) | \`&lt;EXTERNAL&gt;::PKCS7\_final\` | 将调用转发给外部函数 PKCS7\_final。 | 外部符号 | 调用约定未知 |
| [0x41e590](0x41e590.c) | \`&lt;EXTERNAL&gt;::PKCS5\_pbe2\_set\_scrypt\` | 将调用转发给外部函数 PKCS5\_pbe2\_set\_scrypt。 | 外部符号 | — |
| [0x41e5a0](0x41e5a0.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_DHparams\` | 将调用转发给外部函数 PEM\_write\_bio\_DHparams。 | 外部符号 | 调用约定未知 |
| [0x41e5b0](0x41e5b0.c) | \`&lt;EXTERNAL&gt;::BIO\_write\_ex\` | 将调用转发给外部函数 BIO\_write\_ex。 | 外部符号 | — |
| [0x41e5c0](0x41e5c0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_CTX\_ctrl\` | 将调用转发给外部函数 EVP\_PKEY\_CTX\_ctrl。 | 外部符号 | 调用约定未知 |
| [0x41e5d0](0x41e5d0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_set0\_crls\` | 将调用转发给外部函数 X509\_STORE\_CTX\_set0\_crls。 | 外部符号 | 调用约定未知 |
| [0x41e5e0](0x41e5e0.c) | \`&lt;EXTERNAL&gt;::PKCS12\_parse\` | 将调用转发给外部函数 PKCS12\_parse。 | 外部符号 | 调用约定未知 |
| [0x41e5f0](0x41e5f0.c) | \`&lt;EXTERNAL&gt;::DES\_ede3\_cbc\_encrypt\` | 将调用转发给外部函数 DES\_ede3\_cbc\_encrypt。 | 外部符号 | 调用约定未知 |
| [0x41e600](0x41e600.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_get\_cofactor\` | 将调用转发给外部函数 EC\_GROUP\_get\_cofactor。 | 外部符号 | 调用约定未知 |
| [0x41e610](0x41e610.c) | \`&lt;EXTERNAL&gt;::BIO\_vprintf\` | 将调用转发给外部函数 BIO\_vprintf。 | 外部符号 | 调用约定未知 |
| [0x41e620](0x41e620.c) | \`&lt;EXTERNAL&gt;::EC\_METHOD\_get\_field\_type\` | 将调用转发给外部函数 EC\_METHOD\_get\_field\_type。 | 外部符号 | 调用约定未知 |
| [0x41e630](0x41e630.c) | \`&lt;EXTERNAL&gt;::X509\_get\_ext\_count\` | 将调用转发给外部函数 X509\_get\_ext\_count。 | 外部符号 | 调用约定未知 |
| [0x41e640](0x41e640.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 将调用转发给外部函数 strcasecmp。 | 外部符号 | 调用约定未知 |
| [0x41e650](0x41e650.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_set\_lookup\_crls\` | 将调用转发给外部函数 X509\_STORE\_set\_lookup\_crls。 | 外部符号 | — |
| [0x41e660](0x41e660.c) | \`&lt;EXTERNAL&gt;::d2i\_PKCS12\_bio\` | 将调用转发给外部函数 d2i\_PKCS12\_bio。 | 外部符号 | 调用约定未知 |
| [0x41e670](0x41e670.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_meth\_get0\` | 将调用转发给外部函数 EVP\_PKEY\_meth\_get0。 | 外部符号 | — |
| [0x41e680](0x41e680.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_get\_token\` | 将调用转发给外部函数 TS\_RESP\_get\_token。 | 外部符号 | — |
| [0x41e690](0x41e690.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_cookie\_generate\_cb\` | 将调用转发给外部函数 SSL\_CTX\_set\_cookie\_generate\_cb。 | 外部符号 | 调用约定未知 |
| [0x41e6a0](0x41e6a0.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_error\` | 将调用转发给外部函数 OSSL\_STORE\_error。 | 外部符号 | — |
| [0x41e6b0](0x41e6b0.c) | \`&lt;EXTERNAL&gt;::SSL\_add\_file\_cert\_subjects\_to\_stack\` | 将调用转发给外部函数 SSL\_add\_file\_cert\_subjects\_to\_stack。 | 外部符号 | 调用约定未知 |
| [0x41e6c0](0x41e6c0.c) | \`&lt;EXTERNAL&gt;::strtoumax\` | 将调用转发给外部函数 strtoumax。 | 外部符号 | 调用约定未知 |
| [0x41e6d0](0x41e6d0.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDR\_hostname\_string\` | 将调用转发给外部函数 BIO\_ADDR\_hostname\_string。 | 外部符号 | — |
| [0x41e6e0](0x41e6e0.c) | \`&lt;EXTERNAL&gt;::CMS\_RecipientInfo\_type\` | 将调用转发给外部函数 CMS\_RecipientInfo\_type。 | 外部符号 | 调用约定未知 |
| [0x41e6f0](0x41e6f0.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_X509\_REQ\` | 将调用转发给外部函数 PEM\_read\_bio\_X509\_REQ。 | 外部符号 | 调用约定未知 |
| [0x41e700](0x41e700.c) | \`&lt;EXTERNAL&gt;::OCSP\_cert\_id\_new\` | 将调用转发给外部函数 OCSP\_cert\_id\_new。 | 外部符号 | 调用约定未知 |
| [0x41e710](0x41e710.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_copy\_parameters\` | 将调用转发给外部函数 EVP\_PKEY\_copy\_parameters。 | 外部符号 | 调用约定未知 |
| [0x41e720](0x41e720.c) | \`&lt;EXTERNAL&gt;::CMS\_data\` | 将调用转发给外部函数 CMS\_data。 | 外部符号 | 调用约定未知 |
| [0x41e730](0x41e730.c) | \`&lt;EXTERNAL&gt;::X509\_get\_default\_cert\_dir\` | 将调用转发给外部函数 X509\_get\_default\_cert\_dir。 | 外部符号 | 调用约定未知 |
| [0x41e740](0x41e740.c) | \`&lt;EXTERNAL&gt;::SSL\_accept\` | 将调用转发给外部函数 SSL\_accept。 | 外部符号 | 调用约定未知 |
| [0x41e750](0x41e750.c) | \`&lt;EXTERNAL&gt;::DSA\_new\` | 将调用转发给外部函数 DSA\_new。 | 外部符号 | 调用约定未知 |
| [0x41e760](0x41e760.c) | \`&lt;EXTERNAL&gt;::CMS\_ReceiptRequest\_free\` | 将调用转发给外部函数 CMS\_ReceiptRequest\_free。 | 外部符号 | 调用约定未知 |
| [0x41e770](0x41e770.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_memcmp\` | 将调用转发给外部函数 CRYPTO\_memcmp。 | 外部符号 | 调用约定未知 |
| [0x41e780](0x41e780.c) | \`&lt;EXTERNAL&gt;::RSA\_get0\_key\` | 将调用转发给外部函数 RSA\_get0\_key。 | 外部符号 | — |
| [0x41e790](0x41e790.c) | \`&lt;EXTERNAL&gt;::PBE2PARAM\_free\` | 将调用转发给外部函数 PBE2PARAM\_free。 | 外部符号 | 调用约定未知 |
| [0x41e7a0](0x41e7a0.c) | \`&lt;EXTERNAL&gt;::SSL\_get0\_dane\_authority\` | 将调用转发给外部函数 SSL\_get0\_dane\_authority。 | 外部符号 | — |
| [0x41e7b0](0x41e7b0.c) | \`&lt;EXTERNAL&gt;::PKCS12\_free\` | 将调用转发给外部函数 PKCS12\_free。 | 外部符号 | 调用约定未知 |
| [0x41e7c0](0x41e7c0.c) | \`&lt;EXTERNAL&gt;::OCSP\_REQ\_CTX\_set1\_req\` | 将调用转发给外部函数 OCSP\_REQ\_CTX\_set1\_req。 | 外部符号 | 调用约定未知 |
| [0x41e7d0](0x41e7d0.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestVerify\` | 将调用转发给外部函数 EVP\_DigestVerify。 | 外部符号 | — |
| [0x41e7e0](0x41e7e0.c) | \`&lt;EXTERNAL&gt;::OCSP\_BASICRESP\_new\` | 将调用转发给外部函数 OCSP\_BASICRESP\_new。 | 外部符号 | 调用约定未知 |
| [0x41e7f0](0x41e7f0.c) | \`&lt;EXTERNAL&gt;::OCSP\_request\_add0\_id\` | 将调用转发给外部函数 OCSP\_request\_add0\_id。 | 外部符号 | 调用约定未知 |
| [0x41e800](0x41e800.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_do\_all\_sorted\` | 将调用转发给外部函数 EVP\_CIPHER\_do\_all\_sorted。 | 外部符号 | 调用约定未知 |
| [0x41e810](0x41e810.c) | \`&lt;EXTERNAL&gt;::ASYNC\_init\_thread\` | 将调用转发给外部函数 ASYNC\_init\_thread。 | 外部符号 | — |
| [0x41e820](0x41e820.c) | \`&lt;EXTERNAL&gt;::EVP\_EncryptInit\_ex\` | 将调用转发给外部函数 EVP\_EncryptInit\_ex。 | 外部符号 | 调用约定未知 |
| [0x41e830](0x41e830.c) | \`&lt;EXTERNAL&gt;::NETSCAPE\_SPKI\_set\_pubkey\` | 将调用转发给外部函数 NETSCAPE\_SPKI\_set\_pubkey。 | 外部符号 | 调用约定未知 |
| [0x41e840](0x41e840.c) | \`&lt;EXTERNAL&gt;::EVP\_EncryptUpdate\` | 将调用转发给外部函数 EVP\_EncryptUpdate。 | 外部符号 | 调用约定未知 |
| [0x41e850](0x41e850.c) | \`&lt;EXTERNAL&gt;::RSA\_new\_method\` | 将调用转发给外部函数 RSA\_new\_method。 | 外部符号 | 调用约定未知 |
| [0x41e860](0x41e860.c) | \`&lt;EXTERNAL&gt;::d2i\_DSAparams\` | 将调用转发给外部函数 d2i\_DSAparams。 | 外部符号 | 调用约定未知 |
| [0x41e870](0x41e870.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_get\_default\_digest\_nid\` | 将调用转发给外部函数 EVP\_PKEY\_get\_default\_digest\_nid。 | 外部符号 | 调用约定未知 |
| [0x41e880](0x41e880.c) | \`&lt;EXTERNAL&gt;::OCSP\_SINGLERESP\_add1\_ext\_i2d\` | 将调用转发给外部函数 OCSP\_SINGLERESP\_add1\_ext\_i2d。 | 外部符号 | 调用约定未知 |
| [0x41e890](0x41e890.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_verify\` | 将调用转发给外部函数 SSL\_CTX\_set\_verify。 | 外部符号 | 调用约定未知 |
| [0x41e8a0](0x41e8a0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x41e8b0](0x41e8b0.c) | \`&lt;EXTERNAL&gt;::ASN1\_item\_unpack\` | 将调用转发给外部函数 ASN1\_item\_unpack。 | 外部符号 | 调用约定未知 |
| [0x41e8c0](0x41e8c0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_tlsext\_max\_fragment\_length\` | 将调用转发给外部函数 SSL\_CTX\_set\_tlsext\_max\_fragment\_length。 | 外部符号 | — |
| [0x41e8d0](0x41e8d0.c) | \`&lt;EXTERNAL&gt;::DH\_get0\_pqg\` | 将调用转发给外部函数 DH\_get0\_pqg。 | 外部符号 | — |
| [0x41e8e0](0x41e8e0.c) | \`&lt;EXTERNAL&gt;::SEED\_set\_key\` | 将调用转发给外部函数 SEED\_set\_key。 | 外部符号 | 调用约定未知 |
| [0x41e8f0](0x41e8f0.c) | \`&lt;EXTERNAL&gt;::ERR\_print\_errors\` | 将调用转发给外部函数 ERR\_print\_errors。 | 外部符号 | 调用约定未知 |
| [0x41e900](0x41e900.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_mem\_ctrl\` | 将调用转发给外部函数 CRYPTO\_mem\_ctrl。 | 外部符号 | 调用约定未知 |
| [0x41e910](0x41e910.c) | \`&lt;EXTERNAL&gt;::PKCS8\_PRIV\_KEY\_INFO\_free\` | 将调用转发给外部函数 PKCS8\_PRIV\_KEY\_INFO\_free。 | 外部符号 | 调用约定未知 |
| [0x41e920](0x41e920.c) | \`&lt;EXTERNAL&gt;::CMS\_sign\_receipt\` | 将调用转发给外部函数 CMS\_sign\_receipt。 | 外部符号 | 调用约定未知 |
| [0x41e930](0x41e930.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_X509\_REQ\` | 将调用转发给外部函数 PEM\_write\_bio\_X509\_REQ。 | 外部符号 | 调用约定未知 |
| [0x41e940](0x41e940.c) | \`&lt;EXTERNAL&gt;::BN\_GENCB\_free\` | 将调用转发给外部函数 BN\_GENCB\_free。 | 外部符号 | — |
| [0x41e950](0x41e950.c) | \`&lt;EXTERNAL&gt;::PKCS12\_SAFEBAG\_get\_nid\` | 将调用转发给外部函数 PKCS12\_SAFEBAG\_get\_nid。 | 外部符号 | — |
| [0x41e960](0x41e960.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_get\_obj\_by\_subject\` | 将调用转发给外部函数 X509\_STORE\_CTX\_get\_obj\_by\_subject。 | 外部符号 | — |
| [0x41e970](0x41e970.c) | \`&lt;EXTERNAL&gt;::BN\_free\` | 将调用转发给外部函数 BN\_free。 | 外部符号 | 调用约定未知 |
| [0x41e980](0x41e980.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_DIR\_end\` | 将调用转发给外部函数 OPENSSL\_DIR\_end。 | 外部符号 | — |
| [0x41e990](0x41e990.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_PUBKEY\` | 将调用转发给外部函数 PEM\_read\_bio\_PUBKEY。 | 外部符号 | 调用约定未知 |
| [0x41e9a0](0x41e9a0.c) | \`&lt;EXTERNAL&gt;::SSL\_CIPHER\_get\_id\` | 将调用转发给外部函数 SSL\_CIPHER\_get\_id。 | 外部符号 | 调用约定未知 |
| [0x41e9b0](0x41e9b0.c) | \`&lt;EXTERNAL&gt;::ASN1\_STRING\_length\` | 将调用转发给外部函数 ASN1\_STRING\_length。 | 外部符号 | 调用约定未知 |
| [0x41e9c0](0x41e9c0.c) | \`&lt;EXTERNAL&gt;::UI\_free\` | 将调用转发给外部函数 UI\_free。 | 外部符号 | 调用约定未知 |
| [0x41e9d0](0x41e9d0.c) | \`&lt;EXTERNAL&gt;::NETSCAPE\_CERT\_SEQUENCE\_free\` | 将调用转发给外部函数 NETSCAPE\_CERT\_SEQUENCE\_free。 | 外部符号 | 调用约定未知 |
| [0x41e9e0](0x41e9e0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_get0\_policy\_tree\` | 将调用转发给外部函数 X509\_STORE\_CTX\_get0\_policy\_tree。 | 外部符号 | 调用约定未知 |
| [0x41e9f0](0x41e9f0.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_PrivateKey\` | 将调用转发给外部函数 PEM\_write\_bio\_PrivateKey。 | 外部符号 | 调用约定未知 |
| [0x41ea00](0x41ea00.c) | \`&lt;EXTERNAL&gt;::DTLS\_client\_method\` | 将调用转发给外部函数 DTLS\_client\_method。 | 外部符号 | — |
| [0x41ea10](0x41ea10.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_asn1\_find\` | 将调用转发给外部函数 EVP\_PKEY\_asn1\_find。 | 外部符号 | 调用约定未知 |
| [0x41ea20](0x41ea20.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set1\_host\` | 将调用转发给外部函数 X509\_VERIFY\_PARAM\_set1\_host。 | 外部符号 | — |
| [0x41ea30](0x41ea30.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_clear\_free\` | 将调用转发给外部函数 CRYPTO\_clear\_free。 | 外部符号 | — |
| [0x41ea40](0x41ea40.c) | \`&lt;EXTERNAL&gt;::RSA\_print\` | 将调用转发给外部函数 RSA\_print。 | 外部符号 | 调用约定未知 |
| [0x41ea50](0x41ea50.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_EC\_PUBKEY\` | 将调用转发给外部函数 PEM\_write\_bio\_EC\_PUBKEY。 | 外部符号 | 调用约定未知 |
| [0x41ea60](0x41ea60.c) | \`&lt;EXTERNAL&gt;::PKCS12\_SAFEBAG\_get\_bag\_nid\` | 将调用转发给外部函数 PKCS12\_SAFEBAG\_get\_bag\_nid。 | 外部符号 | — |
| [0x41ea70](0x41ea70.c) | \`&lt;EXTERNAL&gt;::ASN1\_generate\_nconf\` | 将调用转发给外部函数 ASN1\_generate\_nconf。 | 外部符号 | 调用约定未知 |
| [0x41ea80](0x41ea80.c) | \`FUN\_0041ea80\` | 功能未能确认；可见对 BIO\_printf、X509\_REQ\_get\_subject\_name 的调用。 | 未确认 | — |
| [0x41f86c](0x41f86c.c) | \`FUN\_0041f86c\` | 功能未能确认；可见对 BIO\_new\_file、ERR\_print\_errors 的调用。 | 未确认 | — |
| [0x41facc](0x41facc.c) | \`FUN\_0041facc\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x41fbb4](0x41fbb4.c) | \`FUN\_0041fbb4\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x41fc78](0x41fc78.c) | \`FUN\_0041fc78\` | 功能未能确认；可见对 kill、sleep 的调用。 | 未确认 | 子程序不返回 |
| [0x41fcd0](0x41fcd0.c) | \`FUN\_0041fcd0\` | 功能未能确认；可见计算字符串长度、比较两个字符串的操作。 | 未确认 | — |
| [0x41fd34](0x41fd34.c) | \`FUN\_0041fd34\` | 功能未能确认；可见对 strlen、memcpy 的调用。 | 未确认 | — |
| [0x41fde8](0x41fde8.c) | \`FUN\_0041fde8\` | 功能未能确认；可见对 BIO\_printf、BIO\_ctrl 的调用。 | 未确认 | — |
| [0x41ffd0](0x41ffd0.c) | \`FUN\_0041ffd0\` | 功能未能确认；可见对 SSL\_shutdown、SSL\_get\_error 的调用。 | 未确认 | — |
| [0x420028](0x420028.c) | \`FUN\_00420028\` | 功能未能确认；可见对 SSL\_CTX\_ctrl、SSL\_CTX\_sess\_set\_new\_cb 的调用。 | 未确认 | — |
| [0x420080](0x420080.c) | \`FUN\_00420080\` | 功能未能确认；可见对 BIO\_new\_file、PEM\_read\_bio\_DHparams 的调用。 | 未确认 | — |
| [0x4200d4](0x4200d4.c) | \`FUN\_004200d4\` | 功能未能确认；可见对 BIO\_printf、BIO\_ctrl 的调用。 | 未确认 | — |
| [0x420140](0x420140.c) | \`FUN\_00420140\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x420550](0x420550.c) | \`entry\` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | 子程序不返回 |
| [0x420598](0x420598.c) | \`FUN\_00420598\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x4205b0](0x4205b0.c) | \`FUN\_004205b0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x4205e0](0x4205e0.c) | \`FUN\_004205e0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x420618](0x420618.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_004205b0。 | 未确认 | — |
| [0x420648](0x420648.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x42064c](0x42064c.c) | \`FUN\_0042064c\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、BUF\_MEM\_new 的调用。 | 未确认 | — |
| [0x420e68](0x420e68.c) | \`FUN\_00420e68\` | 功能未能确认；可见对 X509\_get\_subject\_name、X509\_NAME\_oneline 的调用。 | 未确认 | — |
| [0x421360](0x421360.c) | \`FUN\_00421360\` | 功能未能确认；可见对 NCONF\_get\_string、BIO\_printf 的调用。 | 未确认 | — |
| [0x4213b4](0x4213b4.c) | \`FUN\_004213b4\` | 功能未能确认；可见对 CRYPTO\_strdup、BIO\_printf 的调用。 | 未确认 | — |
| [0x421634](0x421634.c) | \`FUN\_00421634\` | 功能未能确认；可见对 X509\_REVOKED\_set\_revocationDate、ASN1\_ENUMERATED\_new 的调用。 | 未确认 | — |
| [0x423e58](0x423e58.c) | \`FUN\_00423e58\` | 功能未能确认；可见对 TLS\_server\_method、OPENSSL\_cipher\_name 的调用。 | 未确认 | — |
| [0x424288](0x424288.c) | \`FUN\_00424288\` | 功能未能确认；可见对 X509\_STORE\_CTX\_get\_error 的调用。 | 未确认 | — |
| [0x4242d8](0x4242d8.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_push\` | 将调用转发给外部函数 OPENSSL\_sk\_push。 | 外部符号 | — |
| [0x4242dc](0x4242dc.c) | \`FUN\_004242dc\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x424380](0x424380.c) | \`FUN\_00424380\` | 功能未能确认；可见对 BIO\_new\_file、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x4261ac](0x4261ac.c) | \`FUN\_004261ac\` | 功能未能确认；可见对 EVP\_sha1、X509\_LOOKUP\_file 的调用。 | 未确认 | — |
| [0x426988](0x426988.c) | \`FUN\_00426988\` | 功能未能确认；可见对 d2i\_X509\_CRL\_bio、PEM\_read\_bio\_X509\_CRL 的调用。 | 未确认 | — |
| [0x426db0](0x426db0.c) | \`FUN\_00426db0\` | 功能未能确认；可见对 BIO\_read、BIO\_printf 的调用。 | 未确认 | — |
| [0x42708c](0x42708c.c) | \`FUN\_0042708c\` | 功能未能确认；可见对 EVP\_get\_digestbyname、BIO\_printf 的调用。 | 未确认 | — |
| [0x427aa4](0x427aa4.c) | \`FUN\_00427aa4\` | 功能未能确认；可见对 BN\_GENCB\_get\_arg、BIO\_write 的调用。 | 未确认 | — |
| [0x427b14](0x427b14.c) | \`FUN\_00427b14\` | 功能未能确认；可见对 BIO\_printf、PEM\_read\_bio\_DHparams 的调用。 | 未确认 | — |
| [0x428324](0x428324.c) | \`FUN\_00428324\` | 功能未能确认；可见对 BIO\_printf、EVP\_PKEY\_get1\_DSA 的调用。 | 未确认 | — |
| [0x4287d0](0x4287d0.c) | \`FUN\_004287d0\` | 功能未能确认；可见对 BN\_GENCB\_get\_arg、BIO\_write 的调用。 | 未确认 | — |
| [0x428840](0x428840.c) | \`FUN\_00428840\` | 功能未能确认；可见对 ASN1\_d2i\_bio、PEM\_read\_bio\_DSAparams 的调用。 | 未确认 | — |
| [0x428e08](0x428e08.c) | \`FUN\_00428e08\` | 功能未能确认；可见对 BIO\_printf、d2i\_ECPrivateKey\_bio 的调用。 | 未确认 | — |
| [0x4293b4](0x4293b4.c) | \`FUN\_004293b4\` | 功能未能确认；可见对 EC\_get\_builtin\_curves、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x429ed4](0x429ed4.c) | \`FUN\_00429ed4\` | 功能未能确认；可见对 strlen、BIO\_printf 的调用。 | 未确认 | — |
| [0x429fdc](0x429fdc.c) | \`FUN\_00429fdc\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、EVP\_get\_cipherbyname 的调用。 | 未确认 | — |
| [0x42a0a8](0x42a0a8.c) | \`FUN\_0042a0a8\` | 功能未能确认；可见对 strcmp、EVP\_get\_cipherbyname 的调用。 | 未确认 | — |
| [0x42b034](0x42b034.c) | \`FUN\_0042b034\` | 功能未能确认；可见对 strlen、CRYPTO\_realloc 的调用。 | 未确认 | — |
| [0x42b150](0x42b150.c) | \`FUN\_0042b150\` | 功能未能确认；可见对 OSSL\_STORE\_LOADER\_get0\_engine、OSSL\_STORE\_LOADER\_get0\_scheme 的调用。 | 未确认 | — |
| [0x42b1b4](0x42b1b4.c) | \`FUN\_0042b1b4\` | 功能未能确认；可见对 OPENSSL\_sk\_num、BIO\_printf 的调用。 | 未确认 | — |
| [0x42b2e8](0x42b2e8.c) | \`FUN\_0042b2e8\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、OPENSSL\_sk\_push 的调用。 | 未确认 | — |
| [0x42bcec](0x42bcec.c) | \`FUN\_0042bcec\` | 功能未能确认；可见对 \_\_isoc99\_sscanf、OPENSSL\_init\_ssl 的调用。 | 未确认 | — |
| [0x42bddc](0x42bddc.c) | \`FUN\_0042bddc\` | 功能未能确认；可见对 BIO\_printf、PEM\_read\_bio\_DSAparams 的调用。 | 未确认 | — |
| [0x42c0ac](0x42c0ac.c) | \`FUN\_0042c0ac\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_get\_app\_data、EVP\_PKEY\_CTX\_get\_keygen\_info 的调用。 | 未确认 | — |
| [0x42c150](0x42c150.c) | \`FUN\_0042c150\` | 功能未能确认；可见对 EVP\_PKEY\_asn1\_find\_str、ENGINE\_get\_pkey\_asn1\_meth\_str 的调用。 | 未确认 | — |
| [0x42c288](0x42c288.c) | \`FUN\_0042c288\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_set\_cb、EVP\_PKEY\_CTX\_set\_app\_data 的调用。 | 未确认 | — |
| [0x42c7a0](0x42c7a0.c) | \`FUN\_0042c7a0\` | 功能未能确认；可见对 BN\_GENCB\_get\_arg、BIO\_write 的调用。 | 未确认 | — |
| [0x42c828](0x42c828.c) | \`FUN\_0042c828\` | 功能未能确认；可见对 BN\_GENCB\_new、BN\_new 的调用。 | 未确认 | — |
| [0x42cc00](0x42cc00.c) | \`FUN\_0042cc00\` | 功能未能确认；可见对 BIO\_printf、BIO\_free 的调用。 | 未确认 | — |
| [0x42ce50](0x42ce50.c) | \`FUN\_0042ce50\` | 将 param\_1 写入 DAT\_00492de8。 | 已注释 | — |
| [0x42ce5c](0x42ce5c.c) | \`FUN\_0042ce5c\` | 功能未能确认；可见对 shutdown 的调用。 | 未确认 | — |
| [0x42ce78](0x42ce78.c) | \`FUN\_0042ce78\` | 功能未能确认；可见对 memcpy、i2d\_OCSP\_RESPONSE 的调用。 | 未确认 | — |
| [0x42cf00](0x42cf00.c) | \`FUN\_0042cf00\` | 功能未能确认；可见对 syslog 的调用。 | 未确认 | — |
| [0x42cf40](0x42cf40.c) | \`FUN\_0042cf40\` | 功能未能确认；可见对 vsnprintf、syslog 的调用。 | 未确认 | — |
| [0x42d084](0x42d084.c) | \`FUN\_0042d084\` | 功能未能确认；可见对 BIO\_ctrl、BIO\_pop 的调用。 | 未确认 | — |
| [0x42d3ac](0x42d3ac.c) | \`FUN\_0042d3ac\` | 功能未能确认；可见对 BIO\_new\_connect、BIO\_printf 的调用。 | 未确认 | — |
| [0x42f460](0x42f460.c) | \`FUN\_0042f460\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x42f4d0](0x42f4d0.c) | \`FUN\_0042f4d0\` | 功能未能确认；可见对 BIO\_printf 的调用。 | 未确认 | — |
| [0x42f5d0](0x42f5d0.c) | \`FUN\_0042f5d0\` | 功能未能确认；可见对 strcmp、BIO\_printf 的调用。 | 未确认 | — |
| [0x42fa3c](0x42fa3c.c) | \`FUN\_0042fa3c\` | 功能未能确认；可见对 qsort、OPENSSL\_LH\_new 的调用。 | 未确认 | — |
| [0x42faec](0x42faec.c) | \`FUN\_0042faec\` | 功能未能确认；可见对 OPENSSL\_LH\_retrieve、EVP\_get\_digestbyname 的调用。 | 未确认 | — |
| [0x42fc70](0x42fc70.c) | \`FUN\_0042fc70\` | 功能未能确认；可见对 BIO\_printf 的调用。 | 未确认 | — |
| [0x42fe54](0x42fe54.c) | \`FUN\_0042fe54\` | 功能未能确认；可见对 EVP\_CIPHER\_nid、OBJ\_nid2sn 的调用。 | 未确认 | — |
| [0x42fec4](0x42fec4.c) | \`FUN\_0042fec4\` | 功能未能确认；可见对 EVP\_MD\_type、OBJ\_nid2sn 的调用。 | 未确认 | — |
| [0x42ff34](0x42ff34.c) | \`FUN\_0042ff34\` | 功能未能确认；可见对 strlen、OPENSSL\_strlcpy 的调用。 | 未确认 | — |
| [0x4303dc](0x4303dc.c) | \`FUN\_004303dc\` | 功能未能确认；可见对 RAND\_bytes、strlen 的调用。 | 未确认 | — |
| [0x431884](0x431884.c) | \`FUN\_00431884\` | 功能未能确认；可见对 X509\_ALGOR\_get0、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x431b24](0x431b24.c) | \`FUN\_00431b24\` | 功能未能确认；可见对 strcmp、OBJ\_txt2nid 的调用。 | 未确认 | — |
| [0x431c10](0x431c10.c) | \`FUN\_00431c10\` | 功能未能确认；可见对 BIO\_printf 的调用。 | 未确认 | — |
| [0x431c70](0x431c70.c) | \`FUN\_00431c70\` | 功能未能确认；可见对 OPENSSL\_sk\_num、BIO\_printf 的调用。 | 未确认 | — |
| [0x431e44](0x431e44.c) | \`FUN\_00431e44\` | 功能未能确认；可见对 PKCS12\_SAFEBAG\_get0\_attrs、PKCS12\_SAFEBAG\_get\_nid 的调用。 | 未确认 | — |
| [0x432170](0x432170.c) | \`FUN\_00432170\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x43220c](0x43220c.c) | \`FUN\_0043220c\` | 功能未能确认；可见对 PKCS12\_unpack\_authsafes、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x43303c](0x43303c.c) | \`FUN\_0043303c\` | 功能未能确认；可见对 d2i\_PKCS7\_bio、PEM\_read\_bio\_PKCS7 的调用。 | 未确认 | — |
| [0x433c20](0x433c20.c) | \`FUN\_00433c20\` | 功能未能确认；可见对 BIO\_printf、EVP\_PKEY\_CTX\_new 的调用。 | 未确认 | — |
| [0x43406c](0x43406c.c) | \`FUN\_0043406c\` | 功能未能确认；可见对 BIO\_printf、EVP\_PKEY\_free 的调用。 | 未确认 | — |
| [0x4342d0](0x4342d0.c) | \`FUN\_004342d0\` | 功能未能确认；可见对 EVP\_PKEY\_encrypt、EVP\_PKEY\_sign 的调用。 | 未确认 | — |
| [0x43432c](0x43432c.c) | \`FUN\_0043432c\` | 功能未能确认；可见对 X509\_get\_pubkey、X509\_free 的调用。 | 未确认 | — |
| [0x434d64](0x434d64.c) | \`FUN\_00434d64\` | 功能未能确认；可见对 BIO\_printf、BN\_new 的调用。 | 未确认 | — |
| [0x43528c](0x43528c.c) | \`FUN\_0043528c\` | 功能未能确认；可见对 memcmp、BIO\_printf 的调用。 | 未确认 | — |
| [0x4354d4](0x4354d4.c) | \`FUN\_004354d4\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、OPENSSL\_hexchar2int 的调用。 | 未确认 | — |
| [0x4355f4](0x4355f4.c) | \`FUN\_004355f4\` | 功能未能确认；可见对 access、BIO\_printf 的调用。 | 未确认 | — |
| [0x435e0c](0x435e0c.c) | \`FUN\_00435e0c\` | 功能未能确认；可见对 BIO\_printf、EVP\_sha1 的调用。 | 未确认 | — |
| [0x435fbc](0x435fbc.c) | \`FUN\_00435fbc\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_get\_app\_data、EVP\_PKEY\_CTX\_get\_keygen\_info 的调用。 | 未确认 | — |
| [0x436064](0x436064.c) | \`FUN\_00436064\` | 功能未能确认；可见对 strncmp、BIO\_new\_file 的调用。 | 未确认 | — |
| [0x4363e8](0x4363e8.c) | \`FUN\_004363e8\` | 功能未能确认；可见对 X509\_REQ\_set\_subject\_name、X509\_NAME\_free 的调用。 | 未确认 | — |
| [0x436450](0x436450.c) | \`FUN\_00436450\` | 功能未能确认；可见对 EVP\_PKEY\_get\_default\_digest\_nid、EVP\_DigestSignInit 的调用。 | 未确认 | — |
| [0x436534](0x436534.c) | \`FUN\_00436534\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、X509\_sign\_ctx 的调用。 | 未确认 | — |
| [0x4365ac](0x4365ac.c) | \`FUN\_004365ac\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、X509\_REQ\_sign\_ctx 的调用。 | 未确认 | — |
| [0x436624](0x436624.c) | \`FUN\_00436624\` | 功能未能确认；可见对 EVP\_des\_ede3\_cbc、BIO\_printf 的调用。 | 未确认 | — |
| [0x4385d8](0x4385d8.c) | \`FUN\_004385d8\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、X509\_CRL\_sign\_ctx 的调用。 | 未确认 | — |
| [0x438650](0x438650.c) | \`FUN\_00438650\` | 功能未能确认；可见对 EVP\_PKEY\_get1\_RSA、EVP\_PKEY\_free 的调用。 | 未确认 | — |
| [0x438c10](0x438c10.c) | \`FUN\_00438c10\` | 功能未能确认；可见对 RSA\_free、BIO\_free 的调用。 | 未确认 | — |
| [0x439208](0x439208.c) | \`FUN\_00439208\` | 功能未能确认；可见对 SSL\_ctrl、BIO\_puts 的调用。 | 未确认 | — |
| [0x4392ec](0x4392ec.c) | \`FUN\_004392ec\` | 功能未能确认；可见对 SSL\_get\_srp\_N、SSL\_get\_srp\_g 的调用。 | 未确认 | — |
| [0x4394f4](0x4394f4.c) | \`FUN\_004394f4\` | 功能未能确认；可见对 password\_callback、BIO\_printf 的调用。 | 未确认 | — |
| [0x439618](0x439618.c) | \`FUN\_00439618\` | 功能未能确认；可见对 BIO\_printf、BIO\_write 的调用。 | 未确认 | — |
| [0x439708](0x439708.c) | \`FUN\_00439708\` | 功能未能确认；可见对 BIO\_printf、BIO\_snprintf 的调用。 | 未确认 | — |
| [0x4398dc](0x4398dc.c) | \`FUN\_004398dc\` | 功能未能确认；可见对 OPENSSL\_hexstr2buf、BIO\_printf 的调用。 | 未确认 | — |
| [0x439b6c](0x439b6c.c) | \`FUN\_00439b6c\` | 功能未能确认；可见对 \_\_errno\_location、strtol 的调用。 | 未确认 | — |
| [0x439c40](0x439c40.c) | \`FUN\_00439c40\` | 功能未能确认；可见对 SSL\_version、SSL\_get\_SSL\_CTX 的调用。 | 未确认 | — |
| [0x43a34c](0x43a34c.c) | \`FUN\_0043a34c\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_strdup 的调用。 | 未确认 | — |
| [0x43a3a8](0x43a3a8.c) | \`FUN\_0043a3a8\` | 功能未能确认；可见对 BIO\_new\_file、BIO\_printf 的调用。 | 未确认 | — |
| [0x43a468](0x43a468.c) | \`FUN\_0043a468\` | 功能未能确认；可见对 SSL\_get\_servername、SSL\_get\_servername\_type 的调用。 | 未确认 | — |
| [0x43e144](0x43e144.c) | \`FUN\_0043e144\` | 功能未能确认。 | 未确认 | — |
| [0x43e164](0x43e164.c) | \`FUN\_0043e164\` | 功能未能确认；可见对 SSL\_CTX\_ctrl、BIO\_printf 的调用。 | 未确认 | — |
| [0x43e384](0x43e384.c) | \`FUN\_0043e384\` | 功能未能确认；可见对 SSL\_get\_session、PEM\_write\_bio\_SSL\_SESSION 的调用。 | 未确认 | — |
| [0x43f6a0](0x43f6a0.c) | \`FUN\_0043f6a0\` | 功能未能确认；可见对 BIO\_puts、SSL\_get\_certificate 的调用。 | 未确认 | — |
| [0x43facc](0x43facc.c) | \`FUN\_0043facc\` | 功能未能确认；可见对 SSL\_get\_srp\_username、BIO\_printf 的调用。 | 未确认 | — |
| [0x43fba8](0x43fba8.c) | \`FUN\_0043fba8\` | 功能未能确认；可见对 SSL\_get\_servername、BIO\_printf 的调用。 | 未确认 | — |
| [0x43fccc](0x43fccc.c) | \`FUN\_0043fccc\` | 功能未能确认；可见对 BIO\_printf、BIO\_ctrl 的调用。 | 未确认 | — |
| [0x43febc](0x43febc.c) | \`FUN\_0043febc\` | 功能未能确认；可见对 BIO\_printf、BIO\_write 的调用。 | 未确认 | — |
| [0x440004](0x440004.c) | \`FUN\_00440004\` | 功能未能确认；可见对 RAND\_bytes、strlen 的调用。 | 未确认 | — |
| [0x4400a4](0x4400a4.c) | \`FUN\_004400a4\` | 功能未能确认；可见对 SSL\_SESSION\_get\_id、memcmp 的调用。 | 未确认 | — |
| [0x440184](0x440184.c) | \`FUN\_00440184\` | 功能未能确认；可见对 BIO\_printf、memcmp 的调用。 | 未确认 | — |
| [0x440234](0x440234.c) | \`FUN\_00440234\` | 功能未能确认；可见对 SSL\_SESSION\_get\_id、i2d\_SSL\_SESSION 的调用。 | 未确认 | — |
| [0x4403b0](0x4403b0.c) | \`FUN\_004403b0\` | 功能未能确认；可见对 strlen、memcmp 的调用。 | 未确认 | — |
| [0x440524](0x440524.c) | \`FUN\_00440524\` | 功能未能确认；可见对 BIO\_socket\_nbio、ERR\_print\_errors 的调用。 | 未确认 | — |
| [0x443544](0x443544.c) | \`FUN\_00443544\` | 功能未能确认；可见对 BIO\_s\_connect、BIO\_new 的调用。 | 未确认 | — |
| [0x443d84](0x443d84.c) | \`FUN\_00443d84\` | 功能未能确认；可见对 ASN1\_d2i\_bio、PEM\_read\_bio\_SSL\_SESSION 的调用。 | 未确认 | — |
| [0x44411c](0x44411c.c) | \`FUN\_0044411c\` | 功能未能确认；可见对 X509\_STORE\_CTX\_get\_error 的调用。 | 未确认 | — |
| [0x444164](0x444164.c) | \`FUN\_00444164\` | 功能未能确认；可见对 X509\_VERIFY\_PARAM\_new、BIO\_printf 的调用。 | 未确认 | — |
| [0x44507c](0x44507c.c) | \`FUN\_0044507c\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x4450e4](0x4450e4.c) | \`FUN\_004450e4\` | 功能未能确认；可见对 signal 的调用。 | 未确认 | — |
| [0x44510c](0x44510c.c) | \`FUN\_0044510c\` | 功能未能确认；可见对 RAND\_bytes 的调用。 | 未确认 | — |
| [0x445180](0x445180.c) | \`FUN\_00445180\` | 功能未能确认；可见对 EVP\_PKEY\_derive 的调用。 | 未确认 | — |
| [0x445204](0x445204.c) | \`FUN\_00445204\` | 功能未能确认；可见对 EVP\_Digest 的调用。 | 未确认 | — |
| [0x445578](0x445578.c) | \`FUN\_00445578\` | 功能未能确认；可见对 EVP\_EncryptUpdate、EVP\_CipherInit\_ex 的调用。 | 未确认 | — |
| [0x4456cc](0x4456cc.c) | \`FUN\_004456cc\` | 功能未能确认；可见对 CRYPTO\_gcm128\_aad 的调用。 | 未确认 | — |
| [0x445748](0x445748.c) | \`FUN\_00445748\` | 功能未能确认；可见对 AES\_ige\_encrypt 的调用。 | 未确认 | — |
| [0x4457dc](0x4457dc.c) | \`FUN\_004457dc\` | 功能未能确认；可见对 AES\_ige\_encrypt 的调用。 | 未确认 | — |
| [0x445870](0x445870.c) | \`FUN\_00445870\` | 功能未能确认；可见对 AES\_ige\_encrypt 的调用。 | 未确认 | — |
| [0x445904](0x445904.c) | \`FUN\_00445904\` | 功能未能确认；可见对 AES\_cbc\_encrypt 的调用。 | 未确认 | — |
| [0x445998](0x445998.c) | \`FUN\_00445998\` | 功能未能确认；可见对 AES\_cbc\_encrypt 的调用。 | 未确认 | — |
| [0x445a2c](0x445a2c.c) | \`FUN\_00445a2c\` | 功能未能确认；可见对 AES\_cbc\_encrypt 的调用。 | 未确认 | — |
| [0x445ac0](0x445ac0.c) | \`FUN\_00445ac0\` | 功能未能确认；可见对 DES\_ede3\_cbc\_encrypt 的调用。 | 未确认 | — |
| [0x445b60](0x445b60.c) | \`FUN\_00445b60\` | 功能未能确认；可见对 DES\_ncbc\_encrypt 的调用。 | 未确认 | — |
| [0x445bf4](0x445bf4.c) | \`FUN\_00445bf4\` | 功能未能确认；可见对 RC4 的调用。 | 未确认 | — |
| [0x445c74](0x445c74.c) | \`FUN\_00445c74\` | 功能未能确认；可见对 EVP\_ripemd160、EVP\_Digest 的调用。 | 未确认 | — |
| [0x445d0c](0x445d0c.c) | \`FUN\_00445d0c\` | 功能未能确认；可见对 WHIRLPOOL 的调用。 | 未确认 | — |
| [0x445d84](0x445d84.c) | \`FUN\_00445d84\` | 功能未能确认；可见对 SHA512 的调用。 | 未确认 | — |
| [0x445dfc](0x445dfc.c) | \`FUN\_00445dfc\` | 功能未能确认；可见对 SHA256 的调用。 | 未确认 | — |
| [0x445e74](0x445e74.c) | \`FUN\_00445e74\` | 功能未能确认；可见对 SHA1 的调用。 | 未确认 | — |
| [0x445eec](0x445eec.c) | \`FUN\_00445eec\` | 功能未能确认；可见对 HMAC\_Init\_ex、HMAC\_Update 的调用。 | 未确认 | — |
| [0x445f90](0x445f90.c) | \`FUN\_00445f90\` | 功能未能确认；可见对 MD5 的调用。 | 未确认 | — |
| [0x446008](0x446008.c) | \`FUN\_00446008\` | 功能未能确认；可见对 EVP\_md4、EVP\_Digest 的调用。 | 未确认 | — |
| [0x4460a0](0x4460a0.c) | \`FUN\_004460a0\` | 功能未能确认；可见对 EVP\_mdc2、EVP\_Digest 的调用。 | 未确认 | — |
| [0x446138](0x446138.c) | \`FUN\_00446138\` | 功能未能确认；可见对 ASYNC\_start\_job、BIO\_printf 的调用。 | 未确认 | — |
| [0x44651c](0x44651c.c) | \`FUN\_0044651c\` | 功能未能确认；可见对 alarm 的调用。 | 未确认 | — |
| [0x44655c](0x44655c.c) | \`FUN\_0044655c\` | 功能未能确认；可见对 RSA\_sign、BIO\_printf 的调用。 | 未确认 | — |
| [0x44660c](0x44660c.c) | \`FUN\_0044660c\` | 功能未能确认；可见对 RSA\_verify、BIO\_printf 的调用。 | 未确认 | — |
| [0x4466c0](0x4466c0.c) | \`FUN\_004466c0\` | 功能未能确认；可见对 DSA\_sign、BIO\_printf 的调用。 | 未确认 | — |
| [0x446770](0x446770.c) | \`FUN\_00446770\` | 功能未能确认；可见对 DSA\_verify、BIO\_printf 的调用。 | 未确认 | — |
| [0x446824](0x446824.c) | \`FUN\_00446824\` | 功能未能确认；可见对 ECDSA\_sign、BIO\_printf 的调用。 | 未确认 | — |
| [0x4468d8](0x4468d8.c) | \`FUN\_004468d8\` | 功能未能确认；可见对 ECDSA\_verify、BIO\_printf 的调用。 | 未确认 | — |
| [0x44698c](0x44698c.c) | \`FUN\_0044698c\` | 功能未能确认；可见对 EVP\_DigestSign、BIO\_printf 的调用。 | 未确认 | — |
| [0x446a3c](0x446a3c.c) | \`FUN\_00446a3c\` | 功能未能确认；可见对 EVP\_DigestVerify、BIO\_printf 的调用。 | 未确认 | — |
| [0x446aec](0x446aec.c) | \`FUN\_00446aec\` | 功能未能确认；可见对 BIO\_printf、BIO\_ctrl 的调用。 | 未确认 | — |
| [0x446b58](0x446b58.c) | \`FUN\_00446b58\` | 功能未能确认；可见对 BIO\_puts、exit 的调用。 | 未确认 | 子程序不返回 |
| [0x446c24](0x446c24.c) | \`FUN\_00446c24\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x446cc8](0x446cc8.c) | \`FUN\_00446cc8\` | 功能未能确认；可见对 DSA\_new、BN\_bin2bn 的调用。 | 未确认 | — |
| [0x44b6b4](0x44b6b4.c) | \`FUN\_0044b6b4\` | 功能未能确认；可见对 BIO\_printf、strcmp 的调用。 | 未确认 | — |
| [0x44bafc](0x44bafc.c) | \`FUN\_0044bafc\` | 功能未能确认；可见对 password\_callback、BIO\_printf 的调用。 | 未确认 | — |
| [0x44bc60](0x44bc60.c) | \`FUN\_0044bc60\` | 功能未能确认；可见对 password\_callback、BIO\_printf 的调用。 | 未确认 | — |
| [0x44bd88](0x44bd88.c) | \`FUN\_0044bd88\` | 功能未能确认；可见对 OPENSSL\_sk\_value、BIO\_printf 的调用。 | 未确认 | — |
| [0x44be14](0x44be14.c) | \`FUN\_0044be14\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x44be94](0x44be94.c) | \`FUN\_0044be94\` | 功能未能确认；可见对 OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x44bf38](0x44bf38.c) | \`FUN\_0044bf38\` | 功能未能确认；可见对 BIO\_printf、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x44cbc8](0x44cbc8.c) | \`FUN\_0044cbc8\` | 功能未能确认；可见对 BIO\_printf、BIO\_vprintf 的调用。 | 未确认 | — |
| [0x44cc80](0x44cc80.c) | \`FUN\_0044cc80\` | 功能未能确认；可见对 OSSL\_STORE\_open、BIO\_printf 的调用。 | 未确认 | — |
| [0x44d598](0x44d598.c) | \`FUN\_0044d598\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x44d59c](0x44d59c.c) | \`FUN\_0044d59c\` | 功能未能确认；可见对 EVP\_MD\_size、OPENSSL\_hexstr2buf 的调用。 | 未确认 | — |
| [0x44d6e8](0x44d6e8.c) | \`FUN\_0044d6e8\` | 功能未能确认；可见对 ASN1\_INTEGER\_new、BIO\_new\_file 的调用。 | 未确认 | — |
| [0x44d814](0x44d814.c) | \`FUN\_0044d814\` | 功能未能确认；可见对 TS\_RESP\_CTX\_set\_status\_info、TS\_RESP\_CTX\_add\_failure\_info 的调用。 | 未确认 | — |
| [0x44d8d8](0x44d8d8.c) | \`FUN\_0044d8d8\` | 功能未能确认；可见对 X509\_VERIFY\_PARAM\_new、BIO\_printf 的调用。 | 未确认 | — |
| [0x44e8a8](0x44e8a8.c) | \`FUN\_0044e8a8\` | 功能未能确认；可见对 X509\_STORE\_CTX\_get\_error、X509\_STORE\_CTX\_get\_current\_cert 的调用。 | 未确认 | — |
| [0x44e9e4](0x44e9e4.c) | \`FUN\_0044e9e4\` | 功能未能确认；可见对 X509\_STORE\_CTX\_new、X509\_STORE\_set\_flags 的调用。 | 未确认 | — |
| [0x44ec54](0x44ec54.c) | \`FUN\_0044ec54\` | 功能未能确认；可见对 X509\_VERIFY\_PARAM\_new、X509\_STORE\_set\_verify\_cb 的调用。 | 未确认 | — |
| [0x44f09c](0x44f09c.c) | \`FUN\_0044f09c\` | 功能未能确认；可见对 BIO\_printf、OpenSSL\_version\_num 的调用。 | 未确认 | — |
| [0x44f338](0x44f338.c) | \`FUN\_0044f338\` | 功能未能确认；可见对 X509\_STORE\_CTX\_get\_error、BIO\_printf 的调用。 | 未确认 | — |
| [0x451204](0x451204.c) | \`FUN\_00451204\` | 功能未能确认；可见对 NCONF\_get\_string、ERR\_clear\_error 的调用。 | 未确认 | — |
| [0x451290](0x451290.c) | \`FUN\_00451290\` | 功能未能确认；可见对 RAND\_write\_file、BIO\_printf 的调用。 | 未确认 | — |
| [0x4512f8](0x4512f8.c) | \`FUN\_004512f8\` | 功能未能确认；可见对 RAND\_load\_file、BIO\_printf 的调用。 | 未确认 | — |
| [0x4513e8](0x4513e8.c) | \`FUN\_004513e8\` | 功能未能确认。 | 未确认 | — |
| [0x4513fc](0x4513fc.c) | \`FUN\_004513fc\` | 功能未能确认；可见对 UI\_method\_get\_closer 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x451440](0x451440.c) | \`FUN\_00451440\` | 功能未能确认；可见对 UI\_get\_input\_flags、UI\_get0\_user\_data 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x4514d4](0x4514d4.c) | \`FUN\_004514d4\` | 功能未能确认；可见对 UI\_get\_input\_flags、UI\_get0\_user\_data 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x451574](0x451574.c) | \`FUN\_00451574\` | 功能未能确认；可见对 UI\_method\_get\_opener 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x4515b8](0x4515b8.c) | \`FUN\_004515b8\` | 调用 strcmp 比较两个字符串。 | 已注释 | — |
| [0x4515ec](0x4515ec.c) | \`FUN\_004515ec\` | 功能未能确认；可见对 OCSP\_parse\_url、BIO\_new\_connect 的调用。 | 未确认 | — |
| [0x4517ac](0x4517ac.c) | \`FUN\_004517ac\` | 将调用转交给 OPENSSL\_LH\_strhash。 | 已注释 | — |
| [0x4517b4](0x4517b4.c) | \`FUN\_004517b4\` | 功能未能确认；可见对 OPENSSL\_LH\_strhash 的调用。 | 未确认 | — |
| [0x4517d0](0x4517d0.c) | \`FUN\_004517d0\` | 功能未能确认；可见对 X509V3\_parse\_list、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x4518d0](0x4518d0.c) | \`FUN\_004518d0\` | 功能未能确认；可见对 BIO\_printf、BIO\_puts 的调用。 | 未确认 | — |
| [0x451978](0x451978.c) | \`FUN\_00451978\` | 功能未能确认；可见对 d2i\_PKCS12\_bio、BIO\_printf 的调用。 | 未确认 | — |
| [0x451ad8](0x451ad8.c) | \`FUN\_00451ad8\` | 功能未能确认；可见对 SSL\_CTX\_load\_verify\_locations、SSL\_CTX\_set\_default\_verify\_file 的调用。 | 未确认 | — |
| [0x451b48](0x451b48.c) | \`FUN\_00451b48\` | 功能未能确认；可见对 SSL\_CTX\_set\_default\_ctlog\_list\_file、SSL\_CTX\_set\_ctlog\_list\_file 的调用。 | 未确认 | — |
| [0x451b54](0x451b54.c) | \`FUN\_00451b54\` | 功能未能确认。 | 未确认 | — |
| [0x451b78](0x451b78.c) | \`FUN\_00451b78\` | 功能未能确认；可见对 UI\_null、UI\_OpenSSL 的调用。 | 未确认 | — |
| [0x451bf8](0x451bf8.c) | \`FUN\_00451bf8\` | 功能未能确认；可见对 UI\_destroy\_method 的调用。 | 未确认 | — |
| [0x451c28](0x451c28.c) | \`FUN\_00451c28\` | 返回全局数据 DAT\_00494728。 | 已注释 | — |
| [0x451c34](0x451c34.c) | \`FUN\_00451c34\` | 功能未能确认；可见对 NCONF\_new、NCONF\_load\_bio 的调用。 | 未确认 | — |
| [0x451d18](0x451d18.c) | \`FUN\_00451d18\` | 功能未能确认；可见对 NCONF\_get\_string、ERR\_clear\_error 的调用。 | 未确认 | — |
| [0x451df8](0x451df8.c) | \`FUN\_00451df8\` | 功能未能确认；可见对 CRYPTO\_malloc、BIO\_printf 的调用。 | 未确认 | 子程序不返回 |
| [0x451e74](0x451e74.c) | \`FUN\_00451e74\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、CRYPTO\_realloc 的调用。 | 未确认 | — |
| [0x451fdc](0x451fdc.c) | \`password\_callback\` | 功能未能确认；可见对 UI\_new\_method、UI\_construct\_prompt 的调用。 | 未确认 | — |
| [0x4521e8](0x4521e8.c) | \`FUN\_004521e8\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x452200](0x452200.c) | \`FUN\_00452200\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x452260](0x452260.c) | \`FUN\_00452260\` | 功能未能确认；可见将 1 写入 DAT\_00494718 的操作。 | 未确认 | — |
| [0x452298](0x452298.c) | \`FUN\_00452298\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | — |
| [0x45231c](0x45231c.c) | \`FUN\_0045231c\` | 功能未能确认；可见对 X509\_REQ\_get\_extensions、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x452444](0x452444.c) | \`FUN\_00452444\` | 功能未能确认；可见对 BIO\_puts、X509\_NAME\_oneline 的调用。 | 未确认 | — |
| [0x452508](0x452508.c) | \`FUN\_00452508\` | 功能未能确认；可见对 X509\_get\_subject\_name、BIO\_puts 的调用。 | 未确认 | — |
| [0x4525a4](0x4525a4.c) | \`FUN\_004525a4\` | 功能未能确认；可见对 BIO\_printf、BN\_is\_zero 的调用。 | 未确认 | — |
| [0x452694](0x452694.c) | \`FUN\_00452694\` | 功能未能确认；可见对 BIO\_printf 的调用。 | 未确认 | — |
| [0x45275c](0x45275c.c) | \`FUN\_0045275c\` | 功能未能确认；可见对 X509\_STORE\_new、X509\_LOOKUP\_file 的调用。 | 未确认 | — |
| [0x45287c](0x45287c.c) | \`FUN\_0045287c\` | 功能未能确认；可见对 strcmp、BIO\_printf 的调用。 | 未确认 | — |
| [0x452a0c](0x452a0c.c) | \`FUN\_00452a0c\` | 功能未能确认；可见对 ENGINE\_free 的调用。 | 未确认 | — |
| [0x452a18](0x452a18.c) | \`FUN\_00452a18\` | 比较两个字符串 并返回调用结果。 | 已注释 | — |
| [0x452a24](0x452a24.c) | \`thunk\_FUN\_00452a18\` | 将调用转交给 FUN\_00452a18，不传入参数。 | 已注释 | — |
| [0x452a28](0x452a28.c) | \`FUN\_00452a28\` | 功能未能确认；可见对 strlen、OPENSSL\_strlcpy 的调用。 | 未确认 | — |
| [0x452b88](0x452b88.c) | \`FUN\_00452b88\` | 功能未能确认；可见对 strlen、BIO\_snprintf 的调用。 | 未确认 | — |
| [0x452d00](0x452d00.c) | \`FUN\_00452d00\` | 功能未能确认；可见对 BN\_new、BN\_rand 的调用。 | 未确认 | — |
| [0x452d94](0x452d94.c) | \`FUN\_00452d94\` | 功能未能确认；可见对 ASN1\_INTEGER\_new、BIO\_new\_file 的调用。 | 未确认 | — |
| [0x452ed8](0x452ed8.c) | \`FUN\_00452ed8\` | 功能未能确认；可见对 TXT\_DB\_create\_index、BIO\_printf 的调用。 | 未确认 | — |
| [0x452f98](0x452f98.c) | \`FUN\_00452f98\` | 功能未能确认；可见对 strlen、BIO\_snprintf 的调用。 | 未确认 | — |
| [0x453124](0x453124.c) | \`FUN\_00453124\` | 功能未能确认；可见对 strlen、BIO\_printf 的调用。 | 未确认 | — |
| [0x4533ac](0x4533ac.c) | \`FUN\_004533ac\` | 功能未能确认；可见对 TXT\_DB\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x4533fc](0x4533fc.c) | \`FUN\_004533fc\` | 功能未能确认。 | 未确认 | — |
| [0x453474](0x453474.c) | \`FUN\_00453474\` | 功能未能确认；可见对 X509\_NAME\_new、CRYPTO\_strdup 的调用。 | 未确认 | — |
| [0x4536cc](0x4536cc.c) | \`FUN\_004536cc\` | 功能未能确认；可见对 BIO\_s\_mem、BIO\_new 的调用。 | 未确认 | — |
| [0x4537b0](0x4537b0.c) | \`FUN\_004537b0\` | 功能未能确认；可见对 CRYPTO\_strdup、strchr 的调用。 | 未确认 | — |
| [0x453830](0x453830.c) | \`FUN\_00453830\` | 功能未能确认；可见对 X509\_STORE\_CTX\_get0\_policy\_tree、X509\_STORE\_CTX\_get\_explicit\_policy 的调用。 | 未确认 | — |
| [0x4538b8](0x4538b8.c) | \`FUN\_004538b8\` | 功能未能确认；可见对 strlen、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x453974](0x453974.c) | \`FUN\_00453974\` | 功能未能确认；可见对 X509\_check\_host、BIO\_printf 的调用。 | 未确认 | — |
| [0x453a94](0x453a94.c) | \`FUN\_00453a94\` | 将调用转交给 X509\_STORE\_set\_lookup\_crls。 | 已注释 | — |
| [0x453aa0](0x453aa0.c) | \`FUN\_00453aa0\` | 功能未能确认；可见对 times、sysconf 的调用。 | 未确认 | — |
| [0x453b18](0x453b18.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x453b1c](0x453b1c.c) | \`FUN\_00453b1c\` | 功能未能确认；函数体调用了 FUN\_00459a00。 | 未确认 | — |
| [0x453b50](0x453b50.c) | \`FUN\_00453b50\` | 调用 fileno 并返回其结果。 | 已注释 | — |
| [0x453b60](0x453b60.c) | \`FUN\_00453b60\` | 调用 fileno 并返回其结果。 | 已注释 | — |
| [0x453b70](0x453b70.c) | \`FUN\_00453b70\` | 功能未能确认；可见对 read 的调用。 | 未确认 | — |
| [0x453ba0](0x453ba0.c) | \`FUN\_00453ba0\` | 功能未能确认；可见对 write 的调用。 | 未确认 | — |
| [0x453bd0](0x453bd0.c) | \`FUN\_00453bd0\` | 功能未能确认；可见对 BIO\_new\_fp 的调用。 | 未确认 | — |
| [0x453bec](0x453bec.c) | \`FUN\_00453bec\` | 功能未能确认；可见对 strncmp、getenv 的调用。 | 未确认 | — |
| [0x453e3c](0x453e3c.c) | \`FUN\_00453e3c\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x453ef4](0x453ef4.c) | \`FUN\_00453ef4\` | 功能未能确认；可见对 BIO\_new\_fp、getenv 的调用。 | 未确认 | — |
| [0x453f94](0x453f94.c) | \`FUN\_00453f94\` | 功能未能确认；可见对 strcmp、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x454188](0x454188.c) | \`FUN\_00454188\` | 功能未能确认；可见对 BIO\_new\_fp 的调用。 | 未确认 | 全局起始猜测 |
| [0x4541a4](0x4541a4.c) | \`FUN\_004541a4\` | 功能未能确认；可见对 BIO\_meth\_free 的调用。 | 未确认 | — |
| [0x4541d0](0x4541d0.c) | \`FUN\_004541d0\` | 将调用转交给 setbuf。 | 已注释 | — |
| [0x4541d8](0x4541d8.c) | \`FUN\_004541d8\` | 将调用转交给 FUN\_00453f94，不传入参数。 | 已注释 | — |
| [0x4541e0](0x4541e0.c) | \`FUN\_004541e0\` | 功能未能确认；可见对 BIO\_free 的调用。 | 未确认 | — |
| [0x454230](0x454230.c) | \`FUN\_00454230\` | 功能未能确认；可见对 BIO\_new\_file、ERR\_print\_errors 的调用。 | 未确认 | — |
| [0x4543d8](0x4543d8.c) | \`FUN\_004543d8\` | 功能未能确认；可见对 d2i\_X509\_bio、PEM\_read\_bio\_X509\_AUX 的调用。 | 未确认 | — |
| [0x454508](0x454508.c) | \`FUN\_00454508\` | 功能未能确认；可见对 d2i\_X509\_CRL\_bio、BIO\_printf 的调用。 | 未确认 | — |
| [0x4545d8](0x4545d8.c) | \`FUN\_004545d8\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x4546cc](0x4546cc.c) | \`FUN\_004546cc\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、X509\_STORE\_CTX\_get\_current\_cert 的调用。 | 未确认 | — |
| [0x4547a0](0x4547a0.c) | \`FUN\_004547a0\` | 功能未能确认；可见对 BIO\_printf、ENGINE\_init 的调用。 | 未确认 | — |
| [0x4549a0](0x4549a0.c) | \`FUN\_004549a0\` | 功能未能确认；可见对 BIO\_printf、d2i\_PUBKEY\_bio 的调用。 | 未确认 | — |
| [0x454b7c](0x454b7c.c) | \`FUN\_00454b7c\` | 功能未能确认；可见对 BIO\_printf、PEM\_X509\_INFO\_read\_bio 的调用。 | 未确认 | — |
| [0x454db0](0x454db0.c) | \`FUN\_00454db0\` | 将调用转交给 FUN\_00454b7c。 | 已注释 | — |
| [0x454dcc](0x454dcc.c) | \`FUN\_00454dcc\` | 将调用转交给 FUN\_00454b7c。 | 已注释 | — |
| [0x454de8](0x454de8.c) | \`FUN\_00454de8\` | 功能未能确认；可见对 strcmp、open64 的调用。 | 未确认 | — |
| [0x454f14](0x454f14.c) | \`FUN\_00454f14\` | 将调用转交给 FUN\_00453f94，不传入参数。 | 已注释 | — |
| [0x454f1c](0x454f1c.c) | \`FUN\_00454f1c\` | 功能未能确认；可见对 BIO\_free 的调用。 | 未确认 | — |
| [0x454f6c](0x454f6c.c) | \`FUN\_00454f6c\` | 功能未能确认；可见对 CONF\_modules\_load、NCONF\_free 的调用。 | 未确认 | — |
| [0x455000](0x455000.c) | \`FUN\_00455000\` | 功能未能确认；可见对 SSL\_get\_all\_async\_fds、select 的调用。 | 未确认 | — |
| [0x455108](0x455108.c) | \`FUN\_00455108\` | 功能未能确认。 | 未确认 | — |
| [0x455124](0x455124.c) | \`FUN\_00455124\` | 功能未能确认；可见对 strcmp、X509\_getm\_notBefore 的调用。 | 未确认 | — |
| [0x4551d8](0x4551d8.c) | \`FUN\_004551d8\` | 功能未能确认；可见对 \_\_ctype\_toupper\_loc 的调用。 | 未确认 | — |
| [0x455214](0x455214.c) | \`FUN\_00455214\` | 功能未能确认；可见对 BIO\_next、BIO\_callback\_ctrl 的调用。 | 未确认 | — |
| [0x455240](0x455240.c) | \`FUN\_00455240\` | 功能未能确认；可见对 BIO\_get\_data、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x45528c](0x45528c.c) | \`FUN\_0045528c\` | 功能未能确认；可见对 BIO\_next、BIO\_gets 的调用。 | 未确认 | — |
| [0x4552b8](0x4552b8.c) | \`FUN\_004552b8\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x4552ec](0x4552ec.c) | \`FUN\_004552ec\` | 功能未能确认；可见对 BIO\_next、BIO\_read\_ex 的调用。 | 未确认 | — |
| [0x455328](0x455328.c) | \`FUN\_00455328\` | 功能未能确认；可见对 BIO\_get\_data、BIO\_next 的调用。 | 未确认 | — |
| [0x455488](0x455488.c) | \`FUN\_00455488\` | 功能未能确认；可见对 CRYPTO\_zalloc、BIO\_set\_data 的调用。 | 未确认 | — |
| [0x4554ec](0x4554ec.c) | \`FUN\_004554ec\` | 功能未能确认；可见对 BIO\_get\_data、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x455598](0x455598.c) | \`FUN\_00455598\` | 功能未能确认；可见对 BIO\_meth\_new、BIO\_meth\_set\_create 的调用。 | 未确认 | — |
| [0x455684](0x455684.c) | \`FUN\_00455684\` | 功能未能确认；可见对 strlen、strncmp 的调用。 | 未确认 | — |
| [0x455764](0x455764.c) | \`FUN\_00455764\` | 功能未能确认；检查条件 param\_1 == 0x4d。 | 未确认 | — |
| [0x455898](0x455898.c) | \`FUN\_00455898\` | 功能未能确认；可见对 strlen、strncpy 的调用。 | 未确认 | — |
| [0x4558fc](0x4558fc.c) | \`FUN\_004558fc\` | 返回表达式 &amp;DAT\_00494750 的值。 | 已注释 | — |
| [0x455908](0x455908.c) | \`FUN\_00455908\` | 功能未能确认；可见将 1 写入 DAT\_00494780 的操作。 | 未确认 | — |
| [0x455a48](0x455a48.c) | \`FUN\_00455a48\` | 功能未能确认；可见对 strcmp、BIO\_printf 的调用。 | 未确认 | — |
| [0x455c80](0x455c80.c) | \`FUN\_00455c80\` | 功能未能确认；可见对 EVP\_get\_cipherbyname、BIO\_printf 的调用。 | 未确认 | — |
| [0x455cdc](0x455cdc.c) | \`FUN\_00455cdc\` | 功能未能确认；可见对 EVP\_get\_digestbyname、BIO\_printf 的调用。 | 未确认 | — |
| [0x455d38](0x455d38.c) | \`FUN\_00455d38\` | 功能未能确认；可见对 BIO\_printf、strcmp 的调用。 | 未确认 | — |
| [0x455ddc](0x455ddc.c) | \`FUN\_00455ddc\` | 功能未能确认；可见对 \_\_errno\_location、strtol 的调用。 | 未确认 | — |
| [0x455e80](0x455e80.c) | \`FUN\_00455e80\` | 功能未能确认；可见对 BIO\_printf 的调用。 | 未确认 | — |
| [0x455eec](0x455eec.c) | \`FUN\_00455eec\` | 功能未能确认；可见对 \_\_errno\_location、strtoimax 的调用。 | 未确认 | — |
| [0x455f90](0x455f90.c) | \`FUN\_00455f90\` | 功能未能确认；可见对 \_\_errno\_location、strtoumax 的调用。 | 未确认 | — |
| [0x45602c](0x45602c.c) | \`FUN\_0045602c\` | 功能未能确认；可见对 \_\_errno\_location、strtoul 的调用。 | 未确认 | — |
| [0x4560c8](0x4560c8.c) | \`FUN\_004560c8\` | 功能未能确认；可见对 strcmp、strchr 的调用。 | 未确认 | — |
| [0x4563e4](0x4563e4.c) | \`FUN\_004563e4\` | 返回全局数据 DAT\_00494798。 | 已注释 | — |
| [0x4563f0](0x4563f0.c) | \`FUN\_004563f0\` | 功能未能确认；可见对 OBJ\_txt2obj、X509\_VERIFY\_PARAM\_add0\_policy 的调用。 | 未确认 | — |
| [0x4566a0](0x4566a0.c) | \`FUN\_004566a0\` | 返回全局数据 DAT\_004947a0。 | 已注释 | — |
| [0x4566ac](0x4566ac.c) | \`FUN\_004566ac\` | 返回全局数据 DAT\_004947a8。 | 已注释 | — |
| [0x4566b8](0x4566b8.c) | \`FUN\_004566b8\` | 返回表达式 DAT\_00494778 + (long)DAT\_00494780 \* 8 的值。 | 已注释 | — |
| [0x4566d0](0x4566d0.c) | \`FUN\_004566d0\` | 功能未能确认；函数体调用了 FUN\_004566b8。 | 未确认 | — |
| [0x456700](0x456700.c) | \`FUN\_00456700\` | 功能未能确认；可见对 strlen、BIO\_printf 的调用。 | 未确认 | — |
| [0x456920](0x456920.c) | \`FUN\_00456920\` | 功能未能确认；检查条件 \*param\_2 == 0。 | 未确认 | — |
| [0x456948](0x456948.c) | \`FUN\_00456948\` | 功能未能确认；检查条件 param\_1 == 0x390。 | 未确认 | — |
| [0x456a10](0x456a10.c) | \`FUN\_00456a10\` | 功能未能确认；可见对 SSL\_is\_server、SSL\_get\_sigalgs 的调用。 | 未确认 | — |
| [0x456bc8](0x456bc8.c) | \`FUN\_00456bc8\` | 功能未能确认；可见将 0x8005 写入 puVar1 偏移 2 处的操作。 | 未确认 | — |
| [0x456c48](0x456c48.c) | \`FUN\_00456c48\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x456ca8](0x456ca8.c) | \`FUN\_00456ca8\` | 功能未能确认；可见对 BIO\_puts、BIO\_printf 的调用。 | 未确认 | — |
| [0x456fb4](0x456fb4.c) | \`FUN\_00456fb4\` | 功能未能确认；可见对 BIO\_printf、BIO\_ctrl 的调用。 | 未确认 | — |
| [0x457018](0x457018.c) | \`FUN\_00457018\` | 功能未能确认；可见对 SSL\_certs\_clear、SSL\_check\_chain 的调用。 | 未确认 | — |
| [0x457208](0x457208.c) | \`FUN\_00457208\` | 功能未能确认；可见对 BIO\_printf、exit 的调用。 | 未确认 | 子程序不返回 |
| [0x4572d0](0x4572d0.c) | \`FUN\_004572d0\` | 功能未能确认；可见对 X509\_STORE\_CTX\_get\_current\_cert、X509\_STORE\_CTX\_get\_error 的调用。 | 未确认 | — |
| [0x457594](0x457594.c) | \`FUN\_00457594\` | 功能未能确认；可见对 SSL\_CTX\_use\_certificate\_file、BIO\_printf 的调用。 | 未确认 | — |
| [0x457678](0x457678.c) | \`FUN\_00457678\` | 功能未能确认；可见对 SSL\_CTX\_use\_certificate、SSL\_CTX\_use\_PrivateKey 的调用。 | 未确认 | — |
| [0x4577b0](0x4577b0.c) | \`FUN\_004577b0\` | 功能未能确认；可见对 SSL\_is\_server、SSL\_ctrl 的调用。 | 未确认 | — |
| [0x457940](0x457940.c) | \`FUN\_00457940\` | 功能未能确认；可见对 SSL\_ctrl、BIO\_puts 的调用。 | 未确认 | — |
| [0x457a40](0x457a40.c) | \`FUN\_00457a40\` | 功能未能确认；可见对 SSL\_ctrl、BIO\_puts 的调用。 | 未确认 | — |
| [0x457c38](0x457c38.c) | \`FUN\_00457c38\` | 功能未能确认；可见对 SSL\_ctrl、BIO\_puts 的调用。 | 未确认 | — |
| [0x457d6c](0x457d6c.c) | \`FUN\_00457d6c\` | 功能未能确认；可见对 BIO\_get\_callback\_arg、BIO\_printf 的调用。 | 未确认 | — |
| [0x457e18](0x457e18.c) | \`FUN\_00457e18\` | 功能未能确认；可见对 SSL\_alert\_type\_string\_long、SSL\_alert\_desc\_string\_long 的调用。 | 未确认 | — |
| [0x457f58](0x457f58.c) | \`FUN\_00457f58\` | 功能未能确认；可见对 BIO\_printf、BIO\_ctrl 的调用。 | 未确认 | — |
| [0x458198](0x458198.c) | \`FUN\_00458198\` | 功能未能确认；可见对 BIO\_printf、BIO\_dump 的调用。 | 未确认 | — |
| [0x45823c](0x45823c.c) | \`FUN\_0045823c\` | 功能未能确认；可见对 RAND\_bytes、SSL\_is\_dtls 的调用。 | 未确认 | — |
| [0x4583f0](0x4583f0.c) | \`FUN\_004583f0\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x458474](0x458474.c) | \`FUN\_00458474\` | 功能未能确认；函数体调用了 FUN\_0045823c。 | 未确认 | — |
| [0x4584a4](0x4584a4.c) | \`FUN\_004584a4\` | 将调用转交给 SSL\_CTX\_set\_cert\_cb。 | 已注释 | — |
| [0x4584b4](0x4584b4.c) | \`FUN\_004584b4\` | 功能未能确认；可见对 X509\_free、EVP\_PKEY\_free 的调用。 | 未确认 | — |
| [0x458528](0x458528.c) | \`FUN\_00458528\` | 功能未能确认；可见对 BIO\_printf 的调用。 | 未确认 | — |
| [0x45862c](0x45862c.c) | \`FUN\_0045862c\` | 功能未能确认；可见对 BIO\_printf、ERR\_print\_errors 的调用。 | 未确认 | — |
| [0x4587d0](0x4587d0.c) | \`FUN\_004587d0\` | 功能未能确认；可见对 SSL\_get\_verify\_result、SSL\_get0\_peername 的调用。 | 未确认 | — |
| [0x458938](0x458938.c) | \`FUN\_00458938\` | 功能未能确认；可见对 SSL\_get\_version、BIO\_printf 的调用。 | 未确认 | — |
| [0x458c50](0x458c50.c) | \`FUN\_00458c50\` | 功能未能确认；可见对 SSL\_CONF\_CTX\_set\_ssl\_ctx、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x458d68](0x458d68.c) | \`FUN\_00458d68\` | 功能未能确认；可见对 SSL\_CTX\_get\_cert\_store 的调用。 | 未确认 | — |
| [0x458db0](0x458db0.c) | \`FUN\_00458db0\` | 功能未能确认；可见对 X509\_STORE\_new、X509\_STORE\_load\_locations 的调用。 | 未确认 | — |
| [0x458ecc](0x458ecc.c) | \`FUN\_00458ecc\` | 功能未能确认；可见对 SSL\_CTX\_get\_security\_callback、SSL\_CTX\_set\_security\_callback 的调用。 | 未确认 | — |
| [0x458f28](0x458f28.c) | \`FUN\_00458f28\` | 功能未能确认；可见对 BIO\_free\_all、BIO\_new\_file 的调用。 | 未确认 | — |
| [0x458ff4](0x458ff4.c) | \`FUN\_00458ff4\` | 功能未能确认；可见对 SSL\_is\_server、SSL\_get0\_peer\_CA\_list 的调用。 | 未确认 | — |
| [0x4590f0](0x4590f0.c) | \`FUN\_004590f0\` | 功能未能确认；可见对 BIO\_sock\_init、BIO\_lookup\_ex 的调用。 | 未确认 | — |
| [0x45944c](0x45944c.c) | \`FUN\_0045944c\` | 功能未能确认；可见对 BIO\_sock\_init、BIO\_lookup\_ex 的调用。 | 未确认 | — |
| [0x459978](0x459978.c) | \`FUN\_00459978\` | 功能未能确认；可见对 \_DT\_INIT 的调用。 | 未确认 | — |
| [0x459a00](0x459a00.c) | \`FUN\_00459a00\` | 调用 \_\_xstat64 并返回其结果。 | 已注释 | — |
| [0x459a10](0x459a10.c) | \`FUN\_00459a10\` | 调用 \_\_fxstat64 并返回其结果。 | 已注释 | — |
| [0x459a20](0x459a20.c) | \`FUN\_00459a20\` | 调用 \_\_lxstat64 并返回其结果。 | 已注释 | — |
| [0x459a30](0x459a30.c) | \`\_DT\_FINI\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x495000](0x495000.c) | \`&lt;EXTERNAL&gt;::d2i\_ECPrivateKey\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495008](0x495008.c) | \`&lt;EXTERNAL&gt;::ENGINE\_get\_ciphers\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495010](0x495010.c) | \`&lt;EXTERNAL&gt;::BF\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495018](0x495018.c) | \`&lt;EXTERNAL&gt;::BIO\_meth\_set\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495020](0x495020.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_srp\_username\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495028](0x495028.c) | \`&lt;EXTERNAL&gt;::OCSP\_id\_get0\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495030](0x495030.c) | \`&lt;EXTERNAL&gt;::ECDSA\_verify\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495038](0x495038.c) | \`&lt;EXTERNAL&gt;::OCSP\_response\_get1\_basic\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495040](0x495040.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495048](0x495048.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_get\_point\_conversion\_form\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495050](0x495050.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_servername\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495058](0x495058.c) | \`&lt;EXTERNAL&gt;::PKCS12\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495060](0x495060.c) | \`&lt;EXTERNAL&gt;::BN\_GENCB\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495068](0x495068.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495070](0x495070.c) | \`&lt;EXTERNAL&gt;::kill\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495078](0x495078.c) | \`&lt;EXTERNAL&gt;::HMAC\_CTX\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495080](0x495080.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495088](0x495088.c) | \`&lt;EXTERNAL&gt;::DH\_generate\_parameters\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495090](0x495090.c) | \`&lt;EXTERNAL&gt;::ENGINE\_get\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495098](0x495098.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_get\_tst\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4950a0](0x4950a0.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDRINFO\_socktype\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4950a8](0x4950a8.c) | \`&lt;EXTERNAL&gt;::TS\_REQ\_set\_msg\_imprint\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4950b0](0x4950b0.c) | \`&lt;EXTERNAL&gt;::PKCS5\_PBKDF2\_HMAC\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4950b8](0x4950b8.c) | \`&lt;EXTERNAL&gt;::BIO\_meth\_set\_read\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4950c0](0x4950c0.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestInit\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4950c8](0x4950c8.c) | \`&lt;EXTERNAL&gt;::ERR\_reason\_error\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4950d0](0x4950d0.c) | \`&lt;EXTERNAL&gt;::X509\_get1\_email\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4950d8](0x4950d8.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_use\_serverinfo\_file\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4950e0](0x4950e0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_sign\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4950e8](0x4950e8.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_signer\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4950f0](0x4950f0.c) | \`&lt;EXTERNAL&gt;::BIO\_printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4950f8](0x4950f8.c) | \`&lt;EXTERNAL&gt;::X509\_check\_host\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495100](0x495100.c) | \`&lt;EXTERNAL&gt;::X509\_verify\_cert\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495108](0x495108.c) | \`&lt;EXTERNAL&gt;::BIO\_bind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495110](0x495110.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_paramgen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495118](0x495118.c) | \`&lt;EXTERNAL&gt;::SSL\_callback\_ctrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495120](0x495120.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_public\_check\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495128](0x495128.c) | \`&lt;EXTERNAL&gt;::EVP\_des\_ede3\_wrap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495130](0x495130.c) | \`&lt;EXTERNAL&gt;::DSA\_generate\_parameters\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495138](0x495138.c) | \`&lt;EXTERNAL&gt;::BIO\_debug\_callback\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495140](0x495140.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_PKCS8\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495148](0x495148.c) | \`&lt;EXTERNAL&gt;::PKCS5\_pbe2\_set\_iv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495150](0x495150.c) | \`&lt;EXTERNAL&gt;::SSL\_SESSION\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495158](0x495158.c) | \`&lt;EXTERNAL&gt;::PBEPARAM\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495160](0x495160.c) | \`&lt;EXTERNAL&gt;::X509\_add\_ext\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495168](0x495168.c) | \`&lt;EXTERNAL&gt;::i2d\_PUBKEY\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495170](0x495170.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_set\_issuer\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495178](0x495178.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_strhash\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495180](0x495180.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_RSAPublicKey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495188](0x495188.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_rbio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495190](0x495190.c) | \`&lt;EXTERNAL&gt;::BIO\_meth\_set\_puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495198](0x495198.c) | \`&lt;EXTERNAL&gt;::ASN1\_d2i\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4951a0](0x4951a0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_get\_error\_depth\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4951a8](0x4951a8.c) | \`&lt;EXTERNAL&gt;::UI\_add\_user\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4951b0](0x4951b0.c) | \`&lt;EXTERNAL&gt;::d2i\_DHxparams\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4951b8](0x4951b8.c) | \`&lt;EXTERNAL&gt;::TS\_MSG\_IMPRINT\_set\_msg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4951c0](0x4951c0.c) | \`&lt;EXTERNAL&gt;::X509\_sign\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4951c8](0x4951c8.c) | \`&lt;EXTERNAL&gt;::OCSP\_REQUEST\_add\_ext\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4951d0](0x4951d0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_set1\_DSA\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4951d8](0x4951d8.c) | \`&lt;EXTERNAL&gt;::X509\_ATTRIBUTE\_count\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4951e0](0x4951e0.c) | \`&lt;EXTERNAL&gt;::strtoimax\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4951e8](0x4951e8.c) | \`&lt;EXTERNAL&gt;::i2d\_ECPrivateKey\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4951f0](0x4951f0.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4951f8](0x4951f8.c) | \`&lt;EXTERNAL&gt;::unlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495200](0x495200.c) | \`&lt;EXTERNAL&gt;::OCSP\_CERTID\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495208](0x495208.c) | \`&lt;EXTERNAL&gt;::CMS\_add0\_recipient\_password\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495210](0x495210.c) | \`&lt;EXTERNAL&gt;::X509\_ATTRIBUTE\_get0\_object\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495218](0x495218.c) | \`&lt;EXTERNAL&gt;::OCSP\_response\_status\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495220](0x495220.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_get0\_RSA\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495228](0x495228.c) | \`&lt;EXTERNAL&gt;::d2i\_TS\_REQ\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495230](0x495230.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_shared\_ciphers\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495238](0x495238.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_bits\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495240](0x495240.c) | \`&lt;EXTERNAL&gt;::BIO\_dump\_indent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495248](0x495248.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495250](0x495250.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_verify\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495258](0x495258.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495260](0x495260.c) | \`&lt;EXTERNAL&gt;::TLS\_client\_method\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495268](0x495268.c) | \`&lt;EXTERNAL&gt;::TXT\_DB\_read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495270](0x495270.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_NETSCAPE\_CERT\_SEQUENCE\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495278](0x495278.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_cipher\_list\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495280](0x495280.c) | \`&lt;EXTERNAL&gt;::OCSP\_REQUEST\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495288](0x495288.c) | \`&lt;EXTERNAL&gt;::BIO\_parse\_hostserv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495290](0x495290.c) | \`&lt;EXTERNAL&gt;::ERR\_get\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495298](0x495298.c) | \`&lt;EXTERNAL&gt;::fgets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4952a0](0x4952a0.c) | \`&lt;EXTERNAL&gt;::EVP\_CipherInit\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4952a8](0x4952a8.c) | \`&lt;EXTERNAL&gt;::ASN1\_TIME\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4952b0](0x4952b0.c) | \`&lt;EXTERNAL&gt;::times\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4952b8](0x4952b8.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_INFO\_type\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4952c0](0x4952c0.c) | \`&lt;EXTERNAL&gt;::DSA\_sign\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4952c8](0x4952c8.c) | \`&lt;EXTERNAL&gt;::X509V3\_set\_nconf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4952d0](0x4952d0.c) | \`&lt;EXTERNAL&gt;::RSA\_pkey\_ctx\_ctrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4952d8](0x4952d8.c) | \`&lt;EXTERNAL&gt;::pipe\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4952e0](0x4952e0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_sort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4952e8](0x4952e8.c) | \`&lt;EXTERNAL&gt;::SSL\_SESSION\_set1\_id\_context\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4952f0](0x4952f0.c) | \`&lt;EXTERNAL&gt;::RAND\_load\_file\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4952f8](0x4952f8.c) | \`&lt;EXTERNAL&gt;::BIO\_new\_connect\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495300](0x495300.c) | \`&lt;EXTERNAL&gt;::i2d\_DSA\_PUBKEY\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495308](0x495308.c) | \`&lt;EXTERNAL&gt;::SHA512\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495310](0x495310.c) | \`&lt;EXTERNAL&gt;::i2d\_TS\_RESP\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495318](0x495318.c) | \`&lt;EXTERNAL&gt;::CMS\_RecipientInfo\_kari\_get0\_ctx\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495320](0x495320.c) | \`&lt;EXTERNAL&gt;::SCT\_validation\_status\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495328](0x495328.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495330](0x495330.c) | \`&lt;EXTERNAL&gt;::UI\_method\_set\_reader\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495338](0x495338.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_find\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495340](0x495340.c) | \`&lt;EXTERNAL&gt;::BN\_is\_odd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495348](0x495348.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_signer\_cert\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495350](0x495350.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_get\_count\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495358](0x495358.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_stateless\_cookie\_generate\_cb\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495360](0x495360.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_do\_all\_sorted\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495368](0x495368.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495370](0x495370.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495378](0x495378.c) | \`&lt;EXTERNAL&gt;::SSL\_dane\_set\_flags\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495380](0x495380.c) | \`&lt;EXTERNAL&gt;::alarm\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495388](0x495388.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_CTX\_md\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495390](0x495390.c) | \`&lt;EXTERNAL&gt;::SRP\_user\_pwd\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495398](0x495398.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_diff\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4953a0](0x4953a0.c) | \`&lt;EXTERNAL&gt;::fdopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4953a8](0x4953a8.c) | \`&lt;EXTERNAL&gt;::SSL\_CIPHER\_get\_version\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4953b0](0x4953b0.c) | \`&lt;EXTERNAL&gt;::BN\_CTX\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4953b8](0x4953b8.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDR\_rawport\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4953c0](0x4953c0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_get1\_EC\_KEY\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4953c8](0x4953c8.c) | \`&lt;EXTERNAL&gt;::X509\_get\_issuer\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4953d0](0x4953d0.c) | \`&lt;EXTERNAL&gt;::TXT\_DB\_get\_by\_index\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4953d8](0x4953d8.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDR\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4953e0](0x4953e0.c) | \`&lt;EXTERNAL&gt;::CMS\_decrypt\_set1\_pkey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4953e8](0x4953e8.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_get\_current\_cert\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4953f0](0x4953f0.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_memdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4953f8](0x4953f8.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_key\_update\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495400](0x495400.c) | \`&lt;EXTERNAL&gt;::SSL\_is\_init\_finished\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495408](0x495408.c) | \`&lt;EXTERNAL&gt;::s2i\_ASN1\_INTEGER\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495410](0x495410.c) | \`&lt;EXTERNAL&gt;::PKCS12\_mac\_present\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495418](0x495418.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_http\_nbio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495420](0x495420.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_paramgen\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495428](0x495428.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_INFO\_get0\_CRL\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495430](0x495430.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_security\_callback\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495438](0x495438.c) | \`&lt;EXTERNAL&gt;::X509\_add1\_reject\_object\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495440](0x495440.c) | \`&lt;EXTERNAL&gt;::BIO\_connect\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495448](0x495448.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_key\_length\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495450](0x495450.c) | \`&lt;EXTERNAL&gt;::PKCS8\_decrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495458](0x495458.c) | \`&lt;EXTERNAL&gt;::ASN1\_STRING\_set\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495460](0x495460.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495468](0x495468.c) | \`&lt;EXTERNAL&gt;::CMS\_decrypt\_set1\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495470](0x495470.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_flags\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495478](0x495478.c) | \`&lt;EXTERNAL&gt;::UI\_create\_method\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495480](0x495480.c) | \`&lt;EXTERNAL&gt;::BN\_is\_zero\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495488](0x495488.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_srp\_username\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495490](0x495490.c) | \`&lt;EXTERNAL&gt;::BN\_GENCB\_get\_arg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495498](0x495498.c) | \`&lt;EXTERNAL&gt;::BIO\_next\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4954a0](0x4954a0.c) | \`&lt;EXTERNAL&gt;::X509\_check\_purpose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4954a8](0x4954a8.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_use\_certificate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4954b0](0x4954b0.c) | \`&lt;EXTERNAL&gt;::CMS\_ReceiptRequest\_create0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4954b8](0x4954b8.c) | \`&lt;EXTERNAL&gt;::PKCS7\_verify\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4954c0](0x4954c0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_sess\_set\_new\_cb\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4954c8](0x4954c8.c) | \`&lt;EXTERNAL&gt;::TS\_VERIFY\_CTX\_add\_flags\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4954d0](0x4954d0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_not\_resumable\_session\_callback\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4954d8](0x4954d8.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4954e0](0x4954e0.c) | \`&lt;EXTERNAL&gt;::OBJ\_NAME\_do\_all\_sorted\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4954e8](0x4954e8.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_PrivateKey\_traditional\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4954f0](0x4954f0.c) | \`&lt;EXTERNAL&gt;::strtok\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4954f8](0x4954f8.c) | \`&lt;EXTERNAL&gt;::X509\_get\_signature\_nid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495500](0x495500.c) | \`&lt;EXTERNAL&gt;::NCONF\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495508](0x495508.c) | \`&lt;EXTERNAL&gt;::Camellia\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495510](0x495510.c) | \`&lt;EXTERNAL&gt;::d2i\_DHparams\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495518](0x495518.c) | \`&lt;EXTERNAL&gt;::CMS\_final\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495520](0x495520.c) | \`&lt;EXTERNAL&gt;::TS\_VERIFY\_CTX\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495528](0x495528.c) | \`&lt;EXTERNAL&gt;::EC\_get\_builtin\_curves\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495530](0x495530.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_get\_ext\_d2i\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495538](0x495538.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_sigalgs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495540](0x495540.c) | \`&lt;EXTERNAL&gt;::ASN1\_item\_d2i\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495548](0x495548.c) | \`&lt;EXTERNAL&gt;::SSL\_CONF\_CTX\_set\_flags\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495550](0x495550.c) | \`&lt;EXTERNAL&gt;::fileno\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495558](0x495558.c) | \`&lt;EXTERNAL&gt;::BIO\_dump\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495560](0x495560.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_X509\_AUX\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495568](0x495568.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495570](0x495570.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_current\_cipher\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495578](0x495578.c) | \`&lt;EXTERNAL&gt;::ASN1\_TYPE\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495580](0x495580.c) | \`&lt;EXTERNAL&gt;::GENERAL\_NAMES\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495588](0x495588.c) | \`&lt;EXTERNAL&gt;::RSA\_private\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495590](0x495590.c) | \`&lt;EXTERNAL&gt;::i2d\_OCSP\_REQUEST\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495598](0x495598.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set\_auth\_level\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4955a0](0x4955a0.c) | \`&lt;EXTERNAL&gt;::ASN1\_TIME\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4955a8](0x4955a8.c) | \`&lt;EXTERNAL&gt;::SSL\_version\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4955b0](0x4955b0.c) | \`&lt;EXTERNAL&gt;::ASN1\_TIME\_set\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4955b8](0x4955b8.c) | \`&lt;EXTERNAL&gt;::DH\_size\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4955c0](0x4955c0.c) | \`&lt;EXTERNAL&gt;::CMS\_get0\_SignerInfos\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4955c8](0x4955c8.c) | \`&lt;EXTERNAL&gt;::X509\_get\_X509\_PUBKEY\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4955d0](0x4955d0.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_ECPKParameters\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4955d8](0x4955d8.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY2PKCS8\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4955e0](0x4955e0.c) | \`&lt;EXTERNAL&gt;::rename\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4955e8](0x4955e8.c) | \`&lt;EXTERNAL&gt;::OCSP\_copy\_nonce\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4955f0](0x4955f0.c) | \`&lt;EXTERNAL&gt;::d2i\_RSAPrivateKey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4955f8](0x4955f8.c) | \`&lt;EXTERNAL&gt;::ASN1\_TYPE\_get\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495600](0x495600.c) | \`&lt;EXTERNAL&gt;::CMS\_get0\_signers\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495608](0x495608.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495610](0x495610.c) | \`&lt;EXTERNAL&gt;::PKCS12\_SAFEBAG\_get0\_safes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495618](0x495618.c) | \`&lt;EXTERNAL&gt;::TS\_REQ\_to\_TS\_VERIFY\_CTX\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495620](0x495620.c) | \`&lt;EXTERNAL&gt;::SSL\_CONF\_CTX\_set\_ssl\_ctx\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495628](0x495628.c) | \`&lt;EXTERNAL&gt;::i2d\_OCSP\_RESPONSE\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495630](0x495630.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_expect\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495638](0x495638.c) | \`&lt;EXTERNAL&gt;::qsort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495640](0x495640.c) | \`&lt;EXTERNAL&gt;::d2i\_PUBKEY\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495648](0x495648.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_get\_num\_untrusted\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495650](0x495650.c) | \`&lt;EXTERNAL&gt;::Camellia\_cbc\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495658](0x495658.c) | \`&lt;EXTERNAL&gt;::OBJ\_nid2ln\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495660](0x495660.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_new\_by\_curve\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495668](0x495668.c) | \`&lt;EXTERNAL&gt;::GENERAL\_NAME\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495670](0x495670.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_SEARCH\_by\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495678](0x495678.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_ECPKParameters\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495680](0x495680.c) | \`&lt;EXTERNAL&gt;::TS\_MSG\_IMPRINT\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495688](0x495688.c) | \`&lt;EXTERNAL&gt;::BIO\_number\_written\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495690](0x495690.c) | \`&lt;EXTERNAL&gt;::BIO\_get\_retry\_reason\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495698](0x495698.c) | \`&lt;EXTERNAL&gt;::ERR\_clear\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4956a0](0x4956a0.c) | \`&lt;EXTERNAL&gt;::OBJ\_obj2nid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4956a8](0x4956a8.c) | \`&lt;EXTERNAL&gt;::NETSCAPE\_CERT\_SEQUENCE\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4956b0](0x4956b0.c) | \`&lt;EXTERNAL&gt;::SSL\_ct\_is\_enabled\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4956b8](0x4956b8.c) | \`&lt;EXTERNAL&gt;::SSL\_SESSION\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4956c0](0x4956c0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_CTX\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4956c8](0x4956c8.c) | \`&lt;EXTERNAL&gt;::i2b\_PVK\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4956d0](0x4956d0.c) | \`&lt;EXTERNAL&gt;::ASN1\_GENERALIZEDTIME\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4956d8](0x4956d8.c) | \`&lt;EXTERNAL&gt;::X509\_ATTRIBUTE\_get0\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4956e0](0x4956e0.c) | \`&lt;EXTERNAL&gt;::X509V3\_EXT\_add\_nconf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4956e8](0x4956e8.c) | \`&lt;EXTERNAL&gt;::RAND\_poll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4956f0](0x4956f0.c) | \`&lt;EXTERNAL&gt;::X509\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4956f8](0x4956f8.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_get0\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495700](0x495700.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_certs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495708](0x495708.c) | \`&lt;EXTERNAL&gt;::EC\_POINT\_point2bn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495710](0x495710.c) | \`&lt;EXTERNAL&gt;::BIO\_new\_dgram\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495718](0x495718.c) | \`&lt;EXTERNAL&gt;::BIO\_set\_tcp\_ndelay\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495720](0x495720.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_missing\_parameters\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495728](0x495728.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_ess\_cert\_id\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495730](0x495730.c) | \`&lt;EXTERNAL&gt;::readlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495738](0x495738.c) | \`&lt;EXTERNAL&gt;::CMS\_EncryptedData\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495740](0x495740.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495748](0x495748.c) | \`&lt;EXTERNAL&gt;::CONF\_modules\_load\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495750](0x495750.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_strlcat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495758](0x495758.c) | \`&lt;EXTERNAL&gt;::CMS\_sign\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495760](0x495760.c) | \`&lt;EXTERNAL&gt;::X509\_LOOKUP\_ctrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495768](0x495768.c) | \`&lt;EXTERNAL&gt;::AES\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495770](0x495770.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_ciphersuites\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495778](0x495778.c) | \`&lt;EXTERNAL&gt;::SSL\_SESSION\_get0\_peer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495780](0x495780.c) | \`&lt;EXTERNAL&gt;::ERR\_error\_string\_n\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495788](0x495788.c) | \`&lt;EXTERNAL&gt;::i2d\_CMS\_bio\_stream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495790](0x495790.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_psk\_find\_session\_callback\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495798](0x495798.c) | \`&lt;EXTERNAL&gt;::PKCS7\_decrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4957a0](0x4957a0.c) | \`&lt;EXTERNAL&gt;::strcat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4957a8](0x4957a8.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4957b0](0x4957b0.c) | \`&lt;EXTERNAL&gt;::X509\_get\_pubkey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4957b8](0x4957b8.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_X509\_CRL\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4957c0](0x4957c0.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_check\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4957c8](0x4957c8.c) | \`&lt;EXTERNAL&gt;::SRP\_VBASE\_get1\_by\_user\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4957d0](0x4957d0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_srp\_verify\_param\_callback\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4957d8](0x4957d8.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_print\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4957e0](0x4957e0.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set1\_ip\_asc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4957e8](0x4957e8.c) | \`&lt;EXTERNAL&gt;::CMS\_EncryptedData\_decrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4957f0](0x4957f0.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_set\_enc\_flags\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4957f8](0x4957f8.c) | \`&lt;EXTERNAL&gt;::SSL\_set\_SSL\_CTX\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495800](0x495800.c) | \`&lt;EXTERNAL&gt;::TS\_MSG\_IMPRINT\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495808](0x495808.c) | \`&lt;EXTERNAL&gt;::CMS\_add1\_signer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495810](0x495810.c) | \`&lt;EXTERNAL&gt;::PEM\_X509\_INFO\_read\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495818](0x495818.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_key\_length\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495820](0x495820.c) | \`&lt;EXTERNAL&gt;::putchar\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495828](0x495828.c) | \`&lt;EXTERNAL&gt;::PKCS7\_get0\_signers\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495830](0x495830.c) | \`&lt;EXTERNAL&gt;::HMAC\_Update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495838](0x495838.c) | \`&lt;EXTERNAL&gt;::UI\_method\_set\_closer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495840](0x495840.c) | \`&lt;EXTERNAL&gt;::PKCS12\_unpack\_p7encdata\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495848](0x495848.c) | \`&lt;EXTERNAL&gt;::CMS\_ContentInfo\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495850](0x495850.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_encrypt\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495858](0x495858.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_DSAparams\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495860](0x495860.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_session\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495868](0x495868.c) | \`&lt;EXTERNAL&gt;::SSL\_dane\_tlsa\_add\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495870](0x495870.c) | \`&lt;EXTERNAL&gt;::EVP\_read\_pw\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495878](0x495878.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_sign\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495880](0x495880.c) | \`&lt;EXTERNAL&gt;::SMIME\_write\_PKCS7\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495888](0x495888.c) | \`&lt;EXTERNAL&gt;::X509\_INFO\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495890](0x495890.c) | \`&lt;EXTERNAL&gt;::BN\_generate\_prime\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495898](0x495898.c) | \`&lt;EXTERNAL&gt;::SSL\_verify\_client\_post\_handshake\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4958a0](0x4958a0.c) | \`&lt;EXTERNAL&gt;::ASN1\_UNIVERSALSTRING\_to\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4958a8](0x4958a8.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_psk\_server\_callback\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4958b0](0x4958b0.c) | \`&lt;EXTERNAL&gt;::X509\_OBJECT\_get0\_X509\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4958b8](0x4958b8.c) | \`&lt;EXTERNAL&gt;::SSL\_CIPHER\_find\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4958c0](0x4958c0.c) | \`&lt;EXTERNAL&gt;::PKCS12\_SAFEBAG\_get0\_p8inf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4958c8](0x4958c8.c) | \`&lt;EXTERNAL&gt;::TS\_STATUS\_INFO\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4958d0](0x4958d0.c) | \`&lt;EXTERNAL&gt;::TS\_REQ\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4958d8](0x4958d8.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4958e0](0x4958e0.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set\_depth\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4958e8](0x4958e8.c) | \`&lt;EXTERNAL&gt;::SSL\_write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4958f0](0x4958f0.c) | \`&lt;EXTERNAL&gt;::i2b\_PublicKey\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4958f8](0x4958f8.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_tlsext\_use\_srtp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495900](0x495900.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_precompute\_mult\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495908](0x495908.c) | \`&lt;EXTERNAL&gt;::d2i\_ASN1\_TYPE\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495910](0x495910.c) | \`&lt;EXTERNAL&gt;::ENGINE\_get\_first\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495918](0x495918.c) | \`&lt;EXTERNAL&gt;::TS\_TST\_INFO\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495920](0x495920.c) | \`&lt;EXTERNAL&gt;::BN\_set\_word\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495928](0x495928.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDRINFO\_protocol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495930](0x495930.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_hash\_old\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495938](0x495938.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestSignInit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495940](0x495940.c) | \`&lt;EXTERNAL&gt;::ENGINE\_get\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495948](0x495948.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set\_flags\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495950](0x495950.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495958](0x495958.c) | \`&lt;EXTERNAL&gt;::BUF\_reverse\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495960](0x495960.c) | \`&lt;EXTERNAL&gt;::i2a\_ASN1\_OBJECT\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |

<a id="range-2"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x495968](0x495968.c) | \`&lt;EXTERNAL&gt;::SSL\_session\_reused\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495970](0x495970.c) | \`&lt;EXTERNAL&gt;::UI\_add\_verify\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495978](0x495978.c) | \`&lt;EXTERNAL&gt;::BN\_bin2bn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495980](0x495980.c) | \`&lt;EXTERNAL&gt;::ASYNC\_WAIT\_CTX\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495988](0x495988.c) | \`&lt;EXTERNAL&gt;::d2i\_CMS\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495990](0x495990.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495998](0x495998.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_default\_ctlog\_list\_file\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4959a0](0x4959a0.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_method\_of\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4959a8](0x4959a8.c) | \`&lt;EXTERNAL&gt;::BIO\_s\_accept\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4959b0](0x4959b0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4959b8](0x4959b8.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_srp\_client\_pwd\_callback\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4959c0](0x4959c0.c) | \`&lt;EXTERNAL&gt;::X509\_EXTENSION\_get\_object\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4959c8](0x4959c8.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_ctrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4959d0](0x4959d0.c) | \`&lt;EXTERNAL&gt;::X509\_ALGOR\_get0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4959d8](0x4959d8.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set\_time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4959e0](0x4959e0.c) | \`&lt;EXTERNAL&gt;::OCSP\_request\_onereq\_count\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4959e8](0x4959e8.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_ciphers\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4959f0](0x4959f0.c) | \`&lt;EXTERNAL&gt;::BIO\_f\_nbio\_test\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4959f8](0x4959f8.c) | \`&lt;EXTERNAL&gt;::EVP\_DecryptInit\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495a00](0x495a00.c) | \`&lt;EXTERNAL&gt;::SSL\_set\_shutdown\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495a08](0x495a08.c) | \`&lt;EXTERNAL&gt;::i2d\_X509\_REQ\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495a10](0x495a10.c) | \`&lt;EXTERNAL&gt;::BIO\_puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495a18](0x495a18.c) | \`&lt;EXTERNAL&gt;::symlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495a20](0x495a20.c) | \`&lt;EXTERNAL&gt;::GENERAL\_NAME\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495a28](0x495a28.c) | \`&lt;EXTERNAL&gt;::EVP\_get\_digestbyname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495a30](0x495a30.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_use\_certificate\_file\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495a38](0x495a38.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_CTX\_get\_app\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495a40](0x495a40.c) | \`&lt;EXTERNAL&gt;::BN\_bn2dec\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495a48](0x495a48.c) | \`&lt;EXTERNAL&gt;::UI\_method\_get\_opener\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495a50](0x495a50.c) | \`&lt;EXTERNAL&gt;::BIO\_s\_null\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495a58](0x495a58.c) | \`&lt;EXTERNAL&gt;::UI\_get0\_user\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495a60](0x495a60.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495a68](0x495a68.c) | \`&lt;EXTERNAL&gt;::BIO\_s\_connect\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495a70](0x495a70.c) | \`&lt;EXTERNAL&gt;::OCSP\_onereq\_get0\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495a78](0x495a78.c) | \`&lt;EXTERNAL&gt;::SHA256\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495a80](0x495a80.c) | \`&lt;EXTERNAL&gt;::OCSP\_resp\_get0\_signature\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495a88](0x495a88.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_X509\_CRL\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495a90](0x495a90.c) | \`&lt;EXTERNAL&gt;::ASN1\_INTEGER\_to\_BN\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495a98](0x495a98.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_base\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495aa0](0x495aa0.c) | \`&lt;EXTERNAL&gt;::SSL\_is\_server\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495aa8](0x495aa8.c) | \`&lt;EXTERNAL&gt;::CMS\_get1\_certs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495ab0](0x495ab0.c) | \`&lt;EXTERNAL&gt;::BIO\_set\_callback\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495ab8](0x495ab8.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_set\_group\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495ac0](0x495ac0.c) | \`&lt;EXTERNAL&gt;::SSL\_CONF\_CTX\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495ac8](0x495ac8.c) | \`&lt;EXTERNAL&gt;::BIO\_push\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495ad0](0x495ad0.c) | \`&lt;EXTERNAL&gt;::X509V3\_EXT\_CRL\_add\_nconf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495ad8](0x495ad8.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495ae0](0x495ae0.c) | \`&lt;EXTERNAL&gt;::SRP\_get\_default\_gN\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495ae8](0x495ae8.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_INFO\_get0\_NAME\_description\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495af0](0x495af0.c) | \`&lt;EXTERNAL&gt;::X509\_reject\_clear\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495af8](0x495af8.c) | \`&lt;EXTERNAL&gt;::CMS\_add1\_recipient\_cert\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495b00](0x495b00.c) | \`&lt;EXTERNAL&gt;::EC\_curve\_nid2nist\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495b08](0x495b08.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495b10](0x495b10.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_X509\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495b18](0x495b18.c) | \`&lt;EXTERNAL&gt;::ENGINE\_ctrl\_cmd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495b20](0x495b20.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_die\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495b28](0x495b28.c) | \`&lt;EXTERNAL&gt;::UI\_ctrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495b30](0x495b30.c) | \`&lt;EXTERNAL&gt;::RC2\_cbc\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495b38](0x495b38.c) | \`&lt;EXTERNAL&gt;::SSL\_state\_string\_long\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495b40](0x495b40.c) | \`&lt;EXTERNAL&gt;::SSL\_get0\_alpn\_selected\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495b48](0x495b48.c) | \`&lt;EXTERNAL&gt;::OCSP\_REQ\_CTX\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495b50](0x495b50.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_get1\_DSA\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495b58](0x495b58.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495b60](0x495b60.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_lookup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495b68](0x495b68.c) | \`&lt;EXTERNAL&gt;::DTLS\_server\_method\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495b70](0x495b70.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_CTX\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495b78](0x495b78.c) | \`&lt;EXTERNAL&gt;::UI\_set\_result\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495b80](0x495b80.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_get\_entry\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495b88](0x495b88.c) | \`&lt;EXTERNAL&gt;::DSA\_generate\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495b90](0x495b90.c) | \`&lt;EXTERNAL&gt;::i2d\_TS\_REQ\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495b98](0x495b98.c) | \`&lt;EXTERNAL&gt;::OCSP\_resp\_find\_status\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495ba0](0x495ba0.c) | \`&lt;EXTERNAL&gt;::EVP\_md5\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495ba8](0x495ba8.c) | \`&lt;EXTERNAL&gt;::BN\_num\_bits\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495bb0](0x495bb0.c) | \`&lt;EXTERNAL&gt;::SSL\_key\_update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495bb8](0x495bb8.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_print\_private\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495bc0](0x495bc0.c) | \`&lt;EXTERNAL&gt;::X509\_issuer\_name\_hash\_old\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495bc8](0x495bc8.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_size\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495bd0](0x495bd0.c) | \`&lt;EXTERNAL&gt;::OCSP\_check\_nonce\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495bd8](0x495bd8.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495be0](0x495be0.c) | \`&lt;EXTERNAL&gt;::BIO\_callback\_ctrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495be8](0x495be8.c) | \`&lt;EXTERNAL&gt;::NETSCAPE\_SPKI\_sign\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495bf0](0x495bf0.c) | \`&lt;EXTERNAL&gt;::BIO\_lookup\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495bf8](0x495bf8.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_SEARCH\_by\_key\_fingerprint\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495c00](0x495c00.c) | \`&lt;EXTERNAL&gt;::BIO\_get\_callback\_arg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495c08](0x495c08.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_ENTRY\_get\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495c10](0x495c10.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_ctrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495c18](0x495c18.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_toupper\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495c20](0x495c20.c) | \`&lt;EXTERNAL&gt;::SSL\_get1\_supported\_ciphers\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495c28](0x495c28.c) | \`&lt;EXTERNAL&gt;::X509\_to\_X509\_REQ\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495c30](0x495c30.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_INFO\_get0\_NAME\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495c38](0x495c38.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495c40](0x495c40.c) | \`&lt;EXTERNAL&gt;::UI\_destroy\_method\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495c48](0x495c48.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_cipher\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495c50](0x495c50.c) | \`&lt;EXTERNAL&gt;::SSL\_SESSION\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495c58](0x495c58.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_add1\_attr\_by\_NID\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495c60](0x495c60.c) | \`&lt;EXTERNAL&gt;::DH\_check\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495c68](0x495c68.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_default\_read\_buffer\_len\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495c70](0x495c70.c) | \`&lt;EXTERNAL&gt;::ENGINE\_get\_RAND\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495c78](0x495c78.c) | \`&lt;EXTERNAL&gt;::SSL\_set\_post\_handshake\_auth\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495c80](0x495c80.c) | \`&lt;EXTERNAL&gt;::BIO\_sock\_should\_retry\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495c88](0x495c88.c) | \`&lt;EXTERNAL&gt;::select\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495c90](0x495c90.c) | \`&lt;EXTERNAL&gt;::NETSCAPE\_SPKI\_get\_pubkey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495c98](0x495c98.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_get\_security\_callback\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495ca0](0x495ca0.c) | \`&lt;EXTERNAL&gt;::SSL\_get0\_next\_proto\_negotiated\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495ca8](0x495ca8.c) | \`&lt;EXTERNAL&gt;::SSL\_check\_chain\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495cb0](0x495cb0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_max\_early\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495cb8](0x495cb8.c) | \`&lt;EXTERNAL&gt;::RSA\_verify\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495cc0](0x495cc0.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_RSA\_PUBKEY\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495cc8](0x495cc8.c) | \`&lt;EXTERNAL&gt;::sleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495cd0](0x495cd0.c) | \`&lt;EXTERNAL&gt;::OCSP\_REQUEST\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495cd8](0x495cd8.c) | \`&lt;EXTERNAL&gt;::SSL\_SESSION\_up\_ref\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495ce0](0x495ce0.c) | \`&lt;EXTERNAL&gt;::NETSCAPE\_SPKI\_b64\_decode\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495ce8](0x495ce8.c) | \`&lt;EXTERNAL&gt;::PBKDF2PARAM\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495cf0](0x495cf0.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_PKCS7\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495cf8](0x495cf8.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495d00](0x495d00.c) | \`&lt;EXTERNAL&gt;::shutdown\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495d08](0x495d08.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495d10](0x495d10.c) | \`&lt;EXTERNAL&gt;::X509\_getm\_notAfter\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495d18](0x495d18.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495d20](0x495d20.c) | \`&lt;EXTERNAL&gt;::i2d\_DSAPrivateKey\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495d28](0x495d28.c) | \`&lt;EXTERNAL&gt;::ASN1\_STRING\_get0\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495d38](0x495d38.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestUpdate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495d40](0x495d40.c) | \`&lt;EXTERNAL&gt;::DH\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495d48](0x495d48.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_add\_client\_custom\_ext\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495d50](0x495d50.c) | \`&lt;EXTERNAL&gt;::TS\_REQ\_set\_version\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495d58](0x495d58.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495d60](0x495d60.c) | \`&lt;EXTERNAL&gt;::ASN1\_ITEM\_lookup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495d68](0x495d68.c) | \`&lt;EXTERNAL&gt;::UI\_get\_string\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495d70](0x495d70.c) | \`&lt;EXTERNAL&gt;::SSL\_read\_early\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495d78](0x495d78.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495d80](0x495d80.c) | \`&lt;EXTERNAL&gt;::SSL\_CIPHER\_get\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495d88](0x495d88.c) | \`&lt;EXTERNAL&gt;::PKCS7\_to\_TS\_TST\_INFO\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495d90](0x495d90.c) | \`&lt;EXTERNAL&gt;::OCSP\_basic\_add1\_status\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495d98](0x495d98.c) | \`&lt;EXTERNAL&gt;::i2d\_DSAparams\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495da0](0x495da0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_recv\_max\_early\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495da8](0x495da8.c) | \`&lt;EXTERNAL&gt;::\_exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495db0](0x495db0.c) | \`&lt;EXTERNAL&gt;::X509\_time\_adj\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495db8](0x495db8.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_get0\_group\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495dc0](0x495dc0.c) | \`&lt;EXTERNAL&gt;::OpenSSL\_version\_num\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495dc8](0x495dc8.c) | \`&lt;EXTERNAL&gt;::X509\_cmp\_time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495dd0](0x495dd0.c) | \`&lt;EXTERNAL&gt;::ENGINE\_load\_private\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495dd8](0x495dd8.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_new\_null\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495de0](0x495de0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495de8](0x495de8.c) | \`&lt;EXTERNAL&gt;::BIO\_gets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495df0](0x495df0.c) | \`&lt;EXTERNAL&gt;::UI\_method\_get\_closer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495df8](0x495df8.c) | \`&lt;EXTERNAL&gt;::TXT\_DB\_insert\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495e00](0x495e00.c) | \`&lt;EXTERNAL&gt;::DSA\_get0\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495e08](0x495e08.c) | \`&lt;EXTERNAL&gt;::BIO\_s\_file\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495e10](0x495e10.c) | \`&lt;EXTERNAL&gt;::SSL\_select\_next\_proto\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495e18](0x495e18.c) | \`&lt;EXTERNAL&gt;::BN\_cmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495e20](0x495e20.c) | \`&lt;EXTERNAL&gt;::X509\_EXTENSION\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495e28](0x495e28.c) | \`&lt;EXTERNAL&gt;::X509\_LOOKUP\_file\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495e30](0x495e30.c) | \`&lt;EXTERNAL&gt;::DSA\_set0\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495e38](0x495e38.c) | \`&lt;EXTERNAL&gt;::BIO\_new\_file\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495e40](0x495e40.c) | \`&lt;EXTERNAL&gt;::UI\_get\_input\_flags\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495e48](0x495e48.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495e50](0x495e50.c) | \`&lt;EXTERNAL&gt;::X509V3\_set\_ctx\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495e58](0x495e58.c) | \`&lt;EXTERNAL&gt;::DES\_ncbc\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495e60](0x495e60.c) | \`&lt;EXTERNAL&gt;::dup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495e68](0x495e68.c) | \`&lt;EXTERNAL&gt;::SSL\_CONF\_CTX\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495e70](0x495e70.c) | \`&lt;EXTERNAL&gt;::BIO\_listen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495e78](0x495e78.c) | \`&lt;EXTERNAL&gt;::CONF\_load\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495e80](0x495e80.c) | \`&lt;EXTERNAL&gt;::BUF\_MEM\_grow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495e88](0x495e88.c) | \`&lt;EXTERNAL&gt;::BN\_add\_word\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495e90](0x495e90.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_PKCS8\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495e98](0x495e98.c) | \`&lt;EXTERNAL&gt;::CMS\_verify\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495ea0](0x495ea0.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495ea8](0x495ea8.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_PKCS8\_PRIV\_KEY\_INFO\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495eb0](0x495eb0.c) | \`&lt;EXTERNAL&gt;::i2d\_X509\_PUBKEY\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495eb8](0x495eb8.c) | \`&lt;EXTERNAL&gt;::X509\_PURPOSE\_get\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495ec0](0x495ec0.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_add\_entry\_by\_NID\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495ec8](0x495ec8.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_verify\_token\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495ed0](0x495ed0.c) | \`&lt;EXTERNAL&gt;::SSL\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495ed8](0x495ed8.c) | \`&lt;EXTERNAL&gt;::TS\_VERIFY\_CTX\_set\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495ee0](0x495ee0.c) | \`&lt;EXTERNAL&gt;::RSA\_size\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495ee8](0x495ee8.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestFinal\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495ef0](0x495ef0.c) | \`&lt;EXTERNAL&gt;::d2i\_X509\_REQ\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495ef8](0x495ef8.c) | \`&lt;EXTERNAL&gt;::d2i\_PKCS7\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495f00](0x495f00.c) | \`&lt;EXTERNAL&gt;::NCONF\_get\_number\_e\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495f08](0x495f08.c) | \`&lt;EXTERNAL&gt;::fputc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495f10](0x495f10.c) | \`&lt;EXTERNAL&gt;::BIO\_socket\_nbio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495f18](0x495f18.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDR\_rawaddress\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495f28](0x495f28.c) | \`&lt;EXTERNAL&gt;::SSL\_has\_pending\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495f30](0x495f30.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_shift\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495f38](0x495f38.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_Parameters\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495f40](0x495f40.c) | \`&lt;EXTERNAL&gt;::BIO\_get\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495f48](0x495f48.c) | \`&lt;EXTERNAL&gt;::BIO\_socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495f50](0x495f50.c) | \`&lt;EXTERNAL&gt;::\_\_isoc99\_sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495f58](0x495f58.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_gcm128\_aad\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495f60](0x495f60.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_set1\_RSA\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495f68](0x495f68.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_keygen\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495f70](0x495f70.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_check\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495f78](0x495f78.c) | \`&lt;EXTERNAL&gt;::CMS\_get1\_ReceiptRequest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495f80](0x495f80.c) | \`&lt;EXTERNAL&gt;::SSL\_clear\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495f88](0x495f88.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495f90](0x495f90.c) | \`&lt;EXTERNAL&gt;::OCSP\_RESPONSE\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495f98](0x495f98.c) | \`&lt;EXTERNAL&gt;::ASN1\_STRING\_cmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495fa0](0x495fa0.c) | \`&lt;EXTERNAL&gt;::MD5\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495fa8](0x495fa8.c) | \`&lt;EXTERNAL&gt;::TS\_REQ\_set\_nonce\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495fb0](0x495fb0.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_generate\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495fb8](0x495fb8.c) | \`&lt;EXTERNAL&gt;::BN\_options\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495fc0](0x495fc0.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_servername\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495fc8](0x495fc8.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_enable\_ct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495fd0](0x495fd0.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_NETSCAPE\_CERT\_SEQUENCE\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495fd8](0x495fd8.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495fe0](0x495fe0.c) | \`&lt;EXTERNAL&gt;::ASYNC\_WAIT\_CTX\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x495ff0](0x495ff0.c) | \`&lt;EXTERNAL&gt;::SMIME\_read\_CMS\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x495ff8](0x495ff8.c) | \`&lt;EXTERNAL&gt;::OCSP\_RESPONSE\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496000](0x496000.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_verify\_recover\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496008](0x496008.c) | \`&lt;EXTERNAL&gt;::SRP\_check\_known\_gN\_param\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496010](0x496010.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496018](0x496018.c) | \`&lt;EXTERNAL&gt;::SSL\_dane\_enable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496020](0x496020.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_get\_subject\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496028](0x496028.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_SSL\_SESSION\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496030](0x496030.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_add0\_policy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496038](0x496038.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestFinal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496040](0x496040.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_set1\_nextUpdate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496048](0x496048.c) | \`&lt;EXTERNAL&gt;::i2d\_EC\_PUBKEY\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496050](0x496050.c) | \`&lt;EXTERNAL&gt;::ASN1\_parse\_dump\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496058](0x496058.c) | \`&lt;EXTERNAL&gt;::X509\_alias\_get0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496060](0x496060.c) | \`&lt;EXTERNAL&gt;::SSL\_read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496068](0x496068.c) | \`&lt;EXTERNAL&gt;::ASN1\_UTCTIME\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496070](0x496070.c) | \`&lt;EXTERNAL&gt;::i2d\_PKCS8\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496078](0x496078.c) | \`&lt;EXTERNAL&gt;::BIO\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496080](0x496080.c) | \`&lt;EXTERNAL&gt;::PKCS7\_add\_certificate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496088](0x496088.c) | \`&lt;EXTERNAL&gt;::BN\_hex2bn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496090](0x496090.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_default\_verify\_dir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496098](0x496098.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_set\_tst\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4960a0](0x4960a0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_load\_verify\_locations\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4960a8](0x4960a8.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_get0\_generator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4960b0](0x4960b0.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_gcm128\_setiv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4960b8](0x4960b8.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_retrieve\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4960c0](0x4960c0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_derive\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4960c8](0x4960c8.c) | \`&lt;EXTERNAL&gt;::X509\_PURPOSE\_get\_by\_sname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4960d0](0x4960d0.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDR\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4960d8](0x4960d8.c) | \`&lt;EXTERNAL&gt;::SSL\_CONF\_cmd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4960e0](0x4960e0.c) | \`&lt;EXTERNAL&gt;::SSL\_has\_matching\_session\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4960e8](0x4960e8.c) | \`&lt;EXTERNAL&gt;::TS\_STATUS\_INFO\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4960f0](0x4960f0.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestVerifyInit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4960f8](0x4960f8.c) | \`&lt;EXTERNAL&gt;::RSA\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496100](0x496100.c) | \`&lt;EXTERNAL&gt;::X509\_gmtime\_adj\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496108](0x496108.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_SEARCH\_by\_issuer\_serial\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496110](0x496110.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_options\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496118](0x496118.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_srp\_strength\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496120](0x496120.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDRINFO\_family\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496128](0x496128.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_callback\_ctrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496130](0x496130.c) | \`&lt;EXTERNAL&gt;::BIO\_sock\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496138](0x496138.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_get0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496140](0x496140.c) | \`&lt;EXTERNAL&gt;::ENGINE\_get\_DH\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496148](0x496148.c) | \`&lt;EXTERNAL&gt;::i2d\_ECPKParameters\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496150](0x496150.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_use\_PrivateKey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496158](0x496158.c) | \`&lt;EXTERNAL&gt;::CMS\_add0\_recipient\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496160](0x496160.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_decrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496168](0x496168.c) | \`&lt;EXTERNAL&gt;::ASN1\_INTEGER\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496170](0x496170.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496178](0x496178.c) | \`&lt;EXTERNAL&gt;::PKCS7\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496180](0x496180.c) | \`&lt;EXTERNAL&gt;::CMS\_uncompress\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496188](0x496188.c) | \`&lt;EXTERNAL&gt;::AES\_set\_encrypt\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496190](0x496190.c) | \`&lt;EXTERNAL&gt;::DSA\_set0\_pqg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496198](0x496198.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_stateless\_cookie\_verify\_cb\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4961a0](0x4961a0.c) | \`&lt;EXTERNAL&gt;::X509\_check\_email\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4961a8](0x4961a8.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_X509\_REQ\_NEW\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4961b0](0x4961b0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_get0\_ctlog\_store\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4961b8](0x4961b8.c) | \`&lt;EXTERNAL&gt;::syslog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4961c0](0x4961c0.c) | \`&lt;EXTERNAL&gt;::X509\_get0\_pubkey\_bitstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4961c8](0x4961c8.c) | \`&lt;EXTERNAL&gt;::PKCS8\_set0\_pbe\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4961d0](0x4961d0.c) | \`&lt;EXTERNAL&gt;::b2i\_PVK\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4961d8](0x4961d8.c) | \`&lt;EXTERNAL&gt;::X509\_get0\_signature\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4961e0](0x4961e0.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4961e8](0x4961e8.c) | \`&lt;EXTERNAL&gt;::ENGINE\_ctrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4961f0](0x4961f0.c) | \`&lt;EXTERNAL&gt;::BIO\_ptr\_ctrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4961f8](0x4961f8.c) | \`&lt;EXTERNAL&gt;::UI\_process\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496200](0x496200.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_get\_cert\_store\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496208](0x496208.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_get0\_parent\_ctx\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496210](0x496210.c) | \`&lt;EXTERNAL&gt;::i2d\_PKCS8\_PRIV\_KEY\_INFO\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496218](0x496218.c) | \`&lt;EXTERNAL&gt;::ASN1\_INTEGER\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496220](0x496220.c) | \`&lt;EXTERNAL&gt;::fflush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496228](0x496228.c) | \`&lt;EXTERNAL&gt;::DSAparams\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496230](0x496230.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_delete\_entry\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496238](0x496238.c) | \`&lt;EXTERNAL&gt;::X509\_ALGOR\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496240](0x496240.c) | \`&lt;EXTERNAL&gt;::X509\_REVOKED\_add1\_ext\_i2d\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496248](0x496248.c) | \`&lt;EXTERNAL&gt;::TXT\_DB\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496250](0x496250.c) | \`&lt;EXTERNAL&gt;::SSL\_do\_handshake\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496258](0x496258.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDRINFO\_address\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496260](0x496260.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_next\_protos\_advertised\_cb\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496268](0x496268.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_meth\_get\_count\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496270](0x496270.c) | \`&lt;EXTERNAL&gt;::RSA\_private\_decrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496278](0x496278.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_SEARCH\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496280](0x496280.c) | \`&lt;EXTERNAL&gt;::TXT\_DB\_create\_index\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496288](0x496288.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_add1\_ext\_i2d\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496290](0x496290.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_derive\_set\_peer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496298](0x496298.c) | \`&lt;EXTERNAL&gt;::TXT\_DB\_write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4962a0](0x4962a0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_get0\_DSA\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4962a8](0x4962a8.c) | \`&lt;EXTERNAL&gt;::X509\_get0\_extensions\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4962b0](0x4962b0.c) | \`&lt;EXTERNAL&gt;::BN\_is\_prime\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4962b8](0x4962b8.c) | \`&lt;EXTERNAL&gt;::SMIME\_write\_CMS\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4962c0](0x4962c0.c) | \`&lt;EXTERNAL&gt;::CMS\_ReceiptRequest\_get0\_values\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4962c8](0x4962c8.c) | \`&lt;EXTERNAL&gt;::ASN1\_STRING\_set\_default\_mask\_asc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4962d0](0x4962d0.c) | \`&lt;EXTERNAL&gt;::WHIRLPOOL\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4962d8](0x4962d8.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4962e0](0x4962e0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_psk\_use\_session\_callback\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4962e8](0x4962e8.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_set\_mem\_debug\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4962f0](0x4962f0.c) | \`&lt;EXTERNAL&gt;::ASYNC\_start\_job\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4962f8](0x4962f8.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_PrivateKey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496300](0x496300.c) | \`&lt;EXTERNAL&gt;::RAND\_write\_file\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496308](0x496308.c) | \`&lt;EXTERNAL&gt;::OBJ\_txt2nid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496310](0x496310.c) | \`&lt;EXTERNAL&gt;::X509\_PURPOSE\_get0\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496318](0x496318.c) | \`&lt;EXTERNAL&gt;::EVP\_PKCS82PKEY\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496320](0x496320.c) | \`&lt;EXTERNAL&gt;::TLS\_server\_method\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496328](0x496328.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestSignFinal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496330](0x496330.c) | \`&lt;EXTERNAL&gt;::DES\_set\_key\_unchecked\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496338](0x496338.c) | \`&lt;EXTERNAL&gt;::ECPKParameters\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496340](0x496340.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_quiet\_shutdown\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496348](0x496348.c) | \`&lt;EXTERNAL&gt;::SSL\_set\_session\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496350](0x496350.c) | \`&lt;EXTERNAL&gt;::UI\_method\_set\_opener\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496358](0x496358.c) | \`&lt;EXTERNAL&gt;::b2i\_PublicKey\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496360](0x496360.c) | \`&lt;EXTERNAL&gt;::BN\_to\_ASN1\_INTEGER\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496368](0x496368.c) | \`&lt;EXTERNAL&gt;::ENGINE\_get\_DSA\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496370](0x496370.c) | \`&lt;EXTERNAL&gt;::BUF\_MEM\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496378](0x496378.c) | \`&lt;EXTERNAL&gt;::CAST\_cbc\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496380](0x496380.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_CTX\_ctrl\_str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496388](0x496388.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_PKCS7\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496390](0x496390.c) | \`&lt;EXTERNAL&gt;::OBJ\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496398](0x496398.c) | \`&lt;EXTERNAL&gt;::EVP\_PBE\_find\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4963a0](0x4963a0.c) | \`&lt;EXTERNAL&gt;::OCSP\_sendreq\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4963a8](0x4963a8.c) | \`&lt;EXTERNAL&gt;::RC4\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4963b0](0x4963b0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_add\_crl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4963b8](0x4963b8.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_INFO\_get0\_PKEY\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4963c0](0x4963c0.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_new\_by\_curve\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4963c8](0x4963c8.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4963d0](0x4963d0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_get1\_chain\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4963d8](0x4963d8.c) | \`&lt;EXTERNAL&gt;::ECDSA\_sign\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4963e0](0x4963e0.c) | \`&lt;EXTERNAL&gt;::OCSP\_request\_onereq\_get0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4963e8](0x4963e8.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_asn1\_get0\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4963f0](0x4963f0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_sess\_set\_get\_cb\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4963f8](0x4963f8.c) | \`&lt;EXTERNAL&gt;::CMS\_data\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496400](0x496400.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_INFO\_get0\_CERT\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496408](0x496408.c) | \`&lt;EXTERNAL&gt;::BIO\_set\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496410](0x496410.c) | \`&lt;EXTERNAL&gt;::d2i\_OCSP\_RESPONSE\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496418](0x496418.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDRINFO\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496420](0x496420.c) | \`&lt;EXTERNAL&gt;::SSL\_stateless\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496428](0x496428.c) | \`&lt;EXTERNAL&gt;::ASN1\_INTEGER\_get\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496430](0x496430.c) | \`&lt;EXTERNAL&gt;::DHparams\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496438](0x496438.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_hash\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496440](0x496440.c) | \`&lt;EXTERNAL&gt;::X509\_policy\_tree\_get0\_user\_policies\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496448](0x496448.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_peer\_signature\_type\_nid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496450](0x496450.c) | \`&lt;EXTERNAL&gt;::DSA\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496458](0x496458.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496460](0x496460.c) | \`&lt;EXTERNAL&gt;::SSL\_get0\_peer\_CA\_list\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496468](0x496468.c) | \`&lt;EXTERNAL&gt;::SSL\_SESSION\_get0\_cipher\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496470](0x496470.c) | \`&lt;EXTERNAL&gt;::SSL\_COMP\_get\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496478](0x496478.c) | \`&lt;EXTERNAL&gt;::CMS\_compress\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496480](0x496480.c) | \`&lt;EXTERNAL&gt;::d2i\_TS\_RESP\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496488](0x496488.c) | \`&lt;EXTERNAL&gt;::SSL\_set\_srp\_server\_param\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496490](0x496490.c) | \`&lt;EXTERNAL&gt;::BN\_GENCB\_set\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496498](0x496498.c) | \`&lt;EXTERNAL&gt;::X509\_PURPOSE\_get0\_sname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4964a0](0x4964a0.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_set\_point\_conversion\_form\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4964a8](0x4964a8.c) | \`&lt;EXTERNAL&gt;::X509\_subject\_name\_hash\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4964b0](0x4964b0.c) | \`&lt;EXTERNAL&gt;::perror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4964b8](0x4964b8.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_CTX\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4964c0](0x4964c0.c) | \`&lt;EXTERNAL&gt;::OCSP\_parse\_url\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4964c8](0x4964c8.c) | \`&lt;EXTERNAL&gt;::BIO\_s\_mem\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4964d0](0x4964d0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set1\_param\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4964d8](0x4964d8.c) | \`&lt;EXTERNAL&gt;::X509V3\_parse\_list\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4964e0](0x4964e0.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_current\_compression\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4964e8](0x4964e8.c) | \`&lt;EXTERNAL&gt;::EVP\_DecryptFinal\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4964f0](0x4964f0.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_oneline\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4964f8](0x4964f8.c) | \`&lt;EXTERNAL&gt;::PKCS8\_pkey\_get0\_attrs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496500](0x496500.c) | \`&lt;EXTERNAL&gt;::signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496508](0x496508.c) | \`&lt;EXTERNAL&gt;::d2i\_PKCS8\_PRIV\_KEY\_INFO\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496510](0x496510.c) | \`&lt;EXTERNAL&gt;::CMS\_SignerInfo\_get0\_pkey\_ctx\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496518](0x496518.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_set\_version\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496520](0x496520.c) | \`&lt;EXTERNAL&gt;::ENGINE\_get\_pkey\_asn1\_meth\_str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496528](0x496528.c) | \`&lt;EXTERNAL&gt;::BIO\_new\_mem\_buf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496530](0x496530.c) | \`&lt;EXTERNAL&gt;::SSL\_export\_keying\_material\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496538](0x496538.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_get\_curve\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496540](0x496540.c) | \`&lt;EXTERNAL&gt;::X509\_keyid\_set1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496548](0x496548.c) | \`&lt;EXTERNAL&gt;::OCSP\_REQ\_CTX\_add1\_header\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496550](0x496550.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_options\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496558](0x496558.c) | \`&lt;EXTERNAL&gt;::NCONF\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496560](0x496560.c) | \`&lt;EXTERNAL&gt;::BIO\_sock\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496568](0x496568.c) | \`&lt;EXTERNAL&gt;::RSA\_public\_decrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496570](0x496570.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDRINFO\_next\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496578](0x496578.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496580](0x496580.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_set\_verify\_cb\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496588](0x496588.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_add0\_revoked\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496590](0x496590.c) | \`&lt;EXTERNAL&gt;::X509\_ocspid\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496598](0x496598.c) | \`&lt;EXTERNAL&gt;::BIO\_closesocket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4965a0](0x4965a0.c) | \`&lt;EXTERNAL&gt;::fork\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4965a8](0x4965a8.c) | \`&lt;EXTERNAL&gt;::CONF\_get\_section\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4965b0](0x4965b0.c) | \`&lt;EXTERNAL&gt;::SSL\_alert\_desc\_string\_long\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4965b8](0x4965b8.c) | \`&lt;EXTERNAL&gt;::X509\_add1\_ext\_i2d\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4965c0](0x4965c0.c) | \`&lt;EXTERNAL&gt;::OCSP\_cert\_status\_str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4965c8](0x4965c8.c) | \`&lt;EXTERNAL&gt;::BIO\_meth\_set\_ctrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4965d0](0x4965d0.c) | \`&lt;EXTERNAL&gt;::d2i\_SSL\_SESSION\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4965d8](0x4965d8.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_RSAPublicKey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4965e0](0x4965e0.c) | \`&lt;EXTERNAL&gt;::NETSCAPE\_SPKI\_verify\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4965e8](0x4965e8.c) | \`&lt;EXTERNAL&gt;::NETSCAPE\_SPKI\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4965f0](0x4965f0.c) | \`&lt;EXTERNAL&gt;::TS\_VERIFY\_CTX\_set\_imprint\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4965f8](0x4965f8.c) | \`&lt;EXTERNAL&gt;::X509\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496600](0x496600.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_print\_params\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496608](0x496608.c) | \`&lt;EXTERNAL&gt;::BF\_cbc\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496610](0x496610.c) | \`&lt;EXTERNAL&gt;::X509\_set\_pubkey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496618](0x496618.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_get0\_pubkey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496620](0x496620.c) | \`&lt;EXTERNAL&gt;::OCSP\_crl\_reason\_str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496628](0x496628.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_SEARCH\_by\_alias\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496630](0x496630.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_wbio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496638](0x496638.c) | \`&lt;EXTERNAL&gt;::CMS\_decrypt\_set1\_password\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496640](0x496640.c) | \`&lt;EXTERNAL&gt;::RC2\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496648](0x496648.c) | \`&lt;EXTERNAL&gt;::ERR\_print\_errors\_cb\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496650](0x496650.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_print\_ex\_fp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496658](0x496658.c) | \`&lt;EXTERNAL&gt;::i2d\_X509\_NAME\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496660](0x496660.c) | \`&lt;EXTERNAL&gt;::OCSP\_BASICRESP\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496668](0x496668.c) | \`&lt;EXTERNAL&gt;::i2d\_PKCS12\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496670](0x496670.c) | \`&lt;EXTERNAL&gt;::i2d\_RSA\_PUBKEY\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496678](0x496678.c) | \`&lt;EXTERNAL&gt;::BIO\_f\_cipher\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496680](0x496680.c) | \`&lt;EXTERNAL&gt;::SSL\_connect\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496688](0x496688.c) | \`&lt;EXTERNAL&gt;::BN\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496690](0x496690.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_cert\_cb\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496698](0x496698.c) | \`&lt;EXTERNAL&gt;::X509\_subject\_name\_hash\_old\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4966a0](0x4966a0.c) | \`&lt;EXTERNAL&gt;::SSL\_SESSION\_get\_max\_early\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4966a8](0x4966a8.c) | \`&lt;EXTERNAL&gt;::BIO\_pop\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4966b0](0x4966b0.c) | \`&lt;EXTERNAL&gt;::ENGINE\_get\_pkey\_meths\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4966b8](0x4966b8.c) | \`&lt;EXTERNAL&gt;::X509\_LOOKUP\_hash\_dir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4966c0](0x4966c0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_get0\_asn1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4966c8](0x4966c8.c) | \`&lt;EXTERNAL&gt;::EVP\_Digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4966d0](0x4966d0.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_policies\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4966d8](0x4966d8.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_clock\_precision\_digits\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4966e0](0x4966e0.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestSign\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4966e8](0x4966e8.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_set\_subject\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4966f0](0x4966f0.c) | \`&lt;EXTERNAL&gt;::ASN1\_ITEM\_get\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4966f8](0x4966f8.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_PUBKEY\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496700](0x496700.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_CTX\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496708](0x496708.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_get0\_signature\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496710](0x496710.c) | \`&lt;EXTERNAL&gt;::SSL\_get0\_peer\_scts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496718](0x496718.c) | \`&lt;EXTERNAL&gt;::X509\_policy\_tree\_get0\_policies\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496720](0x496720.c) | \`&lt;EXTERNAL&gt;::TS\_STATUS\_INFO\_set\_status\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496728](0x496728.c) | \`&lt;EXTERNAL&gt;::DTLSv1\_listen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496730](0x496730.c) | \`&lt;EXTERNAL&gt;::atol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496738](0x496738.c) | \`&lt;EXTERNAL&gt;::EVP\_sha1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496740](0x496740.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_INFO\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496748](0x496748.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496750](0x496750.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_DHxparams\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496758](0x496758.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_CTX\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496760](0x496760.c) | \`&lt;EXTERNAL&gt;::X509\_getm\_notBefore\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496768](0x496768.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_size\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496770](0x496770.c) | \`&lt;EXTERNAL&gt;::SSL\_renegotiate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496778](0x496778.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496780](0x496780.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_INFO\_get0\_PARAMS\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496788](0x496788.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496790](0x496790.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_keylog\_callback\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496798](0x496798.c) | \`&lt;EXTERNAL&gt;::BIO\_f\_base64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4967a0](0x4967a0.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_get\_issuer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4967a8](0x4967a8.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4967b0](0x4967b0.c) | \`&lt;EXTERNAL&gt;::X509\_get\_serialNumber\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4967b8](0x4967b8.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_set\_pubkey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4967c0](0x4967c0.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_early\_data\_status\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4967c8](0x4967c8.c) | \`&lt;EXTERNAL&gt;::OBJ\_txt2obj\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4967d0](0x4967d0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_ctlog\_list\_file\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4967d8](0x4967d8.c) | \`&lt;EXTERNAL&gt;::GENERAL\_NAME\_get0\_value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4967e0](0x4967e0.c) | \`&lt;EXTERNAL&gt;::X509\_get\_default\_cert\_area\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4967e8](0x4967e8.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_decrypt\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4967f0](0x4967f0.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_add1\_attr\_by\_txt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4967f8](0x4967f8.c) | \`&lt;EXTERNAL&gt;::X509\_get\_ext\_by\_OBJ\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496800](0x496800.c) | \`&lt;EXTERNAL&gt;::i2d\_RSAPublicKey\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496808](0x496808.c) | \`&lt;EXTERNAL&gt;::BIO\_meth\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496810](0x496810.c) | \`&lt;EXTERNAL&gt;::ASN1\_ENUMERATED\_set\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496818](0x496818.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set\_purpose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496820](0x496820.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_SSL\_SESSION\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496828](0x496828.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_next\_proto\_select\_cb\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496830](0x496830.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496838](0x496838.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_set1\_lastUpdate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496840](0x496840.c) | \`&lt;EXTERNAL&gt;::CMS\_verify\_receipt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496848](0x496848.c) | \`&lt;EXTERNAL&gt;::BN\_CTX\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496850](0x496850.c) | \`&lt;EXTERNAL&gt;::ASN1\_GENERALIZEDTIME\_set\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496858](0x496858.c) | \`&lt;EXTERNAL&gt;::ENGINE\_get\_digests\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496860](0x496860.c) | \`&lt;EXTERNAL&gt;::PKCS7\_SIGNED\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496868](0x496868.c) | \`&lt;EXTERNAL&gt;::BIO\_f\_ssl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496870](0x496870.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_default\_verify\_file\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496878](0x496878.c) | \`&lt;EXTERNAL&gt;::OCSP\_request\_add1\_nonce\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496880](0x496880.c) | \`&lt;EXTERNAL&gt;::ASN1\_GENERALIZEDTIME\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496888](0x496888.c) | \`&lt;EXTERNAL&gt;::d2i\_PKCS8\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496890](0x496890.c) | \`&lt;EXTERNAL&gt;::X509\_ALGOR\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496898](0x496898.c) | \`&lt;EXTERNAL&gt;::ASN1\_TIME\_set\_string\_X509\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4968a0](0x4968a0.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_get\_extensions\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4968a8](0x4968a8.c) | \`&lt;EXTERNAL&gt;::BIO\_meth\_set\_callback\_ctrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4968b0](0x4968b0.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_EC\_PUBKEY\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4968b8](0x4968b8.c) | \`&lt;EXTERNAL&gt;::i2a\_ASN1\_INTEGER\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4968c0](0x4968c0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_use\_PrivateKey\_file\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4968c8](0x4968c8.c) | \`&lt;EXTERNAL&gt;::BIO\_new\_ssl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4968d0](0x4968d0.c) | \`&lt;EXTERNAL&gt;::PKCS12\_decrypt\_skey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4968d8](0x4968d8.c) | \`&lt;EXTERNAL&gt;::ASN1\_GENERALIZEDTIME\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4968e0](0x4968e0.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_set\_conv\_form\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4968e8](0x4968e8.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4968f0](0x4968f0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4968f8](0x4968f8.c) | \`&lt;EXTERNAL&gt;::BIO\_number\_read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496900](0x496900.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_CTX\_add\_failure\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496908](0x496908.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_set\_flags\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496910](0x496910.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestVerifyFinal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496918](0x496918.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_add\_lookup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496920](0x496920.c) | \`&lt;EXTERNAL&gt;::EVP\_mdc2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496928](0x496928.c) | \`&lt;EXTERNAL&gt;::CMS\_ContentInfo\_print\_ctx\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496930](0x496930.c) | \`&lt;EXTERNAL&gt;::HMAC\_CTX\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496938](0x496938.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_verify\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496940](0x496940.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_get\_order\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496948](0x496948.c) | \`&lt;EXTERNAL&gt;::atof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496950](0x496950.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_sign\_ctx\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496958](0x496958.c) | \`&lt;EXTERNAL&gt;::UI\_construct\_prompt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496960](0x496960.c) | \`&lt;EXTERNAL&gt;::UI\_new\_method\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496968](0x496968.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_ECPrivateKey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496970](0x496970.c) | \`&lt;EXTERNAL&gt;::ASN1\_UTCTIME\_set\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496978](0x496978.c) | \`&lt;EXTERNAL&gt;::IDEA\_cbc\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496980](0x496980.c) | \`&lt;EXTERNAL&gt;::SSL\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496988](0x496988.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_gcm128\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496990](0x496990.c) | \`&lt;EXTERNAL&gt;::SSL\_use\_certificate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496998](0x496998.c) | \`&lt;EXTERNAL&gt;::X509\_verify\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4969a0](0x4969a0.c) | \`&lt;EXTERNAL&gt;::X509\_POLICY\_NODE\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4969a8](0x4969a8.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_CTX\_get\_keygen\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4969b0](0x4969b0.c) | \`&lt;EXTERNAL&gt;::ASN1\_item\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4969b8](0x4969b8.c) | \`&lt;EXTERNAL&gt;::i2d\_ASN1\_TYPE\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4969c0](0x4969c0.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4969c8](0x4969c8.c) | \`&lt;EXTERNAL&gt;::X509\_get0\_notBefore\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4969d0](0x4969d0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_client\_CA\_list\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4969d8](0x4969d8.c) | \`&lt;EXTERNAL&gt;::PKCS12\_verify\_mac\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4969e0](0x4969e0.c) | \`&lt;EXTERNAL&gt;::ENGINE\_finish\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4969e8](0x4969e8.c) | \`&lt;EXTERNAL&gt;::ENGINE\_set\_default\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4969f0](0x4969f0.c) | \`&lt;EXTERNAL&gt;::ASYNC\_is\_capable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4969f8](0x4969f8.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_tsa\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496a00](0x496a00.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_keygen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496a08](0x496a08.c) | \`&lt;EXTERNAL&gt;::ERR\_peek\_last\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496a10](0x496a10.c) | \`&lt;EXTERNAL&gt;::ASN1\_ENUMERATED\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496a18](0x496a18.c) | \`&lt;EXTERNAL&gt;::ENGINE\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496a20](0x496a20.c) | \`&lt;EXTERNAL&gt;::X509V3\_extensions\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496a28](0x496a28.c) | \`&lt;EXTERNAL&gt;::BN\_bn2hex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496a30](0x496a30.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_DIR\_read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496a38](0x496a38.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_256\_cbc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496a40](0x496a40.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_get\_index\_by\_OBJ\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496a48](0x496a48.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_128\_wrap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496a50](0x496a50.c) | \`&lt;EXTERNAL&gt;::SSL\_CONF\_CTX\_finish\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496a58](0x496a58.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_X509\_AUX\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496a60](0x496a60.c) | \`&lt;EXTERNAL&gt;::RSA\_check\_key\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496a68](0x496a68.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_zalloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496a70](0x496a70.c) | \`&lt;EXTERNAL&gt;::EVP\_des\_ede3\_cbc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496a78](0x496a78.c) | \`&lt;EXTERNAL&gt;::X509\_get0\_pubkey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496a80](0x496a80.c) | \`&lt;EXTERNAL&gt;::ASN1\_get\_object\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496a88](0x496a88.c) | \`&lt;EXTERNAL&gt;::TS\_VERIFY\_CTX\_set\_store\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496a90](0x496a90.c) | \`&lt;EXTERNAL&gt;::SSL\_set\_session\_id\_context\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496a98](0x496a98.c) | \`&lt;EXTERNAL&gt;::i2d\_X509\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496aa0](0x496aa0.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_peer\_cert\_chain\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496aa8](0x496aa8.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_print\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496ab0](0x496ab0.c) | \`&lt;EXTERNAL&gt;::ERR\_peek\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496ab8](0x496ab8.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496ac0](0x496ac0.c) | \`&lt;EXTERNAL&gt;::EC\_curve\_nist2nid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496ac8](0x496ac8.c) | \`&lt;EXTERNAL&gt;::X509\_PURPOSE\_get\_count\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496ad0](0x496ad0.c) | \`&lt;EXTERNAL&gt;::X509\_set\_version\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496ad8](0x496ad8.c) | \`&lt;EXTERNAL&gt;::AES\_ige\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496ae0](0x496ae0.c) | \`&lt;EXTERNAL&gt;::X509\_check\_private\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496ae8](0x496ae8.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_all\_async\_fds\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496af0](0x496af0.c) | \`&lt;EXTERNAL&gt;::BIO\_new\_fp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496af8](0x496af8.c) | \`&lt;EXTERNAL&gt;::CMS\_set1\_eContentType\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496b00](0x496b00.c) | \`&lt;EXTERNAL&gt;::SSL\_alert\_type\_string\_long\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496b08](0x496b08.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_add\_entry\_by\_txt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496b10](0x496b10.c) | \`&lt;EXTERNAL&gt;::OCSP\_check\_validity\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496b18](0x496b18.c) | \`&lt;EXTERNAL&gt;::b2i\_PrivateKey\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496b20](0x496b20.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_info\_callback\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496b28](0x496b28.c) | \`&lt;EXTERNAL&gt;::TS\_TST\_INFO\_print\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496b30](0x496b30.c) | \`&lt;EXTERNAL&gt;::DSAparams\_dup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496b38](0x496b38.c) | \`&lt;EXTERNAL&gt;::X509\_check\_ip\_asc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496b40](0x496b40.c) | \`&lt;EXTERNAL&gt;::BIO\_write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496b48](0x496b48.c) | \`&lt;EXTERNAL&gt;::BIO\_accept\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496b50](0x496b50.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_uni2asc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496b58](0x496b58.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_accuracy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496b60](0x496b60.c) | \`&lt;EXTERNAL&gt;::PKCS5\_pbe\_set\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496b68](0x496b68.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496b70](0x496b70.c) | \`&lt;EXTERNAL&gt;::AES\_options\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496b78](0x496b78.c) | \`&lt;EXTERNAL&gt;::PKCS12\_SAFEBAG\_get0\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496b80](0x496b80.c) | \`&lt;EXTERNAL&gt;::BIO\_meth\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496b88](0x496b88.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_insert\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496b90](0x496b90.c) | \`&lt;EXTERNAL&gt;::DIST\_POINT\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496b98](0x496b98.c) | \`&lt;EXTERNAL&gt;::d2i\_X509\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496ba0](0x496ba0.c) | \`&lt;EXTERNAL&gt;::X509\_email\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496ba8](0x496ba8.c) | \`&lt;EXTERNAL&gt;::i2d\_X509\_CRL\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496bb0](0x496bb0.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_add\_entry\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496bb8](0x496bb8.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_ENTRY\_get\_object\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496bc0](0x496bc0.c) | \`&lt;EXTERNAL&gt;::CMS\_decrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496bc8](0x496bc8.c) | \`&lt;EXTERNAL&gt;::X509\_get\_default\_cert\_dir\_env\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496bd0](0x496bd0.c) | \`&lt;EXTERNAL&gt;::SSL\_set\_accept\_state\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496bd8](0x496bd8.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_asn1\_get0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496be0](0x496be0.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_LOADER\_get0\_scheme\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496be8](0x496be8.c) | \`&lt;EXTERNAL&gt;::i2d\_PrivateKey\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496bf0](0x496bf0.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_ess\_cert\_id\_chain\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496bf8](0x496bf8.c) | \`&lt;EXTERNAL&gt;::X509\_OBJECT\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496c00](0x496c00.c) | \`&lt;EXTERNAL&gt;::CONF\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496c08](0x496c08.c) | \`&lt;EXTERNAL&gt;::PKCS12\_SAFEBAG\_get0\_attr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496c10](0x496c10.c) | \`&lt;EXTERNAL&gt;::ERR\_add\_error\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496c18](0x496c18.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_get\_index\_by\_NID\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496c20](0x496c20.c) | \`&lt;EXTERNAL&gt;::NETSCAPE\_SPKI\_b64\_encode\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496c28](0x496c28.c) | \`&lt;EXTERNAL&gt;::OBJ\_sn2nid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496c30](0x496c30.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496c38](0x496c38.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496c40](0x496c40.c) | \`&lt;EXTERNAL&gt;::DSA\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496c48](0x496c48.c) | \`&lt;EXTERNAL&gt;::setpgid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496c50](0x496c50.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_ECPrivateKey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496c58](0x496c58.c) | \`&lt;EXTERNAL&gt;::SCRYPT\_PARAMS\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496c60](0x496c60.c) | \`&lt;EXTERNAL&gt;::UI\_method\_set\_writer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496c68](0x496c68.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_alpn\_select\_cb\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496c70](0x496c70.c) | \`&lt;EXTERNAL&gt;::HMAC\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496c78](0x496c78.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_add1\_attr\_by\_NID\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496c80](0x496c80.c) | \`&lt;EXTERNAL&gt;::ASN1\_ENUMERATED\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496c88](0x496c88.c) | \`&lt;EXTERNAL&gt;::X509\_get1\_ocsp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496c90](0x496c90.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_supports\_search\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496c98](0x496c98.c) | \`&lt;EXTERNAL&gt;::BIO\_free\_all\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496ca0](0x496ca0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_check\_private\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496ca8](0x496ca8.c) | \`&lt;EXTERNAL&gt;::SRP\_VBASE\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496cb0](0x496cb0.c) | \`&lt;EXTERNAL&gt;::EVP\_get\_cipherbyname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496cb8](0x496cb8.c) | \`&lt;EXTERNAL&gt;::PKCS12\_SAFEBAG\_get0\_pkcs8\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496cc0](0x496cc0.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_entry\_count\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496cc8](0x496cc8.c) | \`&lt;EXTERNAL&gt;::OBJ\_create\_objects\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496cd0](0x496cd0.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496cd8](0x496cd8.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496ce0](0x496ce0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_set\_flags\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496ce8](0x496ce8.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_peer\_certificate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496cf0](0x496cf0.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_PKCS8\_PRIV\_KEY\_INFO\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496cf8](0x496cf8.c) | \`&lt;EXTERNAL&gt;::BUF\_MEM\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496d00](0x496d00.c) | \`&lt;EXTERNAL&gt;::BIO\_read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496d08](0x496d08.c) | \`&lt;EXTERNAL&gt;::X509\_add1\_trust\_object\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496d10](0x496d10.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_param\_check\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496d18](0x496d18.c) | \`&lt;EXTERNAL&gt;::IDEA\_set\_encrypt\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496d20](0x496d20.c) | \`&lt;EXTERNAL&gt;::OCSP\_RESPONSE\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496d28](0x496d28.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_selected\_srtp\_profile\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496d30](0x496d30.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_256\_wrap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496d38](0x496d38.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_push\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496d40](0x496d40.c) | \`&lt;EXTERNAL&gt;::PKCS12\_unpack\_p7data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496d48](0x496d48.c) | \`&lt;EXTERNAL&gt;::OBJ\_ln2nid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496d50](0x496d50.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_srp\_cb\_arg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496d58](0x496d58.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_verify\_result\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496d60](0x496d60.c) | \`&lt;EXTERNAL&gt;::CMS\_add1\_ReceiptRequest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496d68](0x496d68.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_RSAPrivateKey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496d70](0x496d70.c) | \`&lt;EXTERNAL&gt;::X509\_alias\_set1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496d78](0x496d78.c) | \`&lt;EXTERNAL&gt;::ENGINE\_load\_public\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496d80](0x496d80.c) | \`&lt;EXTERNAL&gt;::BIO\_test\_flags\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496d88](0x496d88.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496d90](0x496d90.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_iv\_length\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496d98](0x496d98.c) | \`&lt;EXTERNAL&gt;::NCONF\_get\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496da0](0x496da0.c) | \`&lt;EXTERNAL&gt;::i2d\_PKCS7\_bio\_stream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496da8](0x496da8.c) | \`&lt;EXTERNAL&gt;::BIO\_set\_callback\_arg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496db0](0x496db0.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_DHparams\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496db8](0x496db8.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_verify\_recover\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496dc0](0x496dc0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_hexstr2buf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496dc8](0x496dc8.c) | \`&lt;EXTERNAL&gt;::X509\_trust\_clear\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496dd0](0x496dd0.c) | \`&lt;EXTERNAL&gt;::DES\_crypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496dd8](0x496dd8.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_init\_ssl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496de0](0x496de0.c) | \`&lt;EXTERNAL&gt;::ENGINE\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496de8](0x496de8.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_uni2utf8\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496df0](0x496df0.c) | \`&lt;EXTERNAL&gt;::ERR\_put\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496df8](0x496df8.c) | \`&lt;EXTERNAL&gt;::RSA\_generate\_multi\_prime\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496e00](0x496e00.c) | \`&lt;EXTERNAL&gt;::PKCS7\_sign\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496e08](0x496e08.c) | \`&lt;EXTERNAL&gt;::SSL\_load\_client\_CA\_file\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496e10](0x496e10.c) | \`&lt;EXTERNAL&gt;::BN\_rand\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496e18](0x496e18.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_set\_cert\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496e20](0x496e20.c) | \`&lt;EXTERNAL&gt;::X509\_print\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496e28](0x496e28.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_def\_policy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496e30](0x496e30.c) | \`&lt;EXTERNAL&gt;::a2i\_ASN1\_INTEGER\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496e38](0x496e38.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_DSAPrivateKey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496e40](0x496e40.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_load\_certs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496e48](0x496e48.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_check\_private\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496e50](0x496e50.c) | \`&lt;EXTERNAL&gt;::UI\_null\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496e58](0x496e58.c) | \`&lt;EXTERNAL&gt;::RSA\_sign\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496e60](0x496e60.c) | \`&lt;EXTERNAL&gt;::BIO\_snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496e68](0x496e68.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_verify\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496e70](0x496e70.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_srp\_username\_callback\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496e78](0x496e78.c) | \`&lt;EXTERNAL&gt;::TS\_REQ\_set\_policy\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496e80](0x496e80.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_client\_cert\_engine\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496e88](0x496e88.c) | \`&lt;EXTERNAL&gt;::UI\_method\_get\_reader\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496e90](0x496e90.c) | \`&lt;EXTERNAL&gt;::DH\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496e98](0x496e98.c) | \`&lt;EXTERNAL&gt;::BIO\_f\_buffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496ea0](0x496ea0.c) | \`&lt;EXTERNAL&gt;::HMAC\_Init\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496ea8](0x496ea8.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496eb0](0x496eb0.c) | \`&lt;EXTERNAL&gt;::BN\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496eb8](0x496eb8.c) | \`&lt;EXTERNAL&gt;::CMS\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496ec0](0x496ec0.c) | \`&lt;EXTERNAL&gt;::X509\_get\_ext\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496ec8](0x496ec8.c) | \`&lt;EXTERNAL&gt;::OCSP\_cert\_to\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496ed0](0x496ed0.c) | \`&lt;EXTERNAL&gt;::SSL\_get0\_dane\_tlsa\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496ed8](0x496ed8.c) | \`&lt;EXTERNAL&gt;::PKCS12\_unpack\_authsafes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496ee0](0x496ee0.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496ee8](0x496ee8.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_shared\_sigalgs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496ef0](0x496ef0.c) | \`&lt;EXTERNAL&gt;::ASN1\_i2d\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496ef8](0x496ef8.c) | \`&lt;EXTERNAL&gt;::EVP\_aes\_192\_wrap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496f00](0x496f00.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_load\_locations\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496f08](0x496f08.c) | \`&lt;EXTERNAL&gt;::setbuf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496f10](0x496f10.c) | \`&lt;EXTERNAL&gt;::SSL\_CIPHER\_get\_handshake\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496f18](0x496f18.c) | \`&lt;EXTERNAL&gt;::i2d\_X509\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496f20](0x496f20.c) | \`&lt;EXTERNAL&gt;::X509\_REVOKED\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496f28](0x496f28.c) | \`&lt;EXTERNAL&gt;::i2d\_DHparams\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496f30](0x496f30.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set0\_CA\_list\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496f38](0x496f38.c) | \`&lt;EXTERNAL&gt;::DH\_get\_length\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496f40](0x496f40.c) | \`&lt;EXTERNAL&gt;::SSL\_shutdown\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496f48](0x496f48.c) | \`&lt;EXTERNAL&gt;::AES\_cbc\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496f50](0x496f50.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_dup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496f58](0x496f58.c) | \`&lt;EXTERNAL&gt;::EVP\_ripemd160\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496f60](0x496f60.c) | \`&lt;EXTERNAL&gt;::SSL\_is\_dtls\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496f68](0x496f68.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_digests\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496f70](0x496f70.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_check\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496f78](0x496f78.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_asn1\_get\_count\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496f80](0x496f80.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496f88](0x496f88.c) | \`&lt;EXTERNAL&gt;::BIO\_set\_flags\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496f90](0x496f90.c) | \`&lt;EXTERNAL&gt;::SRP\_create\_verifier\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496f98](0x496f98.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_serial\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496fa0](0x496fa0.c) | \`&lt;EXTERNAL&gt;::X509\_SIG\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496fa8](0x496fa8.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_signer\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496fb0](0x496fb0.c) | \`&lt;EXTERNAL&gt;::TS\_VERIFY\_CTS\_set\_certs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496fb8](0x496fb8.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_cleanse\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496fc0](0x496fc0.c) | \`&lt;EXTERNAL&gt;::OCSP\_response\_status\_str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496fc8](0x496fc8.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496fd0](0x496fd0.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_PKCS7\_stream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496fd8](0x496fd8.c) | \`&lt;EXTERNAL&gt;::SSL\_CIPHER\_standard\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496fe0](0x496fe0.c) | \`&lt;EXTERNAL&gt;::SSL\_set\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x496fe8](0x496fe8.c) | \`&lt;EXTERNAL&gt;::ASYNC\_WAIT\_CTX\_get\_all\_fds\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496ff0](0x496ff0.c) | \`&lt;EXTERNAL&gt;::i2d\_DHxparams\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x496ff8](0x496ff8.c) | \`&lt;EXTERNAL&gt;::SCT\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497000](0x497000.c) | \`&lt;EXTERNAL&gt;::ASN1\_OBJECT\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497008](0x497008.c) | \`&lt;EXTERNAL&gt;::X509\_get0\_notAfter\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497010](0x497010.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_set\_asn1\_flag\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497018](0x497018.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_print\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497020](0x497020.c) | \`&lt;EXTERNAL&gt;::DES\_options\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497028](0x497028.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_derive\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497030](0x497030.c) | \`&lt;EXTERNAL&gt;::ASN1\_PRINTABLE\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497038](0x497038.c) | \`&lt;EXTERNAL&gt;::SSL\_SESSION\_print\_keylog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497040](0x497040.c) | \`&lt;EXTERNAL&gt;::NCONF\_load\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497048](0x497048.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497050](0x497050.c) | \`&lt;EXTERNAL&gt;::PKCS7\_sign\_add\_signer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497058](0x497058.c) | \`&lt;EXTERNAL&gt;::DSA\_get0\_pqg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497060](0x497060.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_ENTRY\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497068](0x497068.c) | \`&lt;EXTERNAL&gt;::OCSP\_REQ\_CTX\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497070](0x497070.c) | \`&lt;EXTERNAL&gt;::X509\_verify\_cert\_error\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497078](0x497078.c) | \`&lt;EXTERNAL&gt;::BIO\_meth\_set\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497080](0x497080.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_do\_all\_loaders\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497088](0x497088.c) | \`&lt;EXTERNAL&gt;::d2i\_OCSP\_REQUEST\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497090](0x497090.c) | \`&lt;EXTERNAL&gt;::X509\_get\_subject\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497098](0x497098.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4970a0](0x4970a0.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4970a8](0x4970a8.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4970b0](0x4970b0.c) | \`&lt;EXTERNAL&gt;::CMS\_digest\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4970b8](0x4970b8.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_srp\_g\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4970c0](0x4970c0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_new\_raw\_private\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4970c8](0x4970c8.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4970d0](0x4970d0.c) | \`&lt;EXTERNAL&gt;::EVP\_MD\_CTX\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4970d8](0x4970d8.c) | \`&lt;EXTERNAL&gt;::openlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4970e0](0x4970e0.c) | \`&lt;EXTERNAL&gt;::PKCS12\_get0\_mac\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4970e8](0x4970e8.c) | \`&lt;EXTERNAL&gt;::OCSP\_request\_sign\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4970f0](0x4970f0.c) | \`&lt;EXTERNAL&gt;::ENGINE\_register\_all\_complete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4970f8](0x4970f8.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_set0\_trusted\_stack\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497100](0x497100.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_verify\_response\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497108](0x497108.c) | \`&lt;EXTERNAL&gt;::ASN1\_UTCTIME\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497110](0x497110.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_set\_seed\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497118](0x497118.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_CTX\_set\_status\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497120](0x497120.c) | \`&lt;EXTERNAL&gt;::ASN1\_TYPE\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497128](0x497128.c) | \`&lt;EXTERNAL&gt;::TS\_REQ\_print\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497130](0x497130.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_generate\_session\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497138](0x497138.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_rand\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497140](0x497140.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_CTX\_set\_signer\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497148](0x497148.c) | \`&lt;EXTERNAL&gt;::RAND\_bytes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497150](0x497150.c) | \`&lt;EXTERNAL&gt;::X509\_PURPOSE\_get0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497158](0x497158.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_gcm128\_release\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497160](0x497160.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_DSAparams\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497168](0x497168.c) | \`&lt;EXTERNAL&gt;::ASYNC\_cleanup\_thread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497170](0x497170.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_alpn\_protos\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497178](0x497178.c) | \`&lt;EXTERNAL&gt;::RC4\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497180](0x497180.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_hexchar2int\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497188](0x497188.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDR\_service\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497190](0x497190.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_session\_id\_context\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497198](0x497198.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4971a0](0x4971a0.c) | \`&lt;EXTERNAL&gt;::TS\_REQ\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4971a8](0x4971a8.c) | \`&lt;EXTERNAL&gt;::PKCS12\_SAFEBAG\_get1\_cert\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4971b0](0x4971b0.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_ordering\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4971b8](0x4971b8.c) | \`&lt;EXTERNAL&gt;::OCSP\_id\_issuer\_cmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4971c0](0x4971c0.c) | \`&lt;EXTERNAL&gt;::EVP\_Cipher\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4971c8](0x4971c8.c) | \`&lt;EXTERNAL&gt;::ASN1\_TIME\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4971d0](0x4971d0.c) | \`&lt;EXTERNAL&gt;::X509\_REVOKED\_set\_revocationDate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4971d8](0x4971d8.c) | \`&lt;EXTERNAL&gt;::ENGINE\_by\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4971e0](0x4971e0.c) | \`&lt;EXTERNAL&gt;::X509\_REVOKED\_set\_serialNumber\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4971e8](0x4971e8.c) | \`&lt;EXTERNAL&gt;::X509V3\_conf\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4971f0](0x4971f0.c) | \`&lt;EXTERNAL&gt;::OCSP\_basic\_verify\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4971f8](0x4971f8.c) | \`&lt;EXTERNAL&gt;::PKCS12\_SAFEBAG\_get0\_attrs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497200](0x497200.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_certificate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497208](0x497208.c) | \`&lt;EXTERNAL&gt;::d2i\_ECPKParameters\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497210](0x497210.c) | \`&lt;EXTERNAL&gt;::X509\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497218](0x497218.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_eof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497220](0x497220.c) | \`&lt;EXTERNAL&gt;::OCSP\_REQ\_CTX\_http\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497228](0x497228.c) | \`&lt;EXTERNAL&gt;::RSA\_public\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497230](0x497230.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497238](0x497238.c) | \`&lt;EXTERNAL&gt;::i2d\_RSAPrivateKey\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497240](0x497240.c) | \`&lt;EXTERNAL&gt;::NETSCAPE\_SPKI\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497248](0x497248.c) | \`&lt;EXTERNAL&gt;::X509\_issuer\_name\_hash\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497250](0x497250.c) | \`&lt;EXTERNAL&gt;::NETSCAPE\_SPKI\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497258](0x497258.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497260](0x497260.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_set\_version\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497268](0x497268.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_psk\_client\_callback\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497270](0x497270.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_set\_crypto\_device\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497278](0x497278.c) | \`&lt;EXTERNAL&gt;::OCSP\_response\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497280](0x497280.c) | \`&lt;EXTERNAL&gt;::BIO\_read\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497288](0x497288.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_SSL\_CTX\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497290](0x497290.c) | \`&lt;EXTERNAL&gt;::UI\_method\_get\_writer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497298](0x497298.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_set\_status\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4972a0](0x4972a0.c) | \`&lt;EXTERNAL&gt;::SMIME\_read\_PKCS7\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4972a8](0x4972a8.c) | \`&lt;EXTERNAL&gt;::IDEA\_options\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4972b0](0x4972b0.c) | \`&lt;EXTERNAL&gt;::d2i\_PrivateKey\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4972b8](0x4972b8.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_dane\_enable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4972c0](0x4972c0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_sess\_set\_remove\_cb\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4972c8](0x4972c8.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_get0\_nextUpdate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4972d0](0x4972d0.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_X509\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4972d8](0x4972d8.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_sign\_ctx\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4972e0](0x4972e0.c) | \`&lt;EXTERNAL&gt;::SSL\_ctrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4972e8](0x4972e8.c) | \`&lt;EXTERNAL&gt;::X509\_set\_serialNumber\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4972f0](0x4972f0.c) | \`&lt;EXTERNAL&gt;::TS\_MSG\_IMPRINT\_set\_algo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4972f8](0x4972f8.c) | \`&lt;EXTERNAL&gt;::PKCS12\_set\_mac\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497300](0x497300.c) | \`&lt;EXTERNAL&gt;::PKCS12\_SAFEBAG\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497308](0x497308.c) | \`&lt;EXTERNAL&gt;::ASN1\_TIME\_diff\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497310](0x497310.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497318](0x497318.c) | \`&lt;EXTERNAL&gt;::ENGINE\_ctrl\_cmd\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497320](0x497320.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497328](0x497328.c) | \`&lt;EXTERNAL&gt;::BIO\_f\_md\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497330](0x497330.c) | \`&lt;EXTERNAL&gt;::SSL\_set\_msg\_callback\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497338](0x497338.c) | \`&lt;EXTERNAL&gt;::CAST\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497340](0x497340.c) | \`&lt;EXTERNAL&gt;::HMAC\_Final\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497348](0x497348.c) | \`&lt;EXTERNAL&gt;::SSL\_get0\_peername\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497350](0x497350.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_LOADER\_get0\_engine\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497358](0x497358.c) | \`&lt;EXTERNAL&gt;::EVP\_BytesToKey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497360](0x497360.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497368](0x497368.c) | \`&lt;EXTERNAL&gt;::X509\_REQ\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497370](0x497370.c) | \`&lt;EXTERNAL&gt;::SHA1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497378](0x497378.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_CTX\_set\_padding\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497380](0x497380.c) | \`&lt;EXTERNAL&gt;::OCSP\_basic\_sign\_ctx\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497388](0x497388.c) | \`&lt;EXTERNAL&gt;::BIO\_set\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497390](0x497390.c) | \`&lt;EXTERNAL&gt;::X509\_SIG\_get0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497398](0x497398.c) | \`&lt;EXTERNAL&gt;::CMS\_RecipientInfo\_get0\_pkey\_ctx\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4973a0](0x4973a0.c) | \`&lt;EXTERNAL&gt;::ERR\_print\_errors\_fp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4973a8](0x4973a8.c) | \`&lt;EXTERNAL&gt;::d2i\_RSAPublicKey\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4973b0](0x4973b0.c) | \`&lt;EXTERNAL&gt;::SSL\_set\_connect\_state\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4973b8](0x4973b8.c) | \`&lt;EXTERNAL&gt;::BN\_bn2bin\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4973c0](0x4973c0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_CTX\_set\_cb\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4973c8](0x4973c8.c) | \`&lt;EXTERNAL&gt;::i2d\_PKCS7\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4973d0](0x4973d0.c) | \`&lt;EXTERNAL&gt;::UI\_OpenSSL\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4973d8](0x4973d8.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_load\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4973e0](0x4973e0.c) | \`&lt;EXTERNAL&gt;::BIO\_int\_ctrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4973e8](0x4973e8.c) | \`&lt;EXTERNAL&gt;::SSL\_write\_early\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4973f0](0x4973f0.c) | \`&lt;EXTERNAL&gt;::DSA\_verify\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4973f8](0x4973f8.c) | \`&lt;EXTERNAL&gt;::RSA\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497400](0x497400.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_meth\_get0\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497408](0x497408.c) | \`&lt;EXTERNAL&gt;::PKCS7\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497410](0x497410.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_pop\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497418](0x497418.c) | \`&lt;EXTERNAL&gt;::NCONF\_get\_section\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497420](0x497420.c) | \`&lt;EXTERNAL&gt;::BN\_mod\_exp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497428](0x497428.c) | \`&lt;EXTERNAL&gt;::OBJ\_nid2obj\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497430](0x497430.c) | \`&lt;EXTERNAL&gt;::PKCS7\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497438](0x497438.c) | \`&lt;EXTERNAL&gt;::SSL\_CIPHER\_description\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497440](0x497440.c) | \`&lt;EXTERNAL&gt;::SSL\_SESSION\_set\_cipher\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497448](0x497448.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_set\_default\_paths\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497450](0x497450.c) | \`&lt;EXTERNAL&gt;::ASN1\_INTEGER\_set\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497458](0x497458.c) | \`&lt;EXTERNAL&gt;::EVP\_md4\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497460](0x497460.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497468](0x497468.c) | \`&lt;EXTERNAL&gt;::BN\_rshift1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497470](0x497470.c) | \`&lt;EXTERNAL&gt;::X509\_get\_ext\_d2i\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497478](0x497478.c) | \`&lt;EXTERNAL&gt;::BIO\_f\_zlib\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497480](0x497480.c) | \`&lt;EXTERNAL&gt;::SSL\_waiting\_for\_async\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497488](0x497488.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_get\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497490](0x497490.c) | \`&lt;EXTERNAL&gt;::SSL\_SESSION\_get\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497498](0x497498.c) | \`&lt;EXTERNAL&gt;::OBJ\_nid2sn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4974a0](0x4974a0.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_asc2uni\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4974a8](0x4974a8.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_srp\_N\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4974b0](0x4974b0.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4974b8](0x4974b8.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_print\_public\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4974c0](0x4974c0.c) | \`&lt;EXTERNAL&gt;::BIO\_ctrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4974c8](0x4974c8.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4974d0](0x4974d0.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set0\_security\_ex\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4974d8](0x4974d8.c) | \`&lt;EXTERNAL&gt;::ENGINE\_get\_next\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4974e0](0x4974e0.c) | \`&lt;EXTERNAL&gt;::BIO\_meth\_set\_write\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4974e8](0x4974e8.c) | \`&lt;EXTERNAL&gt;::DSA\_dup\_DH\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4974f0](0x4974f0.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_CMS\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4974f8](0x4974f8.c) | \`&lt;EXTERNAL&gt;::BIO\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497500](0x497500.c) | \`&lt;EXTERNAL&gt;::X509\_http\_nbio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497508](0x497508.c) | \`&lt;EXTERNAL&gt;::RC4\_options\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497510](0x497510.c) | \`&lt;EXTERNAL&gt;::SSL\_use\_PrivateKey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497518](0x497518.c) | \`&lt;EXTERNAL&gt;::EVP\_sha512\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497520](0x497520.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497528](0x497528.c) | \`&lt;EXTERNAL&gt;::TS\_CONF\_get\_tsa\_section\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497530](0x497530.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_set1\_param\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497538](0x497538.c) | \`&lt;EXTERNAL&gt;::i2b\_PrivateKey\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497540](0x497540.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_nid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497548](0x497548.c) | \`&lt;EXTERNAL&gt;::X509\_sign\_ctx\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497550](0x497550.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_CTX\_new\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497558](0x497558.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497560](0x497560.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_sk\_num\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497568](0x497568.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_asn1\_find\_str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497570](0x497570.c) | \`&lt;EXTERNAL&gt;::d2i\_EC\_PUBKEY\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497578](0x497578.c) | \`&lt;EXTERNAL&gt;::SSL\_SESSION\_set1\_master\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497580](0x497580.c) | \`&lt;EXTERNAL&gt;::GENERAL\_NAMES\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497588](0x497588.c) | \`&lt;EXTERNAL&gt;::SSL\_SESSION\_set\_protocol\_version\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497590](0x497590.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_doall\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497598](0x497598.c) | \`&lt;EXTERNAL&gt;::EVP\_sha256\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4975a0](0x4975a0.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestInit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4975a8](0x4975a8.c) | \`&lt;EXTERNAL&gt;::X509\_set\_issuer\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4975b0](0x4975b0.c) | \`&lt;EXTERNAL&gt;::X509\_delete\_ext\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4975b8](0x4975b8.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_config\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4975c0](0x4975c0.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_Parameters\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4975c8](0x4975c8.c) | \`&lt;EXTERNAL&gt;::i2d\_SSL\_SESSION\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4975d0](0x4975d0.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_get\_curve\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4975d8](0x4975d8.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_INFO\_get\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4975e0](0x4975e0.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_create\_response\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4975e8](0x4975e8.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_use\_psk\_identity\_hint\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4975f0](0x4975f0.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_get1\_RSA\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4975f8](0x4975f8.c) | \`&lt;EXTERNAL&gt;::X509\_set\_subject\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497600](0x497600.c) | \`&lt;EXTERNAL&gt;::X509\_NAME\_print\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497608](0x497608.c) | \`&lt;EXTERNAL&gt;::d2i\_X509\_CRL\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497610](0x497610.c) | \`&lt;EXTERNAL&gt;::CMS\_digest\_verify\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497618](0x497618.c) | \`&lt;EXTERNAL&gt;::ASN1\_tag2str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497620](0x497620.c) | \`&lt;EXTERNAL&gt;::EC\_KEY\_set\_asn1\_flag\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497628](0x497628.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_cookie\_verify\_cb\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497630](0x497630.c) | \`&lt;EXTERNAL&gt;::TS\_VERIFY\_CTX\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497638](0x497638.c) | \`&lt;EXTERNAL&gt;::BIO\_new\_fd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497640](0x497640.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497648](0x497648.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_strlcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497650](0x497650.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497658](0x497658.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497660](0x497660.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_CTX\_set\_app\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497668](0x497668.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_LH\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497670](0x497670.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497678](0x497678.c) | \`&lt;EXTERNAL&gt;::X509V3\_EXT\_REQ\_add\_nconf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497680](0x497680.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_digest\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497688](0x497688.c) | \`&lt;EXTERNAL&gt;::EVP\_EncryptFinal\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497690](0x497690.c) | \`&lt;EXTERNAL&gt;::BN\_dec2bn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497698](0x497698.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4976a0](0x4976a0.c) | \`&lt;EXTERNAL&gt;::X509\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4976a8](0x4976a8.c) | \`&lt;EXTERNAL&gt;::ENGINE\_get\_RSA\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4976b0](0x4976b0.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set1\_email\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4976b8](0x4976b8.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_CMS\_stream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4976c0](0x4976c0.c) | \`&lt;EXTERNAL&gt;::a2i\_GENERAL\_NAME\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4976c8](0x4976c8.c) | \`&lt;EXTERNAL&gt;::OCSP\_REQUEST\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4976d0](0x4976d0.c) | \`&lt;EXTERNAL&gt;::SSL\_certs\_clear\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4976d8](0x4976d8.c) | \`&lt;EXTERNAL&gt;::OCSP\_sendreq\_nbio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4976e0](0x4976e0.c) | \`&lt;EXTERNAL&gt;::BF\_options\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4976e8](0x4976e8.c) | \`&lt;EXTERNAL&gt;::OpenSSL\_version\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4976f0](0x4976f0.c) | \`&lt;EXTERNAL&gt;::SRP\_VBASE\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4976f8](0x4976f8.c) | \`&lt;EXTERNAL&gt;::open64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497700](0x497700.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_fd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497708](0x497708.c) | \`&lt;EXTERNAL&gt;::SSL\_set\_verify\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497710](0x497710.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_current\_expansion\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497718](0x497718.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_get\_explicit\_policy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497720](0x497720.c) | \`&lt;EXTERNAL&gt;::BIO\_new\_socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497728](0x497728.c) | \`&lt;EXTERNAL&gt;::X509V3\_add\_value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497730](0x497730.c) | \`&lt;EXTERNAL&gt;::EVP\_md\_null\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497738](0x497738.c) | \`&lt;EXTERNAL&gt;::DH\_bits\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497740](0x497740.c) | \`&lt;EXTERNAL&gt;::BIO\_meth\_set\_gets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497748](0x497748.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_get0\_lastUpdate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497750](0x497750.c) | \`&lt;EXTERNAL&gt;::X509\_CRL\_sort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497758](0x497758.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_DSA\_PUBKEY\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497760](0x497760.c) | \`&lt;EXTERNAL&gt;::EVP\_DecryptUpdate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497768](0x497768.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497770](0x497770.c) | \`&lt;EXTERNAL&gt;::TS\_REQ\_set\_cert\_req\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497778](0x497778.c) | \`&lt;EXTERNAL&gt;::SSL\_get\_version\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497780](0x497780.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_verify\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497788](0x497788.c) | \`&lt;EXTERNAL&gt;::SSL\_set\_options\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497790](0x497790.c) | \`&lt;EXTERNAL&gt;::PKCS7\_print\_ctx\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497798](0x497798.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4977a0](0x4977a0.c) | \`&lt;EXTERNAL&gt;::ASN1\_item\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4977a8](0x4977a8.c) | \`&lt;EXTERNAL&gt;::UI\_add\_input\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4977b0](0x4977b0.c) | \`&lt;EXTERNAL&gt;::SEED\_cbc\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4977b8](0x4977b8.c) | \`&lt;EXTERNAL&gt;::PKCS7\_final\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4977c0](0x4977c0.c) | \`&lt;EXTERNAL&gt;::PKCS5\_pbe2\_set\_scrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4977c8](0x4977c8.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_DHparams\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4977d0](0x4977d0.c) | \`&lt;EXTERNAL&gt;::BIO\_write\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4977d8](0x4977d8.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_CTX\_ctrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4977e0](0x4977e0.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_set0\_crls\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4977e8](0x4977e8.c) | \`&lt;EXTERNAL&gt;::PKCS12\_parse\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4977f0](0x4977f0.c) | \`&lt;EXTERNAL&gt;::DES\_ede3\_cbc\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4977f8](0x4977f8.c) | \`&lt;EXTERNAL&gt;::EC\_GROUP\_get\_cofactor\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497800](0x497800.c) | \`&lt;EXTERNAL&gt;::BIO\_vprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497808](0x497808.c) | \`&lt;EXTERNAL&gt;::EC\_METHOD\_get\_field\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497810](0x497810.c) | \`&lt;EXTERNAL&gt;::X509\_get\_ext\_count\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497818](0x497818.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497820](0x497820.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_set\_lookup\_crls\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497828](0x497828.c) | \`&lt;EXTERNAL&gt;::d2i\_PKCS12\_bio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497830](0x497830.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_meth\_get0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497838](0x497838.c) | \`&lt;EXTERNAL&gt;::TS\_RESP\_get\_token\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497840](0x497840.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_cookie\_generate\_cb\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497848](0x497848.c) | \`&lt;EXTERNAL&gt;::OSSL\_STORE\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497850](0x497850.c) | \`&lt;EXTERNAL&gt;::SSL\_add\_file\_cert\_subjects\_to\_stack\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497858](0x497858.c) | \`&lt;EXTERNAL&gt;::strtoumax\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497860](0x497860.c) | \`&lt;EXTERNAL&gt;::BIO\_ADDR\_hostname\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497868](0x497868.c) | \`&lt;EXTERNAL&gt;::CMS\_RecipientInfo\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497870](0x497870.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_X509\_REQ\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497878](0x497878.c) | \`&lt;EXTERNAL&gt;::OCSP\_cert\_id\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497880](0x497880.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_copy\_parameters\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497888](0x497888.c) | \`&lt;EXTERNAL&gt;::CMS\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497890](0x497890.c) | \`&lt;EXTERNAL&gt;::X509\_get\_default\_cert\_dir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497898](0x497898.c) | \`&lt;EXTERNAL&gt;::SSL\_accept\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4978a0](0x4978a0.c) | \`&lt;EXTERNAL&gt;::DSA\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4978a8](0x4978a8.c) | \`&lt;EXTERNAL&gt;::CMS\_ReceiptRequest\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4978b0](0x4978b0.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4978b8](0x4978b8.c) | \`&lt;EXTERNAL&gt;::RSA\_get0\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |

<a id="range-3"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x4978c0](0x4978c0.c) | \`&lt;EXTERNAL&gt;::PBE2PARAM\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4978c8](0x4978c8.c) | \`&lt;EXTERNAL&gt;::SSL\_get0\_dane\_authority\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4978d0](0x4978d0.c) | \`&lt;EXTERNAL&gt;::PKCS12\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4978d8](0x4978d8.c) | \`&lt;EXTERNAL&gt;::OCSP\_REQ\_CTX\_set1\_req\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4978e0](0x4978e0.c) | \`&lt;EXTERNAL&gt;::EVP\_DigestVerify\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4978e8](0x4978e8.c) | \`&lt;EXTERNAL&gt;::OCSP\_BASICRESP\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4978f0](0x4978f0.c) | \`&lt;EXTERNAL&gt;::OCSP\_request\_add0\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4978f8](0x4978f8.c) | \`&lt;EXTERNAL&gt;::EVP\_CIPHER\_do\_all\_sorted\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497900](0x497900.c) | \`&lt;EXTERNAL&gt;::ASYNC\_init\_thread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497908](0x497908.c) | \`&lt;EXTERNAL&gt;::EVP\_EncryptInit\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497910](0x497910.c) | \`&lt;EXTERNAL&gt;::NETSCAPE\_SPKI\_set\_pubkey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497918](0x497918.c) | \`&lt;EXTERNAL&gt;::EVP\_EncryptUpdate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497920](0x497920.c) | \`&lt;EXTERNAL&gt;::RSA\_new\_method\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497928](0x497928.c) | \`&lt;EXTERNAL&gt;::d2i\_DSAparams\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497930](0x497930.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_get\_default\_digest\_nid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497938](0x497938.c) | \`&lt;EXTERNAL&gt;::OCSP\_SINGLERESP\_add1\_ext\_i2d\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497940](0x497940.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_verify\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497948](0x497948.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497950](0x497950.c) | \`&lt;EXTERNAL&gt;::ASN1\_item\_unpack\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497958](0x497958.c) | \`&lt;EXTERNAL&gt;::SSL\_CTX\_set\_tlsext\_max\_fragment\_length\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497960](0x497960.c) | \`&lt;EXTERNAL&gt;::DH\_get0\_pqg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497968](0x497968.c) | \`&lt;EXTERNAL&gt;::SEED\_set\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497970](0x497970.c) | \`&lt;EXTERNAL&gt;::ERR\_print\_errors\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497978](0x497978.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_mem\_ctrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497980](0x497980.c) | \`&lt;EXTERNAL&gt;::PKCS8\_PRIV\_KEY\_INFO\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497988](0x497988.c) | \`&lt;EXTERNAL&gt;::CMS\_sign\_receipt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497990](0x497990.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_X509\_REQ\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497998](0x497998.c) | \`&lt;EXTERNAL&gt;::BN\_GENCB\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4979a0](0x4979a0.c) | \`&lt;EXTERNAL&gt;::PKCS12\_SAFEBAG\_get\_nid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4979a8](0x4979a8.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_get\_obj\_by\_subject\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4979b0](0x4979b0.c) | \`&lt;EXTERNAL&gt;::BN\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4979b8](0x4979b8.c) | \`&lt;EXTERNAL&gt;::OPENSSL\_DIR\_end\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4979c0](0x4979c0.c) | \`&lt;EXTERNAL&gt;::PEM\_read\_bio\_PUBKEY\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4979c8](0x4979c8.c) | \`&lt;EXTERNAL&gt;::SSL\_CIPHER\_get\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4979d0](0x4979d0.c) | \`&lt;EXTERNAL&gt;::ASN1\_STRING\_length\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4979d8](0x4979d8.c) | \`&lt;EXTERNAL&gt;::UI\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4979e0](0x4979e0.c) | \`&lt;EXTERNAL&gt;::NETSCAPE\_CERT\_SEQUENCE\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4979e8](0x4979e8.c) | \`&lt;EXTERNAL&gt;::X509\_STORE\_CTX\_get0\_policy\_tree\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4979f0](0x4979f0.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_PrivateKey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4979f8](0x4979f8.c) | \`&lt;EXTERNAL&gt;::DTLS\_client\_method\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497a00](0x497a00.c) | \`&lt;EXTERNAL&gt;::EVP\_PKEY\_asn1\_find\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497a08](0x497a08.c) | \`&lt;EXTERNAL&gt;::X509\_VERIFY\_PARAM\_set1\_host\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497a10](0x497a10.c) | \`&lt;EXTERNAL&gt;::CRYPTO\_clear\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497a18](0x497a18.c) | \`&lt;EXTERNAL&gt;::RSA\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497a20](0x497a20.c) | \`&lt;EXTERNAL&gt;::PEM\_write\_bio\_EC\_PUBKEY\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x497a28](0x497a28.c) | \`&lt;EXTERNAL&gt;::PKCS12\_SAFEBAG\_get\_bag\_nid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x497a30](0x497a30.c) | \`&lt;EXTERNAL&gt;::ASN1\_generate\_nconf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
