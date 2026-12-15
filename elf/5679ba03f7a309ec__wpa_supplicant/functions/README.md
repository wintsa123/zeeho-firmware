<!-- index_readmes.py -->

# wpa_supplicant · ARM:LE:32:v8 · 5679ba03f7a3 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 4,260 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 118 · 已判定 9 · 待运行验证 109

建议从 0x1a22c → 0x1ea38 → 0x45164 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x183d0–0x2be12](#range-0) · [0x2be7c–0x6686c](#range-1000) · [0x6687c–0x98c4c](#range-2000) · [0x98ca8–0xd5958](#range-3000) · [0xd596a–0xec428](#range-4000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x183d0](0x183d0.c) | `_DT_INIT` | 将调用转交给 FUN\_0001a25c，不传入参数。 | 已注释 | — |
| [0x183f0](0x183f0.c) | `<EXTERNAL>::signal` | 通过过程链接表转发对 signal 的调用。 | 已注释 | — |
| [0x183fc](0x183fc.c) | `<EXTERNAL>::EVP_EncryptFinal_ex` | 通过过程链接表转发对 EVP\_EncryptFinal\_ex 的调用。 | 已注释 | — |
| [0x18408](0x18408.c) | `<EXTERNAL>::X509_REQ_get_subject_name` | 通过过程链接表转发对 X509\_REQ\_get\_subject\_name 的调用。 | 已注释 | — |
| [0x18414](0x18414.c) | `<EXTERNAL>::POLICYINFO_free` | 通过过程链接表转发对 POLICYINFO\_free 的调用。 | 已注释 | — |
| [0x18420](0x18420.c) | `<EXTERNAL>::HMAC_Final` | 通过过程链接表转发对 HMAC\_Final 的调用。 | 已注释 | — |
| [0x1842c](0x1842c.c) | `<EXTERNAL>::SSL_get_peer_finished` | 通过过程链接表转发对 SSL\_get\_peer\_finished 的调用。 | 已注释 | — |
| [0x18438](0x18438.c) | `<EXTERNAL>::OPENSSL_init_crypto` | 通过过程链接表转发对 OPENSSL\_init\_crypto 的调用。 | 已注释 | — |
| [0x18444](0x18444.c) | `<EXTERNAL>::SSL_set_accept_state` | 通过过程链接表转发对 SSL\_set\_accept\_state 的调用。 | 已注释 | — |
| [0x18460](0x18460.c) | `<EXTERNAL>::OPENSSL_cleanse` | 通过过程链接表转发对 OPENSSL\_cleanse 的调用。 | 已注释 | — |
| [0x18470](0x18470.c) | `<EXTERNAL>::BN_bin2bn` | 通过过程链接表转发对 BN\_bin2bn 的调用。 | 已注释 | — |
| [0x1847c](0x1847c.c) | `<EXTERNAL>::PKCS7_free` | 通过过程链接表转发对 PKCS7\_free 的调用。 | 已注释 | — |
| [0x18488](0x18488.c) | `<EXTERNAL>::rtnl_link_unset_flags` | 通过过程链接表转发对 rtnl\_link\_unset\_flags 的调用。 | 已注释 | — |
| [0x18494](0x18494.c) | `<EXTERNAL>::OBJ_nid2sn` | 通过过程链接表转发对 OBJ\_nid2sn 的调用。 | 已注释 | — |
| [0x184a0](0x184a0.c) | `<EXTERNAL>::SSL_shutdown` | 通过过程链接表转发对 SSL\_shutdown 的调用。 | 已注释 | — |
| [0x184ac](0x184ac.c) | `<EXTERNAL>::if_indextoname` | 通过过程链接表转发对 if\_indextoname 的调用。 | 已注释 | — |
| [0x184b8](0x184b8.c) | `<EXTERNAL>::EVP_PKEY_cmp` | 通过过程链接表转发对 EVP\_PKEY\_cmp 的调用。 | 已注释 | — |
| [0x184c4](0x184c4.c) | `<EXTERNAL>::EC_GROUP_get_curve_GFp` | 通过过程链接表转发对 EC\_GROUP\_get\_curve\_GFp 的调用。 | 已注释 | — |
| [0x184d0](0x184d0.c) | `<EXTERNAL>::BIO_read` | 通过过程链接表转发对 BIO\_read 的调用。 | 已注释 | — |
| [0x184dc](0x184dc.c) | `<EXTERNAL>::nl_cb_set` | 通过过程链接表转发对 nl\_cb\_set 的调用。 | 已注释 | — |
| [0x184e8](0x184e8.c) | `<EXTERNAL>::rand` | 通过过程链接表转发对 rand 的调用。 | 已注释 | — |
| [0x184f4](0x184f4.c) | `<EXTERNAL>::d2i_PKCS12_fp` | 通过过程链接表转发对 d2i\_PKCS12\_fp 的调用。 | 已注释 | — |
| [0x18500](0x18500.c) | `<EXTERNAL>::SSL_set_quiet_shutdown` | 通过过程链接表转发对 SSL\_set\_quiet\_shutdown 的调用。 | 已注释 | — |
| [0x1850c](0x1850c.c) | `<EXTERNAL>::X509_REQ_get_pubkey` | 通过过程链接表转发对 X509\_REQ\_get\_pubkey 的调用。 | 已注释 | — |
| [0x1851c](0x1851c.c) | `<EXTERNAL>::BIO_free` | 通过过程链接表转发对 BIO\_free 的调用。 | 已注释 | — |
| [0x1852c](0x1852c.c) | `<EXTERNAL>::SSL_SESSION_get_ex_data` | 通过过程链接表转发对 SSL\_SESSION\_get\_ex\_data 的调用。 | 已注释 | — |
| [0x18538](0x18538.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x18544](0x18544.c) | `<EXTERNAL>::BN_mod_inverse` | 通过过程链接表转发对 BN\_mod\_inverse 的调用。 | 已注释 | — |
| [0x18550](0x18550.c) | `<EXTERNAL>::nl_addr_build` | 通过过程链接表转发对 nl\_addr\_build 的调用。 | 已注释 | — |
| [0x1855c](0x1855c.c) | `<EXTERNAL>::PKCS12_parse` | 通过过程链接表转发对 PKCS12\_parse 的调用。 | 已注释 | — |
| [0x18568](0x18568.c) | `<EXTERNAL>::BN_mod_add_quick` | 通过过程链接表转发对 BN\_mod\_add\_quick 的调用。 | 已注释 | — |
| [0x18574](0x18574.c) | `<EXTERNAL>::SSL_use_RSAPrivateKey_ASN1` | 通过过程链接表转发对 SSL\_use\_RSAPrivateKey\_ASN1 的调用。 | 已注释 | — |
| [0x18580](0x18580.c) | `<EXTERNAL>::SSL_get_ex_data_X509_STORE_CTX_idx` | 通过过程链接表转发对 SSL\_get\_ex\_data\_X509\_STORE\_CTX\_idx 的调用。 | 已注释 | — |
| [0x1858c](0x1858c.c) | `<EXTERNAL>::dlerror` | 通过过程链接表转发对 dlerror 的调用。 | 已注释 | — |
| [0x18598](0x18598.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x185a4](0x185a4.c) | `<EXTERNAL>::recvfrom` | 通过过程链接表转发对 recvfrom 的调用。 | 已注释 | — |
| [0x185b0](0x185b0.c) | `<EXTERNAL>::ERR_clear_error` | 通过过程链接表转发对 ERR\_clear\_error 的调用。 | 已注释 | — |
| [0x185bc](0x185bc.c) | `<EXTERNAL>::SSL_get_cipher_list` | 通过过程链接表转发对 SSL\_get\_cipher\_list 的调用。 | 已注释 | — |
| [0x185c8](0x185c8.c) | `<EXTERNAL>::rtnl_neigh_put` | 通过过程链接表转发对 rtnl\_neigh\_put 的调用。 | 已注释 | — |
| [0x185d4](0x185d4.c) | `<EXTERNAL>::X509_REQ_set_pubkey` | 通过过程链接表转发对 X509\_REQ\_set\_pubkey 的调用。 | 已注释 | — |
| [0x185e0](0x185e0.c) | `<EXTERNAL>::SSL_check_private_key` | 通过过程链接表转发对 SSL\_check\_private\_key 的调用。 | 已注释 | — |
| [0x185ec](0x185ec.c) | `<EXTERNAL>::d2i_PKCS7` | 通过过程链接表转发对 d2i\_PKCS7 的调用。 | 已注释 | — |
| [0x185f8](0x185f8.c) | `<EXTERNAL>::DH_get0_key` | 通过过程链接表转发对 DH\_get0\_key 的调用。 | 已注释 | — |
| [0x18608](0x18608.c) | `<EXTERNAL>::SSL_is_init_finished` | 通过过程链接表转发对 SSL\_is\_init\_finished 的调用。 | 已注释 | — |
| [0x18614](0x18614.c) | `<EXTERNAL>::BN_value_one` | 通过过程链接表转发对 BN\_value\_one 的调用。 | 已注释 | — |
| [0x18620](0x18620.c) | `<EXTERNAL>::BIO_new_mem_buf` | 通过过程链接表转发对 BIO\_new\_mem\_buf 的调用。 | 已注释 | — |
| [0x1862c](0x1862c.c) | `<EXTERNAL>::nlmsg_alloc_size` | 通过过程链接表转发对 nlmsg\_alloc\_size 的调用。 | 已注释 | — |
| [0x18638](0x18638.c) | `<EXTERNAL>::EC_POINT_is_on_curve` | 通过过程链接表转发对 EC\_POINT\_is\_on\_curve 的调用。 | 已注释 | — |
| [0x18644](0x18644.c) | `<EXTERNAL>::PKCS12_free` | 通过过程链接表转发对 PKCS12\_free 的调用。 | 已注释 | — |
| [0x18650](0x18650.c) | `<EXTERNAL>::EC_KEY_set_conv_form` | 通过过程链接表转发对 EC\_KEY\_set\_conv\_form 的调用。 | 已注释 | — |
| [0x1865c](0x1865c.c) | `<EXTERNAL>::EVP_des_ecb` | 通过过程链接表转发对 EVP\_des\_ecb 的调用。 | 已注释 | — |
| [0x18668](0x18668.c) | `<EXTERNAL>::nla_put` | 通过过程链接表转发对 nla\_put 的调用。 | 已注释 | — |
| [0x18674](0x18674.c) | `<EXTERNAL>::getsockopt` | 通过过程链接表转发对 getsockopt 的调用。 | 已注释 | — |
| [0x18684](0x18684.c) | `<EXTERNAL>::SSL_SESSION_set_ex_data` | 通过过程链接表转发对 SSL\_SESSION\_set\_ex\_data 的调用。 | 已注释 | — |
| [0x18690](0x18690.c) | `<EXTERNAL>::EC_POINT_set_compressed_coordinates_GFp` | 通过过程链接表转发对 EC\_POINT\_set\_compressed\_coordinates\_GFp 的调用。 | 已注释 | — |
| [0x1869c](0x1869c.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x186a8](0x186a8.c) | `<EXTERNAL>::strnlen` | 通过过程链接表转发对 strnlen 的调用。 | 已注释 | — |
| [0x186b4](0x186b4.c) | `<EXTERNAL>::EVP_PKEY_assign` | 通过过程链接表转发对 EVP\_PKEY\_assign 的调用。 | 已注释 | — |
| [0x186c0](0x186c0.c) | `<EXTERNAL>::fdopen` | 通过过程链接表转发对 fdopen 的调用。 | 已注释 | — |
| [0x186cc](0x186cc.c) | `<EXTERNAL>::nl_cb_clone` | 通过过程链接表转发对 nl\_cb\_clone 的调用。 | 已注释 | — |
| [0x186d8](0x186d8.c) | `<EXTERNAL>::BIO_new` | 通过过程链接表转发对 BIO\_new 的调用。 | 已注释 | — |
| [0x186e4](0x186e4.c) | `<EXTERNAL>::X509_STORE_free` | 通过过程链接表转发对 X509\_STORE\_free 的调用。 | 已注释 | — |
| [0x186f0](0x186f0.c) | `<EXTERNAL>::X509_REQ_get_attr` | 通过过程链接表转发对 X509\_REQ\_get\_attr 的调用。 | 已注释 | — |
| [0x18700](0x18700.c) | `<EXTERNAL>::EC_POINT_clear_free` | 通过过程链接表转发对 EC\_POINT\_clear\_free 的调用。 | 已注释 | — |
| [0x1870c](0x1870c.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x18718](0x18718.c) | `<EXTERNAL>::SSL_CTX_set_client_CA_list` | 通过过程链接表转发对 SSL\_CTX\_set\_client\_CA\_list 的调用。 | 已注释 | — |
| [0x18724](0x18724.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x18728](0x18728.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x18734](0x18734.c) | `<EXTERNAL>::EVP_PKEY_type` | 通过过程链接表转发对 EVP\_PKEY\_type 的调用。 | 已注释 | — |
| [0x18740](0x18740.c) | `<EXTERNAL>::SSL_CTX_set_options` | 通过过程链接表转发对 SSL\_CTX\_set\_options 的调用。 | 已注释 | — |
| [0x1874c](0x1874c.c) | `<EXTERNAL>::inet_pton` | 通过过程链接表转发对 inet\_pton 的调用。 | 已注释 | — |
| [0x18758](0x18758.c) | `<EXTERNAL>::nla_put_u16` | 通过过程链接表转发对 nla\_put\_u16 的调用。 | 已注释 | — |
| [0x18764](0x18764.c) | `<EXTERNAL>::EVP_des_cbc` | 通过过程链接表转发对 EVP\_des\_cbc 的调用。 | 已注释 | — |
| [0x18770](0x18770.c) | `<EXTERNAL>::nla_data` | 通过过程链接表转发对 nla\_data 的调用。 | 已注释 | — |
| [0x1877c](0x1877c.c) | `<EXTERNAL>::fseek` | 通过过程链接表转发对 fseek 的调用。 | 已注释 | — |
| [0x1878c](0x1878c.c) | `<EXTERNAL>::EC_POINT_free` | 通过过程链接表转发对 EC\_POINT\_free 的调用。 | 已注释 | — |
| [0x18798](0x18798.c) | `<EXTERNAL>::rtnl_neigh_set_state` | 通过过程链接表转发对 rtnl\_neigh\_set\_state 的调用。 | 已注释 | — |
| [0x187a4](0x187a4.c) | `<EXTERNAL>::BN_sub` | 通过过程链接表转发对 BN\_sub 的调用。 | 已注释 | — |
| [0x187b0](0x187b0.c) | `<EXTERNAL>::SSL_export_keying_material` | 通过过程链接表转发对 SSL\_export\_keying\_material 的调用。 | 已注释 | — |
| [0x187bc](0x187bc.c) | `<EXTERNAL>::qsort` | 通过过程链接表转发对 qsort 的调用。 | 已注释 | — |
| [0x187c8](0x187c8.c) | `<EXTERNAL>::EVP_PKEY_set1_EC_KEY` | 通过过程链接表转发对 EVP\_PKEY\_set1\_EC\_KEY 的调用。 | 已注释 | — |
| [0x187d4](0x187d4.c) | `<EXTERNAL>::nl_addr_set_prefixlen` | 通过过程链接表转发对 nl\_addr\_set\_prefixlen 的调用。 | 已注释 | — |
| [0x187e0](0x187e0.c) | `<EXTERNAL>::ASN1_STRING_length` | 通过过程链接表转发对 ASN1\_STRING\_length 的调用。 | 已注释 | — |
| [0x187ec](0x187ec.c) | `<EXTERNAL>::X509_free` | 通过过程链接表转发对 X509\_free 的调用。 | 已注释 | — |
| [0x187f8](0x187f8.c) | `<EXTERNAL>::EVP_PKEY_sign_init` | 通过过程链接表转发对 EVP\_PKEY\_sign\_init 的调用。 | 已注释 | — |
| [0x18804](0x18804.c) | `<EXTERNAL>::BIO_ctrl_pending` | 通过过程链接表转发对 BIO\_ctrl\_pending 的调用。 | 已注释 | — |
| [0x18810](0x18810.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x1881c](0x1881c.c) | `<EXTERNAL>::nlmsg_data` | 通过过程链接表转发对 nlmsg\_data 的调用。 | 已注释 | — |
| [0x18828](0x18828.c) | `<EXTERNAL>::i2o_ECPublicKey` | 通过过程链接表转发对 i2o\_ECPublicKey 的调用。 | 已注释 | — |
| [0x18834](0x18834.c) | `<EXTERNAL>::SSL_SESSION_get_master_key` | 通过过程链接表转发对 SSL\_SESSION\_get\_master\_key 的调用。 | 已注释 | — |
| [0x18840](0x18840.c) | `<EXTERNAL>::SSL_set_ex_data` | 通过过程链接表转发对 SSL\_set\_ex\_data 的调用。 | 已注释 | — |
| [0x1884c](0x1884c.c) | `<EXTERNAL>::SSL_new` | 通过过程链接表转发对 SSL\_new 的调用。 | 已注释 | — |
| [0x18858](0x18858.c) | `<EXTERNAL>::nl_socket_get_fd` | 通过过程链接表转发对 nl\_socket\_get\_fd 的调用。 | 已注释 | — |
| [0x18864](0x18864.c) | `<EXTERNAL>::EVP_CIPHER_iv_length` | 通过过程链接表转发对 EVP\_CIPHER\_iv\_length 的调用。 | 已注释 | — |
| [0x18870](0x18870.c) | `<EXTERNAL>::nla_put_u8` | 通过过程链接表转发对 nla\_put\_u8 的调用。 | 已注释 | — |
| [0x1887c](0x1887c.c) | `<EXTERNAL>::SSL_CTX_remove_session` | 通过过程链接表转发对 SSL\_CTX\_remove\_session 的调用。 | 已注释 | — |
| [0x18888](0x18888.c) | `<EXTERNAL>::nl_addr_put` | 通过过程链接表转发对 nl\_addr\_put 的调用。 | 已注释 | — |
| [0x18894](0x18894.c) | `<EXTERNAL>::EVP_PKEY_CTX_new` | 通过过程链接表转发对 EVP\_PKEY\_CTX\_new 的调用。 | 已注释 | — |
| [0x188a0](0x188a0.c) | `<EXTERNAL>::i2d_ECDSA_SIG` | 通过过程链接表转发对 i2d\_ECDSA\_SIG 的调用。 | 已注释 | — |
| [0x188ac](0x188ac.c) | `<EXTERNAL>::X509_REQ_sign` | 通过过程链接表转发对 X509\_REQ\_sign 的调用。 | 已注释 | — |
| [0x188c8](0x188c8.c) | `<EXTERNAL>::EVP_aes_256_cbc` | 通过过程链接表转发对 EVP\_aes\_256\_cbc 的调用。 | 已注释 | — |
| [0x188d4](0x188d4.c) | `<EXTERNAL>::strcspn` | 通过过程链接表转发对 strcspn 的调用。 | 已注释 | — |
| [0x188e0](0x188e0.c) | `<EXTERNAL>::EVP_PKEY_derive` | 通过过程链接表转发对 EVP\_PKEY\_derive 的调用。 | 已注释 | — |
| [0x188ec](0x188ec.c) | `<EXTERNAL>::ECDSA_SIG_set0` | 通过过程链接表转发对 ECDSA\_SIG\_set0 的调用。 | 已注释 | — |
| [0x188f8](0x188f8.c) | `<EXTERNAL>::OCSP_CERTID_free` | 通过过程链接表转发对 OCSP\_CERTID\_free 的调用。 | 已注释 | — |
| [0x18904](0x18904.c) | `<EXTERNAL>::EVP_sha1` | 通过过程链接表转发对 EVP\_sha1 的调用。 | 已注释 | — |
| [0x18910](0x18910.c) | `<EXTERNAL>::RAND_bytes` | 通过过程链接表转发对 RAND\_bytes 的调用。 | 已注释 | — |
| [0x1891c](0x1891c.c) | `<EXTERNAL>::nl_cache_free` | 通过过程链接表转发对 nl\_cache\_free 的调用。 | 已注释 | — |
| [0x18928](0x18928.c) | `<EXTERNAL>::EC_GROUP_get_order` | 通过过程链接表转发对 EC\_GROUP\_get\_order 的调用。 | 已注释 | — |
| [0x18934](0x18934.c) | `<EXTERNAL>::rtnl_neigh_set_dst` | 通过过程链接表转发对 rtnl\_neigh\_set\_dst 的调用。 | 已注释 | — |
| [0x18940](0x18940.c) | `<EXTERNAL>::CRYPTO_get_ex_new_index` | 通过过程链接表转发对 CRYPTO\_get\_ex\_new\_index 的调用。 | 已注释 | — |
| [0x1894c](0x1894c.c) | `<EXTERNAL>::vsyslog` | 通过过程链接表转发对 vsyslog 的调用。 | 已注释 | — |
| [0x18958](0x18958.c) | `<EXTERNAL>::X509_dup` | 通过过程链接表转发对 X509\_dup 的调用。 | 已注释 | — |
| [0x18964](0x18964.c) | `<EXTERNAL>::d2i_OCSP_RESPONSE` | 通过过程链接表转发对 d2i\_OCSP\_RESPONSE 的调用。 | 已注释 | — |
| [0x18970](0x18970.c) | `<EXTERNAL>::nl_socket_set_nonblocking` | 通过过程链接表转发对 nl\_socket\_set\_nonblocking 的调用。 | 已注释 | — |
| [0x1897c](0x1897c.c) | `<EXTERNAL>::inet_ntop` | 通过过程链接表转发对 inet\_ntop 的调用。 | 已注释 | — |
| [0x18988](0x18988.c) | `<EXTERNAL>::SSL_use_certificate_file` | 通过过程链接表转发对 SSL\_use\_certificate\_file 的调用。 | 已注释 | — |
| [0x18994](0x18994.c) | `<EXTERNAL>::inet_aton` | 通过过程链接表转发对 inet\_aton 的调用。 | 已注释 | — |
| [0x189a0](0x189a0.c) | `<EXTERNAL>::OCSP_response_status` | 通过过程链接表转发对 OCSP\_response\_status 的调用。 | 已注释 | — |
| [0x189ac](0x189ac.c) | `<EXTERNAL>::rtnl_link_alloc_cache` | 通过过程链接表转发对 rtnl\_link\_alloc\_cache 的调用。 | 已注释 | — |
| [0x189b8](0x189b8.c) | `<EXTERNAL>::rtnl_link_macsec_alloc` | 通过过程链接表转发对 rtnl\_link\_macsec\_alloc 的调用。 | 已注释 | — |
| [0x189c4](0x189c4.c) | `<EXTERNAL>::nla_total_size` | 通过过程链接表转发对 nla\_total\_size 的调用。 | 已注释 | — |
| [0x189d0](0x189d0.c) | `<EXTERNAL>::SSL_CTX_set_info_callback` | 通过过程链接表转发对 SSL\_CTX\_set\_info\_callback 的调用。 | 已注释 | — |
| [0x189dc](0x189dc.c) | `<EXTERNAL>::EC_GROUP_new_by_curve_name` | 通过过程链接表转发对 EC\_GROUP\_new\_by\_curve\_name 的调用。 | 已注释 | — |
| [0x189e8](0x189e8.c) | `<EXTERNAL>::rtnl_link_macsec_set_protect` | 通过过程链接表转发对 rtnl\_link\_macsec\_set\_protect 的调用。 | 已注释 | — |
| [0x189f4](0x189f4.c) | `<EXTERNAL>::X509_REQ_add1_attr_by_NID` | 通过过程链接表转发对 X509\_REQ\_add1\_attr\_by\_NID 的调用。 | 已注释 | — |
| [0x18a00](0x18a00.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x18a0c](0x18a0c.c) | `<EXTERNAL>::X509_get_ext_d2i` | 通过过程链接表转发对 X509\_get\_ext\_d2i 的调用。 | 已注释 | — |
| [0x18a18](0x18a18.c) | `<EXTERNAL>::rtnl_link_get_name` | 通过过程链接表转发对 rtnl\_link\_get\_name 的调用。 | 已注释 | — |
| [0x18a28](0x18a28.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x18a34](0x18a34.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x18a40](0x18a40.c) | `<EXTERNAL>::EVP_MD_size` | 通过过程链接表转发对 EVP\_MD\_size 的调用。 | 已注释 | — |
| [0x18a4c](0x18a4c.c) | `<EXTERNAL>::EVP_aes_128_cbc` | 通过过程链接表转发对 EVP\_aes\_128\_cbc 的调用。 | 已注释 | — |
| [0x18a58](0x18a58.c) | `<EXTERNAL>::EVP_DigestInit_ex` | 通过过程链接表转发对 EVP\_DigestInit\_ex 的调用。 | 已注释 | — |
| [0x18a64](0x18a64.c) | `<EXTERNAL>::vprintf` | 通过过程链接表转发对 vprintf 的调用。 | 已注释 | — |
| [0x18a70](0x18a70.c) | `<EXTERNAL>::OPENSSL_sk_new_null` | 通过过程链接表转发对 OPENSSL\_sk\_new\_null 的调用。 | 已注释 | — |
| [0x18a7c](0x18a7c.c) | `<EXTERNAL>::X509_NAME_get_index_by_NID` | 通过过程链接表转发对 X509\_NAME\_get\_index\_by\_NID 的调用。 | 已注释 | — |
| [0x18a88](0x18a88.c) | `<EXTERNAL>::dlclose` | 通过过程链接表转发对 dlclose 的调用。 | 已注释 | — |
| [0x18aa4](0x18aa4.c) | `<EXTERNAL>::rtnl_link_macsec_set_sci` | 通过过程链接表转发对 rtnl\_link\_macsec\_set\_sci 的调用。 | 已注释 | — |
| [0x18ab0](0x18ab0.c) | `<EXTERNAL>::SSL_use_PrivateKey` | 通过过程链接表转发对 SSL\_use\_PrivateKey 的调用。 | 已注释 | — |
| [0x18abc](0x18abc.c) | `<EXTERNAL>::X509_LOOKUP_ctrl` | 通过过程链接表转发对 X509\_LOOKUP\_ctrl 的调用。 | 已注释 | — |
| [0x18ac8](0x18ac8.c) | `<EXTERNAL>::OPENSSL_sk_value` | 通过过程链接表转发对 OPENSSL\_sk\_value 的调用。 | 已注释 | — |
| [0x18ad4](0x18ad4.c) | `<EXTERNAL>::EVP_PKEY_keygen_init` | 通过过程链接表转发对 EVP\_PKEY\_keygen\_init 的调用。 | 已注释 | — |
| [0x18ae0](0x18ae0.c) | `<EXTERNAL>::BN_mod_exp_mont_consttime` | 通过过程链接表转发对 BN\_mod\_exp\_mont\_consttime 的调用。 | 已注释 | — |
| [0x18aec](0x18aec.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x18af8](0x18af8.c) | `<EXTERNAL>::realpath` | 通过过程链接表转发对 realpath 的调用。 | 已注释 | — |
| [0x18b04](0x18b04.c) | `<EXTERNAL>::BN_rshift` | 通过过程链接表转发对 BN\_rshift 的调用。 | 已注释 | — |
| [0x18b10](0x18b10.c) | `<EXTERNAL>::perror` | 通过过程链接表转发对 perror 的调用。 | 已注释 | — |
| [0x18b1c](0x18b1c.c) | `<EXTERNAL>::X509_ATTRIBUTE_get0_data` | 通过过程链接表转发对 X509\_ATTRIBUTE\_get0\_data 的调用。 | 已注释 | — |
| [0x18b28](0x18b28.c) | `<EXTERNAL>::nl_socket_free` | 通过过程链接表转发对 nl\_socket\_free 的调用。 | 已注释 | — |
| [0x18b34](0x18b34.c) | `<EXTERNAL>::PEM_read_bio_X509` | 通过过程链接表转发对 PEM\_read\_bio\_X509 的调用。 | 已注释 | — |
| [0x18b40](0x18b40.c) | `<EXTERNAL>::EVP_CIPHER_key_length` | 通过过程链接表转发对 EVP\_CIPHER\_key\_length 的调用。 | 已注释 | — |
| [0x18b4c](0x18b4c.c) | `<EXTERNAL>::SSL_get_error` | 通过过程链接表转发对 SSL\_get\_error 的调用。 | 已注释 | — |
| [0x18b58](0x18b58.c) | `<EXTERNAL>::BN_set_flags` | 通过过程链接表转发对 BN\_set\_flags 的调用。 | 已注释 | — |
| [0x18b64](0x18b64.c) | `<EXTERNAL>::SSL_CTX_callback_ctrl` | 通过过程链接表转发对 SSL\_CTX\_callback\_ctrl 的调用。 | 已注释 | — |
| [0x18b70](0x18b70.c) | `<EXTERNAL>::d2i_PKCS12` | 通过过程链接表转发对 d2i\_PKCS12 的调用。 | 已注释 | — |
| [0x18b7c](0x18b7c.c) | `<EXTERNAL>::i2d_X509` | 通过过程链接表转发对 i2d\_X509 的调用。 | 已注释 | — |
| [0x18b88](0x18b88.c) | `<EXTERNAL>::EVP_PKEY_verify` | 通过过程链接表转发对 EVP\_PKEY\_verify 的调用。 | 已注释 | — |
| [0x18b94](0x18b94.c) | `<EXTERNAL>::SSL_CTX_set_quiet_shutdown` | 通过过程链接表转发对 SSL\_CTX\_set\_quiet\_shutdown 的调用。 | 已注释 | — |
| [0x18ba0](0x18ba0.c) | `<EXTERNAL>::atoi` | 通过过程链接表转发对 atoi 的调用。 | 已注释 | — |
| [0x18bac](0x18bac.c) | `<EXTERNAL>::nla_len` | 通过过程链接表转发对 nla\_len 的调用。 | 已注释 | — |
| [0x18bb8](0x18bb8.c) | `<EXTERNAL>::X509_get_pubkey` | 通过过程链接表转发对 X509\_get\_pubkey 的调用。 | 已注释 | — |
| [0x18bc4](0x18bc4.c) | `<EXTERNAL>::ERR_get_error` | 通过过程链接表转发对 ERR\_get\_error 的调用。 | 已注释 | — |
| [0x18bd0](0x18bd0.c) | `<EXTERNAL>::lchown` | 通过过程链接表转发对 lchown 的调用。 | 已注释 | — |
| [0x18bdc](0x18bdc.c) | `<EXTERNAL>::BN_is_one` | 通过过程链接表转发对 BN\_is\_one 的调用。 | 已注释 | — |
| [0x18be0](0x18be0.c) | `<EXTERNAL>::BN_is_one` | 通过过程链接表转发对 BN\_is\_one 的调用。 | 已注释 | — |
| [0x18bec](0x18bec.c) | `<EXTERNAL>::d2i_ECDSA_SIG` | 通过过程链接表转发对 d2i\_ECDSA\_SIG 的调用。 | 已注释 | — |
| [0x18bf8](0x18bf8.c) | `<EXTERNAL>::rtnl_link_delete` | 通过过程链接表转发对 rtnl\_link\_delete 的调用。 | 已注释 | — |
| [0x18c04](0x18c04.c) | `<EXTERNAL>::TLS_method` | 通过过程链接表转发对 TLS\_method 的调用。 | 已注释 | — |
| [0x18c10](0x18c10.c) | `<EXTERNAL>::DH_new` | 通过过程链接表转发对 DH\_new 的调用。 | 已注释 | — |
| [0x18c20](0x18c20.c) | `<EXTERNAL>::EC_POINT_new` | 通过过程链接表转发对 EC\_POINT\_new 的调用。 | 已注释 | — |
| [0x18c2c](0x18c2c.c) | `<EXTERNAL>::sendto` | 通过过程链接表转发对 sendto 的调用。 | 已注释 | — |
| [0x18c38](0x18c38.c) | `<EXTERNAL>::nl_recvmsgs` | 通过过程链接表转发对 nl\_recvmsgs 的调用。 | 已注释 | — |
| [0x18c44](0x18c44.c) | `<EXTERNAL>::EC_POINT_get_affine_coordinates_GFp` | 通过过程链接表转发对 EC\_POINT\_get\_affine\_coordinates\_GFp 的调用。 | 已注释 | — |
| [0x18c50](0x18c50.c) | `<EXTERNAL>::syslog` | 通过过程链接表转发对 syslog 的调用。 | 已注释 | — |
| [0x18c5c](0x18c5c.c) | `<EXTERNAL>::readlink` | 通过过程链接表转发对 readlink 的调用。 | 已注释 | — |
| [0x18c68](0x18c68.c) | `<EXTERNAL>::HMAC_CTX_free` | 通过过程链接表转发对 HMAC\_CTX\_free 的调用。 | 已注释 | — |
| [0x18c74](0x18c74.c) | `<EXTERNAL>::AES_unwrap_key` | 通过过程链接表转发对 AES\_unwrap\_key 的调用。 | 已注释 | — |
| [0x18c80](0x18c80.c) | `<EXTERNAL>::nla_get_flag` | 通过过程链接表转发对 nla\_get\_flag 的调用。 | 已注释 | — |
| [0x18c8c](0x18c8c.c) | `<EXTERNAL>::OPENSSL_sk_num` | 通过过程链接表转发对 OPENSSL\_sk\_num 的调用。 | 已注释 | — |
| [0x18c98](0x18c98.c) | `<EXTERNAL>::rtnl_link_set_link` | 通过过程链接表转发对 rtnl\_link\_set\_link 的调用。 | 已注释 | — |
| [0x18ca4](0x18ca4.c) | `<EXTERNAL>::EVP_CipherInit_ex` | 通过过程链接表转发对 EVP\_CipherInit\_ex 的调用。 | 已注释 | — |
| [0x18cb0](0x18cb0.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x18cbc](0x18cbc.c) | `<EXTERNAL>::nanosleep` | 通过过程链接表转发对 nanosleep 的调用。 | 已注释 | — |
| [0x18ccc](0x18ccc.c) | `<EXTERNAL>::putchar` | 通过过程链接表转发对 putchar 的调用。 | 已注释 | — |
| [0x18cdc](0x18cdc.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x18ce8](0x18ce8.c) | `<EXTERNAL>::genl_ctrl_resolve` | 通过过程链接表转发对 genl\_ctrl\_resolve 的调用。 | 已注释 | — |
| [0x18d04](0x18d04.c) | `<EXTERNAL>::ENGINE_finish` | 通过过程链接表转发对 ENGINE\_finish 的调用。 | 已注释 | — |
| [0x18d10](0x18d10.c) | `<EXTERNAL>::BN_add` | 通过过程链接表转发对 BN\_add 的调用。 | 已注释 | — |
| [0x18d1c](0x18d1c.c) | `<EXTERNAL>::srandom` | 通过过程链接表转发对 srandom 的调用。 | 已注释 | — |
| [0x18d28](0x18d28.c) | `<EXTERNAL>::BN_mod_add` | 通过过程链接表转发对 BN\_mod\_add 的调用。 | 已注释 | — |
| [0x18d34](0x18d34.c) | `<EXTERNAL>::nla_nest_start` | 通过过程链接表转发对 nla\_nest\_start 的调用。 | 已注释 | — |
| [0x18d40](0x18d40.c) | `<EXTERNAL>::SSL_CIPHER_get_name` | 通过过程链接表转发对 SSL\_CIPHER\_get\_name 的调用。 | 已注释 | — |
| [0x18d4c](0x18d4c.c) | `<EXTERNAL>::SSL_get_session` | 通过过程链接表转发对 SSL\_get\_session 的调用。 | 已注释 | — |
| [0x18d58](0x18d58.c) | `<EXTERNAL>::recv` | 通过过程链接表转发对 recv 的调用。 | 已注释 | — |
| [0x18d64](0x18d64.c) | `<EXTERNAL>::OCSP_resp_find_status` | 通过过程链接表转发对 OCSP\_resp\_find\_status 的调用。 | 已注释 | — |
| [0x18d70](0x18d70.c) | `<EXTERNAL>::BN_mod_mul` | 通过过程链接表转发对 BN\_mod\_mul 的调用。 | 已注释 | — |
| [0x18d7c](0x18d7c.c) | `<EXTERNAL>::BN_set_word` | 通过过程链接表转发对 BN\_set\_word 的调用。 | 已注释 | — |
| [0x18d88](0x18d88.c) | `<EXTERNAL>::nla_get_u64` | 通过过程链接表转发对 nla\_get\_u64 的调用。 | 已注释 | — |
| [0x18d94](0x18d94.c) | `<EXTERNAL>::EC_POINT_set_affine_coordinates_GFp` | 通过过程链接表转发对 EC\_POINT\_set\_affine\_coordinates\_GFp 的调用。 | 已注释 | — |
| [0x18da0](0x18da0.c) | `<EXTERNAL>::rtnl_link_set_flags` | 通过过程链接表转发对 rtnl\_link\_set\_flags 的调用。 | 已注释 | — |
| [0x18dac](0x18dac.c) | `<EXTERNAL>::nl_send_auto_complete` | 通过过程链接表转发对 nl\_send\_auto\_complete 的调用。 | 已注释 | — |
| [0x18db8](0x18db8.c) | `<EXTERNAL>::SSL_use_PrivateKey_ASN1` | 通过过程链接表转发对 SSL\_use\_PrivateKey\_ASN1 的调用。 | 已注释 | — |
| [0x18dc4](0x18dc4.c) | `<EXTERNAL>::nl_cb_err` | 通过过程链接表转发对 nl\_cb\_err 的调用。 | 已注释 | — |
| [0x18dd0](0x18dd0.c) | `<EXTERNAL>::listen` | 通过过程链接表转发对 listen 的调用。 | 已注释 | — |
| [0x18ddc](0x18ddc.c) | `<EXTERNAL>::__cmsg_nxthdr` | 通过过程链接表转发对 \_\_cmsg\_nxthdr 的调用。 | 已注释 | — |
| [0x18dec](0x18dec.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x18df8](0x18df8.c) | `<EXTERNAL>::OCSP_check_validity` | 通过过程链接表转发对 OCSP\_check\_validity 的调用。 | 已注释 | — |
| [0x18e04](0x18e04.c) | `<EXTERNAL>::OPENSSL_sk_free` | 通过过程链接表转发对 OPENSSL\_sk\_free 的调用。 | 已注释 | — |
| [0x18e10](0x18e10.c) | `<EXTERNAL>::genlmsg_attrdata` | 通过过程链接表转发对 genlmsg\_attrdata 的调用。 | 已注释 | — |
| [0x18e1c](0x18e1c.c) | `<EXTERNAL>::EC_KEY_set_public_key` | 通过过程链接表转发对 EC\_KEY\_set\_public\_key 的调用。 | 已注释 | — |
| [0x18e28](0x18e28.c) | `<EXTERNAL>::OBJ_obj2txt` | 通过过程链接表转发对 OBJ\_obj2txt 的调用。 | 已注释 | — |
| [0x18e34](0x18e34.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x18e40](0x18e40.c) | `<EXTERNAL>::gmtime` | 通过过程链接表转发对 gmtime 的调用。 | 已注释 | — |
| [0x18e4c](0x18e4c.c) | `<EXTERNAL>::SSL_set_cipher_list` | 通过过程链接表转发对 SSL\_set\_cipher\_list 的调用。 | 已注释 | — |
| [0x18e58](0x18e58.c) | `<EXTERNAL>::EVP_PKEY_new` | 通过过程链接表转发对 EVP\_PKEY\_new 的调用。 | 已注释 | — |
| [0x18e64](0x18e64.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x18e70](0x18e70.c) | `<EXTERNAL>::OCSP_BASICRESP_free` | 通过过程链接表转发对 OCSP\_BASICRESP\_free 的调用。 | 已注释 | — |
| [0x18e7c](0x18e7c.c) | `<EXTERNAL>::rtnl_link_get_ifindex` | 通过过程链接表转发对 rtnl\_link\_get\_ifindex 的调用。 | 已注释 | — |
| [0x18e88](0x18e88.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x18e94](0x18e94.c) | `<EXTERNAL>::X509_STORE_CTX_get_ex_data` | 通过过程链接表转发对 X509\_STORE\_CTX\_get\_ex\_data 的调用。 | 已注释 | — |
| [0x18ea0](0x18ea0.c) | `<EXTERNAL>::d2i_X509_REQ` | 通过过程链接表转发对 d2i\_X509\_REQ 的调用。 | 已注释 | — |
| [0x18eac](0x18eac.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x18eb8](0x18eb8.c) | `<EXTERNAL>::nla_parse_nested` | 通过过程链接表转发对 nla\_parse\_nested 的调用。 | 已注释 | — |
| [0x18ec4](0x18ec4.c) | `<EXTERNAL>::ENGINE_by_id` | 通过过程链接表转发对 ENGINE\_by\_id 的调用。 | 已注释 | — |
| [0x18ed0](0x18ed0.c) | `<EXTERNAL>::HMAC_CTX_new` | 通过过程链接表转发对 HMAC\_CTX\_new 的调用。 | 已注释 | — |
| [0x18edc](0x18edc.c) | `<EXTERNAL>::X509_LOOKUP_file` | 通过过程链接表转发对 X509\_LOOKUP\_file 的调用。 | 已注释 | — |
| [0x18ee8](0x18ee8.c) | `<EXTERNAL>::vfprintf` | 通过过程链接表转发对 vfprintf 的调用。 | 已注释 | — |
| [0x18ef4](0x18ef4.c) | `<EXTERNAL>::X509_NAME_add_entry_by_NID` | 通过过程链接表转发对 X509\_NAME\_add\_entry\_by\_NID 的调用。 | 已注释 | — |
| [0x18f00](0x18f00.c) | `<EXTERNAL>::EC_KEY_free` | 通过过程链接表转发对 EC\_KEY\_free 的调用。 | 已注释 | — |
| [0x18f0c](0x18f0c.c) | `<EXTERNAL>::EVP_PKEY_derive_set_peer` | 通过过程链接表转发对 EVP\_PKEY\_derive\_set\_peer 的调用。 | 已注释 | — |
| [0x18f18](0x18f18.c) | `<EXTERNAL>::X509_REQ_get_attr_by_NID` | 通过过程链接表转发对 X509\_REQ\_get\_attr\_by\_NID 的调用。 | 已注释 | — |
| [0x18f24](0x18f24.c) | `<EXTERNAL>::rtnl_link_macsec_set_encrypt` | 通过过程链接表转发对 rtnl\_link\_macsec\_set\_encrypt 的调用。 | 已注释 | — |
| [0x18f30](0x18f30.c) | `<EXTERNAL>::nla_get_u16` | 通过过程链接表转发对 nla\_get\_u16 的调用。 | 已注释 | — |
| [0x18f3c](0x18f3c.c) | `<EXTERNAL>::SSL_set_security_level` | 通过过程链接表转发对 SSL\_set\_security\_level 的调用。 | 已注释 | — |
| [0x18f48](0x18f48.c) | `<EXTERNAL>::BIO_ctrl` | 通过过程链接表转发对 BIO\_ctrl 的调用。 | 已注释 | — |
| [0x18f54](0x18f54.c) | `<EXTERNAL>::recvmsg` | 通过过程链接表转发对 recvmsg 的调用。 | 已注释 | — |
| [0x18f64](0x18f64.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x18f70](0x18f70.c) | `<EXTERNAL>::rtnl_link_macsec_set_replay_protect` | 通过过程链接表转发对 rtnl\_link\_macsec\_set\_replay\_protect 的调用。 | 已注释 | — |
| [0x18f8c](0x18f8c.c) | `<EXTERNAL>::fcntl` | 通过过程链接表转发对 fcntl 的调用。 | 已注释 | — |
| [0x18f9c](0x18f9c.c) | `<EXTERNAL>::EC_POINT_is_at_infinity` | 通过过程链接表转发对 EC\_POINT\_is\_at\_infinity 的调用。 | 已注释 | — |
| [0x18fa8](0x18fa8.c) | `<EXTERNAL>::SSL_CTX_get_ex_data` | 通过过程链接表转发对 SSL\_CTX\_get\_ex\_data 的调用。 | 已注释 | — |
| [0x18fb4](0x18fb4.c) | `<EXTERNAL>::rmdir` | 通过过程链接表转发对 rmdir 的调用。 | 已注释 | — |
| [0x18fc4](0x18fc4.c) | `<EXTERNAL>::unlink` | 通过过程链接表转发对 unlink 的调用。 | 已注释 | — |
| [0x18fd0](0x18fd0.c) | `<EXTERNAL>::nl_cb_alloc` | 通过过程链接表转发对 nl\_cb\_alloc 的调用。 | 已注释 | — |
| [0x18fdc](0x18fdc.c) | `<EXTERNAL>::ENGINE_ctrl` | 通过过程链接表转发对 ENGINE\_ctrl 的调用。 | 已注释 | — |
| [0x18fe8](0x18fe8.c) | `<EXTERNAL>::BN_is_word` | 通过过程链接表转发对 BN\_is\_word 的调用。 | 已注释 | — |
| [0x18ff4](0x18ff4.c) | `<EXTERNAL>::PKCS5_PBKDF2_HMAC_SHA1` | 通过过程链接表转发对 PKCS5\_PBKDF2\_HMAC\_SHA1 的调用。 | 已注释 | — |
| [0x19000](0x19000.c) | `<EXTERNAL>::nla_ok` | 通过过程链接表转发对 nla\_ok 的调用。 | 已注释 | — |
| [0x1900c](0x1900c.c) | `<EXTERNAL>::X509_REQ_free` | 通过过程链接表转发对 X509\_REQ\_free 的调用。 | 已注释 | — |
| [0x19010](0x19010.c) | `<EXTERNAL>::X509_REQ_free` | 通过过程链接表转发对 X509\_REQ\_free 的调用。 | 已注释 | — |
| [0x1901c](0x1901c.c) | `<EXTERNAL>::dlopen` | 通过过程链接表转发对 dlopen 的调用。 | 已注释 | — |
| [0x19028](0x19028.c) | `<EXTERNAL>::d2i_ECPrivateKey` | 通过过程链接表转发对 d2i\_ECPrivateKey 的调用。 | 已注释 | — |
| [0x19034](0x19034.c) | `<EXTERNAL>::OBJ_obj2nid` | 通过过程链接表转发对 OBJ\_obj2nid 的调用。 | 已注释 | — |
| [0x19040](0x19040.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x1904c](0x1904c.c) | `<EXTERNAL>::X509_STORE_new` | 通过过程链接表转发对 X509\_STORE\_new 的调用。 | 已注释 | — |
| [0x19068](0x19068.c) | `<EXTERNAL>::localtime` | 通过过程链接表转发对 localtime 的调用。 | 已注释 | — |
| [0x19074](0x19074.c) | `<EXTERNAL>::EC_POINT_add` | 通过过程链接表转发对 EC\_POINT\_add 的调用。 | 已注释 | — |
| [0x19080](0x19080.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x1908c](0x1908c.c) | `<EXTERNAL>::SSL_state_string_long` | 通过过程链接表转发对 SSL\_state\_string\_long 的调用。 | 已注释 | — |
| [0x19098](0x19098.c) | `<EXTERNAL>::inet_ntoa` | 通过过程链接表转发对 inet\_ntoa 的调用。 | 已注释 | — |
| [0x190a8](0x190a8.c) | `<EXTERNAL>::nlmsg_free` | 通过过程链接表转发对 nlmsg\_free 的调用。 | 已注释 | — |
| [0x190b8](0x190b8.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x190c4](0x190c4.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x190d0](0x190d0.c) | `<EXTERNAL>::nlmsg_hdr` | 通过过程链接表转发对 nlmsg\_hdr 的调用。 | 已注释 | — |
| [0x190e0](0x190e0.c) | `<EXTERNAL>::HMAC_Update` | 通过过程链接表转发对 HMAC\_Update 的调用。 | 已注释 | — |
| [0x190ec](0x190ec.c) | `<EXTERNAL>::SSL_clear` | 通过过程链接表转发对 SSL\_clear 的调用。 | 已注释 | — |
| [0x190f8](0x190f8.c) | `<EXTERNAL>::DH_compute_key` | 通过过程链接表转发对 DH\_compute\_key 的调用。 | 已注释 | — |
| [0x19104](0x19104.c) | `<EXTERNAL>::ECDSA_SIG_new` | 通过过程链接表转发对 ECDSA\_SIG\_new 的调用。 | 已注释 | — |
| [0x19110](0x19110.c) | `<EXTERNAL>::EVP_DecryptFinal_ex` | 通过过程链接表转发对 EVP\_DecryptFinal\_ex 的调用。 | 已注释 | — |
| [0x1911c](0x1911c.c) | `<EXTERNAL>::nl_socket_alloc` | 通过过程链接表转发对 nl\_socket\_alloc 的调用。 | 已注释 | — |
| [0x19128](0x19128.c) | `<EXTERNAL>::SSL_use_certificate_chain_file` | 通过过程链接表转发对 SSL\_use\_certificate\_chain\_file 的调用。 | 已注释 | — |
| [0x19134](0x19134.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x19140](0x19140.c) | `<EXTERNAL>::d2i_PUBKEY` | 通过过程链接表转发对 d2i\_PUBKEY 的调用。 | 已注释 | — |
| [0x1914c](0x1914c.c) | `<EXTERNAL>::X509_NAME_ENTRY_get_data` | 通过过程链接表转发对 X509\_NAME\_ENTRY\_get\_data 的调用。 | 已注释 | — |
| [0x19158](0x19158.c) | `<EXTERNAL>::SSL_get_certificate` | 通过过程链接表转发对 SSL\_get\_certificate 的调用。 | 已注释 | — |
| [0x19164](0x19164.c) | `<EXTERNAL>::getopt` | 通过过程链接表转发对 getopt 的调用。 | 已注释 | — |
| [0x19170](0x19170.c) | `<EXTERNAL>::EC_GROUP_get_curve_name` | 通过过程链接表转发对 EC\_GROUP\_get\_curve\_name 的调用。 | 已注释 | — |
| [0x1917c](0x1917c.c) | `<EXTERNAL>::genlmsg_attrlen` | 通过过程链接表转发对 genlmsg\_attrlen 的调用。 | 已注释 | — |
| [0x19188](0x19188.c) | `<EXTERNAL>::PEM_read_bio_DHparams` | 通过过程链接表转发对 PEM\_read\_bio\_DHparams 的调用。 | 已注释 | — |
| [0x19194](0x19194.c) | `<EXTERNAL>::PEM_read_bio_PrivateKey` | 通过过程链接表转发对 PEM\_read\_bio\_PrivateKey 的调用。 | 已注释 | — |
| [0x191a0](0x191a0.c) | `<EXTERNAL>::nla_get_u32` | 通过过程链接表转发对 nla\_get\_u32 的调用。 | 已注释 | — |
| [0x191ac](0x191ac.c) | `<EXTERNAL>::d2i_X509` | 通过过程链接表转发对 d2i\_X509 的调用。 | 已注释 | — |
| [0x191b8](0x191b8.c) | `<EXTERNAL>::SSL_ctrl` | 通过过程链接表转发对 SSL\_ctrl 的调用。 | 已注释 | — |
| [0x191c4](0x191c4.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x191d0](0x191d0.c) | `<EXTERNAL>::AES_set_decrypt_key` | 通过过程链接表转发对 AES\_set\_decrypt\_key 的调用。 | 已注释 | — |
| [0x191dc](0x191dc.c) | `<EXTERNAL>::nl_socket_modify_cb` | 通过过程链接表转发对 nl\_socket\_modify\_cb 的调用。 | 已注释 | — |
| [0x191e8](0x191e8.c) | `<EXTERNAL>::EVP_PKEY_verify_init` | 通过过程链接表转发对 EVP\_PKEY\_verify\_init 的调用。 | 已注释 | — |
| [0x191f4](0x191f4.c) | `<EXTERNAL>::bind` | 通过过程链接表转发对 bind 的调用。 | 已注释 | — |
| [0x19200](0x19200.c) | `<EXTERNAL>::waitpid` | 通过过程链接表转发对 waitpid 的调用。 | 已注释 | — |
| [0x1920c](0x1920c.c) | `<EXTERNAL>::chmod` | 通过过程链接表转发对 chmod 的调用。 | 已注释 | — |
| [0x19218](0x19218.c) | `<EXTERNAL>::OCSP_RESPONSE_free` | 通过过程链接表转发对 OCSP\_RESPONSE\_free 的调用。 | 已注释 | — |
| [0x19224](0x19224.c) | `<EXTERNAL>::DH_set0_pqg` | 通过过程链接表转发对 DH\_set0\_pqg 的调用。 | 已注释 | — |
| [0x19230](0x19230.c) | `<EXTERNAL>::X509_get_serialNumber` | 通过过程链接表转发对 X509\_get\_serialNumber 的调用。 | 已注释 | — |
| [0x1923c](0x1923c.c) | `<EXTERNAL>::SSL_get_client_random` | 通过过程链接表转发对 SSL\_get\_client\_random 的调用。 | 已注释 | — |
| [0x19248](0x19248.c) | `<EXTERNAL>::nla_put_string` | 通过过程链接表转发对 nla\_put\_string 的调用。 | 已注释 | — |
| [0x19254](0x19254.c) | `<EXTERNAL>::SSL_CTX_flush_sessions` | 通过过程链接表转发对 SSL\_CTX\_flush\_sessions 的调用。 | 已注释 | — |
| [0x19260](0x19260.c) | `<EXTERNAL>::i2d_X509_REQ` | 通过过程链接表转发对 i2d\_X509\_REQ 的调用。 | 已注释 | — |
| [0x1926c](0x1926c.c) | `<EXTERNAL>::fread` | 通过过程链接表转发对 fread 的调用。 | 已注释 | — |
| [0x19278](0x19278.c) | `<EXTERNAL>::X509_NAME_get_entry` | 通过过程链接表转发对 X509\_NAME\_get\_entry 的调用。 | 已注释 | — |
| [0x19288](0x19288.c) | `<EXTERNAL>::BN_clear_free` | 通过过程链接表转发对 BN\_clear\_free 的调用。 | 已注释 | — |
| [0x19294](0x19294.c) | `<EXTERNAL>::ERR_peek_error` | 通过过程链接表转发对 ERR\_peek\_error 的调用。 | 已注释 | — |
| [0x192a0](0x192a0.c) | `<EXTERNAL>::fileno` | 通过过程链接表转发对 fileno 的调用。 | 已注释 | — |
| [0x192ac](0x192ac.c) | `<EXTERNAL>::EVP_PKEY_free` | 通过过程链接表转发对 EVP\_PKEY\_free 的调用。 | 已注释 | — |
| [0x192b0](0x192b0.c) | `<EXTERNAL>::EVP_PKEY_free` | 通过过程链接表转发对 EVP\_PKEY\_free 的调用。 | 已注释 | — |
| [0x192bc](0x192bc.c) | `<EXTERNAL>::EC_KEY_new` | 通过过程链接表转发对 EC\_KEY\_new 的调用。 | 已注释 | — |
| [0x192c8](0x192c8.c) | `<EXTERNAL>::rtnl_link_change` | 通过过程链接表转发对 rtnl\_link\_change 的调用。 | 已注释 | — |
| [0x192d4](0x192d4.c) | `<EXTERNAL>::EVP_get_digestbyname` | 通过过程链接表转发对 EVP\_get\_digestbyname 的调用。 | 已注释 | — |
| [0x192e0](0x192e0.c) | `<EXTERNAL>::X509_STORE_add_lookup` | 通过过程链接表转发对 X509\_STORE\_add\_lookup 的调用。 | 已注释 | — |
| [0x192ec](0x192ec.c) | `<EXTERNAL>::SSL_CTX_new` | 通过过程链接表转发对 SSL\_CTX\_new 的调用。 | 已注释 | — |
| [0x192f8](0x192f8.c) | `<EXTERNAL>::fork` | 通过过程链接表转发对 fork 的调用。 | 已注释 | — |
| [0x19304](0x19304.c) | `<EXTERNAL>::ENGINE_load_private_key` | 通过过程链接表转发对 ENGINE\_load\_private\_key 的调用。 | 已注释 | — |
| [0x19310](0x19310.c) | `<EXTERNAL>::socket` | 通过过程链接表转发对 socket 的调用。 | 已注释 | — |
| [0x1931c](0x1931c.c) | `<EXTERNAL>::BN_get_rfc3526_prime_1536` | 通过过程链接表转发对 BN\_get\_rfc3526\_prime\_1536 的调用。 | 已注释 | — |
| [0x19328](0x19328.c) | `<EXTERNAL>::BN_mod_sqr` | 通过过程链接表转发对 BN\_mod\_sqr 的调用。 | 已注释 | — |
| [0x19334](0x19334.c) | `<EXTERNAL>::rtnl_neigh_add` | 通过过程链接表转发对 rtnl\_neigh\_add 的调用。 | 已注释 | — |
| [0x19340](0x19340.c) | `<EXTERNAL>::nl_cache_find` | 通过过程链接表转发对 nl\_cache\_find 的调用。 | 已注释 | — |
| [0x1934c](0x1934c.c) | `<EXTERNAL>::ECDSA_SIG_free` | 通过过程链接表转发对 ECDSA\_SIG\_free 的调用。 | 已注释 | — |
| [0x19368](0x19368.c) | `<EXTERNAL>::EVP_md5` | 通过过程链接表转发对 EVP\_md5 的调用。 | 已注释 | — |
| [0x19374](0x19374.c) | `<EXTERNAL>::nl_socket_alloc_cb` | 通过过程链接表转发对 nl\_socket\_alloc\_cb 的调用。 | 已注释 | — |
| [0x19380](0x19380.c) | `<EXTERNAL>::access` | 通过过程链接表转发对 access 的调用。 | 已注释 | — |
| [0x1938c](0x1938c.c) | `<EXTERNAL>::ENGINE_free` | 通过过程链接表转发对 ENGINE\_free 的调用。 | 已注释 | — |
| [0x19398](0x19398.c) | `<EXTERNAL>::nla_get_u8` | 通过过程链接表转发对 nla\_get\_u8 的调用。 | 已注释 | — |
| [0x193b4](0x193b4.c) | `<EXTERNAL>::rtnl_neigh_set_family` | 通过过程链接表转发对 rtnl\_neigh\_set\_family 的调用。 | 已注释 | — |
| [0x193c0](0x193c0.c) | `<EXTERNAL>::BN_bn2hex` | 通过过程链接表转发对 BN\_bn2hex 的调用。 | 已注释 | — |
| [0x193cc](0x193cc.c) | `<EXTERNAL>::SSL_use_certificate` | 通过过程链接表转发对 SSL\_use\_certificate 的调用。 | 已注释 | — |
| [0x193d8](0x193d8.c) | `<EXTERNAL>::rtnl_link_name2i` | 通过过程链接表转发对 rtnl\_link\_name2i 的调用。 | 已注释 | — |
| [0x193e4](0x193e4.c) | `<EXTERNAL>::SSL_load_client_CA_file` | 通过过程链接表转发对 SSL\_load\_client\_CA\_file 的调用。 | 已注释 | — |
| [0x193f0](0x193f0.c) | `<EXTERNAL>::rtnl_neigh_set_lladdr` | 通过过程链接表转发对 rtnl\_neigh\_set\_lladdr 的调用。 | 已注释 | — |
| [0x193fc](0x193fc.c) | `<EXTERNAL>::EVP_PKEY_size` | 通过过程链接表转发对 EVP\_PKEY\_size 的调用。 | 已注释 | — |
| [0x19408](0x19408.c) | `<EXTERNAL>::EC_KEY_set_group` | 通过过程链接表转发对 EC\_KEY\_set\_group 的调用。 | 已注释 | — |
| [0x19414](0x19414.c) | `<EXTERNAL>::mkdir` | 通过过程链接表转发对 mkdir 的调用。 | 已注释 | — |
| [0x19420](0x19420.c) | `<EXTERNAL>::SSL_connect` | 通过过程链接表转发对 SSL\_connect 的调用。 | 已注释 | — |
| [0x1942c](0x1942c.c) | `<EXTERNAL>::ENGINE_load_builtin_engines` | 通过过程链接表转发对 ENGINE\_load\_builtin\_engines 的调用。 | 已注释 | — |
| [0x19438](0x19438.c) | `<EXTERNAL>::EC_KEY_get_enc_flags` | 通过过程链接表转发对 EC\_KEY\_get\_enc\_flags 的调用。 | 已注释 | — |
| [0x19444](0x19444.c) | `<EXTERNAL>::SSL_CTX_set_cert_store` | 通过过程链接表转发对 SSL\_CTX\_set\_cert\_store 的调用。 | 已注释 | — |
| [0x19450](0x19450.c) | `<EXTERNAL>::BN_mod_exp` | 通过过程链接表转发对 BN\_mod\_exp 的调用。 | 已注释 | — |
| [0x1945c](0x1945c.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x19468](0x19468.c) | `<EXTERNAL>::EVP_CipherUpdate` | 通过过程链接表转发对 EVP\_CipherUpdate 的调用。 | 已注释 | — |
| [0x19474](0x19474.c) | `<EXTERNAL>::EVP_des_ede3_cbc` | 通过过程链接表转发对 EVP\_des\_ede3\_cbc 的调用。 | 已注释 | — |
| [0x19480](0x19480.c) | `<EXTERNAL>::SSL_CTX_set_cipher_list` | 通过过程链接表转发对 SSL\_CTX\_set\_cipher\_list 的调用。 | 已注释 | — |
| [0x1948c](0x1948c.c) | `<EXTERNAL>::ENGINE_remove` | 通过过程链接表转发对 ENGINE\_remove 的调用。 | 已注释 | — |
| [0x19498](0x19498.c) | `<EXTERNAL>::EC_POINT_mul` | 通过过程链接表转发对 EC\_POINT\_mul 的调用。 | 已注释 | — |
| [0x194a4](0x194a4.c) | `<EXTERNAL>::strncasecmp` | 通过过程链接表转发对 strncasecmp 的调用。 | 已注释 | — |
| [0x194b0](0x194b0.c) | `<EXTERNAL>::BN_cmp` | 通过过程链接表转发对 BN\_cmp 的调用。 | 已注释 | — |
| [0x194b4](0x194b4.c) | `<EXTERNAL>::BN_cmp` | 通过过程链接表转发对 BN\_cmp 的调用。 | 已注释 | — |
| [0x194c0](0x194c0.c) | `<EXTERNAL>::SSL_read` | 通过过程链接表转发对 SSL\_read 的调用。 | 已注释 | — |
| [0x194cc](0x194cc.c) | `<EXTERNAL>::X509_get_subject_name` | 通过过程链接表转发对 X509\_get\_subject\_name 的调用。 | 已注释 | — |
| [0x194d8](0x194d8.c) | `<EXTERNAL>::DSA_dup_DH` | 通过过程链接表转发对 DSA\_dup\_DH 的调用。 | 已注释 | — |
| [0x194e4](0x194e4.c) | `<EXTERNAL>::ASN1_TYPE_get` | 通过过程链接表转发对 ASN1\_TYPE\_get 的调用。 | 已注释 | — |
| [0x194f0](0x194f0.c) | `<EXTERNAL>::EVP_MD_CTX_new` | 通过过程链接表转发对 EVP\_MD\_CTX\_new 的调用。 | 已注释 | — |
| [0x194fc](0x194fc.c) | `<EXTERNAL>::BN_CTX_free` | 通过过程链接表转发对 BN\_CTX\_free 的调用。 | 已注释 | — |
| [0x19508](0x19508.c) | `<EXTERNAL>::SSL_set_msg_callback` | 通过过程链接表转发对 SSL\_set\_msg\_callback 的调用。 | 已注释 | — |
| [0x19514](0x19514.c) | `<EXTERNAL>::setsockopt` | 通过过程链接表转发对 setsockopt 的调用。 | 已注释 | — |
| [0x19520](0x19520.c) | `<EXTERNAL>::select` | 通过过程链接表转发对 select 的调用。 | 已注释 | — |
| [0x1952c](0x1952c.c) | `<EXTERNAL>::BN_rand_range` | 通过过程链接表转发对 BN\_rand\_range 的调用。 | 已注释 | — |
| [0x19538](0x19538.c) | `<EXTERNAL>::X509_STORE_CTX_get1_chain` | 通过过程链接表转发对 X509\_STORE\_CTX\_get1\_chain 的调用。 | 已注释 | — |
| [0x19544](0x19544.c) | `<EXTERNAL>::X509_print` | 通过过程链接表转发对 X509\_print 的调用。 | 已注释 | — |
| [0x19550](0x19550.c) | `<EXTERNAL>::GENERAL_NAME_free` | 通过过程链接表转发对 GENERAL\_NAME\_free 的调用。 | 已注释 | — |
| [0x1955c](0x1955c.c) | `<EXTERNAL>::CRYPTO_malloc` | 通过过程链接表转发对 CRYPTO\_malloc 的调用。 | 已注释 | — |
| [0x19568](0x19568.c) | `<EXTERNAL>::SSL_CTX_use_certificate_file` | 通过过程链接表转发对 SSL\_CTX\_use\_certificate\_file 的调用。 | 已注释 | — |
| [0x19574](0x19574.c) | `<EXTERNAL>::nl_socket_set_buffer_size` | 通过过程链接表转发对 nl\_socket\_set\_buffer\_size 的调用。 | 已注释 | — |
| [0x19580](0x19580.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x1958c](0x1958c.c) | `<EXTERNAL>::EVP_sha256` | 通过过程链接表转发对 EVP\_sha256 的调用。 | 已注释 | — |
| [0x19598](0x19598.c) | `<EXTERNAL>::__ctype_b_loc` | 通过过程链接表转发对 \_\_ctype\_b\_loc 的调用。 | 已注释 | — |
| [0x195a8](0x195a8.c) | `<EXTERNAL>::BN_free` | 通过过程链接表转发对 BN\_free 的调用。 | 已注释 | — |
| [0x195b4](0x195b4.c) | `<EXTERNAL>::nla_put_flag` | 通过过程链接表转发对 nla\_put\_flag 的调用。 | 已注释 | — |
| [0x195c0](0x195c0.c) | `<EXTERNAL>::OCSP_basic_verify` | 通过过程链接表转发对 OCSP\_basic\_verify 的调用。 | 已注释 | — |
| [0x195cc](0x195cc.c) | `<EXTERNAL>::X509_STORE_CTX_get_current_cert` | 通过过程链接表转发对 X509\_STORE\_CTX\_get\_current\_cert 的调用。 | 已注释 | — |
| [0x195d8](0x195d8.c) | `<EXTERNAL>::if_nametoindex` | 通过过程链接表转发对 if\_nametoindex 的调用。 | 已注释 | — |
| [0x195e4](0x195e4.c) | `<EXTERNAL>::connect` | 通过过程链接表转发对 connect 的调用。 | 已注释 | — |
| [0x195f0](0x195f0.c) | `<EXTERNAL>::BN_is_odd` | 通过过程链接表转发对 BN\_is\_odd 的调用。 | 已注释 | — |
| [0x195f4](0x195f4.c) | `<EXTERNAL>::BN_is_odd` | 通过过程链接表转发对 BN\_is\_odd 的调用。 | 已注释 | — |
| [0x19600](0x19600.c) | `<EXTERNAL>::EC_KEY_set_enc_flags` | 通过过程链接表转发对 EC\_KEY\_set\_enc\_flags 的调用。 | 已注释 | — |
| [0x1960c](0x1960c.c) | `<EXTERNAL>::rtnl_link_set_name` | 通过过程链接表转发对 rtnl\_link\_set\_name 的调用。 | 已注释 | — |
| [0x19618](0x19618.c) | `<EXTERNAL>::X509_NAME_oneline` | 通过过程链接表转发对 X509\_NAME\_oneline 的调用。 | 已注释 | — |
| [0x19624](0x19624.c) | `<EXTERNAL>::BN_rshift1` | 通过过程链接表转发对 BN\_rshift1 的调用。 | 已注释 | — |
| [0x19630](0x19630.c) | `<EXTERNAL>::X509_STORE_CTX_get_error_depth` | 通过过程链接表转发对 X509\_STORE\_CTX\_get\_error\_depth 的调用。 | 已注释 | — |
| [0x1963c](0x1963c.c) | `<EXTERNAL>::genlmsg_put` | 通过过程链接表转发对 genlmsg\_put 的调用。 | 已注释 | — |
| [0x19648](0x19648.c) | `<EXTERNAL>::BN_bn2bin` | 通过过程链接表转发对 BN\_bn2bin 的调用。 | 已注释 | — |
| [0x19654](0x19654.c) | `<EXTERNAL>::ENGINE_ctrl_cmd` | 通过过程链接表转发对 ENGINE\_ctrl\_cmd 的调用。 | 已注释 | — |
| [0x19670](0x19670.c) | `<EXTERNAL>::rtnl_link_macsec_set_window` | 通过过程链接表转发对 rtnl\_link\_macsec\_set\_window 的调用。 | 已注释 | — |
| [0x1968c](0x1968c.c) | `<EXTERNAL>::ftell` | 通过过程链接表转发对 ftell 的调用。 | 已注释 | — |
| [0x19698](0x19698.c) | `<EXTERNAL>::SSL_clear_options` | 通过过程链接表转发对 SSL\_clear\_options 的调用。 | 已注释 | — |
| [0x196a4](0x196a4.c) | `<EXTERNAL>::SSL_CTX_sess_set_remove_cb` | 通过过程链接表转发对 SSL\_CTX\_sess\_set\_remove\_cb 的调用。 | 已注释 | — |
| [0x196c0](0x196c0.c) | `<EXTERNAL>::AES_wrap_key` | 通过过程链接表转发对 AES\_wrap\_key 的调用。 | 已注释 | — |
| [0x196cc](0x196cc.c) | `<EXTERNAL>::OPENSSL_sk_pop_free` | 通过过程链接表转发对 OPENSSL\_sk\_pop\_free 的调用。 | 已注释 | — |
| [0x196d8](0x196d8.c) | `<EXTERNAL>::OCSP_RESPONSE_print` | 通过过程链接表转发对 OCSP\_RESPONSE\_print 的调用。 | 已注释 | — |
| [0x196e4](0x196e4.c) | `<EXTERNAL>::BIO_free_all` | 通过过程链接表转发对 BIO\_free\_all 的调用。 | 已注释 | — |
| [0x196f0](0x196f0.c) | `<EXTERNAL>::nla_put_u32` | 通过过程链接表转发对 nla\_put\_u32 的调用。 | 已注释 | — |
| [0x196fc](0x196fc.c) | `<EXTERNAL>::daemon` | 通过过程链接表转发对 daemon 的调用。 | 已注释 | — |
| [0x19708](0x19708.c) | `<EXTERNAL>::rtnl_neigh_alloc` | 通过过程链接表转发对 rtnl\_neigh\_alloc 的调用。 | 已注释 | — |
| [0x19714](0x19714.c) | `<EXTERNAL>::EVP_DecryptInit_ex` | 通过过程链接表转发对 EVP\_DecryptInit\_ex 的调用。 | 已注释 | — |
| [0x19720](0x19720.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x1972c](0x1972c.c) | `<EXTERNAL>::PEM_read_bio_DSAparams` | 通过过程链接表转发对 PEM\_read\_bio\_DSAparams 的调用。 | 已注释 | — |
| [0x19738](0x19738.c) | `<EXTERNAL>::EVP_PKEY_print_private` | 通过过程链接表转发对 EVP\_PKEY\_print\_private 的调用。 | 已注释 | — |
| [0x19744](0x19744.c) | `<EXTERNAL>::genl_connect` | 通过过程链接表转发对 genl\_connect 的调用。 | 已注释 | — |
| [0x19754](0x19754.c) | `<EXTERNAL>::fputc` | 通过过程链接表转发对 fputc 的调用。 | 已注释 | — |
| [0x19760](0x19760.c) | `<EXTERNAL>::SSL_use_certificate_ASN1` | 通过过程链接表转发对 SSL\_use\_certificate\_ASN1 的调用。 | 已注释 | — |
| [0x19770](0x19770.c) | `<EXTERNAL>::setvbuf` | 通过过程链接表转发对 setvbuf 的调用。 | 已注释 | — |
| [0x1977c](0x1977c.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x19788](0x19788.c) | `<EXTERNAL>::EVP_get_cipherbyname` | 通过过程链接表转发对 EVP\_get\_cipherbyname 的调用。 | 已注释 | — |
| [0x19794](0x19794.c) | `<EXTERNAL>::SSL_get_ex_data` | 通过过程链接表转发对 SSL\_get\_ex\_data 的调用。 | 已注释 | — |
| [0x197b0](0x197b0.c) | `<EXTERNAL>::BIO_write` | 通过过程链接表转发对 BIO\_write 的调用。 | 已注释 | — |
| [0x197c0](0x197c0.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x197cc](0x197cc.c) | `<EXTERNAL>::EVP_sha512` | 通过过程链接表转发对 EVP\_sha512 的调用。 | 已注释 | — |
| [0x197d8](0x197d8.c) | `<EXTERNAL>::EVP_PKEY_get1_EC_KEY` | 通过过程链接表转发对 EVP\_PKEY\_get1\_EC\_KEY 的调用。 | 已注释 | — |
| [0x197e4](0x197e4.c) | `<EXTERNAL>::OCSP_response_status_str` | 通过过程链接表转发对 OCSP\_response\_status\_str 的调用。 | 已注释 | — |
| [0x197f0](0x197f0.c) | `<EXTERNAL>::EVP_DecryptUpdate` | 通过过程链接表转发对 EVP\_DecryptUpdate 的调用。 | 已注释 | — |
| [0x197fc](0x197fc.c) | `<EXTERNAL>::EVP_CIPHER_CTX_set_padding` | 通过过程链接表转发对 EVP\_CIPHER\_CTX\_set\_padding 的调用。 | 已注释 | — |
| [0x19808](0x19808.c) | `<EXTERNAL>::rtnl_neigh_set_ifindex` | 通过过程链接表转发对 rtnl\_neigh\_set\_ifindex 的调用。 | 已注释 | — |
| [0x19814](0x19814.c) | `<EXTERNAL>::SSL_get_server_random` | 通过过程链接表转发对 SSL\_get\_server\_random 的调用。 | 已注释 | — |
| [0x19820](0x19820.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x1982c](0x1982c.c) | `<EXTERNAL>::SSL_CTX_check_private_key` | 通过过程链接表转发对 SSL\_CTX\_check\_private\_key 的调用。 | 已注释 | — |
| [0x1983c](0x1983c.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x19848](0x19848.c) | `<EXTERNAL>::OCSP_cert_to_id` | 通过过程链接表转发对 OCSP\_cert\_to\_id 的调用。 | 已注释 | — |
| [0x19854](0x19854.c) | `<EXTERNAL>::rtnl_link_add` | 通过过程链接表转发对 rtnl\_link\_add 的调用。 | 已注释 | — |
| [0x19860](0x19860.c) | `<EXTERNAL>::getcwd` | 通过过程链接表转发对 getcwd 的调用。 | 已注释 | — |
| [0x1986c](0x1986c.c) | `<EXTERNAL>::OpenSSL_version` | 通过过程链接表转发对 OpenSSL\_version 的调用。 | 已注释 | — |
| [0x19878](0x19878.c) | `<EXTERNAL>::accept` | 通过过程链接表转发对 accept 的调用。 | 已注释 | — |
| [0x19884](0x19884.c) | `<EXTERNAL>::EC_POINT_invert` | 通过过程链接表转发对 EC\_POINT\_invert 的调用。 | 已注释 | — |
| [0x19890](0x19890.c) | `<EXTERNAL>::SSL_alert_desc_string_long` | 通过过程链接表转发对 SSL\_alert\_desc\_string\_long 的调用。 | 已注释 | — |
| [0x1989c](0x1989c.c) | `<EXTERNAL>::nla_parse` | 通过过程链接表转发对 nla\_parse 的调用。 | 已注释 | — |
| [0x198a8](0x198a8.c) | `<EXTERNAL>::DSA_free` | 通过过程链接表转发对 DSA\_free 的调用。 | 已注释 | — |
| [0x198c4](0x198c4.c) | `<EXTERNAL>::BIO_new_file` | 通过过程链接表转发对 BIO\_new\_file 的调用。 | 已注释 | — |
| [0x198d0](0x198d0.c) | `<EXTERNAL>::nla_put_nested` | 通过过程链接表转发对 nla\_put\_nested 的调用。 | 已注释 | — |
| [0x198e0](0x198e0.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x198ec](0x198ec.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x198f8](0x198f8.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x19904](0x19904.c) | `<EXTERNAL>::SSL_get_current_cipher` | 通过过程链接表转发对 SSL\_get\_current\_cipher 的调用。 | 已注释 | — |
| [0x19910](0x19910.c) | `<EXTERNAL>::SSL_CTX_ctrl` | 通过过程链接表转发对 SSL\_CTX\_ctrl 的调用。 | 已注释 | — |
| [0x1991c](0x1991c.c) | `<EXTERNAL>::EVP_CIPHER_CTX_free` | 通过过程链接表转发对 EVP\_CIPHER\_CTX\_free 的调用。 | 已注释 | — |
| [0x19928](0x19928.c) | `<EXTERNAL>::OCSP_response_get1_basic` | 通过过程链接表转发对 OCSP\_response\_get1\_basic 的调用。 | 已注释 | — |
| [0x19934](0x19934.c) | `<EXTERNAL>::EVP_rc4` | 通过过程链接表转发对 EVP\_rc4 的调用。 | 已注释 | — |
| [0x19940](0x19940.c) | `<EXTERNAL>::nla_nest_end` | 通过过程链接表转发对 nla\_nest\_end 的调用。 | 已注释 | — |
| [0x1994c](0x1994c.c) | `<EXTERNAL>::X509_STORE_load_locations` | 通过过程链接表转发对 X509\_STORE\_load\_locations 的调用。 | 已注释 | — |
| [0x19968](0x19968.c) | `<EXTERNAL>::EVP_rc2_ecb` | 通过过程链接表转发对 EVP\_rc2\_ecb 的调用。 | 已注释 | — |
| [0x19974](0x19974.c) | `<EXTERNAL>::SSL_set_session_ticket_ext` | 通过过程链接表转发对 SSL\_set\_session\_ticket\_ext 的调用。 | 已注释 | — |
| [0x19990](0x19990.c) | `<EXTERNAL>::X509_STORE_CTX_get_error` | 通过过程链接表转发对 X509\_STORE\_CTX\_get\_error 的调用。 | 已注释 | — |
| [0x1999c](0x1999c.c) | `<EXTERNAL>::EVP_PKEY_id` | 通过过程链接表转发对 EVP\_PKEY\_id 的调用。 | 已注释 | — |
| [0x199a8](0x199a8.c) | `<EXTERNAL>::X509_REQ_verify` | 通过过程链接表转发对 X509\_REQ\_verify 的调用。 | 已注释 | — |
| [0x199b4](0x199b4.c) | `<EXTERNAL>::random` | 通过过程链接表转发对 random 的调用。 | 已注释 | — |
| [0x199b8](0x199b8.c) | `<EXTERNAL>::random` | 通过过程链接表转发对 random 的调用。 | 已注释 | — |
| [0x199c4](0x199c4.c) | `<EXTERNAL>::EC_GROUP_free` | 通过过程链接表转发对 EC\_GROUP\_free 的调用。 | 已注释 | — |
| [0x199d0](0x199d0.c) | `<EXTERNAL>::SSL_write` | 通过过程链接表转发对 SSL\_write 的调用。 | 已注释 | — |
| [0x199dc](0x199dc.c) | `<EXTERNAL>::execv` | 通过过程链接表转发对 execv 的调用。 | 已注释 | — |
| [0x199ec](0x199ec.c) | `<EXTERNAL>::BN_num_bits` | 通过过程链接表转发对 BN\_num\_bits 的调用。 | 已注释 | — |
| [0x199f8](0x199f8.c) | `<EXTERNAL>::HMAC_Init_ex` | 通过过程链接表转发对 HMAC\_Init\_ex 的调用。 | 已注释 | — |
| [0x19a04](0x19a04.c) | `<EXTERNAL>::SSL_CTX_set_ex_data` | 通过过程链接表转发对 SSL\_CTX\_set\_ex\_data 的调用。 | 已注释 | — |
| [0x19a10](0x19a10.c) | `<EXTERNAL>::SSL_CTX_load_verify_locations` | 通过过程链接表转发对 SSL\_CTX\_load\_verify\_locations 的调用。 | 已注释 | — |
| [0x19a1c](0x19a1c.c) | `<EXTERNAL>::nlmsg_total_size` | 通过过程链接表转发对 nlmsg\_total\_size 的调用。 | 已注释 | — |
| [0x19a28](0x19a28.c) | `<EXTERNAL>::SSL_CTX_get0_certificate` | 通过过程链接表转发对 SSL\_CTX\_get0\_certificate 的调用。 | 已注释 | — |
| [0x19a34](0x19a34.c) | `<EXTERNAL>::nla_get_string` | 通过过程链接表转发对 nla\_get\_string 的调用。 | 已注释 | — |
| [0x19a40](0x19a40.c) | `<EXTERNAL>::ECDSA_SIG_get0` | 通过过程链接表转发对 ECDSA\_SIG\_get0 的调用。 | 已注释 | — |
| [0x19a4c](0x19a4c.c) | `<EXTERNAL>::nl_socket_add_membership` | 通过过程链接表转发对 nl\_socket\_add\_membership 的调用。 | 已注释 | — |
| [0x19a58](0x19a58.c) | `<EXTERNAL>::EVP_sha384` | 通过过程链接表转发对 EVP\_sha384 的调用。 | 已注释 | — |
| [0x19a64](0x19a64.c) | `<EXTERNAL>::EVP_PKEY_derive_init` | 通过过程链接表转发对 EVP\_PKEY\_derive\_init 的调用。 | 已注释 | — |
| [0x19a70](0x19a70.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x19a80](0x19a80.c) | `<EXTERNAL>::DH_free` | 通过过程链接表转发对 DH\_free 的调用。 | 已注释 | — |
| [0x19a8c](0x19a8c.c) | `<EXTERNAL>::SSL_set_options` | 通过过程链接表转发对 SSL\_set\_options 的调用。 | 已注释 | — |
| [0x19a98](0x19a98.c) | `<EXTERNAL>::EVP_CIPHER_CTX_new` | 通过过程链接表转发对 EVP\_CIPHER\_CTX\_new 的调用。 | 已注释 | — |
| [0x19aa4](0x19aa4.c) | `<EXTERNAL>::X509_REQ_new` | 通过过程链接表转发对 X509\_REQ\_new 的调用。 | 已注释 | — |
| [0x19aa8](0x19aa8.c) | `<EXTERNAL>::X509_REQ_new` | 通过过程链接表转发对 X509\_REQ\_new 的调用。 | 已注释 | — |
| [0x19ab4](0x19ab4.c) | `<EXTERNAL>::rtnl_neigh_delete` | 通过过程链接表转发对 rtnl\_neigh\_delete 的调用。 | 已注释 | — |
| [0x19ac0](0x19ac0.c) | `<EXTERNAL>::EC_KEY_set_asn1_flag` | 通过过程链接表转发对 EC\_KEY\_set\_asn1\_flag 的调用。 | 已注释 | — |
| [0x19acc](0x19acc.c) | `<EXTERNAL>::time` | 通过过程链接表转发对 time 的调用。 | 已注释 | — |
| [0x19ad8](0x19ad8.c) | `<EXTERNAL>::X509_ATTRIBUTE_get0_type` | 通过过程链接表转发对 X509\_ATTRIBUTE\_get0\_type 的调用。 | 已注释 | — |
| [0x19ae4](0x19ae4.c) | `<EXTERNAL>::SSL_set_bio` | 通过过程链接表转发对 SSL\_set\_bio 的调用。 | 已注释 | — |
| [0x19af0](0x19af0.c) | `<EXTERNAL>::nlmsg_alloc` | 通过过程链接表转发对 nlmsg\_alloc 的调用。 | 已注释 | — |
| [0x19afc](0x19afc.c) | `<EXTERNAL>::EVP_aes_192_cbc` | 通过过程链接表转发对 EVP\_aes\_192\_cbc 的调用。 | 已注释 | — |
| [0x19b08](0x19b08.c) | `<EXTERNAL>::EVP_PKEY_get0_EC_KEY` | 通过过程链接表转发对 EVP\_PKEY\_get0\_EC\_KEY 的调用。 | 已注释 | — |
| [0x19b14](0x19b14.c) | `<EXTERNAL>::EVP_MD_CTX_free` | 通过过程链接表转发对 EVP\_MD\_CTX\_free 的调用。 | 已注释 | — |
| [0x19b20](0x19b20.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x19b2c](0x19b2c.c) | `<EXTERNAL>::X509_STORE_set_flags` | 通过过程链接表转发对 X509\_STORE\_set\_flags 的调用。 | 已注释 | — |
| [0x19b38](0x19b38.c) | `<EXTERNAL>::SSL_set_verify` | 通过过程链接表转发对 SSL\_set\_verify 的调用。 | 已注释 | — |
| [0x19b44](0x19b44.c) | `<EXTERNAL>::send` | 通过过程链接表转发对 send 的调用。 | 已注释 | — |
| [0x19b50](0x19b50.c) | `<EXTERNAL>::SSL_get_shared_ciphers` | 通过过程链接表转发对 SSL\_get\_shared\_ciphers 的调用。 | 已注释 | — |
| [0x19b5c](0x19b5c.c) | `<EXTERNAL>::SSL_CIPHER_get_digest_nid` | 通过过程链接表转发对 SSL\_CIPHER\_get\_digest\_nid 的调用。 | 已注释 | — |
| [0x19b68](0x19b68.c) | `<EXTERNAL>::nla_type` | 通过过程链接表转发对 nla\_type 的调用。 | 已注释 | — |
| [0x19b74](0x19b74.c) | `<EXTERNAL>::SSL_CTX_get_cert_store` | 通过过程链接表转发对 SSL\_CTX\_get\_cert\_store 的调用。 | 已注释 | — |
| [0x19b80](0x19b80.c) | `<EXTERNAL>::i2d_ECPrivateKey` | 通过过程链接表转发对 i2d\_ECPrivateKey 的调用。 | 已注释 | — |
| [0x19b8c](0x19b8c.c) | `<EXTERNAL>::EVP_CIPHER_CTX_set_key_length` | 通过过程链接表转发对 EVP\_CIPHER\_CTX\_set\_key\_length 的调用。 | 已注释 | — |
| [0x19b98](0x19b98.c) | `<EXTERNAL>::SSL_CIPHER_get_cipher_nid` | 通过过程链接表转发对 SSL\_CIPHER\_get\_cipher\_nid 的调用。 | 已注释 | — |
| [0x19ba4](0x19ba4.c) | `<EXTERNAL>::nl_connect` | 通过过程链接表转发对 nl\_connect 的调用。 | 已注释 | — |
| [0x19bb0](0x19bb0.c) | `<EXTERNAL>::fflush` | 通过过程链接表转发对 fflush 的调用。 | 已注释 | — |
| [0x19bbc](0x19bbc.c) | `<EXTERNAL>::SSL_get_version` | 通过过程链接表转发对 SSL\_get\_version 的调用。 | 已注释 | — |
| [0x19bc8](0x19bc8.c) | `<EXTERNAL>::SSL_set_session_ticket_ext_cb` | 通过过程链接表转发对 SSL\_set\_session\_ticket\_ext\_cb 的调用。 | 已注释 | — |
| [0x19bd8](0x19bd8.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x19be4](0x19be4.c) | `<EXTERNAL>::nla_put_u64` | 通过过程链接表转发对 nla\_put\_u64 的调用。 | 已注释 | — |
| [0x19bf0](0x19bf0.c) | `<EXTERNAL>::nl_geterror` | 通过过程链接表转发对 nl\_geterror 的调用。 | 已注释 | — |
| [0x19bfc](0x19bfc.c) | `<EXTERNAL>::SSL_set_session_secret_cb` | 通过过程链接表转发对 SSL\_set\_session\_secret\_cb 的调用。 | 已注释 | — |
| [0x19c08](0x19c08.c) | `<EXTERNAL>::nla_next` | 通过过程链接表转发对 nla\_next 的调用。 | 已注释 | — |
| [0x19c14](0x19c14.c) | `<EXTERNAL>::EVP_DigestFinal` | 通过过程链接表转发对 EVP\_DigestFinal 的调用。 | 已注释 | — |
| [0x19c20](0x19c20.c) | `<EXTERNAL>::SSL_CTX_use_certificate` | 通过过程链接表转发对 SSL\_CTX\_use\_certificate 的调用。 | 已注释 | — |
| [0x19c2c](0x19c2c.c) | `<EXTERNAL>::sendmsg` | 通过过程链接表转发对 sendmsg 的调用。 | 已注释 | — |
| [0x19c38](0x19c38.c) | `<EXTERNAL>::SSL_CTX_use_PrivateKey` | 通过过程链接表转发对 SSL\_CTX\_use\_PrivateKey 的调用。 | 已注释 | — |
| [0x19c44](0x19c44.c) | `<EXTERNAL>::rtnl_link_alloc` | 通过过程链接表转发对 rtnl\_link\_alloc 的调用。 | 已注释 | — |
| [0x19c50](0x19c50.c) | `<EXTERNAL>::nl_cache_refill` | 通过过程链接表转发对 nl\_cache\_refill 的调用。 | 已注释 | — |
| [0x19c5c](0x19c5c.c) | `<EXTERNAL>::BN_CTX_new` | 通过过程链接表转发对 BN\_CTX\_new 的调用。 | 已注释 | — |
| [0x19c6c](0x19c6c.c) | `<EXTERNAL>::ASN1_STRING_get0_data` | 通过过程链接表转发对 ASN1\_STRING\_get0\_data 的调用。 | 已注释 | — |
| [0x19c78](0x19c78.c) | `<EXTERNAL>::SSL_CTX_clear_options` | 通过过程链接表转发对 SSL\_CTX\_clear\_options 的调用。 | 已注释 | — |
| [0x19c84](0x19c84.c) | `<EXTERNAL>::SSL_accept` | 通过过程链接表转发对 SSL\_accept 的调用。 | 已注释 | — |
| [0x19c90](0x19c90.c) | `<EXTERNAL>::OCSP_cert_status_str` | 通过过程链接表转发对 OCSP\_cert\_status\_str 的调用。 | 已注释 | — |
| [0x19c9c](0x19c9c.c) | `<EXTERNAL>::strrchr` | 通过过程链接表转发对 strrchr 的调用。 | 已注释 | — |
| [0x19ca8](0x19ca8.c) | `<EXTERNAL>::ENGINE_init` | 通过过程链接表转发对 ENGINE\_init 的调用。 | 已注释 | — |
| [0x19cb4](0x19cb4.c) | `<EXTERNAL>::BN_new` | 通过过程链接表转发对 BN\_new 的调用。 | 已注释 | — |
| [0x19cb8](0x19cb8.c) | `<EXTERNAL>::BN_new` | 通过过程链接表转发对 BN\_new 的调用。 | 已注释 | — |
| [0x19cc4](0x19cc4.c) | `<EXTERNAL>::rtnl_link_put` | 通过过程链接表转发对 rtnl\_link\_put 的调用。 | 已注释 | — |
| [0x19cd0](0x19cd0.c) | `<EXTERNAL>::CRYPTO_free` | 通过过程链接表转发对 CRYPTO\_free 的调用。 | 已注释 | — |
| [0x19cec](0x19cec.c) | `<EXTERNAL>::X509_verify_cert_error_string` | 通过过程链接表转发对 X509\_verify\_cert\_error\_string 的调用。 | 已注释 | — |
| [0x19cfc](0x19cfc.c) | `<EXTERNAL>::EC_KEY_get0_public_key` | 通过过程链接表转发对 EC\_KEY\_get0\_public\_key 的调用。 | 已注释 | — |
| [0x19d08](0x19d08.c) | `<EXTERNAL>::alarm` | 通过过程链接表转发对 alarm 的调用。 | 已注释 | — |
| [0x19d14](0x19d14.c) | `<EXTERNAL>::EC_KEY_get0_group` | 通过过程链接表转发对 EC\_KEY\_get0\_group 的调用。 | 已注释 | — |
| [0x19d20](0x19d20.c) | `<EXTERNAL>::OPENSSL_sk_push` | 通过过程链接表转发对 OPENSSL\_sk\_push 的调用。 | 已注释 | — |
| [0x19d2c](0x19d2c.c) | `<EXTERNAL>::AES_set_encrypt_key` | 通过过程链接表转发对 AES\_set\_encrypt\_key 的调用。 | 已注释 | — |
| [0x19d38](0x19d38.c) | `<EXTERNAL>::EVP_PKEY_CTX_free` | 通过过程链接表转发对 EVP\_PKEY\_CTX\_free 的调用。 | 已注释 | — |
| [0x19d44](0x19d44.c) | `<EXTERNAL>::rtnl_link_macsec_set_encoding_sa` | 通过过程链接表转发对 rtnl\_link\_macsec\_set\_encoding\_sa 的调用。 | 已注释 | — |
| [0x19d50](0x19d50.c) | `<EXTERNAL>::SSL_alert_type_string_long` | 通过过程链接表转发对 SSL\_alert\_type\_string\_long 的调用。 | 已注释 | — |
| [0x19d5c](0x19d5c.c) | `<EXTERNAL>::EC_KEY_new_by_curve_name` | 通过过程链接表转发对 EC\_KEY\_new\_by\_curve\_name 的调用。 | 已注释 | — |
| [0x19d68](0x19d68.c) | `<EXTERNAL>::BN_is_zero` | 通过过程链接表转发对 BN\_is\_zero 的调用。 | 已注释 | — |
| [0x19d6c](0x19d6c.c) | `<EXTERNAL>::BN_is_zero` | 通过过程链接表转发对 BN\_is\_zero 的调用。 | 已注释 | — |
| [0x19d78](0x19d78.c) | `<EXTERNAL>::mktime` | 通过过程链接表转发对 mktime 的调用。 | 已注释 | — |
| [0x19d84](0x19d84.c) | `<EXTERNAL>::openlog` | 通过过程链接表转发对 openlog 的调用。 | 已注释 | — |
| [0x19d90](0x19d90.c) | `<EXTERNAL>::SSL_get_finished` | 通过过程链接表转发对 SSL\_get\_finished 的调用。 | 已注释 | — |
| [0x19d9c](0x19d9c.c) | `<EXTERNAL>::EVP_PKEY_keygen` | 通过过程链接表转发对 EVP\_PKEY\_keygen 的调用。 | 已注释 | — |
| [0x19da8](0x19da8.c) | `<EXTERNAL>::ERR_error_string` | 通过过程链接表转发对 ERR\_error\_string 的调用。 | 已注释 | — |
| [0x19db4](0x19db4.c) | `<EXTERNAL>::OPENSSL_sk_pop` | 通过过程链接表转发对 OPENSSL\_sk\_pop 的调用。 | 已注释 | — |
| [0x19dc0](0x19dc0.c) | `<EXTERNAL>::DH_set0_key` | 通过过程链接表转发对 DH\_set0\_key 的调用。 | 已注释 | — |
| [0x19dcc](0x19dcc.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x19dd8](0x19dd8.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x19de4](0x19de4.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x19df0](0x19df0.c) | `<EXTERNAL>::dlsym` | 通过过程链接表转发对 dlsym 的调用。 | 已注释 | — |
| [0x19dfc](0x19dfc.c) | `<EXTERNAL>::nl_cb_put` | 通过过程链接表转发对 nl\_cb\_put 的调用。 | 已注释 | — |
| [0x19e08](0x19e08.c) | `<EXTERNAL>::EVP_EncryptUpdate` | 通过过程链接表转发对 EVP\_EncryptUpdate 的调用。 | 已注释 | — |
| [0x19e14](0x19e14.c) | `<EXTERNAL>::SSL_free` | 通过过程链接表转发对 SSL\_free 的调用。 | 已注释 | — |
| [0x19e2c](0x19e2c.c) | `<EXTERNAL>::rename` | 通过过程链接表转发对 rename 的调用。 | 已注释 | — |
| [0x19e38](0x19e38.c) | `<EXTERNAL>::BN_div` | 通过过程链接表转发对 BN\_div 的调用。 | 已注释 | — |
| [0x19e44](0x19e44.c) | `<EXTERNAL>::d2i_PrivateKey_bio` | 通过过程链接表转发对 d2i\_PrivateKey\_bio 的调用。 | 已注释 | — |
| [0x19e50](0x19e50.c) | `<EXTERNAL>::ENGINE_ctrl_cmd_string` | 通过过程链接表转发对 ENGINE\_ctrl\_cmd\_string 的调用。 | 已注释 | — |
| [0x19e5c](0x19e5c.c) | `<EXTERNAL>::getgrnam` | 通过过程链接表转发对 getgrnam 的调用。 | 已注释 | — |
| [0x19e68](0x19e68.c) | `<EXTERNAL>::PEM_write_bio_X509` | 通过过程链接表转发对 PEM\_write\_bio\_X509 的调用。 | 已注释 | — |
| [0x19e74](0x19e74.c) | `<EXTERNAL>::EVP_CIPHER_flags` | 通过过程链接表转发对 EVP\_CIPHER\_flags 的调用。 | 已注释 | — |
| [0x19e80](0x19e80.c) | `<EXTERNAL>::nl_recvmsgs_default` | 通过过程链接表转发对 nl\_recvmsgs\_default 的调用。 | 已注释 | — |
| [0x19e8c](0x19e8c.c) | `<EXTERNAL>::X509_STORE_add_cert` | 通过过程链接表转发对 X509\_STORE\_add\_cert 的调用。 | 已注释 | — |
| [0x19e98](0x19e98.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x19ea4](0x19ea4.c) | `<EXTERNAL>::SSL_CTX_use_certificate_chain_file` | 通过过程链接表转发对 SSL\_CTX\_use\_certificate\_chain\_file 的调用。 | 已注释 | — |
| [0x19eb0](0x19eb0.c) | `<EXTERNAL>::SSL_get_security_level` | 通过过程链接表转发对 SSL\_get\_security\_level 的调用。 | 已注释 | — |
| [0x19ebc](0x19ebc.c) | `<EXTERNAL>::DH_generate_key` | 通过过程链接表转发对 DH\_generate\_key 的调用。 | 已注释 | — |
| [0x19ec8](0x19ec8.c) | `<EXTERNAL>::EVP_EncryptInit_ex` | 通过过程链接表转发对 EVP\_EncryptInit\_ex 的调用。 | 已注释 | — |
| [0x19ed4](0x19ed4.c) | `<EXTERNAL>::i2d_PUBKEY` | 通过过程链接表转发对 i2d\_PUBKEY 的调用。 | 已注释 | — |
| [0x19ee0](0x19ee0.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x19eec](0x19eec.c) | `<EXTERNAL>::BIO_s_mem` | 通过过程链接表转发对 BIO\_s\_mem 的调用。 | 已注释 | — |
| [0x19efc](0x19efc.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x19f08](0x19f08.c) | `<EXTERNAL>::SSL_CTX_set_session_id_context` | 通过过程链接表转发对 SSL\_CTX\_set\_session\_id\_context 的调用。 | 已注释 | — |
| [0x19f14](0x19f14.c) | `<EXTERNAL>::EVP_PKEY_sign` | 通过过程链接表转发对 EVP\_PKEY\_sign 的调用。 | 已注释 | — |
| [0x19f20](0x19f20.c) | `<EXTERNAL>::SSL_CTX_free` | 通过过程链接表转发对 SSL\_CTX\_free 的调用。 | 已注释 | — |
| [0x19f2c](0x19f2c.c) | `<EXTERNAL>::DH_size` | 通过过程链接表转发对 DH\_size 的调用。 | 已注释 | — |
| [0x19f38](0x19f38.c) | `<EXTERNAL>::SSL_CTX_set_timeout` | 通过过程链接表转发对 SSL\_CTX\_set\_timeout 的调用。 | 已注释 | — |
| [0x19f44](0x19f44.c) | `<EXTERNAL>::EVP_DigestUpdate` | 通过过程链接表转发对 EVP\_DigestUpdate 的调用。 | 已注释 | — |
| [0x19f50](0x19f50.c) | `<EXTERNAL>::EVP_md4` | 通过过程链接表转发对 EVP\_md4 的调用。 | 已注释 | — |
| [0x19f60](0x19f60.c) | `FUN_00019f60` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000251ec、FUN\_000252ba、open、close、getopt，使用字符串 "/dev/null"，并访问全局量 DAT\_00171974，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x1a22c](0x1a22c.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x1a25c](0x1a25c.c) | `FUN_0001a25c` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x1a280](0x1a280.c) | `FUN_0001a280` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1a2a4](0x1a2a4.c) | `FUN_0001a2a4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1a2d0](0x1a2d0.c) | `_FINI_0` | ELF 退出清理，0x1723c8 标记非零时直接返回，否则调用 0x1a280 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1a2e8](0x1a2e8.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1a2f0](0x1a2f0.c) | `FUN_0001a2f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a300](0x1a300.c) | `FUN_0001a300` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN\_000202dc。 | 已确认（静态）、重点复核 | — |
| [0x1a3fe](0x1a3fe.c) | `FUN_0001a3fe` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、strncmp、FUN\_0001f814、FUN\_0001f8f2、FUN\_000204c8，使用字符串 "P2P-"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a4a0](0x1a4a0.c) | `FUN_0001a4a0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、snprintf，使用字符串 "%02x:%02x:%02x:%02x:%02x:%02x"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a508](0x1a508.c) | `FUN_0001a508` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000252ba、snprintf、free，使用字符串 "%sOPEN"，并访问全局量 LAB\_0001a55c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a5b4](0x1a5b4.c) | `FUN_0001a5b4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000252ba、snprintf、free，使用字符串 "%sWPA-PSK"，并访问全局量 LAB\_0001a610，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a8b0](0x1a8b0.c) | `FUN_0001a8b0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000252ba、snprintf、free，使用字符串 "%sWPA"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a9f0](0x1a9f0.c) | `FUN_0001a9f0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、snprintf，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1aa64](0x1aa64.c) | `FUN_0001aa64` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1aada](0x1aada.c) | `FUN_0001aada` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strchr、strlen、FUN\_0001f8f2、memcpy，使用字符串 "Too many roaming\_consortiums OIs"，并访问全局量 LAB\_0001ab68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1abb8](0x1abb8.c) | `FUN_0001abb8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001fc82、malloc、memcpy、FUN\_000252ba、FUN\_0001faa0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ac48](0x1ac48.c) | `FUN_0001ac48` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_0001fc82、malloc、memcpy、FUN\_000252ba，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ac6c](0x1ac6c.c) | `FUN_0001ac6c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000252ba、FUN\_0008577c、snprintf，使用字符串 "%s%s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ace8](0x1ace8.c) | `FUN_0001ace8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strdup、strcmp、FUN\_000204c8、free，使用字符串 "OPEN"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ade4](0x1ade4.c) | `FUN_0001ade4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strdup、strcmp、FUN\_000204c8、free，使用字符串 "WPA-PSK"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1afd8](0x1afd8.c) | `FUN_0001afd8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strdup、strcmp、FUN\_000204c8、free，使用字符串 "WPA"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1b0e8](0x1b0e8.c) | `FUN_0001b0e8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strdup、FUN\_0001a2f0、free、FUN\_00085750、FUN\_000204c8，使用字符串 "Line %d: unknown EAP method \\'%s\\'"，并访问全局量 LAB\_0001b174，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b298](0x1b298.c) | `FUN_0001b298` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 atoi、strchr、free、FUN\_000204c8、FUN\_0001a2f0，使用字符串 "Line %d: Invalid p2p\_pref\_chan list"，并访问全局量 LAB\_0001b31a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b41c](0x1b41c.c) | `FUN_0001b41c` | 内部函数：作为内部辅助例程执行数据处理；调用 strtol、FUN\_000204c8、s，使用字符串 "%s=%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b4bc](0x1b4bc.c) | `FUN_0001b4bc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、FUN\_000204c8、FUN\_0001fd50、FUN\_000208cc、FUN\_000208e8，使用字符串 "NULL"，并访问全局量 LAB\_0001b556，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b5d8](0x1b5d8.c) | `FUN_0001b5d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_0001fcb4、FUN\_000204c8、memcmp、strdup，使用字符串 "Line %d: invalid %s value with newline"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b698](0x1b698.c) | `FUN_0001b698` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000210d0、memcmp、FUN\_00020f40、FUN\_000204c8，操作全局量 DAT\_00143cf4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b6f4](0x1b6f4.c) | `FUN_0001b6f4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 inet\_ntop、snprintf，使用字符串 "%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b74c](0x1b74c.c) | `FUN_0001b74c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000211f6、memcmp、FUN\_000204c8，使用字符串 "%s = 0x%x"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b946](0x1b946.c) | `FUN_0001b946` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN\_0001f824、FUN\_0001a2f0、memmove、FUN\_000204c8，使用字符串 "%s: addr=%02x:%02x:%02x:%02x:%02x:%02x mask=%…"，并访问全局量 LAB\_0001b9b2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1bb6a](0x1bb6a.c) | `FUN_0001bb6a` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN\_000204c8、FUN\_0001f814，使用字符串 """"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bc08](0x1bc08.c) | `FUN_0001bc08` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、memcpy、FUN\_000252ba、FUN\_0001faa0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1bc36](0x1bc36.c) | `FUN_0001bc36` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、FUN\_000204c8、FUN\_000202fa、strncmp、strlen，使用字符串 "NULL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bd80](0x1bd80.c) | `FUN_0001bd80` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、FUN\_000204c8、FUN\_000202fa、strncmp、strlen，使用字符串 "NULL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bec8](0x1bec8.c) | `FUN_0001bec8` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN\_000204c8、FUN\_0001f814、FUN\_00020888，使用字符串 """"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bf44](0x1bf44.c) | `FUN_0001bf44` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN\_000204c8、FUN\_0001f814、FUN\_00020888，使用字符串 """"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bfc0](0x1bfc0.c) | `FUN_0001bfc0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00047128、FUN\_000204c8，使用字符串 "Line %d: invalid cipher \\'%s\\'."，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c450](0x1c450.c) | `FUN_0001c450` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、FUN\_0001a2f0、free、atoi、strchr，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c5bc](0x1c5bc.c) | `FUN_0001c5bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f8f2、FUN\_000204c8，使用字符串 "os\_version=%08x"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c608](0x1c608.c) | `FUN_0001c608` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001a2f0、memmove，操作全局量 LAB\_0001c652，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c68a](0x1c68a.c) | `FUN_0001c68a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN\_0001c608，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c6ba](0x1c6ba.c) | `FUN_0001c6ba` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN\_000202dc、FUN\_000202fa、FUN\_0001a300、FUN\_0002abe0，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c810](0x1c810.c) | `FUN_0001c810` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN\_000202dc，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c8e2](0x1c8e2.c) | `FUN_0001c8e2` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c8f8](0x1c8f8.c) | `FUN_0001c8f8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c904](0x1c904.c) | `FUN_0001c904` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba、FUN\_0001c68a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c94a](0x1c94a.c) | `FUN_0001c94a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c68a、FUN\_0001c6ba，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c97e](0x1c97e.c) | `FUN_0001c97e` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x290、0x244、0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x1c9da](0x1c9da.c) | `FUN_0001c9da` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN\_000204c8、FUN\_0002abe0，使用字符串 "Line %d: failed to parse %s \\'%s\\'."，并访问全局量 DAT\_000ef03c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1cab8](0x1cab8.c) | `FUN_0001cab8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、memcpy、FUN\_0001c9da、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1cb0c](0x1cb0c.c) | `FUN_0001cb0c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、free、strdup，操作全局量 DAT\_000ef03c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1cb9c](0x1cb9c.c) | `FUN_0001cb9c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、FUN\_0001fcb4、FUN\_000204c8、free，使用字符串 "Found newline in value for %s; not returning …"，并访问全局量 DAT\_000ef03c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1cbfc](0x1cbfc.c) | `FUN_0001cbfc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、free、FUN\_000204c8、FUN\_000202dc、strdup，使用字符串 "Do not allow key\_data field to be exposed"，并访问全局量 DAT\_000ef03c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1cc74](0x1cc74.c) | `FUN_0001cc74` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b122e、FUN\_000208a8、PSK，使用字符串 "PSK (from passphrase)"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1cca8](0x1cca8.c) | `FUN_0001cca8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、atoi、FUN\_00085750、FUN\_000204c8、free，使用字符串 "temporary"，并访问全局量 LAB\_0001ced6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d3b4](0x1d3b4.c) | `FUN_0001d3b4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、malloc、snprintf、FUN\_0008577c、FUN\_0001faa0，使用字符串 "temporary"，并访问全局量 LAB\_0001d3ca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d90c](0x1d90c.c) | `FUN_0001d90c` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d91c](0x1d91c.c) | `FUN_0001d91c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d956](0x1d956.c) | `FUN_0001d956` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c810，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d986](0x1d986.c) | `FUN_0001d986` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d9a2](0x1d9a2.c) | `FUN_0001d9a2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN\_000202fa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d9c2](0x1d9c2.c) | `FUN_0001d9c2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d9a2，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d9da](0x1d9da.c) | `FUN_0001d9da` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001c6ba、FUN\_0001c810、FUN\_0001d9c2、FUN\_00020f40、free，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1db32](0x1db32.c) | `FUN_0001db32` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN\_0001d9a2，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1db6e](0x1db6e.c) | `FUN_0001db6e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001db32，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1db82](0x1db82.c) | `FUN_0001db82` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba、strdup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1dcd0](0x1dcd0.c) | `FUN_0001dcd0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0001fc60，使用字符串 "Priority group %d"，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1dd24](0x1dd24.c) | `FUN_0001dd24` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000ee194，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1dd74](0x1dd74.c) | `FUN_0001dd74` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT\_000ee194、DAT\_000ee19c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1de04](0x1de04.c) | `FUN_0001de04` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、strncmp、FUN\_000204c8、strchr、FUN\_000c3ae8，使用字符串 "Line %d: failed to parse \\'%s\\'."，并访问全局量 DAT\_000ee194，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1df60](0x1df60.c) | `FUN_0001df60` | 直接返回常量 0。 | 已注释 | — |
| [0x1df64](0x1df64.c) | `FUN_0001df64` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1df66](0x1df66.c) | `FUN_0001df66` | 直接返回常量 0。 | 已注释 | — |
| [0x1df6a](0x1df6a.c) | `FUN_0001df6a` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1df6c](0x1df6c.c) | `FUN_0001df6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004edf8、FUN\_0004eea4、FUN\_000c29f0、FUN\_0001fc60、FUN\_00020ae4，使用字符串 "CTRL-EVENT-STATE-CHANGE id=%d state=%d BSSID=…"，并访问全局量 DAT\_00157976，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1dffc](0x1dffc.c) | `FUN_0001dffc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1dffe](0x1dffe.c) | `FUN_0001dffe` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e000](0x1e000.c) | `FUN_0001e000` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e002](0x1e002.c) | `FUN_0001e002` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e004](0x1e004.c) | `FUN_0001e004` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e006](0x1e006.c) | `FUN_0001e006` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e00a](0x1e00a.c) | `FUN_0001e00a` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e00c](0x1e00c.c) | `FUN_0001e00c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e00e](0x1e00e.c) | `FUN_0001e00e` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e010](0x1e010.c) | `FUN_0001e010` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e012](0x1e012.c) | `FUN_0001e012` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e016](0x1e016.c) | `FUN_0001e016` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e01a](0x1e01a.c) | `FUN_0001e01a` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e01c](0x1e01c.c) | `FUN_0001e01c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ec26、FUN\_00073dc0、FUN\_00073e28、FUN\_00073df2、FUN\_00020f40，使用字符串 "WPS-AP-AVAILABLE"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1e028](0x1e028.c) | `FUN_0001e028` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e02a](0x1e02a.c) | `FUN_0001e02a` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e02c](0x1e02c.c) | `FUN_0001e02c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e02e](0x1e02e.c) | `FUN_0001e02e` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e030](0x1e030.c) | `FUN_0001e030` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e032](0x1e032.c) | `FUN_0001e032` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020ae4，使用字符串 "CTRL-EVENT-NETWORK-ADDED %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e058](0x1e058.c) | `FUN_0001e058` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e05a](0x1e05a.c) | `FUN_0001e05a` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e05c](0x1e05c.c) | `FUN_0001e05c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000437ca、FUN\_00020ae4、FUN\_000257a0、FUN\_000204c8、FUN\_000256e6，使用字符串 "CTRL-EVENT-NETWORK-REMOVED %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e0ac](0x1e0ac.c) | `FUN_0001e0ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020ae4，使用字符串 "CTRL-EVENT-BSS-ADDED %u %02x:%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e0e0](0x1e0e0.c) | `FUN_0001e0e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020ae4，使用字符串 "CTRL-EVENT-BSS-REMOVED %u %02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e114](0x1e114.c) | `FUN_0001e114` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e116](0x1e116.c) | `FUN_0001e116` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e118](0x1e118.c) | `FUN_0001e118` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e11a](0x1e11a.c) | `FUN_0001e11a` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e11c](0x1e11c.c) | `FUN_0001e11c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e11e](0x1e11e.c) | `FUN_0001e11e` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e120](0x1e120.c) | `FUN_0001e120` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e122](0x1e122.c) | `FUN_0001e122` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e124](0x1e124.c) | `FUN_0001e124` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e132](0x1e132.c) | `FUN_0001e132` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f7a、FUN\_000204c8，使用字符串 "System suspend notification"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1e164](0x1e164.c) | `FUN_0001e164` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f7a、FUN\_000204c8、notification、FUN\_000d5814，使用字符串 "System resume notification (slept %d seconds)"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1e1be](0x1e1be.c) | `FUN_0001e1be` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e1c2](0x1e1c2.c) | `FUN_0001e1c2` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e1c6](0x1e1c6.c) | `FUN_0001e1c6` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e1c8](0x1e1c8.c) | `FUN_0001e1c8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e1ca](0x1e1ca.c) | `FUN_0001e1ca` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e1cc](0x1e1cc.c) | `FUN_0001e1cc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e1ce](0x1e1ce.c) | `FUN_0001e1ce` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e1d0](0x1e1d0.c) | `FUN_0001e1d0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e1d2](0x1e1d2.c) | `FUN_0001e1d2` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e1d4](0x1e1d4.c) | `FUN_0001e1d4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e1e2](0x1e1e2.c) | `FUN_0001e1e2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020a34、malloc、FUN\_0001faa0、FUN\_00020ae4、free，使用字符串 "hash="，并访问全局量 DAT\_00157976，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e2b4](0x1e2b4.c) | `FUN_0001e2b4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e2b6](0x1e2b6.c) | `FUN_0001e2b6` | 将调用转交给 FUN\_00020ae4。 | 已注释 | — |
| [0x1e2e0](0x1e2e0.c) | `FUN_0001e2e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34，使用字符串 "disabled"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001e320） 按原厂 ELF（Thumb）反汇编至警告点：0x1e320: 0x1e320 bx r3；目标寄存器 r3 在函数内未被赋值，来自调用方传入的函数指针，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1e330](0x1e330.c) | `FUN_0001e330` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x238。 | 已确认（静态）、重点复核 | — |
| [0x1e342](0x1e342.c) | `FUN_0001e342` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34，使用字符串 "below\_min\_backhaul=1"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e3e4](0x1e3e4.c) | `FUN_0001e3e4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e3e8](0x1e3e8.c) | `FUN_0001e3e8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e408](0x1e408.c) | `FUN_0001e408` | 内部函数：作为内部辅助例程执行数据处理；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e40e](0x1e40e.c) | `FUN_0001e40e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e42c](0x1e42c.c) | `FUN_0001e42c` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e43c](0x1e43c.c) | `FUN_0001e43c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000cb1bc、FUN\_000204c8，使用字符串 "sme-connect"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e480](0x1e480.c) | `FUN_0001e480` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_0001e40e，操作全局量 LAB\_0001e4d4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e4d8](0x1e4d8.c) | `FUN_0001e4d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e4f0](0x1e4f0.c) | `FUN_0001e4f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e4d8、FUN\_000252ba、FUN\_00020fc0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e5ee](0x1e5ee.c) | `FUN_0001e5ee` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、FUN\_0001e43c、FUN\_0001e42c、FUN\_0001fc60、FUN\_00020a34，使用字符串 "BSS: Remove id %u BSSID %02x:%02x:%02x:%02x:%…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1e760](0x1e760.c) | `FUN_0001e760` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d60c8、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e7b0](0x1e7b0.c) | `FUN_0001e7b0` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "s.tmp"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e7f4](0x1e7f4.c) | `FUN_0001e7f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e114、FUN\_0001e116、FUN\_0001e118、FUN\_0001e11a、FUN\_0001e11c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e872](0x1e872.c) | `FUN_0001e872` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00020a34，使用字符串 "BSS: Start scan result update %u"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e894](0x1e894.c) | `FUN_0001e894` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00024f92、FUN\_000204c8、FUN\_0001e480、FUN\_0001e5ee、memcmp，使用字符串 "BSS: last\_scan\_res\_used=%zu/%zu"，并访问全局量 LAB\_0001e942，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e97c](0x1e97c.c) | `FUN_0001e97c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00024f92、FUN\_0001e480、FUN\_0001e3e8、FUN\_0001e5ee，使用字符串 "wpa\_bss\_flush\_by\_age"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1e9dc](0x1e9dc.c) | `FUN_0001e9dc` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x178、0x17c、0x180，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e9f0](0x1e9f0.c) | `FUN_0001e9f0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0001e480、FUN\_0001e5ee，使用字符串 "wpa\_bss\_flush"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ea38](0x1ea38.c) | `thunk_FUN_0001e9f0` | 实现 thunk\_FUN\_0001e9f0：处理相关业务逻辑；调用 FUN\_0001e480、FUN\_0001e5ee，使用字符串 "wpa\_bss\_flush"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ea3c](0x1ea3c.c) | `FUN_0001ea3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d60c8、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ea70](0x1ea70.c) | `FUN_0001ea70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d60c8、memcmp、FUN\_0001e3e8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1eaba](0x1eaba.c) | `FUN_0001eaba` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00053eea、memcmp、FUN\_0001e3e8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1eb0a](0x1eb0a.c) | `FUN_0001eb0a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x178。 | 已确认（静态）、重点复核 | — |
| [0x1eb26](0x1eb26.c) | `FUN_0001eb26` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x180。 | 已确认（静态）、重点复核 | — |
| [0x1eb52](0x1eb52.c) | `FUN_0001eb52` | 将调用转交给 FUN\_000c45b4。 | 已注释 | — |
| [0x1eb5e](0x1eb5e.c) | `FUN_0001eb5e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001eb52，操作全局量 LAB\_0001eb78，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1eb94](0x1eb94.c) | `FUN_0001eb94` | 将调用转交给 FUN\_000c45d8。 | 已注释 | — |
| [0x1eba0](0x1eba0.c) | `FUN_0001eba0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e408，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ebde](0x1ebde.c) | `FUN_0001ebde` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e408，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ec26](0x1ec26.c) | `FUN_0001ec26` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020e90、FUN\_0001e408、FUN\_00020f7a、memcpy、FUN\_00020f40，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ec96](0x1ec96.c) | `FUN_0001ec96` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001eba0、FUN\_000d5e4a、memcmp、FUN\_0001eb52、FUN\_000d5e3c，使用字符串 "bss: %s: cannot compare IEs"，并访问全局量 LAB\_0001ed16，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ed90](0x1ed90.c) | `FUN_0001ed90` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0001e7b0、FUN\_0001e3e8、FUN\_00020a34、FUN\_000d5e3c、FUN\_000d5e4a，使用字符串 "s.tmp"，并访问全局量 LAB\_0001ee12，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f550](0x1f550.c) | `FUN_0001f550` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020e90、FUN\_0001e408、FUN\_00020f7a、memcpy、FUN\_00020f40，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f5c2](0x1f5c2.c) | `FUN_0001f5c2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001eb52，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f616](0x1f616.c) | `FUN_0001f616` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001eb52、malloc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f690](0x1f690.c) | `FUN_0001f690` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001eb52，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f6a8](0x1f6a8.c) | `FUN_0001f6a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00069998、FUN\_00066c74、FUN\_00066cf0、FUN\_0006a408、FUN\_00068084，操作全局量 DAT\_0011f5d5、LAB\_000a0820\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1f736](0x1f736.c) | `FUN_0001f736` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%02x"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1f790](0x1f790.c) | `FUN_0001f790` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f7bc](0x1f7bc.c) | `FUN_0001f7bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f790，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f7e0](0x1f7e0.c) | `FUN_0001f7e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f7bc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f814](0x1f814.c) | `FUN_0001f814` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f7e0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f824](0x1f824.c) | `FUN_0001f824` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f7e0、\_\_ctype\_b\_loc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f8a6](0x1f8a6.c) | `FUN_0001f8a6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f790，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f8f2](0x1f8f2.c) | `FUN_0001f8f2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f7bc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f91a](0x1f91a.c) | `FUN_0001f91a` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%02x:%02x:%02x:%02x:%02x:%02x/%02x:%02x:%02x:…"，并访问全局量 LAB\_0001f98c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f9a4](0x1f9a4.c) | `FUN_0001f9a4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f9bc](0x1f9bc.c) | `FUN_0001f9bc` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f9e4](0x1f9e4.c) | `FUN_0001f9e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f7a，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1fa14](0x1fa14.c) | `FUN_0001fa14` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsnprintf，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fa40](0x1fa40.c) | `FUN_0001fa40` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%02x%c"，并访问全局量 LAB\_0001fa8e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1faa0](0x1faa0.c) | `FUN_0001faa0` | 将调用转交给 FUN\_0001f736，不传入参数。 | 已注释 | — |
| [0x1faae](0x1faae.c) | `FUN_0001faae` | 将调用转交给 FUN\_0001f736，不传入参数。 | 已注释 | — |
| [0x1fabc](0x1fabc.c) | `FUN_0001fabc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "\\\\x%02x"，并访问全局量 LAB\_0001fad4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1fb68](0x1fb68.c) | `FUN_0001fb68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f7bc、FUN\_0001f790，操作全局量 LAB\_0001fb7c、LAB\_0001fc04，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1fc60](0x1fc60.c) | `FUN_0001fc60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001fabc，操作全局量 DAT\_001723c9，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fc80](0x1fc80.c) | `FUN_0001fc80` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1fc82](0x1fc82.c) | `FUN_0001fc82` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fc9a](0x1fc9a.c) | `FUN_0001fc9a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fcb4](0x1fcb4.c) | `FUN_0001fcb4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fcca](0x1fcca.c) | `FUN_0001fcca` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、memcpy，操作全局量 LAB\_0001fcee，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1fd2a](0x1fd2a.c) | `FUN_0001fd2a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fd50](0x1fd50.c) | `FUN_0001fd50` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strrchr、FUN\_0001fd2a、malloc、FUN\_0001fb68、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fe04](0x1fe04.c) | `FUN_0001fe04` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、realloc、atoi、strchr，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1fe98](0x1fe98.c) | `FUN_0001fe98` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fec4](0x1fec4.c) | `FUN_0001fec4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、snprintf、free，使用字符串 "%s%u"，并访问全局量 DAT\_00157976，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ff6c](0x1ff6c.c) | `FUN_0001ff6c` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ff7e](0x1ff7e.c) | `FUN_0001ff7e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001ff6c、realloc、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ffde](0x1ffde.c) | `FUN_0001ffde` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ff6c、qsort，操作全局量 LAB\_0001f720\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20020](0x20020.c) | `FUN_00020020` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20060](0x20060.c) | `FUN_00020060` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000250fc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20084](0x20084.c) | `FUN_00020084` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000250fc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x200aa](0x200aa.c) | `FUN_000200aa` | 内部函数：作为内部辅助例程执行数据处理；调用 strchr，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x200fc](0x200fc.c) | `FUN_000200fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000200aa，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20116](0x20116.c) | `FUN_00020116` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen，操作全局量 LAB\_00020144、LAB\_00020148，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20178](0x20178.c) | `FUN_00020178` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen，操作全局量 LAB\_00020182，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x201d2](0x201d2.c) | `FUN_000201d2` | 返回表达式 param\_1 - 1U &lt; 0x1f 的值。 | 已注释 | — |
| [0x201de](0x201de.c) | `FUN_000201de` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strdup、strchr、free、FUN\_0001fd50、memcpy，操作全局量 LAB\_00020242，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2024c](0x2024c.c) | `FUN_0002024c` | 调用 strlen 计算字符串长度；调用 strncmp 在给定长度内比较字符串。 | 已注释 | — |
| [0x2026a](0x2026a.c) | `FUN_0002026a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2028a](0x2028a.c) | `FUN_0002028a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strstr、strlen、strchr、malloc、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x202ce](0x202ce.c) | `FUN_000202ce` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_001718e8，使用常量 0x000202d6，反编译提示：间接跳转在伪代码中表示为通过 DAT\_001718e8 的调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000202d6） 按原厂 ELF（Thumb）反汇编至警告点：0x202d6: 0x202d4 ldr r3, \[r3\]；0x202d6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x202dc](0x202dc.c) | `FUN_000202dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_000202ce、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x202fa](0x202fa.c) | `FUN_000202fa` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000202ce、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20310](0x20310.c) | `FUN_00020310` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2033c](0x2033c.c) | `FUN_0002033c` | 内部函数：作为内部辅助例程执行数据处理；调用 fgets、FUN\_00020310、FUN\_000204c8、strchr、strlen，使用字符串 "Long line in configuration file truncated"，并访问全局量 LAB\_00020436，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20458](0x20458.c) | `FUN_00020458` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00024f7a、fprintf、printf，使用字符串 "%ld.%06u:"，并访问全局量 DAT\_0017244c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20498](0x20498.c) | `FUN_00020498` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 openlog，使用字符串 "wpa\_supplicant"，并访问全局量 DAT\_00172454。 | 已确认（静态）、重点复核 | — |
| [0x204b8](0x204b8.c) | `FUN_000204b8` | 内部函数：作为内部辅助例程执行数据处理；调用 closelog，操作全局量 DAT\_00172454，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x204c8](0x204c8.c) | `FUN_000204c8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsyslog、FUN\_00020458、vfprintf、fputc、vprintf，使用字符串 "WARNING"，并访问全局量 DAT\_001718ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2053c](0x2053c.c) | `FUN_0002053c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 malloc、FUN\_000204c8、snprintf、syslog、hexdump，使用字符串 "\[NULL\]"，并访问全局量 DAT\_00172454，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x206ac](0x206ac.c) | `FUN_000206ac` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0002053c、FUN\_00020458、hexdump\_ascii、fprintf、fputs，使用字符串 "%s - hexdump\_ascii(len=%lu): \[REMOVED\] "，并访问全局量 DAT\_00172454，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20888](0x20888.c) | `FUN_00020888` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002053c，操作全局量 DAT\_001718ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x208a8](0x208a8.c) | `FUN_000208a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002053c，操作全局量 DAT\_001718ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x208cc](0x208cc.c) | `FUN_000208cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000206ac，操作全局量 DAT\_001718ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x208e8](0x208e8.c) | `FUN_000208e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000206ac，操作全局量 DAT\_001718ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20908](0x20908.c) | `FUN_00020908` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strcmp、free、strdup、open、FUN\_000204c8，使用字符串 "%s: Failed to open output file descriptor, us…"，并访问全局量 DAT\_0017245c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x209b4](0x209b4.c) | `FUN_000209b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fclose、free，操作全局量 DAT\_00172450、DAT\_0017245c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x209d4](0x209d4.c) | `FUN_000209d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strdup、FUN\_000209b4、FUN\_00020908、free，操作全局量 DAT\_0017245c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20a08](0x20a08.c) | `FUN_00020a08` | 将调用转交给 setvbuf。 | 已注释 | — |
| [0x20a1c](0x20a1c.c) | `FUN_00020a1c` | 将 param\_1 写入 DAT\_00172460。 | 已注释 | — |
| [0x20a28](0x20a28.c) | `FUN_00020a28` | 将 param\_1 写入 DAT\_00172464。 | 已注释 | — |
| [0x20a34](0x20a34.c) | `FUN_00020a34` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 vsnprintf、malloc、FUN\_000204c8、snprintf、FUN\_000202fa，使用字符串 "wpa\_msg: Failed to allocate message buffer"，并访问全局量 DAT\_00172464，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20ae4](0x20ae4.c) | `FUN_00020ae4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 vsnprintf、malloc、FUN\_000204c8、FUN\_000202fa，使用字符串 "wpa\_msg\_ctrl: Failed to allocate message buff…"，并访问全局量 DAT\_00172460，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20b58](0x20b58.c) | `FUN_00020b58` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 vsnprintf、malloc、FUN\_000204c8、FUN\_000202fa，使用字符串 "wpa\_msg\_global: Failed to allocate message bu…"，并访问全局量 DAT\_00143cf4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20bdc](0x20bdc.c) | `FUN_00020bdc` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 vsnprintf、malloc、FUN\_000204c8、FUN\_000202fa，使用字符串 "wpa\_msg\_global\_ctrl: Failed to allocate messa…"，并访问全局量 DAT\_00172460，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20c50](0x20c50.c) | `FUN_00020c50` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 vsnprintf、malloc、FUN\_000204c8、FUN\_000202fa，使用字符串 "wpa\_msg\_no\_global: Failed to allocate message…"，并访问全局量 DAT\_00143cf4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20d64](0x20d64.c) | `FUN_00020d64` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 vsnprintf、malloc、FUN\_000204c8、FUN\_000202fa，使用字符串 "hostapd\_logger: Failed to allocate message bu…"，并访问全局量 DAT\_00172468，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20e08](0x20e08.c) | `FUN_00020e08` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR\_s\_EXCESSIVE\_000f0f94、DAT\_000f6aa1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20e20](0x20e20.c) | `FUN_00020e20` | 内部函数：作为内部辅助例程执行数据处理；调用 strcasecmp，使用字符串 "EXCESSIVE"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20e90](0x20e90.c) | `FUN_00020e90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20ea6](0x20ea6.c) | `FUN_00020ea6` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020e90、realloc、memset，操作全局量 LAB\_00020ef2、LAB\_00020ef8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20f22](0x20f22.c) | `FUN_00020f22` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20f40](0x20f40.c) | `FUN_00020f40` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20f5e](0x20f5e.c) | `FUN_00020f5e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00020f40，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20f7a](0x20f7a.c) | `FUN_00020f7a` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_000204c8、p、abort，使用字符串 "wpabuf %p (size=%lu used=%lu) overflow len=%l…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20fa8](0x20fa8.c) | `FUN_00020fa8` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x20fc0](0x20fc0.c) | `FUN_00020fc0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_00020fa8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20fdc](0x20fdc.c) | `FUN_00020fdc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020fa8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20fe8](0x20fe8.c) | `FUN_00020fe8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_00020fa8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21006](0x21006.c) | `FUN_00021006` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_00020fdc、FUN\_00020f40，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21044](0x21044.c) | `FUN_00021044` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020e90、FUN\_00020f7a、memset、FUN\_00020fdc、FUN\_00020f40，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21080](0x21080.c) | `FUN_00021080` | 内部函数：中止执行流程或报告断言失败；调用 vsnprintf、FUN\_000204c8、p、abort，使用字符串 "wpabuf %p (size=%lu used=%lu) overflow len=%l…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x210d0](0x210d0.c) | `FUN_000210d0` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_00020e90、FUN\_00020f7a、FUN\_0001f8f2、FUN\_00020f40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21110](0x21110.c) | `FUN_00021110` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2112a](0x2112a.c) | `<EXTERNAL>::free` | 将调用转发给外部函数 free，用于释放堆内存。 | 已注释 | — |
| [0x2112e](0x2112e.c) | `FUN_0002112e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2114a](0x2114a.c) | `FUN_0002114a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21166](0x21166.c) | `FUN_00021166` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21184](0x21184.c) | `FUN_00021184` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000211b4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x211c4](0x211c4.c) | `FUN_000211c4` | 内部函数：作为内部辅助例程执行数据处理；调用 inet\_ntoa、FUN\_000252c2，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x211f6](0x211f6.c) | `FUN_000211f6` | 内部函数：作为内部辅助例程执行数据处理；调用 inet\_aton，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21210](0x21210.c) | `FUN_00021210` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000f0fdc，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x21238](0x21238.c) | `FUN_00021238` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00021282，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x212ac](0x212ac.c) | `FUN_000212ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c47ec、FUN\_00021238，操作全局量 DAT\_000f13e4、DAT\_000f13ec，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x21398](0x21398.c) | `FUN_00021398` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00021238、FUN\_000c47ec、FUN\_000212ac、FUN\_000c4854，操作全局量 LAB\_000213c8、LAB\_000213fc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x21528](0x21528.c) | `FUN_00021528` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c47ec、FUN\_000ce238、FUN\_00021398，操作全局量 LAB\_000215f0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x21768](0x21768.c) | `FUN_00021768` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c3c38、FUN\_00021edc、FUN\_00020e90、FUN\_00020f7a、FUN\_00021528，使用字符串 "No supported operating classes IE to add"，并访问全局量 LAB\_000217b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21874](0x21874.c) | `FUN_00021874` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba、FUN\_00021528，操作全局量 DAT\_00149fcc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x218c0](0x218c0.c) | `FUN_000218c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x218ce](0x218ce.c) | `FUN_000218ce` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "RRM: Unexpected neighbor report timeout"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21904](0x21904.c) | `FUN_00021904` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020888，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21918](0x21918.c) | `FUN_00021918` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000ebfd8、FUN\_000252ba、FUN\_000204c8、FUN\_00021398、FUN\_000c3f24，使用字符串 "Beacon Report: Failed to allocate freqs array"，并访问全局量 LAB\_00021982，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21a34](0x21a34.c) | `FUN_00021a34` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21a50](0x21a50.c) | `FUN_00021a50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020ea6、FUN\_000218c0、FUN\_00021a34，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21aaa](0x21aaa.c) | `FUN_00021aaa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020e90、FUN\_000218c0、FUN\_00021a34、FUN\_00020f40，使用字符串 "RRM: non-measurement report element in measur…"，并访问全局量 LAB\_00021ad4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21bd8](0x21bd8.c) | `FUN_00021bd8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020888、FUN\_000204c8、d、FUN\_000257a0、FUN\_00020a34，使用字符串 "RRM: New Neighbor Report"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21c84](0x21c84.c) | `FUN_00021c84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001eb52、FUN\_00020a34、FUN\_00020e90、FUN\_0001fc60、request，使用字符串 "RRM: Currently handling previous Neighbor Rep…"，并访问全局量 DAT\_00157976，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21edc](0x21edc.c) | `FUN_00021edc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c45b4、FUN\_000c3c38、FUN\_000c4584、FUN\_000204c8，使用字符串 "Cannot determine operating class and channel"，并访问全局量 LAB\_00021f4c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21fac](0x21fac.c) | `FUN_00021fac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN\_00021edc、FUN\_0002026a、malloc、FUN\_00021a50，使用字符串 "Beacon Request: Invalid reporting detail: %d"，并访问全局量 DAT\_000f17bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x22230](0x22230.c) | `FUN_00022230` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002026a、FUN\_00020e90、FUN\_000218c0、FUN\_00020f7a、FUN\_00021904，使用字符串 "RRM: Link measurement report"，并访问全局量 LAB\_00022248，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x22338](0x22338.c) | `FUN_00022338` | 调用 free 释放堆内存；调用 memset 按字节填充内存。 | 已注释 | — |
| [0x2236c](0x2236c.c) | `FUN_0002236c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000257a0、FUN\_000218ce、FUN\_00022338，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x223ac](0x223ac.c) | `FUN_000223ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00021a50、FUN\_000204c8、FUN\_00020f40、FUN\_00021aaa、FUN\_00022338，使用字符串 "RRM: Memory allocation failed"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2245c](0x2245c.c) | `FUN_0002245c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00021aaa、FUN\_00020f40、FUN\_000204c8、free、memset，使用字符串 "RRM: Truncated element"，并访问全局量 LAB\_000224f0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x22b8c](0x22b8c.c) | `FUN_00022b8c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、memcmp、FUN\_0001ea3c、FUN\_0001e7b0、update，使用字符串 "RRM: TSF BSSID: %02x:%02x:%02x:%02x:%02x:%02x…"，并访问全局量 LAB\_00022d44，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x22db8](0x22db8.c) | `FUN_00022db8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x22dc6](0x22dc6.c) | `FUN_00022dc6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x22dd8](0x22dd8.c) | `FUN_00022dd8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020a34，使用字符串 "QM: Wait time over for sending DSCP request -…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22e08](0x22e08.c) | `FUN_00022e08` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020888，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22e16](0x22e16.c) | `FUN_00022e16` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x22e32](0x22e32.c) | `FUN_00022e32` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN\_00020a34、memcpy、FUN\_000201d2、FUN\_000204c8，使用字符串 "QM: Invalid DSCP policy - no attributes prese…"，并访问全局量 LAB\_00022e4e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x232c0](0x232c0.c) | `FUN_000232c0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a8、0x114、0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x233b0](0x233b0.c) | `FUN_000233b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00022db8、FUN\_00020f7a、FUN\_00022e16，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2344a](0x2344a.c) | `FUN_0002344a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f690、FUN\_00020e90、FUN\_000204c8、FUN\_00022db8、FUN\_000233b0，使用字符串 "AP does not support MSCS - could not send MSC…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23528](0x23528.c) | `FUN_00023528` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23560](0x23560.c) | `FUN_00023560` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00023528、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23596](0x23596.c) | `FUN_00023596` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001f690、FUN\_00020a34、FUN\_000204c8、FUN\_00020e90、FUN\_00022db8，使用字符串 "AP does not support SCS - could not send SCS …"，并访问全局量 LAB\_0002364e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23930](0x23930.c) | `FUN_00023930` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020a34，使用字符串 "MSCS: Drop received frame due to dialog token…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23998](0x23998.c) | `FUN_00023998` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c45d8、FUN\_000c45b4、FUN\_00020a34，使用字符串 "CTRL-EVENT-MSCS-RESULT bssid=%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23a14](0x23a14.c) | `FUN_00023a14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000257a0、FUN\_000c4604、FUN\_00020a34、FUN\_000256e6，使用字符串 "CTRL-EVENT-DSCP-POLICY request\_wait start"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23aa4](0x23aa4.c) | `FUN_00023aa4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、free、FUN\_00020a34、FUN\_000257a0、u，使用字符串 "SCS: Drop received response due to no ongoing…"，并访问全局量 LAB\_00023bac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23bf8](0x23bf8.c) | `FUN_00023bf8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00023560、free、FUN\_000257a0，操作全局量 LAB\_000232f4\_1，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23c44](0x23c44.c) | `FUN_00023c44` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020a34、FUN\_000257a0，使用字符串 "QM: Clear all active DSCP policies"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23ca4](0x23ca4.c) | `FUN_00023ca4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000cbf84、FUN\_000257a0、FUN\_00020a34、memset、FUN\_000204c8，使用字符串 "clear\_all"，并访问全局量 LAB\_00023e08，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x23ed8](0x23ed8.c) | `FUN_00023ed8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_00022db8、FUN\_00020f7a、FUN\_00022e08、FUN\_000232c0，使用字符串 "DSCP response frame:"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2400c](0x2400c.c) | `FUN_0002400c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_00022db8、FUN\_00020f7a、FUN\_00022e16、FUN\_000232c0，使用字符串 "QM: Wait until AP sends a DSCP request"，并访问全局量 LAB\_0002403c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2414c](0x2414c.c) | `FUN_0002414c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xde4。 | 已确认（静态）、重点复核 | — |
| [0x24180](0x24180.c) | `FUN_00024180` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002414c、FUN\_000204c8、ac，使用字符串 "WMM AC: TSID %i already exists on different a…"，并访问全局量 LAB\_000241ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x241fc](0x241fc.c) | `FUN_000241fc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_00020a34、free，使用字符串 "WMM AC: Del TS ac=%d tsid=%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24290](0x24290.c) | `FUN_00024290` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020a34、FUN\_000257a0、free，使用字符串 "TSPEC-REQ-FAILED tsid=%u"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x242d0](0x242d0.c) | `FUN_000242d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、response、FUN\_00024290，使用字符串 "Timeout getting ADDTS response (tsid=%d up=%d…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x242f8](0x242f8.c) | `FUN_000242f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x24306](0x24306.c) | `FUN_00024306` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_00025314、free、FUN\_00020a34、tspec，使用字符串 "Invalid direction: %d"，并访问全局量 DAT\_000f3bb4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24428](0x24428.c) | `FUN_00024428` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、s、range，使用字符串 "WMM AC: param %s (%ld) is out of range (%ld-%…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24458](0x24458.c) | `FUN_00024458` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c3126、FUN\_000252ba、FUN\_000204c8，使用字符串 "WMM AC: could not parse assoc ies"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x244ec](0x244ec.c) | `FUN_000244ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_000204c8、FUN\_000242f8、FUN\_00020f7a、FUN\_00020f40，使用字符串 "Sending DELTS to %02x:%02x:%02x:%02x:%02x:%02…"，并访问全局量 LAB\_0002459a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x245bc](0x245bc.c) | `FUN_000245bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00024458，使用字符串 "WMM AC: Already initialized"，并访问全局量 LAB\_000245d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24658](0x24658.c) | `FUN_00024658` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000241fc、FUN\_00024290、free、FUN\_000204c8，使用字符串 "WMM AC: WMM AC is disabled"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x246b8](0x246b8.c) | `FUN_000246b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002414c、FUN\_000241fc、FUN\_000244ec、FUN\_000204c8，使用字符串 "WMM AC: Failed to delete TS, WMM AC is disabl…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2473c](0x2473c.c) | `FUN_0002473c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_00024428、FUN\_00024180、request、FUN\_000252ba，使用字符串 "WMM AC: Cannot add TS - missing assoc data"，并访问全局量 LAB\_0002474e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24a1c](0x24a1c.c) | `FUN_00024a1c` | 内部函数：作为内部辅助例程执行数据处理；调用 action、FUN\_000204c8、memcmp、ignored、FUN\_000c3126，使用字符串 "WMM AC: WMM AC is disabled, ignoring action f…"，并访问全局量 LAB\_00024a36，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24cec](0x24cec.c) | `FUN_00024cec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001fa14、t，使用字符串 "Not associated to a WMM AP, WMM AC is Disable…"，并访问全局量 DAT\_000f3bd4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24e10](0x24e10.c) | `FUN_00024e10` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、free，使用字符串 "WMM AC: Clear saved tspecs"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24e3c](0x24e3c.c) | `FUN_00024e3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00024e10、FUN\_000252ba，使用字符串 "WMM AC: Save last configured tspecs"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x24f1c](0x24f1c.c) | `FUN_00024f1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00024306，使用字符串 "WMM AC: Restore %u saved tspecs"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x24f60](0x24f60.c) | `FUN_00024f60` | 调用 nanosleep 按指定时间暂停执行。 | 已注释 | — |
| [0x24f7a](0x24f7a.c) | `FUN_00024f7a` | 内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24f92](0x24f92.c) | `FUN_00024f92` | 内部函数：作为内部辅助例程执行数据处理；调用 clock\_gettime，操作全局量 DAT\_001718f0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x24fe4](0x24fe4.c) | `FUN_00024fe4` | 内部函数：作为内部辅助例程执行数据处理；调用 mktime、localtime、gmtime，操作全局量 LAB\_0002503c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25068](0x25068.c) | `FUN_00025068` | 内部函数：作为内部辅助例程执行数据处理；调用 gmtime，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x250a0](0x250a0.c) | `FUN_000250a0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 daemon、fopen、getpid、fprintf、fclose，使用字符串 "%u "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x250f4](0x250f4.c) | `FUN_000250f4` | 内部函数：作为内部辅助例程执行数据处理；调用 unlink，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x250fc](0x250fc.c) | `FUN_000250fc` | 内部函数：作为内部辅助例程执行数据处理；调用 fopen、puts、fread、fclose，使用字符串 "/dev/urandom"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25144](0x25144.c) | `<EXTERNAL>::random` | 将调用转发给外部函数 random。 | 已注释 | — |
| [0x25148](0x25148.c) | `FUN_00025148` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strdup、malloc、getcwd、strlen、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x251ec](0x251ec.c) | `FUN_000251ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000250fc、srandom，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25208](0x25208.c) | `FUN_00025208` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x25212](0x25212.c) | `FUN_00025212` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fopen、fseek、ftell、malloc、fread，使用字符串 "rb"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2529c](0x2529c.c) | `FUN_0002529c` | 内部函数：作为内部辅助例程执行数据处理；调用 fflush、fileno、fdatasync，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x252ba](0x252ba.c) | `FUN_000252ba` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00019664。 | 已确认（静态）、重点复核 | — |
| [0x252c2](0x252c2.c) | `FUN_000252c2` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000252f0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x252fa](0x252fa.c) | `FUN_000252fa` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25314](0x25314.c) | `FUN_00025314` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25332](0x25332.c) | `FUN_00025332` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 perror、strdup、strchr、execv、free，使用字符串 "fork"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x253e8](0x253e8.c) | `FUN_000253e8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25408](0x25408.c) | `FUN_00025408` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "s.tmp"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2542e](0x2542e.c) | `FUN_0002542e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25482](0x25482.c) | `FUN_00025482` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x254f8](0x254f8.c) | `FUN_000254f8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25554](0x25554.c) | `FUN_00025554` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、free，使用字符串 "ELOOP: remaining socket: sock=%d eloop\_data=%…"，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25594](0x25594.c) | `FUN_00025594` | 内部函数：作为内部辅助例程执行数据处理；调用 alarm，操作全局量 DAT\_001724b4、DAT\_001724b8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x255d4](0x255d4.c) | `FUN_000255d4` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x255f4](0x255f4.c) | `FUN_000255f4` | 直接返回常量 0。 | 已注释 | — |
| [0x255f8](0x255f8.c) | `FUN_000255f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，操作全局量 PTR\_DAT\_000f3db8、DAT\_0017246c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25670](0x25670.c) | `FUN_00025670` | 将调用转交给 FUN\_000255f8。 | 已注释 | — |
| [0x25684](0x25684.c) | `FUN_00025684` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，操作全局量 PTR\_DAT\_000f3db8、DAT\_00172470，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x256e0](0x256e0.c) | `FUN_000256e0` | 将调用转交给 FUN\_00025684。 | 已注释 | — |
| [0x256e6](0x256e6.c) | `FUN_000256e6` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、FUN\_00024f92、free、FUN\_000253e8、FUN\_000204c8，使用字符串 "ELOOP: Too long timeout (secs=%u usecs=%u) to…"，并访问全局量 DAT\_001724a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x257a0](0x257a0.c) | `FUN_000257a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025482，操作全局量 DAT\_001724a4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x257ec](0x257ec.c) | `FUN_000257ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f92、FUN\_000253e8、FUN\_00025408、FUN\_00025482，操作全局量 DAT\_001724a4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25858](0x25858.c) | `FUN_00025858` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_001724a4，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25888](0x25888.c) | `FUN_00025888` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f92、FUN\_00025408、FUN\_000253e8、FUN\_000257a0、FUN\_000256e6，操作全局量 DAT\_001724a4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25908](0x25908.c) | `FUN_00025908` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f92、FUN\_00025408、FUN\_000253e8、FUN\_000257a0、FUN\_000256e6，操作全局量 DAT\_001724a4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25988](0x25988.c) | `FUN_00025988` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、signal，操作全局量 DAT\_001724ac、DAT\_001724b0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x259d8](0x259d8.c) | `FUN_000259d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025988，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x259fa](0x259fa.c) | `FUN_000259fa` | 将调用转交给 FUN\_00025988。 | 已注释 | — |
| [0x25a04](0x25a04.c) | `FUN_00025a04` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_00025594、FUN\_00024f92、FUN\_000253e8、FUN\_00025408，使用字符串 "eloop: %s: %s"，并访问全局量 DAT\_001724bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25bcc](0x25bcc.c) | `FUN_00025bcc` | 将 1 写入 DAT\_001724bc。 | 已注释 | — |
| [0x25bd8](0x25bd8.c) | `FUN_00025bd8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00024f92、FUN\_000204c8、FUN\_00025482、FUN\_00025554、free，使用字符串 "s.tmp"，并访问全局量 DAT\_001724a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25c68](0x25c68.c) | `FUN_00025c68` | 返回表达式 DAT\_001724b8 != 0 \|\| DAT\_001724bc != 0 的值。 | 已注释 | — |
| [0x25c7c](0x25c7c.c) | `FUN_00025c7c` | 内部函数：作为内部辅助例程执行数据处理；调用 select，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25cc0](0x25cc0.c) | `FUN_00025cc0` | 内部函数：作为内部辅助例程执行数据处理；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25cc6](0x25cc6.c) | `FUN_00025cc6` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf，使用字符串 "\\t%s=%d "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25cdc](0x25cdc.c) | `FUN_00025cdc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0001cb9c、fprintf、FUN\_000202dc，使用字符串 "\\t%s=%s "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25d08](0x25d08.c) | `FUN_00025d08` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、fputc，使用字符串 "%s="，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25d50](0x25d50.c) | `FUN_00025d50` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001db82、FUN\_000204c8、fopen、\_\_errno\_location、strerror，使用字符串 "Failed to allocate config file structure"，并访问全局量 LAB\_00025ee2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x262c0](0x262c0.c) | `FUN_000262c0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000204c8、strlen、malloc、snprintf、fopen，使用字符串 "No configuration file for writing"，并访问全局量 DAT\_00157976，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28064](0x28064.c) | `FUN_00028064` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000467dc、FUN\_0004677c、FUN\_00046020，使用字符串 "FT: Installing PTK to the driver."，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28124](0x28124.c) | `FUN_00028124` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0004571a、FUN\_00045984、FUN\_000c4a18、FUN\_000463e8，使用字符串 "FT: XXKey not available for key derivation"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2822c](0x2822c.c) | `FUN_0002822c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c45b4、free、FUN\_00046c04、FUN\_00020888、FUN\_000204c8，使用字符串 "FT: Mobility domain"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28380](0x28380.c) | `FUN_00028380` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "FT: Failed to add MDIE: short buffer, length=…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x283bc](0x283bc.c) | `FUN_000283bc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、FUN\_000467fe、cipher、FUN\_00046efc、FUN\_000467dc，使用字符串 "FT: Invalid group cipher (%d)"，并访问全局量 LAB\_00028414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2875c](0x2875c.c) | `FUN_0002875c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000b3ec4、FUN\_000283bc、free、FUN\_000204c8，使用字符串 "FT: Failed to generate a new SNonce"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x287cc](0x287cc.c) | `FUN_000287cc` | 返回表达式 param\_1 + 0x5cc 的值。 | 已注释 | — |
| [0x287d2](0x287d2.c) | `FUN_000287d2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020888、FUN\_00046c04、memcmp、FUN\_000204c8、FUN\_000252fa，使用字符串 "FT: Response IEs"，并访问全局量 LAB\_0002883e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28b42](0x28b42.c) | `FUN_00028b42` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x480、0x1300860、0x60a，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28b60](0x28b60.c) | `FUN_00028b60` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x60a。 | 已确认（静态）、重点复核 | — |
| [0x28b70](0x28b70.c) | `FUN_00028b70` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00020888、FUN\_000204c8、FUN\_00046c04、memcmp、FUN\_000252fa，使用字符串 "FT: Response IEs"，并访问全局量 LAB\_00028c02，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29354](0x29354.c) | `FUN_00029354` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000b3ec4、FUN\_000283bc、free，使用字符串 "FT: Request over-the-DS with %02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x293f4](0x293f4.c) | `FUN_000293f4` | 内部函数：作为内部辅助例程执行数据处理；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x293fe](0x293fe.c) | `FUN_000293fe` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2941a](0x2941a.c) | `FUN_0002941a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b12a8、FUN\_000b12f0、FUN\_000b1338，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2945c](0x2945c.c) | `FUN_0002945c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000208cc、FUN\_000208e8、FUN\_000204c8、strlen、FUN\_0002941a，使用字符串 "SAE: SSID"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x294f0](0x294f0.c) | `FUN_000294f0` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_000b2edc、FUN\_000b2fac、FUN\_000b307c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2955a](0x2955a.c) | `FUN_0002955a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_000b13c6、FUN\_000204c8、bignum、FUN\_000208a8，使用字符串 "Could not print bignum (%s)"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x295a4](0x295a4.c) | `FUN_000295a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b17d0、FUN\_000b17a2、FUN\_000b17d8、FUN\_000b17dc、BN\_new，使用字符串 "SSWU: m"，并访问全局量 LAB\_0002965e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x29c00](0x29c00.c) | `FUN_00029c00` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、memcmp，使用字符串 "SAE: PWE derivation - addr1=%02x:%02x:%02x:%0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29c7c](0x29c7c.c) | `FUN_00029c7c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x29c8e](0x29c8e.c) | `FUN_00029c8e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x29c9c](0x29c9c.c) | `FUN_00029c9c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000293f4，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29cc8](0x29cc8.c) | `FUN_00029cc8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b13c6、FUN\_0002941a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29d58](0x29d58.c) | `FUN_00029d58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b13c6、FUN\_00029cc8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29dc2](0x29dc2.c) | `FUN_00029dc2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b180c、FUN\_00029cc8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29e24](0x29e24.c) | `FUN_00029e24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b13bc、FUN\_000252ba、BN\_new、FUN\_000208e8、FUN\_00029c00，使用字符串 "SAE: password"，并访问全局量 LAB\_00029ec6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a188](0x2a188.c) | `FUN_0002a188` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x2a1a0](0x2a1a0.c) | `FUN_0002a1a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020888，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a1b4](0x2a1b4.c) | `FUN_0002a1b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a188，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a1c0](0x2a1c0.c) | `FUN_0002a1c0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、malloc、FUN\_000b3ec4、FUN\_000b13c6、FUN\_000ab41c，使用字符串 "SAE: password"，并访问全局量 LAB\_0002a2e2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a560](0x2a560.c) | `FUN_0002a560` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000b16c6、FUN\_000b13bc、FUN\_000b17e6、FUN\_00020f40、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a5f4](0x2a5f4.c) | `FUN_0002a5f4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002a560、FUN\_000b13bc、memset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a61e](0x2a61e.c) | `FUN_0002a61e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ab3b6、FUN\_0002a5f4、FUN\_000252ba、FUN\_000b16fc、FUN\_000204c8，使用字符串 "SAE: Reject unsuitable group %d"，并访问全局量 LAB\_0002a682，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a6f0](0x2a6f0.c) | `FUN_0002a6f0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a702](0x2a702.c) | `FUN_0002a702` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x101、0x181，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a718](0x2a718.c) | `FUN_0002a718` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b1394、FUN\_0002a702、FUN\_0002945c、FUN\_000294f0、FUN\_000208a8，使用字符串 "SAE Hash to Element"，并访问全局量 LAB\_0002a74c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a8c8](0x2a8c8.c) | `FUN_0002a8c8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000b17a2、FUN\_000b180c、FUN\_000208a8、memcmp，使用字符串 "SAE: Derive PWE from PT"，并访问全局量 LAB\_0002aa22，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2aa70](0x2aa70.c) | `FUN_0002aa70` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000b1394、memcmp、H、MAX，使用字符串 "SAE: Derive PWE from PT"，并访问全局量 LAB\_0002aaae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2abe0](0x2abe0.c) | `FUN_0002abe0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000b17e6、FUN\_000b13bc、FUN\_000b16c6、free，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2ac0a](0x2ac0a.c) | `FUN_0002ac0a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000252ba、FUN\_000b16fc、FUN\_000b3bfc、FUN\_0002a718，使用字符串 "SAE: Derive PT - group %d"，并访问全局量 LAB\_0002acb8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ae88](0x2ae88.c) | `FUN_0002ae88` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a1c0、FUN\_00029e24、BN\_new、FUN\_000ab5fc、FUN\_000b1466，使用字符串 "SAE: Could not compute commit-element"，并访问全局量 LAB\_0002a140，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2aef0](0x2aef0.c) | `FUN_0002aef0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、memcmp、FUN\_00020f40、FUN\_0001ff6c、FUN\_00020e90，使用字符串 "SAE: Could not find PT for group %u"，并访问全局量 LAB\_0002a140，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2afec](0x2afec.c) | `FUN_0002afec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000b1798、FUN\_000b1930、FUN\_000b1910、FUN\_000b19c6、FUN\_000b180c，使用字符串 "SAE: Failed to calculate K and k"，并访问全局量 LAB\_0002b05e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b366](0x2b366.c) | `FUN_0002b366` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029c7c、FUN\_0002a1b4、FUN\_00020888、FUN\_00020f7a、FUN\_000b13c6，使用字符串 "SAE: Anti-clogging token"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b520](0x2b520.c) | `FUN_0002b520` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0002a61e，使用字符串 "SAE: Proposed group %u not enabled in the cur…"，并访问全局量 LAB\_0002b53c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b5ac](0x2b5ac.c) | `FUN_0002b5ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002b520、FUN\_000204c8、data、FUN\_00020888、FUN\_000b1394，使用字符串 "SAE: Too short optional data (%u octets) to i…"，并访问全局量 LAB\_0002b632，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ba8c](0x2ba8c.c) | `FUN_0002ba8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a、FUN\_00029c7c、FUN\_00029d58、FUN\_00029dc2，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bb22](0x2bb22.c) | `FUN_0002bb22` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00029d58、FUN\_00029dc2、FUN\_000252fa、FUN\_00020888，使用字符串 "SAE: Too short confirm message"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bbf4](0x2bbf4.c) | `FUN_0002bbf4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR\_s\_Nothing\_000f6930、DAT\_000f6aa1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bc0c](0x2bc0c.c) | `FUN_0002bc0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x2bc1a](0x2bc1a.c) | `FUN_0002bc1a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x2bc2c](0x2bc2c.c) | `FUN_0002bc2c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bc58](0x2bc58.c) | `FUN_0002bc58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020888，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bc66](0x2bc66.c) | `FUN_0002bc66` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、memcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bc8e](0x2bc8e.c) | `FUN_0002bc8e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2bcaa](0x2bcaa.c) | `FUN_0002bcaa` | 将调用转交给 FUN\_0002bc8e。 | 已注释 | — |
| [0x2bcb0](0x2bcb0.c) | `FUN_0002bcb0` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x2bcc8](0x2bcc8.c) | `FUN_0002bcc8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_000c85d4、FUN\_000c8524、FUN\_000c861e、FUN\_000c8534，使用字符串 "wi-fi\_tech"，并访问全局量 LAB\_0002bd12，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2bd74](0x2bd74.c) | `FUN_0002bd74` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_0001faa0、FUN\_000c8524、FUN\_000202ce、FUN\_000c8534，使用字符串 "psk\_hex"，并访问全局量 DAT\_000f695d，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2bdcc](0x2bdcc.c) | `FUN_0002bdcc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b2244、FUN\_00020f40，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bde4](0x2bde4.c) | `FUN_0002bde4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b22ac、FUN\_00020f40，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2be12](0x2be12.c) | `FUN_0002be12` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b2314、FUN\_000b07ba、FUN\_00020f40、FUN\_000c0754、FUN\_000204c8，使用字符串 "DPP: Failed to extract C-sign-key"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x2be7c](0x2be7c.c) | `FUN_0002be7c` | 将调用转交给 FUN\_00020a34。 | 已注释 | — |
| [0x2be8c](0x2be8c.c) | `FUN_0002be8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_0002bc0c、FUN\_00020f7a，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2beda](0x2beda.c) | `FUN_0002beda` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bf12](0x2bf12.c) | `FUN_0002bf12` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、octets，使用字符串 "DPP: Unexpected octets (%d) after the last at…"，并访问全局量 LAB\_0002bf64，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2bf9c](0x2bf9c.c) | `FUN_0002bf9c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 free、EVP\_PKEY\_free、FUN\_000202dc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bfd6](0x2bfd6.c) | `FUN_0002bfd6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bf9c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c048](0x2c048.c) | `FUN_0002c048` | 内部函数：作为内部辅助例程执行数据处理；调用 atoi、FUN\_000c3f24、FUN\_000204c8、channel，使用字符串 "DPP: URI channel-list: opclass=%d channel=%d …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2c138](0x2c138.c) | `FUN_0002c138` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f8a6、FUN\_000204c8，使用字符串 "DPP: Invalid URI mac"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c184](0x2c184.c) | `FUN_0002c184` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、strlen、malloc、memcpy、FUN\_000204c8，使用字符串 "DPP: URI(information): %s"，并访问全局量 LAB\_0002c18c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c1f4](0x2c1f4.c) | `FUN_0002c1f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "DPP: Unknown URI version"，并访问全局量 LAB\_0002c206，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c238](0x2c238.c) | `FUN_0002c238` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_000208cc、strncmp、strchr、FUN\_000252ba，使用字符串 "DPP: URI"，并访问全局量 LAB\_0002c2f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c3c0](0x2c3c0.c) | `FUN_0002c3c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0002bc1a、FUN\_0002bc0c，使用字符串 "DPP: Status %d"。 | 已确认（静态）、重点复核 | — |
| [0x2c3f0](0x2c3f0.c) | `FUN_0002c3f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0002bc1a、FUN\_0002bc8e，使用字符串 "DPP: R-Bootstrap Key Hash"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c424](0x2c424.c) | `FUN_0002c424` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000204c8、FUN\_0002bc2c、snprintf，使用字符串 "DPP: Peer channel %u MHz not supported"，并访问全局量 LAB\_0002c434，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c61c](0x2c61c.c) | `FUN_0002c61c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、snprintf、free、malloc，使用字符串 "M:%02x%02x%02x%02x%02x%02x;"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c708](0x2c708.c) | `FUN_0002c708` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c722](0x2c722.c) | `FUN_0002c722` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bc0c、FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x2c774](0x2c774.c) | `FUN_0002c774` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bc1a、FUN\_0002bcaa，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c78c](0x2c78c.c) | `FUN_0002c78c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000b3ec4、FUN\_00020888、strlen、FUN\_000208cc，使用字符串 "DPP: Build configuration request"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c918](0x2c918.c) | `FUN_0002c918` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_0001ff6c、FUN\_000c073c、FUN\_00020e90、FUN\_000c85d4，使用字符串 "Test"，并访问全局量 PTR\_s\_sta\_0010573a\_0xf\_000f89f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ca94](0x2ca94.c) | `FUN_0002ca94` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfffffffb，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2caa8](0x2caa8.c) | `FUN_0002caa8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000c8454、FUN\_0002ca94、strlen、FUN\_0001f8f2，使用字符串 "DPP: Legacy akm=psk credential"，并访问全局量 DAT\_000f695d，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2cb98](0x2cb98.c) | `FUN_0002cb98` | 返回表达式 param\_1 - 3U &lt; 4 的值。 | 已注释 | — |
| [0x2cba4](0x2cba4.c) | `FUN_0002cba4` | 返回表达式 param\_1 - 2U &lt; 3 的值。 | 已注释 | — |
| [0x2cbb0](0x2cbb0.c) | `FUN_0002cbb0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2cbcc](0x2cbcc.c) | `FUN_0002cbcc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ca94，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2cbfa](0x2cbfa.c) | `FUN_0002cbfa` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000202dc、free、FUN\_000202fa，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2cc20](0x2cc20.c) | `FUN_0002cc20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba、FUN\_0002cbfa、strchr、strlen、FUN\_0002bc66，使用字符串 "psk-sae"，并访问全局量 LAB\_0002ccde，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2cd10](0x2cd10.c) | `FUN_0002cd10` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strstr、FUN\_0002cc20、strchr、strlen、FUN\_0001f8f2，使用字符串 "conf=sta-"，并访问全局量 LAB\_0002cdac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2cf3c](0x2cf3c.c) | `FUN_0002cf3c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、strstr、atoi、FUN\_0002cd10、malloc，使用字符串 "DPP: Set configurator parameters: %s"，并访问全局量 LAB\_0002cf84，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d0bc](0x2d0bc.c) | `FUN_0002d0bc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002cbfa、EVP\_PKEY\_free、FUN\_00020f40、free、FUN\_00031c7a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d1e6](0x2d1e6.c) | `FUN_0002d1e6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b2314、FUN\_000c85d4、FUN\_000c8524、FUN\_000c861e、FUN\_000c8578，操作全局量 DAT\_000f7153、LAB\_00148dae\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d298](0x2d298.c) | `FUN_0002d298` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c8454、FUN\_000204c8、strcmp、FUN\_00032d38、FUN\_000c8484，使用字符串 "DPP: No kty in JWK"，并访问全局量 DAT\_000f7153，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d3d8](0x2d3d8.c) | `FUN_0002d3d8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strlen、\_\_isoc99\_sscanf、FUN\_00024fe4、FUN\_000204c8、designator，使用字符串 "DPP: Too short timestamp - assume expired key"，并访问全局量 DAT\_000f729c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d504](0x2d504.c) | `FUN_0002d504` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002ca94、FUN\_000204c8、FUN\_0002caa8、FUN\_000c8454、FUN\_0002d298，使用字符串 "DPP: Legacy credential included in Connector …"，并访问全局量 LAB\_0002d5ce，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d82c](0x2d82c.c) | `FUN_0002d82c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c7ee6、FUN\_000c8454、strcmp、FUN\_000204c8、FUN\_000c8484，使用字符串 "wi-fi\_tech"，并访问全局量 LAB\_0002d84c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2dd78](0x2dd78.c) | `FUN_0002dd78` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR\_DAT\_000f8a04、DAT\_000f6aa0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2dd94](0x2dd94.c) | `FUN_0002dd94` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR\_s\_506F9A02\_000f8a20、DAT\_000f6aa0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e19c](0x2e19c.c) | `FUN_0002e19c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000204c8、Enrollee、FUN\_0002cbb0、FUN\_0002bcc8、FUN\_0002dd78，使用字符串 "DPP: No configuration available for Enrollee(…"，并访问全局量 LAB\_0002e1a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e2b0](0x2e2b0.c) | `FUN_0002e2b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00031ca6、FUN\_0002e19c、FUN\_000208cc、strlen、FUN\_00020e90，使用字符串 "DPP: configurationObject JSON"，并访问全局量 LAB\_0002e2de，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e5d4](0x2e5d4.c) | `FUN_0002e5d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002bf12、FUN\_0002be7c、FUN\_0002beda、FUN\_00020888、malloc，使用字符串 "Invalid attribute in config response"，并访问全局量 LAB\_0002e5f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e890](0x2e890.c) | `FUN_0002e890` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002beda、FUN\_0002be7c、FUN\_00020888、malloc、FUN\_000b2b8e，使用字符串 "Missing or invalid required Wrapped Data attr…"，并访问全局量 LAB\_0002e8c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ea34](0x2ea34.c) | `FUN_0002ea34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_0002be8c、FUN\_0002c3c0、FUN\_0002bc1a、FUN\_0002bc8e，使用字符串 "DDP: AES-SIV AD\[0\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2eb38](0x2eb38.c) | `FUN_0002eb38` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002beda、FUN\_0002be7c、FUN\_00020888、malloc、FUN\_000b2b8e，使用字符串 "Missing or invalid required Wrapped Data attr…"，并访问全局量 LAB\_0002eb80，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ed9c](0x2ed9c.c) | `FUN_0002ed9c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_000c85d4、FUN\_000c8514、FUN\_000c861e、FUN\_000c8578，使用字符串 "result"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ee20](0x2ee20.c) | `FUN_0002ee20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ed9c、FUN\_00020e90、FUN\_0002be8c、FUN\_0002bc1a、FUN\_0002bc8e，使用字符串 "DDP: AES-SIV AD\[0\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ef60](0x2ef60.c) | `FUN_0002ef60` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_free、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ef90](0x2ef90.c) | `FUN_0002ef90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ef60，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f00a](0x2f00a.c) | `FUN_0002f00a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00032cfc、FUN\_00032f84、FUN\_0002bde4、FUN\_0002bdcc，使用字符串 "DPP: No configurator specified"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f0bc](0x2f0bc.c) | `FUN_0002f0bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c8454、FUN\_000204c8、strcmp，使用字符串 "groups"，并访问全局量 LAB\_0002f108，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2f21c](0x2f21c.c) | `FUN_0002f21c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、dot、FUN\_000c0774、FUN\_000204c8、FUN\_000c7ee6，使用字符串 "DPP: Own connector is missing the first dot (…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f288](0x2f288.c) | `FUN_0002f288` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memset、FUN\_00032fb8、FUN\_000204c8、FUN\_0002f21c、FUN\_00033874，使用字符串 "DPP: Failed to parse own netAccessKey"，并访问全局量 LAB\_0002f2d2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2f47c](0x2f47c.c) | `FUN_0002f47c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f496](0x2f496.c) | `FUN_0002f496` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0002bf12、FUN\_0002be7c、FUN\_0002beda、FUN\_00020888、malloc，使用字符串 "Invalid attribute in config request"，并访问全局量 LAB\_0002f4b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2f8fc](0x2f8fc.c) | `FUN_0002f8fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c238、FUN\_0002f47c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f92e](0x2f92e.c) | `FUN_0002f92e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c238、FUN\_0002f47c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f960](0x2f960.c) | `FUN_0002f960` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、strstr、FUN\_0002028a、FUN\_00033350、FUN\_0002c048，使用字符串 "type=qrcode"，并访问全局量 LAB\_0002fa62，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2fad8](0x2fad8.c) | `FUN_0002fad8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2faf2](0x2faf2.c) | `FUN_0002faf2` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、atoi、FUN\_0002bfd6，操作全局量 DAT\_0010bf59，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fb24](0x2fb24.c) | `FUN_0002fb24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002fad8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fb30](0x2fb30.c) | `FUN_0002fb30` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0002fad8、FUN\_0001faa0、snprintf，使用字符串 "??"，并访问全局量 DAT\_000f89ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2fbe0](0x2fbe0.c) | `FUN_0002fbe0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002fad8、FUN\_000202dc、strdup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fc18](0x2fc18.c) | `FUN_0002fc18` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_000204c8，使用字符串 "DPP: Found matching own bootstrapping informa…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2fc9c](0x2fc9c.c) | `FUN_0002fc9c` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2fcce](0x2fcce.c) | `FUN_0002fcce` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000204c8、EVP\_PKEY\_free、FUN\_00033350、FUN\_0002c61c、FUN\_0002bf9c，使用字符串 "DPP: Update own bootstrapping key to match pe…"，并访问全局量 LAB\_0002fd06，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2fe18](0x2fe18.c) | `FUN_0002fe18` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002028a、strlen、malloc、FUN\_0001f8f2、FUN\_000252ba，使用字符串 "curve="，并访问全局量 LAB\_0002ff4e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ffa0](0x2ffa0.c) | `FUN_0002ffa0` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、atoi、FUN\_0002ef90，操作全局量 DAT\_0010bf59，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ffd0](0x2ffd0.c) | `FUN_0002ffd0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b22ac、FUN\_0001faa0、FUN\_00020f5e，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2fffc](0x2fffc.c) | `FUN_0002fffc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b25fc、FUN\_00032d64、FUN\_000252ba、FUN\_0002be12、FUN\_0002ef60，使用字符串 "DPP: Unsupported group in c-sign-key"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x300a8](0x300a8.c) | `FUN_000300a8` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x300d4](0x300d4.c) | `FUN_000300d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30108](0x30108.c) | `FUN_00030108` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bfd6、FUN\_0002ef90、FUN\_00038fec、FUN\_00039006、FUN\_00038f30，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30134](0x30134.c) | `FUN_00030134` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x30146](0x30146.c) | `FUN_00030146` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0002be8c、FUN\_0002c3f0、FUN\_0002bc58，使用字符串 "DPP: Build Presence Announcement frame"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3017c](0x3017c.c) | `FUN_0003017c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001faa0、FUN\_00020a34，使用字符串 "DPP-CHIRP-RX id=%d src=%02x:%02x:%02x:%02x:%0…"。 | 已确认（静态）、重点复核 | — |
| [0x301cc](0x301cc.c) | `FUN_000301cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x301de](0x301de.c) | `FUN_000301de` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x30244](0x30244.c) | `FUN_00030244` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x3025c](0x3025c.c) | `FUN_0003025c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000301cc、FUN\_00030244，使用字符串 "DPP: I-Bootstrap Key Hash"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30290](0x30290.c) | `FUN_00030290` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020888，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x302a4](0x302a4.c) | `FUN_000302a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002be8c、FUN\_00020f7a、FUN\_0002c3c0、FUN\_0002c3f0、FUN\_0003025c，使用字符串 "DDP: AES-SIV AD\[0\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x304c0](0x304c0.c) | `FUN_000304c0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000204c8、FUN\_000b3ec4、FUN\_00020888、EVP\_PKEY\_free、FUN\_00032f84，使用字符串 "DPP: Build Authentication Response"，并访问全局量 LAB\_000304fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30644](0x30644.c) | `FUN_00030644` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000302a4、FUN\_00020f40，使用字符串 "DPP: Build Authentication Response"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x306ac](0x306ac.c) | `FUN_000306ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_0002be8c、FUN\_00020f7a、FUN\_0002c3c0、FUN\_0002c3f0，使用字符串 "DPP: Build Authentication Confirmation"，并访问全局量 LAB\_000307ba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30868](0x30868.c) | `FUN_00030868` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002beda、FUN\_00020a34、FUN\_00020888、FUN\_0002c708、FUN\_0002cf3c，使用字符串 "DPP-FAIL Missing or invalid required Wrapped …"，并访问全局量 LAB\_000308f2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30d0c](0x30d0c.c) | `FUN_00030d0c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memcmp、FUN\_000204c8、FUN\_000304c0，使用字符串 "DPP: New scanned QR Code has matching public …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30d6c](0x30d6c.c) | `FUN_00030d6c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002c708、FUN\_0002cf3c、FUN\_000252ba、FUN\_00033350、FUN\_0002c61c，使用字符串 "DPP: Auto-generated own bootstrapping key inf…"，并访问全局量 LAB\_00030e02，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x310c0](0x310c0.c) | `FUN_000310c0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002be7c、FUN\_0002beda、FUN\_00020888、memcmp、FUN\_000204c8，使用字符串 "Unexpected Authentication Response"，并访问全局量 LAB\_000310e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x318a4](0x318a4.c) | `FUN_000318a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_0002be7c、FUN\_0002beda、FUN\_00020888、memcmp，使用字符串 "DPP: initiator=%d own\_bi=%d waiting\_auth\_conf…"，并访问全局量 LAB\_000318da，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31c50](0x31c50.c) | `FUN_00031c50` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31c6c](0x31c6c.c) | `FUN_00031c6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020888，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31c7a](0x31c7a.c) | `FUN_00031c7a` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_free、FUN\_000202dc、free，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x31ca6](0x31ca6.c) | `FUN_00031ca6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020e90、FUN\_00020f40、FUN\_00020f7a、FUN\_000250fc，使用字符串 "DPP: No Configurator instance selected for th…"，并访问全局量 LAB\_00031cb6，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x32274](0x32274.c) | `FUN_00032274` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020888、FUN\_000b3970、FUN\_000b3910、FUN\_000b3574、SET，使用字符串 "DPP: DPPEnvelopedData"，并访问全局量 LAB\_000322c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32c60](0x32c60.c) | `FUN_00032c60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b12d4、FUN\_000b131c、FUN\_000b1364，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32c9a](0x32c9a.c) | `FUN_00032c9a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b07ba、FUN\_000b07d8、FUN\_000b07f6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32cd4](0x32cd4.c) | `FUN_00032cd4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000208a8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32ce8](0x32ce8.c) | `FUN_00032ce8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020888，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32cfc](0x32cfc.c) | `FUN_00032cfc` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT\_000fb1d4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x32d38](0x32d38.c) | `FUN_00032d38` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT\_000fb1d4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x32d64](0x32d64.c) | `FUN_00032d64` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000fb1d4，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32d88](0x32d88.c) | `FUN_00032d88` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b2684、FUN\_000b22ac、FUN\_000b2244、FUN\_00032cd4、FUN\_00020f5e，使用字符串 "DPP: EC\_PUBKEY"，并访问全局量 LAB\_00032da8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32dcc](0x32dcc.c) | `FUN_00032dcc` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_000b2edc、FUN\_000b2fac、FUN\_000b307c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32e3e](0x32e3e.c) | `FUN_00032e3e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b12a8、FUN\_000b12f0、FUN\_000b1338，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32e80](0x32e80.c) | `FUN_00032e80` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00032e3e、memcpy、FUN\_00032c60，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32f50](0x32f50.c) | `FUN_00032f50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b25fc、FUN\_000b1f54、FUN\_000204c8，使用字符串 "DPP: Could not get EC group"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32f84](0x32f84.c) | `FUN_00032f84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000b2168、FUN\_00032d88，使用字符串 "DPP: Generating a keypair"，并访问全局量 DAT\_00172458，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32fb8](0x32fb8.c) | `FUN_00032fb8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000b1eae、FUN\_000204c8、FUN\_000b25fc、EVP\_PKEY\_free、FUN\_00032d64，使用字符串 "DPP: Failed to parse private key"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33010](0x33010.c) | `FUN_00033010` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00032c60、FUN\_000208a8、Extract、FUN\_00032dcc，使用字符串 "DPP: PRK = HKDF-Extract(&lt;&gt;, IKM=M.x)"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33090](0x33090.c) | `FUN_00033090` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00032c60、FUN\_000208a8、Extract、FUN\_00032dcc，使用字符串 "DPP: PRK = HKDF-Extract(&lt;&gt;, IKM=N.x)"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33110](0x33110.c) | `FUN_00033110` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、memcpy、FUN\_00032e3e、FUN\_000208a8、Extract，使用字符串 "DPP: Mx/Nx not available - cannot derive ke"，并访问全局量 LAB\_00033130，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x331f8](0x331f8.c) | `FUN_000331f8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000b25fc、FUN\_000b1e5c、FUN\_000204c8、crypto\_ecdh\_init2、FUN\_000b2314，使用字符串 "DPP: crypto\_ecdh\_init2() failed"，并访问全局量 LAB\_00033242，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33298](0x33298.c) | `FUN_00033298` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b07ba、FUN\_00020888、hash，使用字符串 "DPP: Public key hash"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33308](0x33308.c) | `FUN_00033308` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b2244、FUN\_00032ce8、key、FUN\_00033298、FUN\_000204c8，使用字符串 "DPP: Compressed public key (DER)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33350](0x33350.c) | `FUN_00033350` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00032cfc、FUN\_000204c8、FUN\_00032f84、FUN\_00032fb8、FUN\_000b2244，使用字符串 "DPP: Unsupported curve: %s"，并访问全局量 LAB\_000333bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33418](0x33418.c) | `FUN_00033418` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00033298、FUN\_000b1f10、FUN\_000b25fc、FUN\_00032d64、FUN\_000204c8，使用字符串 "DPP: Failed to hash public key"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33484](0x33484.c) | `FUN_00033484` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000b25fc、FUN\_00032d64、FUN\_000204c8、strchr、dot，使用字符串 "DPP: C-sign-key group: %s"，并访问全局量 LAB\_00033864，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33874](0x33874.c) | `FUN_00033874` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000b1f10、FUN\_000204c8、FUN\_000208cc、malloc、memcpy，使用字符串 "DPP: Failed to parse local C-sign-key informa…"，并访问全局量 LAB\_000338c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x338e4](0x338e4.c) | `FUN_000338e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b2314、FUN\_000204c8、FUN\_00020888、FUN\_00032c9a、FUN\_00020f40，使用字符串 "DPP: R-auth hash components"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x33a78](0x33a78.c) | `FUN_00033a78` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b2314、FUN\_000204c8、FUN\_00020888、FUN\_00032c9a、FUN\_00020f40，使用字符串 "DPP: I-auth hash components"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x33c04](0x33c04.c) | `FUN_00033c04` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b25fc、FUN\_000b16fc、FUN\_000b17d4、FUN\_000b23b4、FUN\_000b23c6，使用字符串 "DPP: L.x"，并访问全局量 LAB\_00033cd2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33d08](0x33d08.c) | `FUN_00033d08` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b25fc、FUN\_000b16fc、FUN\_000b23b4、FUN\_000b23c6、FUN\_000b1798，使用字符串 "DPP: L.x"，并访问全局量 LAB\_00033dce，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33e04](0x33e04.c) | `FUN_00033e04` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00032c60、FUN\_000208a8、Extract、FUN\_00032dcc，使用字符串 "DPP: PRK = HKDF-Extract(&lt;&gt;, IKM=N.x)"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33e84](0x33e84.c) | `FUN_00033e84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b2314、memcmp、FUN\_00020888、FUN\_000b07ba、FUN\_00020f40，使用字符串 "DPP: PMKID hash payload 1"，并访问全局量 LAB\_00033ea8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33f64](0x33f64.c) | `FUN_00033f64` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000204c8、strlen、FUN\_000208e8、FUN\_00032c9a、FUN\_000208a8，使用字符串 "DPP: MAC-Initiator: %02x:%02x:%02x:%02x:%02x:…"，并访问全局量 UNK\_000fb354，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x34130](0x34130.c) | `FUN_00034130` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000204c8、strlen、FUN\_000208e8、FUN\_00032c9a、FUN\_000208a8，使用字符串 "DPP: MAC-Responder: %02x:%02x:%02x:%02x:%02x:…"，并访问全局量 UNK\_000fb63c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x342fc](0x342fc.c) | `FUN_000342fc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00032c60、FUN\_000208a8、Extract、strlen，使用字符串 "DPP: PRK = HKDF-Extract(&lt;&gt;, IKM)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34458](0x34458.c) | `FUN_00034458` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00032fb8、FUN\_0002be7c、FUN\_0002d298、FUN\_00032d88、FUN\_000204c8，使用字符串 "Failed to parse own netAccessKey"，并访问全局量 LAB\_000344b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34698](0x34698.c) | `FUN_00034698` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00032f50、FUN\_0002be7c、FUN\_00032d88、Peer、EVP\_PKEY\_free，使用字符串 "Invalid Responder Protocol Key"，并访问全局量 LAB\_000346bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3488c](0x3488c.c) | `FUN_0003488c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020e90、FUN\_000c85d4、FUN\_000c8524、FUN\_000c861e、FUN\_000c85f4，使用字符串 "dppCon"，并访问全局量 DAT\_000fa70b，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34a64](0x34a64.c) | `FUN_00034a64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b1b60、FUN\_00021044、FUN\_00032cd4、FUN\_000204c8，使用字符串 "DPP: DH shared secret"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34ac0](0x34ac0.c) | `FUN_00034ac0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000b1d68、FUN\_00020f40、FUN\_00020f5e、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34ae4](0x34ae4.c) | `FUN_00034ae4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000252ba、FUN\_00032fb8、FUN\_000204c8、EVP\_PKEY\_free、FUN\_000b1d86，使用字符串 "DPP: Failed to parse own netAccessKey"，并访问全局量 LAB\_00034b0c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34bbc](0x34bbc.c) | `FUN_00034bbc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000b22ac、FUN\_00020f40、X509\_REQ\_new、FUN\_000b2806、FUN\_000b2816，使用字符串 "CSR challengePassword"，并访问全局量 LAB\_00034c3e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34cd8](0x34cd8.c) | `FUN_00034cd8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000b27cc、FUN\_000204c8、FUN\_000b288a、FUN\_000c076c、FUN\_000208a8，使用字符串 "DPP: CSR invalid or invalid signature"，并访问全局量 LAB\_00034cfa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34ddc](0x34ddc.c) | `FUN_00034ddc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000b1f10、FUN\_000b25fc、FUN\_000b16fc、FUN\_000b1798、BN\_new，使用字符串 "DPP: Generated random point E-id"，并访问全局量 LAB\_00034e7c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34ec4](0x34ec4.c) | `FUN_00034ec4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000b23b4、FUN\_000b1798、BN\_new、FUN\_000b17d4、FUN\_000b17e0，使用字符串 "DPP: Generated A-NONCE"，并访问全局量 LAB\_00034f88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34fb0](0x34fb0.c) | `FUN_00034fb0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000b17e6、EVP\_PKEY\_free、FUN\_000b16c6、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34fe8](0x34fe8.c) | `FUN_00034fe8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b25fc、FUN\_000b16fc、FUN\_000b23c6、FUN\_000b23b4、FUN\_000b1798，使用字符串 "DPP: Decrypted E-id"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35088](0x35088.c) | `FUN_00035088` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x3509a](0x3509a.c) | `FUN_0003509a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x350b6](0x350b6.c) | `FUN_000350b6` | 将调用转交给 FUN\_00020a34。 | 已注释 | — |
| [0x350c4](0x350c4.c) | `FUN_000350c4` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、memcmp、FUN\_000204c8，使用字符串 "DPP: No PKEX code identifier received, but ex…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3510c](0x3510c.c) | `FUN_0003510c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_0002be8c、FUN\_00020f40、FUN\_0002c3c0、FUN\_00035088，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35206](0x35206.c) | `FUN_00035206` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002beda、FUN\_000204c8、FUN\_000350b6、FUN\_00020a34、failed，使用字符串 "Missing or invalid Protocol Version attribute"，并访问全局量 LAB\_00035258，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35776](0x35776.c) | `FUN_00035776` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002beda、FUN\_000350b6、FUN\_00020888、malloc、FUN\_000b2b8e，使用字符串 "Missing or invalid required Wrapped Data attr…"，并访问全局量 LAB\_000357ce，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35c58](0x35c58.c) | `FUN_00035c58` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002beda、FUN\_000350b6、FUN\_00020888、malloc、FUN\_000b2b8e，使用字符串 "Missing or invalid required Wrapped Data attr…"，并访问全局量 LAB\_00035d56，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35f34](0x35f34.c) | `FUN_00035f34` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 free、EVP\_PKEY\_free、FUN\_00020f40，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35f76](0x35f76.c) | `FUN_00035f76` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、strdup、FUN\_000204c8、FUN\_00033f64、FUN\_00020f40，使用字符串 "Version 1"，并访问全局量 LAB\_00035fc2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x361a0](0x361a0.c) | `FUN_000361a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020a34、FUN\_0002beda、FUN\_000204c8、FUN\_000350c4、FUN\_000252ba，使用字符串 "DPP-FAIL PKEX counter t limit reached - ignor…"，并访问全局量 LAB\_000361d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36650](0x36650.c) | `FUN_00036650` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba、FUN\_0002f47c、FUN\_00033308、FUN\_0002bf9c、FUN\_00035f34，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x366cc](0x366cc.c) | `FUN_000366cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x366de](0x366de.c) | `FUN_000366de` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x366ec](0x366ec.c) | `FUN_000366ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36708](0x36708.c) | `FUN_00036708` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020888，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3671c](0x3671c.c) | `FUN_0003671c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000204c8、FUN\_00032fb8、FUN\_000b1f10、FUN\_000b2314、EVP\_PKEY\_free，使用字符串 "DPP: Build Reconfig Announcement frame"，并访问全局量 LAB\_00036752，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x368d0](0x368d0.c) | `FUN_000368d0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00032d64、FUN\_000204c8、FUN\_00020888、FUN\_00032f50、FUN\_00032d88，使用字符串 "DPP: Unsupported group %u - cannot reconfigur…"，并访问全局量 LAB\_00036930，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36bd4](0x36bd4.c) | `FUN_00036bd4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002beda、FUN\_000204c8、FUN\_000208cc、FUN\_00020888、FUN\_00033874，使用字符串 "DPP: Peer did not include Transaction ID"，并访问全局量 LAB\_00036c0a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36ff8](0x36ff8.c) | `FUN_00036ff8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_000366cc、FUN\_000366de、FUN\_000366ec、FUN\_0002be8c，使用字符串 "DDP: AES-SIV AD\[0\]"，并访问全局量 LAB\_00037158，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37174](0x37174.c) | `FUN_00037174` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002beda、FUN\_0002be7c、FUN\_00020888、FUN\_000204c8、FUN\_000208cc，使用字符串 "Missing or invalid required Wrapped Data attr…"，并访问全局量 LAB\_000371b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x374f4](0x374f4.c) | `FUN_000374f4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002beda、FUN\_00020888、FUN\_000204c8、malloc、FUN\_000b2b8e，使用字符串 "Missing or invalid required Wrapped Data attr…"，并访问全局量 LAB\_0003770e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37774](0x37774.c) | `FUN_00037774` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37792](0x37792.c) | `FUN_00037792` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x377ac](0x377ac.c) | `FUN_000377ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x377ba](0x377ba.c) | `FUN_000377ba` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x377cc](0x377cc.c) | `FUN_000377cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020888，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x377da](0x377da.c) | `FUN_000377da` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_00025684、close、FUN\_000257a0、FUN\_00020f40，使用字符串 "DPP: Close Controller socket %d"，并访问全局量 LAB\_00037e84\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37860](0x37860.c) | `FUN_00037860` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000377da，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37870](0x37870.c) | `FUN_00037870` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00037860，使用字符串 "DPP: Timeout while waiting for relayed connec…"。 | 已确认（静态）、重点复核 | — |
| [0x37888](0x37888.c) | `FUN_00037888` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00037860、close、FUN\_00025684、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x378c8](0x378c8.c) | `FUN_000378c8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、accept、\_\_errno\_location、strerror、inet\_ntoa，使用字符串 "DPP: New TCP connection"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x379ac](0x379ac.c) | `FUN_000379ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x379c8](0x379c8.c) | `FUN_000379c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_00037792、FUN\_000377ac、FUN\_000379ac、FUN\_000377cc，使用字符串 "DPP: Outgoing TCP message"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37a58](0x37a58.c) | `FUN_00037a58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020a34、FUN\_0002c918、FUN\_00037c14、FUN\_00020f40，使用字符串 "DPP: Authentication succeeded"，并访问全局量 DAT\_000f6eda，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37a90](0x37a90.c) | `FUN_00037a90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025684、send、\_\_errno\_location、strerror、FUN\_000204c8，使用字符串 "DPP: Failed to send buffer: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37c14](0x37c14.c) | `FUN_00037c14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40、FUN\_00020e90、FUN\_00037792、FUN\_000379ac、FUN\_00037a90，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37c8c](0x37c8c.c) | `FUN_00037c8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_00037792、FUN\_000377ac、FUN\_000377ba、FUN\_0002c722，使用字符串 "DPP: Outgoing TCP message"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37d14](0x37d14.c) | `FUN_00037d14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_00037792、FUN\_000377ac、FUN\_000377ba、FUN\_0002c722，使用字符串 "DPP: Outgoing TCP message"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37dbc](0x37dbc.c) | `FUN_00037dbc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00037a90，使用字符串 "DPP: TCP socket %d ready for TX"。 | 已确认（静态）、重点复核 | — |
| [0x37eb4](0x37eb4.c) | `FUN_00037eb4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、reading、recv、octet、FUN\_00020f40，使用字符串 "DPP: TCP data available for reading (sock %d)"，并访问全局量 LAB\_00037f30，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x3893c](0x3893c.c) | `FUN_0003893c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x389ac](0x389ac.c) | `FUN_000389ac` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_000204c8、FUN\_00020f40、FUN\_000379c8、FUN\_00037a90，使用字符串 "DPP: Continue already established Relay/Contr…"，并访问全局量 LAB\_000389e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38bfc](0x38bfc.c) | `FUN_00038bfc` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_00020e90、FUN\_00037792、FUN\_000377ac、FUN\_000379ac，使用字符串 "DPP: Outgoing TCP message"，并访问全局量 LAB\_00038c1a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38c90](0x38c90.c) | `FUN_00038c90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000211c4、FUN\_000204c8、FUN\_0002d0bc、FUN\_000252ba、strdup，使用字符串 "DPP: Initialize TCP connection to %s port %d"，并访问全局量 LAB\_00038cc2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38dd4](0x38dd4.c) | `FUN_00038dd4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba、strdup、socket、setsockopt、\_\_errno\_location，使用字符串 "DPP: setsockopt(SO\_REUSEADDR) failed: %s"，并访问全局量 LAB\_00038e82，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38f30](0x38f30.c) | `FUN_00038f30` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00037888，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38f42](0x38f42.c) | `FUN_00038f42` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00038f30，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38f54](0x38f54.c) | `FUN_00038f54` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00037774，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38faa](0x38faa.c) | `FUN_00038faa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00030d0c、FUN\_000204c8、FUN\_00037c14，使用字符串 "DPP: Sending out pending authentication respo…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x38fec](0x38fec.c) | `FUN_00038fec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00037860，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39006](0x39006.c) | `FUN_00039006` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00037860、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39054](0x39054.c) | `FUN_00039054` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "s.tmp"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3907a](0x3907a.c) | `FUN_0003907a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39098](0x39098.c) | `FUN_00039098` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、s、FUN\_00020a34，使用字符串 "SUCCESS"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39114](0x39114.c) | `FUN_00039114` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020a34、FUN\_000c7970，使用字符串 "DPP: Retry Authentication Response after time…"，并访问全局量 DAT\_000ff335，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39224](0x39224.c) | `FUN_00039224` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f92、FUN\_0003907a、FUN\_000257a0、FUN\_000256e6、FUN\_000204c8，使用字符串 "DPP: Initiate on %u MHz and move to neg\_freq …"，并访问全局量 DAT\_000ff335，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39438](0x39438.c) | `FUN_00039438` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000d58fc、FUN\_000d5814，使用字符串 "DPP: Trying to connect to the new network"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39474](0x39474.c) | `FUN_00039474` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00020a34、FUN\_0002dd78、FUN\_0001fc60、FUN\_0001faa0、strlen，使用字符串 "DPP-CONF-RECEIVED"，并访问全局量 LAB\_000394f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39a98](0x39a98.c) | `FUN_00039a98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c8f8、FUN\_000204c8、FUN\_0001e05c、FUN\_0001c94a、FUN\_00039438，使用字符串 "DPP: Remove reconfigured network profile"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39b14](0x39b14.c) | `FUN_00039b14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00039a98、FUN\_00039474，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39b5c](0x39b5c.c) | `FUN_00039b5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、s、FUN\_00020a34、FUN\_000257a0、FUN\_000256e6，使用字符串 "SUCCESS"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39c70](0x39c70.c) | `FUN_00039c70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_00035f34、FUN\_000204c8、FUN\_000c7970，使用字符串 "DPP: Try to initiate on %u MHz"，并访问全局量 DAT\_000fd634，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39dc4](0x39dc4.c) | `FUN_00039dc4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x39dd6](0x39dd6.c) | `FUN_00039dd6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、memcmp、FUN\_00020a34、FUN\_00020888、FUN\_0002f496，使用字符串 "DPP: No matching exchange in progress"，并访问全局量 LAB\_000fd686\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39f08](0x39f08.c) | `FUN_00039f08` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e2b0、FUN\_000c64dc、FUN\_000204c8、FUN\_00020f40，使用字符串 "DPP: Could not find pending GAS response"，并访问全局量 LAB\_00039f52，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39f64](0x39f64.c) | `FUN_00039f64` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN\_000cac20，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39f80](0x39f80.c) | `FUN_00039f80` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_000204c8、FUN\_00020888、Response、FUN\_0002e5d4，使用字符串 "DPP: No matching exchange in progress"，并访问全局量 LAB\_00039fe0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a208](0x3a208.c) | `FUN_0003a208` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002f8fc、FUN\_00030d0c、FUN\_000204c8、FUN\_00020a34、FUN\_000c7970，使用字符串 "DPP: Sending out pending authentication respo…"，并访问全局量 DAT\_000ff335，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a2cc](0x3a2cc.c) | `FUN_0003a2cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002f92e，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a2e2](0x3a2e2.c) | `FUN_0003a2e2` | 内部函数：作为内部辅助例程执行数据处理；调用 strstr、atoi、FUN\_0002fad8、FUN\_0002f92e、FUN\_000204c8，使用字符串 "own="，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a354](0x3a354.c) | `FUN_0003a354` | 内部函数：作为内部辅助例程执行数据处理；调用 strstr、atoi、FUN\_0002fad8、FUN\_0002f92e、Peer，使用字符串 "own="，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a3cc](0x3a3cc.c) | `FUN_0003a3cc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000257a0、FUN\_000204c8、FUN\_000252ba、FUN\_000c3c38、snprintf，使用字符串 "DPP: Report connection status result %d"，并访问全局量 LAB\_0003a588\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a5d8](0x3a5d8.c) | `FUN_0003a5d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003a3cc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a5ec](0x3a5ec.c) | `FUN_0003a5ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strstr、atoi、FUN\_0002fad8、FUN\_000204c8、FUN\_0002028a，使用字符串 "peer="，并访问全局量 LAB\_0003a626，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a85c](0x3a85c.c) | `FUN_0003a85c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000204c8、FUN\_00035c58、FUN\_00036650、snprintf、FUN\_0003a5ec，使用字符串 "DPP: PKEX Commit-Reveal Response from %02x:%0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a934](0x3a934.c) | `FUN_0003a934` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00039f64、FUN\_000ca8cc，使用字符串 "DPP: Stop listen on %u MHz"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a9c4](0x3a9c4.c) | `FUN_0003a9c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c7c1c、FUN\_0003a934、FUN\_00021874、FUN\_0002c918、free，使用字符串 "DPP: No configuration request data available"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3aaa8](0x3aaa8.c) | `FUN_0003aaa8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020a34、FUN\_0003a9c4，使用字符串 "DPP: Authentication succeeded"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3aae0](0x3aae0.c) | `FUN_0003aae0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020f40、FUN\_00034bbc、FUN\_0003a9c4、FUN\_0002d0bc，使用字符串 "DPP: Build CSR"，并访问全局量 DAT\_000f6eda，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ab3c](0x3ab3c.c) | `FUN_0003ab3c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003a934、FUN\_000252ba、FUN\_000cab30、free、FUN\_000204c8，使用字符串 "dpp-listen"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3aba4](0x3aba4.c) | `FUN_0003aba4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020a34、FUN\_00039438、FUN\_0002d0bc、FUN\_000257a0，使用字符串 "SUCCESS"，并访问全局量 LAB\_0003a588\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ae94](0x3ae94.c) | `FUN_0003ae94` | 内部函数：作为内部辅助例程执行数据处理；调用 atoi、strstr、FUN\_000204c8、FUN\_0003ab3c，使用字符串 "role=configurator"，并访问全局量 LAB\_0003aed6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3af3c](0x3af3c.c) | `FUN_0003af3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f92、FUN\_00039054、FUN\_000204c8、FUN\_000c7c1c、FUN\_0003a934，使用字符串 "DPP: No response received from responder - st…"，并访问全局量 LAB\_000fdf96\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3b054](0x3b054.c) | `FUN_0003b054` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_00039f64、FUN\_0003a934、free，操作全局量 LAB\_000fe028，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0003b0dc） 按原厂 ELF（Thumb）反汇编至警告点：0x3b0dc: 0x3b0ca ldr.w r3, \[r3, #0x298\]；0x3b0dc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3b124](0x3b124.c) | `FUN_0003b124` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、completed、FUN\_000257a0、FUN\_00020f40、FUN\_000256e6，使用字符串 "DPP: Waiting for CSR"，并访问全局量 LAB\_0003b15c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3b230](0x3b230.c) | `FUN_0003b230` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00024f92，使用字符串 "DPP: Remain-on-channel started for listen on …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3b28c](0x3b28c.c) | `FUN_0003b28c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00039f64、FUN\_000204c8、FUN\_0003ab3c，使用字符串 "DPP: Continue wait on %u MHz for the ongoing …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b2d0](0x3b2d0.c) | `FUN_0003b2d0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002c708、FUN\_0002028a、FUN\_0002cf3c、FUN\_0002f00a、FUN\_00039474，使用字符串 "curve="，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b340](0x3b340.c) | `FUN_0003b340` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001eb52、FUN\_00044ac8、FUN\_000435b6、FUN\_00024f7a、FUN\_00020a34，使用字符串 "Connector"，并访问全局量 DAT\_000ff335，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3b53c](0x3b53c.c) | `FUN_0003b53c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strstr、atoi、FUN\_0002fad8、free、strchr，使用字符串 "own="，并访问全局量 DAT\_000ff335，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3b708](0x3b708.c) | `FUN_0003b708` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、atoi、free、FUN\_00035f34，操作全局量 DAT\_0010bf59，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b768](0x3b768.c) | `FUN_0003b768` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c7c1c、FUN\_0002d0bc、FUN\_00035f34、FUN\_000ca830、FUN\_000c6bec，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b7b6](0x3b7b6.c) | `FUN_0003b7b6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c6588、FUN\_000300d4，操作全局量 LAB\_0003cc8c\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b818](0x3b818.c) | `FUN_0003b818` | 内部函数：作为内部辅助例程执行数据处理；调用 strstr、atoi、strncmp、FUN\_00038dd4，使用字符串 "tcp\_port="，并访问全局量 LAB\_0003b87c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3b8d0](0x3b8d0.c) | `FUN_0003b8d0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c7c1c、FUN\_00020a34、FUN\_00020f40、FUN\_0003a934、free，使用字符串 "DPP-CHIRP-STOPPED"，并访问全局量 LAB\_0003d00c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3b968](0x3b968.c) | `FUN_0003b968` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_00020a34、FUN\_00020888、FUN\_0002bf12、FUN\_0003b8d0，使用字符串 "DPP: Received DPP Public Action frame crypto …"，并访问全局量 LAB\_0003b9f6，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x3cc9c](0x3cc9c.c) | `FUN_0003cc9c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000257a0、FUN\_00034ac0、FUN\_0003b8d0、FUN\_00034fb0、FUN\_000c7c1c，操作全局量 LAB\_000391e4\_1、LAB\_00039ee4\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cd94](0x3cd94.c) | `FUN_0003cd94` | 内部函数：作为内部辅助例程执行数据处理；调用 strstr、atoi、FUN\_0002fad8、FUN\_000204c8、FUN\_0003b8d0，使用字符串 "own="，并访问全局量 LAB\_0003d00c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d2c4](0x3d2c4.c) | `FUN_0003d2c4` | 内部函数：作为内部辅助例程执行数据处理；调用 atoi、FUN\_0001c8f8、strstr、FUN\_00034fb0、FUN\_00034ddc，使用字符串 "DPP: Not a valid network profile for reconfig…"，并访问全局量 LAB\_0003d00c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d3c4](0x3d3c4.c) | `FUN_0003d3c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strstr、atoi、FUN\_00038f54、strncmp、free，使用字符串 "peer="，并访问全局量 LAB\_0003d402，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d534](0x3d534.c) | `FUN_0003d534` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x3d538](0x3d538.c) | `FUN_0003d538` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、FUN\_000204c8、memcpy、FUN\_00020888、FUN\_000208a8，使用字符串 "TDLS: No memory for MIC calculation"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d64c](0x3d64c.c) | `FUN_0003d64c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000257a0、free，使用字符串 "TDLS: Clear state for peer %02x:%02x:%02x:%02…"，并访问全局量 LAB\_0003e452\_1，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d758](0x3d758.c) | `FUN_0003d758` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_00020888、min、max、FUN\_000b07ba，使用字符串 "TDLS: min(Nonce)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d864](0x3d864.c) | `FUN_0003d864` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffff、0x0003d86a，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0003d86a） 按原厂 ELF（Thumb）反汇编至警告点：0x3d86a: 0x3d864 ldr r3, \[r0, #0x5c\]；0x3d86a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3d872](0x3d872.c) | `FUN_0003d872` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffff、0x0003d878，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0003d878） 按原厂 ELF（Thumb）反汇编至警告点：0x3d878: 0x3d872 ldr r3, \[r0, #0x68\]；0x3d878 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3d880](0x3d880.c) | `FUN_0003d880` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003d64c、FUN\_000204c8、free，使用字符串 "TDLS: Could not find peer %02x:%02x:%02x:%02x…"，并访问全局量 LAB\_0003d898，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d8dc](0x3d8dc.c) | `FUN_0003d8dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d864、FUN\_0003d880，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d94c](0x3d94c.c) | `FUN_0003d94c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "TDLS: No supported WMM capabilities received"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d998](0x3d998.c) | `FUN_0003d998` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000252ba、memcmp，使用字符串 "TDLS: Creating peer entry for %02x:%02x:%02x:…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3da08](0x3da08.c) | `FUN_0003da08` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000252ba、FUN\_00020888，使用字符串 "TDLS: No supported ht capabilities received"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3da64](0x3da64.c) | `FUN_0003da64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000252ba、FUN\_00020888，使用字符串 "TDLS: No supported vht capabilities received"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3dab8](0x3dab8.c) | `FUN_0003dab8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000252ba、FUN\_00020888，使用字符串 "TDLS: No HE 6 GHz band capabilities received"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3db04](0x3db04.c) | `FUN_0003db04` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、free、FUN\_000252ba、memcpy，使用字符串 "TDLS: No extended capabilities received"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3db6c](0x3db6c.c) | `FUN_0003db6c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、free、FUN\_000252ba、memcpy、FUN\_00020888，使用字符串 "TDLS: No supported channels received"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3dbdc](0x3dbdc.c) | `FUN_0003dbdc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、free、FUN\_000252ba、memcpy、FUN\_00020888，使用字符串 "TDLS: No supported operating classes received"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3dc4c](0x3dc4c.c) | `FUN_0003dc4c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000257a0、free、timeout，使用字符串 "TDLS: Retry timeout cancelled for action\_code…"，并访问全局量 LAB\_0003e452\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3dca4](0x3dca4.c) | `FUN_0003dca4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、free、FUN\_00025314、FUN\_00020888，使用字符串 "TDLS: No HE capabilities received"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3dcfc](0x3dcfc.c) | `FUN_0003dcfc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0001fcca，使用字符串 "TDLS: No supported rates received"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3dd4c](0x3dd4c.c) | `FUN_0003dd4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0003d538、FUN\_000252fa、FUN\_00020888，使用字符串 "TDLS: Could not verify TDLS MIC, TPK not set …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ddc0](0x3ddc0.c) | `FUN_0003ddc0` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x538，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ddea](0x3ddea.c) | `FUN_0003ddea` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、memcpy、FUN\_00020888、FUN\_000208a8、FUN\_000b2ea6，使用字符串 "TDLS: Data for FTIE MIC"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3deb4](0x3deb4.c) | `FUN_0003deb4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "TDLS: Pairwise Cipher Suite: NONE - do not us…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3df84](0x3df84.c) | `FUN_0003df84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000257a0、FUN\_000256e6、FUN\_0003deb4、FUN\_000204c8、FUN\_0003d864，使用字符串 "TDLS: Could not configure key to the driver"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e004](0x3e004.c) | `FUN_0003e004` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "TDLS: Failed to delete TPK-TK from the driver"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e048](0x3e048.c) | `FUN_0003e048` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3e4、0xffffffff、0x196，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e0e4](0x3e0e4.c) | `FUN_0003e0e4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、message、memcmp、FUN\_000257a0、free，使用字符串 "TDLS: TPK send dest=%02x:%02x:%02x:%02x:%02x:…"，并访问全局量 LAB\_0003e452\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e260](0x3e260.c) | `FUN_0003e260` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN\_000204c8、FUN\_0003d872、FUN\_000252ba、FUN\_00020888，使用字符串 "TDLS: First returning link with %02x:%02x:%02…"，并访问全局量 LAB\_0003e272，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e438](0x3e438.c) | `FUN_0003e438` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003e260、FUN\_0003d8dc，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e544](0x3e544.c) | `FUN_0003e544` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0003e0e4，使用字符串 "TDLS: Sending error to %02x:%02x:%02x:%02x:%0…"。 | 已确认（静态）、重点复核 | — |
| [0x3e59c](0x3e59c.c) | `FUN_0003e59c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_0003d998、memcmp、FUN\_0003d864、FUN\_0003d64c，使用字符串 "TDLS: Dialog Token in TPK M1 %d"，并访问全局量 LAB\_0003e614，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3eaa4](0x3eaa4.c) | `FUN_0003eaa4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020888、memcmp、FUN\_000204c8、FUN\_0003e59c、M2，使用字符串 "TDLS: Received Data frame encapsulation"，并访问全局量 LAB\_0003eaf0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x3f56c](0x3f56c.c) | `FUN_0003f56c` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_0003e438、FUN\_000204c8，使用字符串 "TDLS: Peer %02x:%02x:%02x:%02x:%02x:%02x not …"，并访问全局量 LAB\_0003f5e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f5fc](0x3f5fc.c) | `FUN_0003f5fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、memcmp、FUN\_0003d8dc、FUN\_0003d872、FUN\_0003d864，使用字符串 "TDLS: Peer %02x:%02x:%02x:%02x:%02x:%02x not …"，并访问全局量 LAB\_0003f60a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f694](0x3f694.c) | `FUN_0003f694` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，使用字符串 "peer not connected"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3f6e4](0x3f6e4.c) | `FUN_0003f6e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0003e0e4，使用字符串 "TDLS: Sending Discovery Request to peer %02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f738](0x3f738.c) | `FUN_0003f738` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_0003d998、FUN\_00020888、FUN\_000252ba、FUN\_0003d880，使用字符串 "TDLS: TDLS is prohibited in this BSS - reject…"，并访问全局量 LAB\_0003f80e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f9a8](0x3f9a8.c) | `FUN_0003f9a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0003e438、FUN\_0003f738，使用字符串 "TDLS: TPK lifetime expired for %02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3fa18](0x3fa18.c) | `FUN_0003fa18` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_0003e438，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3fa62](0x3fa62.c) | `FUN_0003fa62` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000eb9d8、FUN\_000eb760、FUN\_000204c8，使用字符串 "TDLS: TDLS operation%s supported by driver"，并访问全局量 DAT\_00157976，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3fb4c](0x3fb4c.c) | `FUN_0003fb4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0003d864、FUN\_0003e438，使用字符串 "TDLS: Tear down peers"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3fbb4](0x3fbb4.c) | `FUN_0003fbb4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000eb9d8、FUN\_0003d864、FUN\_000204c8、FUN\_0003d880，使用字符串 "TDLS: Remove peer %02x:%02x:%02x:%02x:%02x:%0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3fbd6](0x3fbd6.c) | `FUN_0003fbd6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0003d864、FUN\_0003d880，使用字符串 "TDLS: Remove peers on association"，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3fbf0](0x3fbf0.c) | `FUN_0003fbf0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0003d864、FUN\_0003d880，使用字符串 "TDLS: Remove peers on disassociation"，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3fc0c](0x3fc0c.c) | `FUN_0003fc0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c3126、FUN\_000204c8，使用字符串 "prohibited"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3fc8c](0x3fc8c.c) | `FUN_0003fc8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c3126、FUN\_000204c8、on，使用字符串 "TDLS: TDLS prohibited based on (Re)Associatio…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3fcf4](0x3fcf4.c) | `FUN_0003fcf4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "enabled"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3fd24](0x3fd24.c) | `FUN_0003fd24` | 读取并返回 param\_1 偏移 0x4d8 处的字段。 | 已注释 | — |
| [0x3fd2a](0x3fd2a.c) | `FUN_0003fd2a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、memcmp，使用字符串 "TDLS: Channel switching not supported by the …"，并访问全局量 LAB\_0003fd66，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3fe00](0x3fe00.c) | `FUN_0003fe00` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_0003d872、FUN\_000204c8，使用字符串 "TDLS: Channel switching not enabled for %02x:…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3fe74](0x3fe74.c) | `FUN_0003fe74` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3e4、0x148、0x144。 | 已确认（静态）、重点复核 | — |
| [0x3feae](0x3feae.c) | `FUN_0003feae` | 通过函数指针 param\_1\[2\] 转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0003feb2） 按原厂 ELF（Thumb）反汇编至警告点：0x3feb2: 0x3feae ldr r3, \[r0, #8\]；0x3feb2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3feb4](0x3feb4.c) | `FUN_0003feb4` | 通过函数指针 param\_1\[3\] 转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0003feb8） 按原厂 ELF（Thumb）反汇编至警告点：0x3feb8: 0x3feb4 ldr r3, \[r0, #0xc\]；0x3feb8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3feba](0x3feba.c) | `FUN_0003feba` | 通过函数指针 param\_1\[4\] 转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0003febe） 按原厂 ELF（Thumb）反汇编至警告点：0x3febe: 0x3feba ldr r3, \[r0, #0x10\]；0x3febe bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3fec0](0x3fec0.c) | `FUN_0003fec0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、s、FUN\_00020888、FUN\_0003feba，使用字符串 "WPA: %s (src=%02x:%02x:%02x:%02x:%02x:%02x)"，并访问全局量 LAB\_0003ff14，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ff98](0x3ff98.c) | `FUN_0003ff98` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020a34、FUN\_00044720、memcmp、memset、FUN\_0003feba，使用字符串 "RSN: PMKSA cache entry free\_cb: %02x:%02x:%02…"，并访问全局量 LAB\_00040036，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4006c](0x4006c.c) | `FUN_0004006c` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "C-Initiator: %02x:%02x:%02x:%02x:%02x:%02x"，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40120](0x40120.c) | `FUN_00040120` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34，使用字符串 "WPA: Tx bit set for GTK, but pairwise keys ar…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40148](0x40148.c) | `FUN_00040148` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34，使用字符串 "RSC %02x%02x%02x%02x%02x%02x%02x%02x is likel…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40190](0x40190.c) | `FUN_00040190` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004677c、FUN\_00020a34、FUN\_00046758、FUN\_00046020、FUN\_00045b44，使用字符串 "WPA: Unsupported Group Cipher %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x401fc](0x401fc.c) | `FUN_000401fc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00045484、FUN\_00046020、memcmp、FUN\_00020a34、driver，使用字符串 "WPA: Not reinstalling already in-use BIGTK to…"，并访问全局量 LAB\_00040210，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x40490](0x40490.c) | `FUN_00040490` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_000467dc、FUN\_0004677c、FUN\_00046020、FUN\_000204c8，使用字符串 "WPA: Installing PTK to the driver"，并访问全局量 DAT\_00103c91，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x40640](0x40640.c) | `FUN_00040640` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN\_00020a34、driver、FUN\_000208a8、FUN\_00020888，使用字符串 "WPA: Not reinstalling already in-use GTK to t…"，并访问全局量 LAB\_00040694，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x407b8](0x407b8.c) | `FUN_000407b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00045b44、FUN\_00020a34、FUN\_0003feae、FUN\_00083afc、FUN\_00083b24，使用字符串 "WPA: Key negotiation completed with %02x:%02x…"，并访问全局量 DAT\_0003feab，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x408d4](0x408d4.c) | `FUN_000408d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000450c4、FUN\_000204c8、FUN\_00020a34、BSSID、FUN\_000208a8，使用字符串 "WPA: Send EAPOL-Key frame to %02x:%02x:%02x:%…"，并访问全局量 LAB\_000409ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x40a70](0x40a70.c) | `FUN_00040a70` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020a34、FUN\_0003feb4、FUN\_000208a8、FUN\_00047462、length，使用字符串 "WPA: Group Key Handshake started prior to com…"，并访问全局量 LAB\_00040a9c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x40f38](0x40f38.c) | `FUN_00040f38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003feb4、FUN\_00045110、FUN\_00020a34、FUN\_000450c4、FUN\_0001f9a4，使用字符串 "Failed to read BSSID for EAPOL-Key request"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x410f4](0x410f4.c) | `FUN_000410f4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00020a34、FUN\_00020888、malloc、memcpy、FUN\_00045e90，使用字符串 "WPA: No wpa\_ie set - cannot generate msg 2/4"，并访问全局量 LAB\_00041160，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x412d8](0x412d8.c) | `FUN_000412d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000450c4、FUN\_00020a34、FUN\_000408d4，使用字符串 "WPA: Sending EAPOL-Key 4/4"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x413bc](0x413bc.c) | `FUN_000413bc` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0003feae、FUN\_00020a34、FUN\_00020888、FUN\_00047462、FUN\_00045484，使用字符串 "WPA: RX message 3 of 4-Way Handshake from %02…"，并访问全局量 LAB\_000414f2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41c14](0x41c14.c) | `FUN_00041c14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34，使用字符串 "RSN: Cancelling PMKSA caching attempt"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41c3c](0x41c3c.c) | `FUN_00041c3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34，使用字符串 "RSN: Cancelling external PMKSA caching attemp…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41c68](0x41c68.c) | `FUN_00041c68` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0001faa0、FUN\_00046020、snprintf、FUN\_0004006c、FUN\_00046efc，使用字符串 "FALSE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41eb4](0x41eb4.c) | `FUN_00041eb4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、FUN\_00044a14、FUN\_00020a34、free，使用字符串 "RSN: PMKSA cache initialization failed"，并访问全局量 LAB\_0003fe9e\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41f24](0x41f24.c) | `FUN_00041f24` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020a34、memcmp、FUN\_00043bac、FUN\_00028b42、memset，使用字符串 "WPA: Association event - clear replay counter"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4207c](0x4207c.c) | `FUN_0004207c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000208a8、memcpy、FUN\_000444fc，使用字符串 "WPA: Set PMK based on external data"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420f8](0x420f8.c) | `FUN_000420f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、memset、FUN\_000208a8、memcpy，使用字符串 "WPA: No current PMKSA - clear PMK"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42148](0x42148.c) | `FUN_00042148` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000450c4、FUN\_00020a34、Key、FUN\_00020888、FUN\_00025314，使用字符串 "WPA: EAPOL frame too short to be a WPA EAPOL-…"，并访问全局量 LAB\_000421da，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42fa8](0x42fa8.c) | `FUN_00042fa8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3ec。 | 已确认（静态）、重点复核 | — |
| [0x42fb0](0x42fb0.c) | `FUN_00042fb0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00083cd4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42fc2](0x42fc2.c) | `FUN_00042fc2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43056](0x43056.c) | `FUN_00043056` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x44d、0x451。 | 已确认（静态）、重点复核 | — |
| [0x43066](0x43066.c) | `FUN_00043066` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x454、0x458。 | 已确认（静态）、重点复核 | — |
| [0x43072](0x43072.c) | `FUN_00043072` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3b8。 | 已确认（静态）、重点复核 | — |
| [0x4307a](0x4307a.c) | `FUN_0004307a` | 内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，使用常量 0xffffffff、0x464、0x468，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43122](0x43122.c) | `FUN_00043122` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00045b44、FUN\_00045c04、snprintf、FUN\_00046816，使用字符串 "pairwise\_cipher=%s group\_cipher=%s key\_mgmt=%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43240](0x43240.c) | `FUN_00043240` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x444，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43248](0x43248.c) | `FUN_00043248` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00046816，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4327a](0x4327a.c) | `FUN_0004327a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00044b26、FUN\_00020888、FUN\_00025314，使用字符串 "WPA: Set own WPA IE default"，并访问全局量 LAB\_00043284，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x432d8](0x432d8.c) | `FUN_000432d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN\_00020a34、FUN\_00020888、FUN\_00025314，使用字符串 "WPA: clearing own WPA/RSN IE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4333c](0x4333c.c) | `FUN_0004333c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00044eb0、FUN\_00020888、FUN\_00025314，使用字符串 "RSN: Set own RSNXE default"，并访问全局量 LAB\_00043346，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x433a0](0x433a0.c) | `FUN_000433a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN\_00020a34、FUN\_00020888、FUN\_00025314，使用字符串 "RSN: clearing own RSNXE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43404](0x43404.c) | `FUN_00043404` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN\_00020a34、FUN\_00020888、FUN\_00025314，使用字符串 "WPA: clearing AP WPA IE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43468](0x43468.c) | `FUN_00043468` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN\_00020a34、FUN\_00020888、FUN\_00025314，使用字符串 "WPA: clearing AP RSN IE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x434cc](0x434cc.c) | `FUN_000434cc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN\_00020a34、FUN\_00020888、FUN\_00025314，使用字符串 "WPA: clearing AP RSNXE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43530](0x43530.c) | `FUN_00043530` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00044ac8、FUN\_00020a34，使用字符串 "WPA: No WPA/RSN IE available from association…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43568](0x43568.c) | `FUN_00043568` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00024f92、snprintf、expiration、FUN\_0001faa0，使用字符串 "/ FILS Cache Identifier"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x43578](0x43578.c) | `FUN_00043578` | 将调用转交给 FUN\_0004434c。 | 已注释 | — |
| [0x43580](0x43580.c) | `FUN_00043580` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000444fc，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x435b6](0x435b6.c) | `FUN_000435b6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000440ce，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x435da](0x435da.c) | `FUN_000435da` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020a34、memset，使用字符串 "WPA: Clear old PMK and PTK"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x436b8](0x436b8.c) | `FUN_000436b8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000445d8、FUN\_000257a0、free、FUN\_000435da、FUN\_00020f5e，操作全局量 DAT\_0003feab、LAB\_000410d0\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43734](0x43734.c) | `FUN_00043734` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000257a0、FUN\_00043bac、FUN\_00044720、FUN\_0003feb4、FUN\_0003fbf0，操作全局量 DAT\_0003feab、LAB\_000410d0\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x437ac](0x437ac.c) | `FUN_000437ac` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x27c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x437b4](0x437b4.c) | `FUN_000437b4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x15c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x437bc](0x437bc.c) | `FUN_000437bc` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x2cc、0x2d0。 | 已确认（静态）、重点复核 | — |
| [0x437ca](0x437ca.c) | `FUN_000437ca` | 将调用转交给 FUN\_00044290。 | 已注释 | — |
| [0x437f8](0x437f8.c) | `FUN_000437f8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x628、0xffffffff、0x62c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43818](0x43818.c) | `FUN_00043818` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "Updated key replay counter"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4383c](0x4383c.c) | `FUN_0004383c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_000204c8，使用字符串 "Updated PTK KCK"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4388c](0x4388c.c) | `FUN_0004388c` | 读取并返回 param\_1 偏移 0x480 处的字段。 | 已注释 | — |
| [0x43892](0x43892.c) | `FUN_00043892` | 直接返回常量 0。 | 已注释 | — |
| [0x43898](0x43898.c) | `FUN_00043898` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f5e、FUN\_00020fc0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x438b8](0x438b8.c) | `FUN_000438b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f92、FUN\_000ebd60，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x438c4](0x438c4.c) | `FUN_000438c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020888、memcmp、FUN\_00083910，使用字符串 "RX pre-auth from %02x:%02x:%02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43974](0x43974.c) | `FUN_00043974` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020888、EAPOL、FUN\_000eb6c6、free，使用字符串 "TX EAPOL (preauth)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x439d8](0x439d8.c) | `FUN_000439d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43a00](0x43a00.c) | `FUN_00043a00` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020a34、FUN\_000eb760、FUN\_000204c8、processing、FUN\_000252ba，使用字符串 "RSN: starting pre-authentication with %02x:%0…"，并访问全局量 LAB\_00043a94，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43bac](0x43bac.c) | `FUN_00043bac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000257a0、FUN\_00083e30、FUN\_000eb9d8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43bf8](0x43bf8.c) | `FUN_00043bf8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020a34、FUN\_000440ce、memcmp、FUN\_00043a00、free，使用字符串 "RSN: processing PMKSA candidate list"，并访问全局量 LAB\_00043c28，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43d60](0x43d60.c) | `FUN_00043d60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_00043bac、FUN\_00043bf8，使用字符串 "RSN: pre-authentication with %02x:%02x:%02x:%…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43e8c](0x43e8c.c) | `FUN_00043e8c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00044602、FUN\_000204c8、memcmp、FUN\_000252ba、FUN\_00020a34，使用字符串 "RSN: Ignored PMKID candidate without preauth …"，并访问全局量 LAB\_00043f0c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43f84](0x43f84.c) | `FUN_00043f84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000439d8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43f9a](0x43f9a.c) | `FUN_00043f9a` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_00044ac8、FUN\_000440ce、FUN\_00043e8c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44018](0x44018.c) | `FUN_00044018` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN\_0008377c，使用字符串 "Pre-authentication EAPOL state machines: "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44080](0x44080.c) | `FUN_00044080` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000202fa，根据条件分支处理，读写参数对象字段，反编译提示：通过 param\_1 + 0xc 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x440ce](0x440ce.c) | `FUN_000440ce` | 调用 memcmp 逐字节比较两段内存。 | 已注释 | — |
| [0x4411e](0x4411e.c) | `FUN_0004411e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000257a0、FUN\_00024f92、FUN\_000256e6、FUN\_000440ce，操作全局量 DAT\_00044071，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x441d4](0x441d4.c) | `FUN_000441d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f92、FUN\_000204c8、FUN\_00044080、FUN\_0004411e，使用字符串 "RSN: expired PMKSA cache entry for %02x:%02x:…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x44290](0x44290.c) | `FUN_00044290` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_000204c8、FUN\_00044080、FUN\_0004411e，使用字符串 "RSN: Flush PMKSA cache entry for %02x:%02x:%0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4434c](0x4434c.c) | `FUN_0004434c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN\_000252fa、FUN\_000204c8、free、FUN\_00044290，使用字符串 "WPA: reusing previous PMKSA entry"，并访问全局量 LAB\_00044432，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x444fc](0x444fc.c) | `FUN_000444fc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、memcpy、FUN\_00045a84、FUN\_00024f92、FUN\_0004434c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x445d8](0x445d8.c) | `FUN_000445d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN\_0004411e，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44602](0x44602.c) | `FUN_00044602` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00024f92、FUN\_000444fc，使用字符串 "RSN: Consider %02x:%02x:%02x:%02x:%02x:%02x f…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x44718](0x44718.c) | `FUN_00044718` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3c0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44720](0x44720.c) | `FUN_00044720` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "RSN: Clear current PMKSA entry selection"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44740](0x44740.c) | `FUN_00044740` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020888、FUN\_000440ce、FUN\_00044602、memcmp，使用字符串 "RSN: PMKSA cache search - network\_ctx=%p try\_…"，并访问全局量 LAB\_000447e2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x44a14](0x44a14.c) | `FUN_00044a14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44ab8](0x44ab8.c) | `FUN_00044ab8` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44ac8](0x44ac8.c) | `FUN_00044ac8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000454a8、FUN\_00046816，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44b00](0x44b00.c) | `FUN_00044b00` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x48c、0x490、0x4000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44b26](0x44b26.c) | `FUN_00044b26` | 内部函数：作为内部辅助例程执行数据处理；调用 buffer、FUN\_00046efc、FUN\_00044ab8、FUN\_000467dc、FUN\_00044b00，使用字符串 "RSN: Too short IE buffer (%lu bytes)"，并访问全局量 LAB\_00044b5e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x44eb0](0x44eb0.c) | `FUN_00044eb0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00044f00，根据条件分支处理，读写参数对象字段，使用常量 0x498、0x480、0xc00。 | 已确认（静态）、重点复核 | — |
| [0x44f30](0x44f30.c) | `FUN_00044f30` | 内部函数：作为内部辅助例程执行数据处理；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44f36](0x44f36.c) | `FUN_00044f36` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00044f50，根据条件分支处理，使用常量 0x400000、0x400001、0x80000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44f88](0x44f88.c) | `FUN_00044f88` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00044f30，使用字符串 "P: MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%0…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45010](0x45010.c) | `FUN_00045010` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020888、FUN\_000204c8，使用字符串 "FT: Parse FTE subelements"，并访问全局量 LAB\_0004506e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x450c4](0x450c4.c) | `FUN_000450c4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x400000、0x400001、0x80000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45110](0x45110.c) | `FUN_00045110` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x8000、0x400000、0x800000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4513c](0x4513c.c) | `FUN_0004513c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x8000、0x400000、0x800000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45164](0x45164.c) | `thunk_FUN_0004513c` | 实现 thunk\_FUN\_0004513c：处理相关业务逻辑；根据条件分支处理，使用常量 0x8000、0x400000、0x800000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45168](0x45168.c) | `FUN_00045168` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000204c8、u、FUN\_000b12d4、memcpy、FUN\_000b131c，使用字符串 "WPA: KCK not set - cannot calculate MIC"，并访问全局量 LAB\_00045294，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x45310](0x45310.c) | `FUN_00045310` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00020888、FUN\_000b2e90、FUN\_000b12f0、FUN\_000204c8，使用字符串 "FT: MIC data"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x45484](0x45484.c) | `FUN_00045484` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x4000、0x800、0x1000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x454a8](0x454a8.c) | `FUN_000454a8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_00044f30、botch、FUN\_00020888，使用字符串 "%s: ie len too short %lu"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4570c](0x4570c.c) | `FUN_0004570c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xdb61，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4571a](0x4571a.c) | `FUN_0004571a` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000204c8、FUN\_000208a8、FUN\_000208cc、FUN\_00020888、memcpy，使用字符串 "SHA384"，并访问全局量 LAB\_00045820，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4590c](0x4590c.c) | `FUN_0004590c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b07ba、FUN\_000b07d8、FUN\_00020888，使用字符串 "FT-R1N"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x45984](0x45984.c) | `FUN_00045984` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000204c8、FUN\_000208a8、FUN\_00020888、FUN\_000b338e、FUN\_000b3218，使用字符串 "SHA384"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45a84](0x45a84.c) | `FUN_00045a84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000b1260、FUN\_000b12a8、FUN\_000b12f0、FUN\_00020888，使用字符串 "PMK Name"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x45b44](0x45b44.c) | `FUN_00045b44` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "GCMP-256"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45c04](0x45c04.c) | `FUN_00045c04` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；使用字符串 "FT-SAE"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45da8](0x45da8.c) | `FUN_00045da8` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "tor: %02x:%02x:%02x:%02x:%02x:%02x"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45e90](0x45e90.c) | `FUN_00045e90` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_00020888、memmove、PMKID、modification，使用字符串 "RSN: Could not find RSNE in IEs data"，并访问全局量 LAB\_00045ea4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46020](0x46020.c) | `FUN_00046020` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x100、0x101、0x800，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4606c](0x4606c.c) | `FUN_0004606c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000204c8、memcmp、memcpy、FUN\_000450c4、FUN\_00044f36，使用字符串 "WPA: No PMK set for PTK derivation"，并访问全局量 LAB\_000461fa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x463e8](0x463e8.c) | `FUN_000463e8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000204c8、FUN\_000208a8、FUN\_00020888、FUN\_000450c4、FUN\_00044f36，使用字符串 "FT: KDK len=%zu exceeds max supported len"，并访问全局量 LAB\_0004657e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46758](0x46758.c) | `FUN_00046758` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00046764，根据条件分支处理，使用常量 0x100、0x200，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4677c](0x4677c.c) | `FUN_0004677c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x100、0x1000、0x2000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x467dc](0x467dc.c) | `FUN_000467dc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x200、0x100，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x467fe](0x467fe.c) | `FUN_000467fe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000467dc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46816](0x46816.c) | `FUN_00046816` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_00044f30、FUN\_00044f88、FUN\_000467fe、x，使用字符串 "%s: ie len too short %lu"，并访问全局量 LAB\_000468f2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46c04](0x46c04.c) | `FUN_00046c04` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00020888、FUN\_00046816、FUN\_00045010、FUN\_000204c8，使用字符串 "FT: RSNE"，并访问全局量 LAB\_00046cce，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x46e7c](0x46e7c.c) | `FUN_00046e7c` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_00046816，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46efc](0x46efc.c) | `FUN_00046efc` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "tiator: %02x:%02x:%02x:%02x:%02x:%02x"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46fa0](0x46fa0.c) | `FUN_00046fa0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4704e](0x4704e.c) | `FUN_0004704e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x470aa](0x470aa.c) | `FUN_000470aa` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x200、0x100、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x470ec](0x470ec.c) | `FUN_000470ec` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x200、0x100、0x4000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47128](0x47128.c) | `FUN_00047128` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strdup、strcmp、free，使用字符串 "CCMP-256"，并访问全局量 LAB\_00047240，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x47274](0x47274.c) | `FUN_00047274` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%sCCMP-256"，并访问全局量 DAT\_00157976，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x47428](0x47428.c) | `FUN_00047428` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x150、0x100、0x250，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47462](0x47462.c) | `FUN_00047462` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000204c8、underflow、FUN\_000208a8、FUN\_00020888，使用字符串 "WPA: EAPOL-Key Key Data underflow (ie=%d len=…"，并访问全局量 LAB\_00047546，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x47958](0x47958.c) | `FUN_00047958` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、s，使用字符串 "SUPP: %s(addr=%02x:%02x:%02x:%02x:%02x:%02x p…"。 | 已确认（静态）、重点复核 | — |
| [0x47990](0x47990.c) | `FUN_00047990` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "AUTH: for\_each\_sta"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x47a18](0x47a18.c) | `FUN_00047a18` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34，使用字符串 "IBSS-RSN-COMPLETED %02x:%02x:%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47a5c](0x47a5c.c) | `FUN_00047a5c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00047a9e，根据条件分支处理，读写参数对象字段，使用常量 0x218、0xffff7fff、0x1a8。 | 已确认（静态）、重点复核 | — |
| [0x47ad6](0x47ad6.c) | `FUN_00047ad6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、s、FUN\_00020888、FUN\_000208a8、FUN\_00047a18，使用字符串 "SUPP: %s(alg=%d addr=%02x:%02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47bc0](0x47bc0.c) | `FUN_00047bc0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、s、malloc、memset、memcpy，使用字符串 "SUPP: %s(type=%d data\_len=%d)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47c58](0x47c58.c) | `FUN_00047c58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、s、FUN\_000eb6c6，使用字符串 "SUPP: %s(dest=%02x:%02x:%02x:%02x:%02x:%02x p…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47cfc](0x47cfc.c) | `FUN_00047cfc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000257a0、FUN\_000a78f2、FUN\_000436b8、free，操作全局量 DAT\_00047f25，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47d64](0x47d64.c) | `FUN_00047d64` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47d84](0x47d84.c) | `FUN_00047d84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、s、FUN\_000208a8、FUN\_00047d64、FUN\_00047a18，使用字符串 "AUTH: %s(alg=%d key\_idx=%d)"，并访问全局量 LAB\_00047e24，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x47e5c](0x47e5c.c) | `FUN_00047e5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、invalid、type、frame，使用字符串 "RSN: EAPOL frame payload size %lu invalid (fr…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47f60](0x47f60.c) | `FUN_00047f60` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_000a789c、wpa\_auth\_sta\_init、FUN\_000aa542、FUN\_000a9e44，使用字符串 "RSN: IBSS Authenticator already started for p…"，并访问全局量 DAT\_0010624a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x48078](0x48078.c) | `FUN_00048078` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00047d64、FUN\_000204c8、FUN\_000252ba、FUN\_00041eb4、wpa\_sm\_init，使用字符串 "RSN: Starting IBSS Supplicant for peer %02x:%…"，并访问全局量 LAB\_000478ec\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4820c](0x4820c.c) | `FUN_0004820c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、frame，使用字符串 "RSN: IBSS TX Auth frame (SEQ %d) to %02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x482b0](0x482b0.c) | `FUN_000482b0` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_00047d64、FUN\_000204c8、\_\_errno\_location、driver，使用字符串 "AUTH: eapol event not handled %d"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x48420](0x48420.c) | `FUN_00048420` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00047d64、FUN\_00048078、FUN\_0004820c、FUN\_00024f92、FUN\_000256e6，使用字符串 "AUTH: wpa\_auth\_sta\_init() failed"，并访问全局量 DAT\_00047f25，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4848c](0x4848c.c) | `FUN_0004848c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00047cfc、memcmp，使用字符串 "%s: Remove all peers"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x48524](0x48524.c) | `FUN_00048524` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00047cfc、FUN\_000a77f8、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4854c](0x4854c.c) | `FUN_0004854c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000252ba、FUN\_000204c8、memset、FUN\_000a76d0、wpa\_init，使用字符串 "AUTH: Initializing group state machine"，并访问全局量 DAT\_0010629c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x48658](0x48658.c) | `FUN_00048658` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4866e](0x4866e.c) | `FUN_0004866e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00047d64、FUN\_000204c8、frame、FUN\_000257a0、FUN\_00048078，使用字符串 "RSN: IBSS RX Auth frame (SEQ 2) from %02x:%02…"，并访问全局量 DAT\_00047f25，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x48838](0x48838.c) | `FUN_00048838` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "s.tmp"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4886c](0x4886c.c) | `FUN_0004886c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4888a](0x4888a.c) | `FUN_0004888a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a8、0x120、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00048898） 按原厂 ELF（Thumb）反汇编至警告点：0x48898: 0x4888e ldr.w r3, \[r3, #0x120\]；0x48898 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x488a0](0x488a0.c) | `FUN_000488a0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a8、0x124、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000488ae） 按原厂 ELF（Thumb）反汇编至警告点：0x488ae: 0x488a4 ldr.w r3, \[r3, #0x124\]；0x488ae bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x488b6](0x488b6.c) | `FUN_000488b6` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a8、0xffffffff、0x000488cc，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000488cc） 按原厂 ELF（Thumb）反汇编至警告点：0x488cc: 0x488bc ldr.w r4, \[r4, #0x258\]；0x488c2 mov ip, r4；0x488cc bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x488d8](0x488d8.c) | `FUN_000488d8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xac4、0x238、0x2b8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48954](0x48954.c) | `FUN_00048954` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000ce238、FUN\_000204c8、FUN\_000c3ede、FUN\_000c4a28、FUN\_000c4a6c，使用字符串 "Unsupported AP mode: HOSTAPD\_MODE\_IEEE80211AD"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x489fc](0x489fc.c) | `FUN_000489fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000257a0、FUN\_000204c8、FUN\_000256e6，使用字符串 "P2P: Cancelled P2P group idle timeout"，并访问全局量 LAB\_0004b1a0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x48a94](0x48a94.c) | `FUN_00048a94` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000257a0、FUN\_000256e6，使用字符串 "P2P: Reject group formation due to WPS provis…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48ae4](0x48ae4.c) | `FUN_00048ae4` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN\_00020b58，使用字符串 "P2P-CROSS-CONNECT-DISABLE %s %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x48b34](0x48b34.c) | `FUN_00048b34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48b44](0x48b44.c) | `FUN_00048b44` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000488d8、FUN\_00061934，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48b7c](0x48b7c.c) | `FUN_00048b7c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN\_00020a34，使用字符串 "%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x48bd8](0x48bd8.c) | `FUN_00048bd8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00048b7c、FUN\_00048b34、FUN\_000619f8、FUN\_00020a34、free，使用字符串 "P2P: Failed to get group common freqs"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48c34](0x48c34.c) | `FUN_00048c34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00048b7c，操作全局量 LAB\_00048c5c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x48c60](0x48c60.c) | `FUN_00048c60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001fe98，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48c80](0x48c80.c) | `FUN_00048c80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c3f24、FUN\_00048c60，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48cda](0x48cda.c) | `FUN_00048cda` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00048b34、FUN\_000ce0f8、free、FUN\_00020a34，使用字符串 "P2P: num\_unused\_channels: %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48d20](0x48d20.c) | `FUN_00048d20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e760、FUN\_0004886c、FUN\_0001eaba、FUN\_000545e2、FUN\_000204c8，使用字符串 "P2P: Could not figure out whether group is pe…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48eb0](0x48eb0.c) | `FUN_00048eb0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001faa0、FUN\_0001fc60、FUN\_00020bdc、FUN\_000204c8，使用字符串 "client"，并访问全局量 DAT\_00157976，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x48fe4](0x48fe4.c) | `FUN_00048fe4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252c2、FUN\_000204c8、FUN\_00020b58，使用字符串 "P2P: Enable cross connection from %s to %s wh…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x49088](0x49088.c) | `FUN_00049088` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000490ca） 按原厂 ELF（Thumb）反汇编至警告点：0x490ca: 0x490b6 ldr.w r3, \[r3, #0x13c\]；0x490ca bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x490cc](0x490cc.c) | `FUN_000490cc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、group、memcmp、strcmp、FUN\_0001c904，使用字符串 "P2P: Storing credentials for a persistent gro…"，并访问全局量 LAB\_00049188，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x49294](0x49294.c) | `FUN_00049294` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020a34、FUN\_00020b58、FUN\_0001e1d2、FUN\_00049468、FUN\_000616d2，使用字符串 "P2P: Stop provisioning state due to failure"，并访问全局量 DAT\_00157976，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x49420](0x49420.c) | `FUN_00049420` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000257a0、FUN\_00056a44、FUN\_00049294，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4944c](0x4944c.c) | `FUN_0004944c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00049420，使用字符串 "P2P: Group Formation timed out"。 | 已确认（静态）、重点复核 | — |
| [0x49468](0x49468.c) | `FUN_00049468` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_0001e1c2、strcmp、FUN\_000caca2、FUN\_00025858，使用字符串 "P2P: P2P group interface not found"，并访问全局量 LAB\_000494a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4978c](0x4978c.c) | `FUN_0004978c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00049468，使用字符串 "P2P: Frequency conflict - terminate group"。 | 已确认（静态）、重点复核 | — |
| [0x497ac](0x497ac.c) | `FUN_000497ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000488b6、FUN\_0005913e、FUN\_000598c4、FUN\_000204c8、FUN\_000594bc，使用字符串 "P2P: No preferred frequency list available"，并访问全局量 LAB\_000498e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x499c4](0x499c4.c) | `FUN_000499c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00048b34、FUN\_000ce024、memset、FUN\_000594bc、free，使用字符串 "valid for P2P"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x49a48](0x49a48.c) | `FUN_00049a48` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN\_000204c8、memmove、FUN\_000262c0、FUN\_0001e05c，使用字符串 "due to invitation result"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x49b58](0x49b58.c) | `FUN_00049b58` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49be8](0x49be8.c) | `FUN_00049be8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020b58，使用字符串 "P2P-DEVICE-LOST p2p\_dev\_addr=%02x:%02x:%02x:%…"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49c20](0x49c20.c) | `FUN_00049c20` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000620f4、FUN\_0007494c、FUN\_00020b58、memcpy、free，使用字符串 "wfd\_dev\_info=0x"，并访问全局量 DAT\_00157976，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x49e0c](0x49e0c.c) | `FUN_00049e0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020b58，使用字符串 "P2P-GO-NEG-REQUEST %02x:%02x:%02x:%02x:%02x:%…"。 | 已确认（静态）、重点复核 | — |
| [0x49e50](0x49e50.c) | `FUN_00049e50` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000257a0、FUN\_000c7c1c、free、FUN\_000c7970、FUN\_000cac20，操作全局量 LAB\_0004b34c\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49ed4](0x49ed4.c) | `FUN_00049ed4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000c7970、TX、FUN\_000cb1bc、FUN\_000252ba，使用字符串 "P2P: Schedule new radio work for Action frame…"，并访问全局量 DAT\_00107107，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4a05e](0x4a05e.c) | `FUN_0004a05e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4a074](0x4a074.c) | `FUN_0004a074` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x274、0x2400、0x200，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a0bc](0x4a0bc.c) | `FUN_0004a0bc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00048b44、FUN\_0004a05e、FUN\_0004a074、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4a13e](0x4a13e.c) | `FUN_0004a13e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000257a0、FUN\_00048a94、FUN\_000489fc，操作全局量 DAT\_00157976、LAB\_00107136\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4a1a0](0x4a1a0.c) | `FUN_0004a1a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000594bc，操作全局量 LAB\_0004a1d0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4a202](0x4a202.c) | `FUN_0004a202` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00048b34、FUN\_000499c4、FUN\_00048cda、FUN\_000204c8、FUN\_0004a1a0，使用字符串 "P2P: Setup freqs: freq=%d num\_MCC=%d shared\_f…"，并访问全局量 LAB\_0004a3c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4a454](0x4a454.c) | `FUN_0004a454` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000594bc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a47e](0x4a47e.c) | `FUN_0004a47e` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00020a34、FUN\_000252ba、malloc、builtin\_strncpy、FUN\_0007404c，使用字符串 "P2P: Reject scan trigger since one is already…"，并访问全局量 LAB\_0004a5a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4a698](0x4a698.c) | `FUN_0004a698` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00061934，使用字符串 "P2P: sup:%p ssid:%p disabled:%d p2p:%d mode:%…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4a6fc](0x4a6fc.c) | `FUN_0004a6fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00059470、FUN\_00048c34，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a722](0x4a722.c) | `FUN_0004a722` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00048c60、FUN\_000594ea、FUN\_0004a6fc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a758](0x4a758.c) | `FUN_0004a758` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00048c80、FUN\_000c47ec、FUN\_000c4854、FUN\_000c4a28、FUN\_000c4a6c，操作全局量 LAB\_0004a79e、LAB\_0004a7c0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4a9f0](0x4a9f0.c) | `FUN_0004a9f0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0001eaba、FUN\_000204c8，使用字符串 "P2P: Peer BSS entry not updated in the last s…"，并访问全局量 DAT\_00157976，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4aa64](0x4aa64.c) | `FUN_0004aa64` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、memset、FUN\_00048c60、FUN\_000c47ec、FUN\_000ce238，使用字符串 "P2P: Driver did not support fetching of all s…"，并访问全局量 DAT\_00149fcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4ada4](0x4ada4.c) | `FUN_0004ada4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f40、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4adbc](0x4adbc.c) | `FUN_0004adbc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_0001faa0，使用字符串 "P2P: No group interface was waiting for prese…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4ae24](0x4ae24.c) | `FUN_0004ae24` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ae80](0x4ae80.c) | `FUN_0004ae80` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4aeae](0x4aeae.c) | `FUN_0004aeae` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000208cc、FUN\_00085f74、FUN\_0004ae80、FUN\_0007235a，使用字符串 "P2P: Start WPS Enrollee for peer %02x:%02x:%0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4af7c](0x4af7c.c) | `FUN_0004af7c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00020a34、FUN\_0004ae80、FUN\_0001c904、FUN\_0001c97e、FUN\_00048954，使用字符串 "P2P: Starting GO"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4b1e8](0x4b1e8.c) | `FUN_0004b1e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000262c0、FUN\_000204c8，使用字符串 "P2P: Failed to update configuration"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b210](0x4b210.c) | `FUN_0004b210` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00048cda、FUN\_000204c8、FUN\_00054846，使用字符串 "P2P: Ignore own channel preference %d MHz due…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b260](0x4b260.c) | `FUN_0004b260` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004ada4、FUN\_000cac20，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b27a](0x4b27a.c) | `FUN_0004b27a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、p、FUN\_00020888、free、FUN\_000cac20，使用字符串 "P2P: Free Action frame radio work @%p (freq=%…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b308](0x4b308.c) | `FUN_0004b308` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c7cd2、FUN\_0004b27a、FUN\_000257a0、FUN\_000c7c1c、FUN\_000204c8，使用字符串 "P2P: Drop pending Action TX due to new operat…"，并访问全局量 LAB\_0004b34c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4b370](0x4b370.c) | `FUN_0004b370` | 内部函数：作为内部辅助例程执行数据处理；调用 strdup、FUN\_00020f40、FUN\_00020fc0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b4f4](0x4b4f4.c) | `FUN_0004b4f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000252ba、FUN\_00020fc0、FUN\_000cab30、FUN\_0004ada4，使用字符串 "P2P: Reject start\_listen since p2p\_listen\_wor…"，并访问全局量 LAB\_0004b534，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4b564](0x4b564.c) | `FUN_0004b564` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ce238、FUN\_0005911e、FUN\_0005912a、FUN\_000c47a8、FUN\_000204c8，使用字符串 "P2P: Allow connection on 6 GHz channels"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b5d4](0x4b5d4.c) | `FUN_0004b5d4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0004b308、FUN\_000257a0、FUN\_00055594、FUN\_000204c8，使用字符串 "P2P: Do not consider the scan results after s…"，并访问全局量 LAB\_0004893c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4b660](0x4b660.c) | `FUN_0004b660` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN\_00020a34、free，使用字符串 "P2P: Remove persistent group PSK list entry f…"，并访问全局量 LAB\_0004b69a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4b6ec](0x4b6ec.c) | `FUN_0004b6ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004888a、FUN\_000488a0、FUN\_0004b260，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b73c](0x4b73c.c) | `FUN_0004b73c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004b6ec、FUN\_0004ada4、FUN\_000488a0、FUN\_000204c8、FUN\_0004b260，使用字符串 "P2P: Failed to request the driver to report r…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b7e8](0x4b7e8.c) | `FUN_0004b7e8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strncmp、strrchr、snprintf、strlen、FUN\_000204c8，使用字符串 "p2p-dev-"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b980](0x4b980.c) | `FUN_0004b980` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0004a202、FUN\_0004b210、FUN\_00048b44、FUN\_00061934，使用字符串 "P2P: Conncap - in:%d role:%d"，并访问全局量 LAB\_0004bad4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4bc1c](0x4bc1c.c) | `FUN_0004bc1c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001fc60、FUN\_000204c8、group、FUN\_0004886c、memcmp，使用字符串 "P2P: Invitation from %02x:%02x:%02x:%02x:%02x…"，并访问全局量 LAB\_0004be1e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4bebc](0x4bebc.c) | `FUN_0004bebc` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_0004a074、FUN\_0004b7e8、FUN\_000cd460、FUN\_0004b370，使用字符串 "P2P: No pending group interface"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4c014](0x4c014.c) | `FUN_0004c014` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004886c、FUN\_000204c8，使用字符串 "P2P: Removing pending group interface %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4c070](0x4c070.c) | `FUN_0004c070` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004a074、FUN\_00020a34、FUN\_0004b370、FUN\_0004b7e8、FUN\_00020b58，使用字符串 "P2P: Use primary interface for group operatio…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4c164](0x4c164.c) | `FUN_0004c164` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004c070、memset、FUN\_0001ea70、FUN\_0001e760、memcpy，使用字符串 "P2P: Join target GO operating frequency from …"，并访问全局量 LAB\_0004c28a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4c678](0x4c678.c) | `FUN_0004c678` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcmp、FUN\_000204c8、FUN\_0004c164、snprintf、FUN\_00074788，使用字符串 "P2P: Starting pending join-existing-group ope…"，并访问全局量 LAB\_0004c730，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4c7a8](0x4c7a8.c) | `FUN_0004c7a8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcmp、FUN\_0007494c、snprintf、FUN\_000204c8、FUN\_00074788，使用字符串 "group="，并访问全局量 LAB\_0004c880，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4c960](0x4c960.c) | `FUN_0004c960` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00048954、FUN\_000204c8、connection，使用字符串 "Freq %d will be used to set an EDMG connectio…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4c9a8](0x4c9a8.c) | `FUN_0004c9a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00048cda、memset、FUN\_00048b34、FUN\_000ce024、FUN\_000204c8，使用字符串 "P2P: %s called for an active GO"，并访问全局量 LAB\_0004ca16，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4d060](0x4d060.c) | `FUN_0004d060` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020a34、FUN\_0004c9a8、FUN\_0008a498、FUN\_00085c30、memset，使用字符串 "CSA is not enabled"，并访问全局量 LAB\_0004d084，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4d330](0x4d330.c) | `FUN_0004d330` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c427a、FUN\_000c47ec、FUN\_000c4854、FUN\_0004a758，操作全局量 DAT\_00149fcc、LAB\_0004d3fc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4d41c](0x4d41c.c) | `FUN_0004d41c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004a758、FUN\_000c47ec，操作全局量 DAT\_0010bcdc、DAT\_0010bcea，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4d480](0x4d480.c) | `FUN_0004d480` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004a758、FUN\_000c47ec，操作全局量 DAT\_0010bcf1、DAT\_0010bcf8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4d520](0x4d520.c) | `FUN_0004d520` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d562](0x4d562.c) | `FUN_0004d562` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN\_0004886c、FUN\_000252c2、FUN\_000cd460、FUN\_000204c8，使用字符串 "p2p-dev-%s"，并访问全局量 LAB\_0004d642，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4d66c](0x4d66c.c) | `FUN_0004d66c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004886c、FUN\_00020060、FUN\_00020a34、FUN\_000ca45c，使用字符串 "Failed to generate random MAC address"，并访问全局量 LAB\_0004d756，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4d774](0x4d774.c) | `FUN_0004d774` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004d66c、FUN\_00020a34、memset、FUN\_0004aa64、FUN\_000545a2，使用字符串 "Failed to initialize P2P random MAC address."，并访问全局量 LAB\_00048ad8\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4dbb0](0x4dbb0.c) | `FUN_0004dbb0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000488a0、FUN\_00053d14、free、FUN\_000257a0、FUN\_0004c014，操作全局量 LAB\_000497a8\_1、LAB\_0004893c\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4dca0](0x4dca0.c) | `FUN_0004dca0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、callback、FUN\_00057308，使用字符串 "P2P: remain-on-channel callback (off\_channel\_…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4dd10](0x4dd10.c) | `FUN_0004dd10` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005628c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4dd22](0x4dd22.c) | `FUN_0004dd22` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c7cd2、FUN\_000204c8、callback、FUN\_0004b260、FUN\_00057380，使用字符串 "P2P: Cancel remain-on-channel callback (p2p\_l…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ddc8](0x4ddc8.c) | `FUN_0004ddc8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004b564、free、FUN\_000204c8、FUN\_0004b5d4、FUN\_000497ac，使用字符串 "P2P: Stop any on-going P2P FIND"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4de84](0x4de84.c) | `FUN_0004de84` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004ae24、FUN\_000204c8、FUN\_000257a0、FUN\_000256e6、free，使用字符串 "P2P: Requested persistent group is already ru…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4e21e](0x4e21e.c) | `FUN_0004e21e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、memcpy、FUN\_00061430、free、FUN\_000616d2，操作全局量 LAB\_0004a000\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4e2ec](0x4e2ec.c) | `FUN_0004e2ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00048d20、FUN\_00053d14、FUN\_000257a0、FUN\_00020a34，使用字符串 "P2P: Ignore WPS success event - P2P provision…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4e3b0](0x4e3b0.c) | `FUN_0004e3b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00053d14、FUN\_0001e1d4、FUN\_00025888，使用字符串 "P2P: Ignore WPS fail event - P2P provisioning…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4e420](0x4e420.c) | `FUN_0004e420` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00048a94，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4e43e](0x4e43e.c) | `thunk_FUN_00053e70` | 实现 thunk\_FUN\_00053e70：处理相关业务逻辑；调用 FUN\_000c38be、FUN\_0005a2dc、FUN\_00020f40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4e442](0x4e442.c) | `FUN_0004e442` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0004b308、FUN\_00020a34、FUN\_000d58fc、FUN\_00054846、find，使用字符串 "(P2P disabled)"，并访问全局量 LAB\_0004e486，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4e4e8](0x4e4e8.c) | `FUN_0004e4e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004b5d4、FUN\_0004c014，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4e5a0](0x4e5a0.c) | `FUN_0004e5a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ec26、FUN\_000566f0、FUN\_00020f40，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4e608](0x4e608.c) | `FUN_0004e608` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00058ef4、FUN\_0001e2b4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4e668](0x4e668.c) | `FUN_0004e668` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00053b40、FUN\_00054846、FUN\_00020888、FUN\_00061884、memcmp，使用字符串 "RX P2P Action from %02x:%02x:%02x:%02x:%02x:%…"，并访问全局量 LAB\_00057bee，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4e686](0x4e686.c) | `FUN_0004e686` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ca80e、FUN\_000540b4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4e6b2](0x4e6b2.c) | `FUN_0004e6b2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00053cd6、FUN\_00054846，使用字符串 "Local request to reject connection attempts b…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4e6ce](0x4e6ce.c) | `FUN_0004e6ce` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004b564、FUN\_000204c8、FUN\_0004a074、FUN\_0004b7e8、FUN\_0004a202，使用字符串 "P2P: Missing peer address in invitation comma…"，并访问全局量 LAB\_0004e770，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4e880](0x4e880.c) | `FUN_0004e880` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000257a0、FUN\_00020a34、FUN\_00048d20、FUN\_000437f8、snprintf，使用字符串 "P2P: Marking group formation completed on cli…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ea00](0x4ea00.c) | `FUN_0004ea00` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005851c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ea68](0x4ea68.c) | `FUN_0004ea68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000577fc、FUN\_000204c8、FUN\_00049468，使用字符串 "P2P: GO indicated that the P2P Group session …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4eacc](0x4eacc.c) | `FUN_0004eacc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_0005a098、FUN\_00054846、FUN\_0005a078，使用字符串 "Disassociation notification BSSID %02x:%02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4eae8](0x4eae8.c) | `FUN_0004eae8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00053f1e、FUN\_00054026、FUN\_00054006、FUN\_0005400e、FUN\_00053f4e，使用字符串 "P2P: Own listen channel update failed: %d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4ed88](0x4ed88.c) | `FUN_0004ed88` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00061ac2，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ed9c](0x4ed9c.c) | `FUN_0004ed9c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00057a98、FUN\_00020b58，使用字符串 "P2P-CROSS-CONNECT-DISABLE %s %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4edf8](0x4edf8.c) | `FUN_0004edf8` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN\_00020b58、FUN\_00048ae4、FUN\_000257a0、FUN\_000204c8，使用字符串 "P2P-CROSS-CONNECT-ENABLE %s %s"，并访问全局量 LAB\_0004ee30，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4eea4](0x4eea4.c) | `FUN_0004eea4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00048ae4、FUN\_00025858、FUN\_000489fc，操作全局量 LAB\_0004b1a0\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ef0c](0x4ef0c.c) | `FUN_0004ef0c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_0004886c、FUN\_00054642、FUN\_00056c10、FUN\_0004e4e8，使用字符串 "P2P: Request to cancel group formation"，并访问全局量 LAB\_00048946\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4f04c](0x4f04c.c) | `FUN_0004f04c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00049468，使用字符串 "P2P: Remove group due to driver resource not …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f078](0x4f078.c) | `FUN_0004f078` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846，使用字符串 "Best channel: 2.4 GHz: %d, 5 GHz: %d, overa…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f084](0x4f084.c) | `FUN_0004f084` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f814、FUN\_00056c10，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4f0ac](0x4f0ac.c) | `FUN_0004f0ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00049468，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4f0e0](0x4f0e0.c) | `FUN_0004f0e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000256e6、FUN\_0004f0ac，操作全局量 LAB\_0004f0c0\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f114](0x4f114.c) | `FUN_0004f114` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strcmp、FUN\_0004f0e0、FUN\_000204c8，使用字符串 "Remove calling\_wpa\_s P2P group"，并访问全局量 DAT\_0010bf59，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4f1a0](0x4f1a0.c) | `FUN_0004f1a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000546b8、FUN\_00024f92、FUN\_00048838、FUN\_00020a34、interface，使用字符串 "P2P: Waiting for initial client connection du…"，并访问全局量 LAB\_0004f1ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4f214](0x4f214.c) | `FUN_0004f214` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000257a0、FUN\_00020a34、FUN\_000256e6、FUN\_00048bd8、FUN\_000c421c，使用字符串 "P2P: GO move - schedule re-consideration"，并访问全局量 LAB\_0004f49c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4f4d2](0x4f4d2.c) | `FUN_0004f4d2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00048b34、FUN\_000ce024、memset、FUN\_00053f14、FUN\_0004aa64，使用字符串 "P2P: Update Listen channel to %u based on ope…"，并访问全局量 LAB\_0004f598，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4f620](0x4f620.c) | `FUN_0004f620` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f6aa](0x4f6aa.c) | `FUN_0004f6aa` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001faa0、FUN\_000204c8、FUN\_00020b58、FUN\_00048b44、FUN\_0004a05e，使用字符串 "feature\_cap="，并访问全局量 LAB\_0004f828，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4feec](0x4feec.c) | `FUN_0004feec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004f620、memcmp、FUN\_0004b1e8、memmove、FUN\_00020a34，使用字符串 "P2P: Remove stale persistent group id=%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5003e](0x5003e.c) | `FUN_0005003e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020b58、FUN\_0001e1c8、FUN\_000204c8、FUN\_00024f92、FUN\_0004f620，使用字符串 "P2P-INVITATION-RESULT status=%d"，并访问全局量 LAB\_00050146，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x50290](0x50290.c) | `FUN_00050290` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 p2p\_go\_configured、FUN\_000204c8、FUN\_0001ff6c、free、FUN\_00048b34，使用字符串 "P2P: p2p\_go\_configured() called with wpa\_s-&gt;g…"，并访问全局量 LAB\_000502b2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x50598](0x50598.c) | `FUN_00050598` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、strcmp、FUN\_0004f620、FUN\_0004886c、FUN\_0004b564，使用字符串 "P2P: Interface \\'%s\\' not found"，并访问全局量 LAB\_000506f2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x508c8](0x508c8.c) | `FUN_000508c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34，使用字符串 "P2P: Use %u ms search delay due to concurrent…"，并访问全局量 LAB\_000508e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x50934](0x50934.c) | `FUN_00050934` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000508c8、FUN\_000204c8、FUN\_00054846、FUN\_000257a0、FUN\_00056374，使用字符串 "P2P: Delay next P2P search by %d ms to let ex…"，并访问全局量 LAB\_00056414\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5096c](0x5096c.c) | `FUN_0005096c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000cac20、FUN\_000204c8、received、FUN\_000d5e4a、FUN\_000d5fb4，使用字符串 "P2P: Scan results received (%d BSS)"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x50a60](0x50a60.c) | `FUN_00050a60` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000257a0、FUN\_000204c8、received、FUN\_0005096c、FUN\_0004a9f0，使用字符串 "auto\_"，并访问全局量 LAB\_00050b3a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x51064](0x51064.c) | `FUN_00051064` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、memcpy、FUN\_0007404c、FUN\_00054626、FUN\_0005913e，使用字符串 "DIRECT-"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5122c](0x5122c.c) | `FUN_0005122c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、group、FUN\_0001fc60、FUN\_0004e4e8、FUN\_00051064，使用字符串 "(auto\_join)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5131c](0x5131c.c) | `FUN_0005131c` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_0001fc60、FUN\_000204c8、FUN\_00020b58、FUN\_0005122c，使用字符串 "P2P: Invitation from peer %02x:%02x:%02x:%02x…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x51624](0x51624.c) | `FUN_00051624` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0001c8f8、FUN\_0004b564、free、FUN\_00074788、snprintf，使用字符串 "%08d"，并访问全局量 LAB\_0005179a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x519ec](0x519ec.c) | `FUN_000519ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c7c1c、FUN\_00049468、FUN\_00020a34、FUN\_0005913e、FUN\_00051624，使用字符串 "P2P: Fall back to GO Negotiation"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x51ab8](0x51ab8.c) | `FUN_00051ab8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_000257a0、FUN\_00020a34、FUN\_00020b58、FUN\_000519ec，使用字符串 "P2P: Join scan attempt %d"，并访问全局量 DAT\_00157976，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x51ba8](0x51ba8.c) | `FUN_00051ba8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_00020b58、FUN\_000519ec、FUN\_000204c8、operation，使用字符串 "P2P: PD for p2p\_connect-auto failed - fall ba…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x51c98](0x51c98.c) | `FUN_00051c98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、p、FUN\_0004b27a、FUN\_000257a0、FUN\_000256e6，使用字符串 "P2P: Clear Action TX work @%p (wait\_time=%u)"，并访问全局量 LAB\_0004b34c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x51d90](0x51d90.c) | `FUN_00051d90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004a9f0、FUN\_00020a34、FUN\_00020b58、FUN\_000519ec，使用字符串 "P2P: GO not found for p2p\_connect-auto - fall…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x51de4](0x51de4.c) | `FUN_00051de4` | 将调用转交给 FUN\_00051064。 | 已注释 | — |
| [0x51dee](0x51dee.c) | `FUN_00051dee` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strncmp、FUN\_000204c8、FUN\_0004e4e8、FUN\_00024f92、FUN\_00051de4，使用字符串 "display"，并访问全局量 LAB\_00051ebc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x51f58](0x51f58.c) | `FUN_00051f58` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000cac20、FUN\_00020a34、FUN\_00050934，使用字符串 "P2P: Failed to get scan results - try to cont…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x51f94](0x51f94.c) | `FUN_00051f94` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_000cac20、FUN\_00050934，使用字符串 "P2P: Ignore scan results"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x52254](0x52254.c) | `FUN_00052254` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020a34、FUN\_00049a48、FUN\_0004b660、FUN\_000262c0、memcmp，使用字符串 "P2P: Remove client %02x:%02x:%02x:%02x:%02x:%…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x523e4](0x523e4.c) | `FUN_000523e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000cbfb4、FUN\_000204c8、FUN\_000256e6、FUN\_000cb0f2、FUN\_00020a34，使用字符串 "P2P: Removing P2P connection due to single ch…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5247c](0x5247c.c) | `FUN_0005247c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00048d20、FUN\_00020a34、FUN\_0004f620、FUN\_00020b58、FUN\_000256e6，使用字符串 "P2P: Could not determine whether 4-way handsh…"，并访问全局量 LAB\_000524b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x52544](0x52544.c) | `FUN_00052544` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004f4d2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x52558](0x52558.c) | `FUN_00052558` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_00053a04、FUN\_0004f0ac、FUN\_00060f94、FUN\_00057604，使用字符串 "P2P: Disable P2P since removing the managemen…"，并访问全局量 LAB\_0005259e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x525dc](0x525dc.c) | `FUN_000525dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00060f94，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x52610](0x52610.c) | `FUN_00052610` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020a34、FUN\_000204c8、FUN\_000594bc、malloc、memcpy，使用字符串 "P2P Listen offload is already started"，并访问全局量 LAB\_000526f6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5272c](0x5272c.c) | `FUN_0005272c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34，使用字符串 "P2P: Failed to stop P2P listen offload"，并访问全局量 LAB\_00052754，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x52768](0x52768.c) | `FUN_00052768` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x52790](0x52790.c) | `FUN_00052790` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x5279e](0x5279e.c) | `FUN_0005279e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x527b0](0x527b0.c) | `FUN_000527b0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、memcpy，使用字符串 "P2P: No room for full DNS offset field"，并访问全局量 LAB\_000527e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x52890](0x52890.c) | `FUN_00052890` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a、FUN\_00052790、atoi、strchr，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x52948](0x52948.c) | `FUN_00052948` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a、FUN\_00052790，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x52962](0x52962.c) | `FUN_00052962` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5297e](0x5297e.c) | `FUN_0005297e` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x52996](0x52996.c) | `FUN_00052996` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、strlen、FUN\_00020f7a、FUN\_00052790、FUN\_0005297e，使用字符串 "P2P: SD Request for all UPnP services"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x52a48](0x52a48.c) | `FUN_00052a48` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x52a74](0x52a74.c) | `FUN_00052a74` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、FUN\_000527b0、free，操作全局量 DAT\_0010c3e3、UNK\_0010c3fb，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x52b20](0x52b20.c) | `FUN_00052b20` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_00052a74、strcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x52ba4](0x52ba4.c) | `FUN_00052ba4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020f7a、FUN\_00052790、FUN\_000208cc、FUN\_00052962，使用字符串 "P2P: SD Request for all Bonjour services"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x52c60](0x52c60.c) | `FUN_00052c60` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x52c7c](0x52c7c.c) | `FUN_00052c7c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020888、FUN\_000204c8、FUN\_00052948、FUN\_00053cbc、strlen，使用字符串 "P2P: SD Request for ASP"，并访问全局量 LAB\_00052cd4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x52ee4](0x52ee4.c) | `FUN_00052ee4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00053cbc、FUN\_00052c7c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x52f1c](0x52f1c.c) | `FUN_00052f1c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020888、malloc、FUN\_0001faa0、FUN\_00020ae4、free，使用字符串 "P2P: Service Discovery Response TLVs"，并访问全局量 LAB\_00053132，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x53194](0x53194.c) | `FUN_00053194` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005dc24，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x531ae](0x531ae.c) | `FUN_000531ae` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_00020e90、FUN\_0005279e、FUN\_00052790、FUN\_0005297e，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5321c](0x5321c.c) | `FUN_0005321c` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_00020e90、FUN\_0005279e、FUN\_00052790、FUN\_00052962，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x532c0](0x532c0.c) | `FUN_000532c0` | 内部函数：作为内部辅助例程执行数据处理；调用 strchr、FUN\_00020e90、strstr、FUN\_00052890、FUN\_0005dc9c，使用字符串 "\[source\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53394](0x53394.c) | `FUN_00053394` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005dcb6，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x533ac](0x533ac.c) | `FUN_000533ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846、FUN\_00020f40、FUN\_00020fc0、FUN\_00058a40、FUN\_000c6728，使用字符串 "SD response long enough to require fragmentat…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x533c8](0x533c8.c) | `FUN_000533c8` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN\_00020888、malloc、FUN\_0001faa0、FUN\_00020ae4、free，使用字符串 "P2P: Service Discovery Request TLVs"，并访问全局量 LAB\_0005352e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x5398c](0x5398c.c) | `FUN_0005398c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x4ac。 | 已确认（静态）、重点复核 | — |
| [0x53998](0x53998.c) | `FUN_00053998` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00053e9c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x539b0](0x539b0.c) | `FUN_000539b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000567b4、FUN\_0005398c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x539ca](0x539ca.c) | `FUN_000539ca` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000567f0、FUN\_0005398c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x539fc](0x539fc.c) | `FUN_000539fc` | 将调用转交给 FUN\_0005696c。 | 已注释 | — |
| [0x53a04](0x53a04.c) | `FUN_00053a04` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00052768、FUN\_00052c60、FUN\_000539fc、FUN\_0005398c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53a4c](0x53a4c.c) | `FUN_00053a4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba、FUN\_0005398c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53a82](0x53a82.c) | `FUN_00053a82` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_00052768、FUN\_0005398c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53acc](0x53acc.c) | `FUN_00053acc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00052a48、FUN\_000252ba、strdup、FUN\_0005398c、free，操作全局量 LAB\_00053b1a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53b20](0x53b20.c) | `FUN_00053b20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00052a48、FUN\_00052c60、FUN\_0005398c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53b40](0x53b40.c) | `FUN_00053b40` | 内部函数：作为内部辅助例程执行数据处理；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53b46](0x53b46.c) | `FUN_00053b46` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53b64](0x53b64.c) | `FUN_00053b64` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00059a30、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53bb6](0x53bb6.c) | `FUN_00053bb6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x53bc4](0x53bc4.c) | `FUN_00053bc4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000619be，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53be4](0x53be4.c) | `FUN_00053be4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffeffff、0x200、0x10200。 | 已确认（静态）、重点复核 | — |
| [0x53c0c](0x53c0c.c) | `FUN_00053c0c` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x53c78](0x53c78.c) | `FUN_00053c78` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_000b07ba，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53c98](0x53c98.c) | `FUN_00053c98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00053c0c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53ca4](0x53ca4.c) | `FUN_00053ca4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0010f6bc、DAT\_000f6aa1，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53cbc](0x53cbc.c) | `FUN_00053cbc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x5f8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53cc4](0x53cc4.c) | `FUN_00053cc4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53cd6](0x53cd6.c) | `FUN_00053cd6` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53cfe](0x53cfe.c) | `FUN_00053cfe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00053cd6，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53d14](0x53d14.c) | `FUN_00053d14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00053cd6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53d28](0x53d28.c) | `FUN_00053d28` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53d50](0x53d50.c) | `FUN_00053d50` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x53d90](0x53d90.c) | `FUN_00053d90` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00053d50、memcpy、FUN\_0005914c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53dd0](0x53dd0.c) | `FUN_00053dd0` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_00053b40，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53e1c](0x53e1c.c) | `FUN_00053e1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00074bf4、FUN\_00053dd0，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53e70](0x53e70.c) | `FUN_00053e70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c38be、FUN\_0005a2dc、FUN\_00020f40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53e9c](0x53e9c.c) | `FUN_00053e9c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x5f8。 | 已确认（静态）、重点复核 | — |
| [0x53eb0](0x53eb0.c) | `FUN_00053eb0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00059fdc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53eea](0x53eea.c) | `FUN_00053eea` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c38be、FUN\_00053eb0、FUN\_00020f40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53f14](0x53f14.c) | `FUN_00053f14` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x814，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53f1e](0x53f1e.c) | `FUN_00053f1e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、strdup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53f4e](0x53f4e.c) | `FUN_00053f4e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、strdup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53f7c](0x53f7c.c) | `FUN_00053f7c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、strdup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53faa](0x53faa.c) | `FUN_00053faa` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、strdup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53fd8](0x53fd8.c) | `FUN_00053fd8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、strdup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x54006](0x54006.c) | `FUN_00054006` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x878。 | 已确认（静态）、重点复核 | — |
| [0x5400e](0x5400e.c) | `FUN_0005400e` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x868。 | 已确认（静态）、重点复核 | — |
| [0x54026](0x54026.c) | `FUN_00054026` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x815、0x819，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x54038](0x54038.c) | `FUN_00054038` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x54054](0x54054.c) | `FUN_00054054` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x54070](0x54070.c) | `FUN_00054070` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020fc0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x540a6](0x540a6.c) | `FUN_000540a6` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x540b4](0x540b4.c) | `FUN_000540b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00053c98、FUN\_0005a760、FUN\_0005a948、FUN\_0005ac98、FUN\_0005a9b8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x54160](0x54160.c) | `FUN_00054160` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x630、0x660，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5418e](0x5418e.c) | `FUN_0005418e` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0010f6f0、DAT\_000f6aa0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x541a8](0x541a8.c) | `FUN_000541a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00053cd6，操作全局量 LAB\_000541b4、LAB\_000541d8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x541dc](0x541dc.c) | `FUN_000541dc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00024f92、snprintf、FUN\_0001fc60、FUN\_0001faa0，使用字符串 "\[USER\_REJECTED\]"，并访问全局量 DAT\_0010f6bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x545a2](0x545a2.c) | `FUN_000545a2` | 将调用转交给 FUN\_000596da。 | 已注释 | — |
| [0x545a8](0x545a8.c) | `FUN_000545a8` | 返回表达式 \*(undefined1 \*)(\*param\_1 + 4) 的值。 | 已注释 | — |
| [0x545ae](0x545ae.c) | `FUN_000545ae` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00025314、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x545e2](0x545e2.c) | `FUN_000545e2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00053cd6、FUN\_00053b46，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x54608](0x54608.c) | `FUN_00054608` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00053d28，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x54626](0x54626.c) | `FUN_00054626` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00053d28，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x54642](0x54642.c) | `FUN_00054642` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5464c](0x5464c.c) | `FUN_0005464c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00053cd6，操作全局量 LAB\_00054682，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x546b8](0x546b8.c) | `FUN_000546b8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x546ce](0x546ce.c) | `FUN_000546ce` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x5e8、0x5e9。 | 已确认（静态）、重点复核 | — |
| [0x546da](0x546da.c) | `FUN_000546da` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40、FUN\_00053bc4，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x546f6](0x546f6.c) | `FUN_000546f6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5470c](0x5470c.c) | `FUN_0005470c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40、FUN\_00053bc4，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x54728](0x54728.c) | `FUN_00054728` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5473e](0x5473e.c) | `FUN_0005473e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x54754](0x54754.c) | `FUN_00054754` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5476a](0x5476a.c) | `FUN_0005476a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x54780](0x54780.c) | `FUN_00054780` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x54796](0x54796.c) | `FUN_00054796` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40、FUN\_00020fc0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x547c2](0x547c2.c) | `FUN_000547c2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40、FUN\_00020fc0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x547ee](0x547ee.c) | `FUN_000547ee` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40、FUN\_00020fc0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5481a](0x5481a.c) | `FUN_0005481a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40、FUN\_00020fc0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x54846](0x54846.c) | `FUN_00054846` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsnprintf，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x54886](0x54886.c) | `FUN_00054886` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846，使用字符串 "State %s -&gt; %s"，并访问全局量 DAT\_0010f6bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x548e4](0x548e4.c) | `FUN_000548e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846、timeout、FUN\_000257a0、FUN\_000256e6，使用字符串 "Set timeout (state=%s): %u.%06u sec"，并访问全局量 DAT\_0010f6bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x54938](0x54938.c) | `FUN_00054938` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846、memcmp、FUN\_0005e248、FUN\_0005de82，使用字符串 "User initiated Provision Discovery Request ti…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x54a40](0x54a40.c) | `FUN_00054a40` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846、timeout、FUN\_000257a0，使用字符串 "Clear timeout (state=%s)"，并访问全局量 DAT\_0010f6bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x54a78](0x54a78.c) | `FUN_00054a78` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000257a0、FUN\_00054a40、FUN\_00054886、FUN\_00020f40、memset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x54b08](0x54b08.c) | `FUN_00054b08` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00054a78、FUN\_00020f40、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x54b98](0x54b98.c) | `FUN_00054b98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f92、FUN\_00061964、FUN\_00054846、FUN\_00054b08，使用字符串 "Expiring old peer entry %02x:%02x:%02x:%02x:%…"，并访问全局量 LAB\_00054c34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x54c68](0x54c68.c) | `FUN_00054c68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00053cd6、FUN\_00054846、FUN\_00054b08、FUN\_000252ba，使用字符串 "Remove oldest peer entry to make room for a n…"，并访问全局量 LAB\_00054d12，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x54d1c](0x54d1c.c) | `FUN_00054d1c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、memcpy、FUN\_00054846，使用字符串 "Update peer %02x:%02x:%02x:%02x:%02x:%02x con…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x54ebc](0x54ebc.c) | `FUN_00054ebc` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、FUN\_0005a098、FUN\_00053b46、memcmp、FUN\_00054846，使用字符串 "Do not add peer filter for %02x:%02x:%02x:%02…"，并访问全局量 LAB\_00054ef2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x554a4](0x554a4.c) | `FUN_000554a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846、FUN\_00054a40、drv\_in\_listen，使用字符串 "Skip stop\_listen since we are on correct chan…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00055502） 按原厂 ELF（Thumb）反汇编至警告点：0x55502: 0x554fa ldr.w r2, \[r3, #0x8c8\]；0x55502 bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5550c](0x5550c.c) | `FUN_0005550c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00054846、FUN\_000257a0、FUN\_00054a40、FUN\_00054886、free，使用字符串 "Stopping find"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55594](0x55594.c) | `FUN_00055594` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005550c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5559e](0x5559e.c) | `FUN_0005559e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846、FUN\_00055594，使用字符串 "Find timeout -&gt; stop"。 | 已确认（静态）、重点复核 | — |
| [0x555e4](0x555e4.c) | `FUN_000555e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846、FUN\_000594bc、FUN\_00059194、FUN\_00059434、FUN\_00059668，使用字符串 "Prepare channel - force\_freq=%u pref\_freq=%u …"，并访问全局量 LAB\_00055760，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x559b4](0x559b4.c) | `FUN_000559b4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00054846、FUN\_00053cd6、FUN\_000555e4、FUN\_000208cc、memcpy，使用字符串 "Request to start group negotiation - peer=%02…"，并访问全局量 LAB\_00055aba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x55bbc](0x55bbc.c) | `FUN_00055bbc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00054846、FUN\_00053cd6、FUN\_000555e4、FUN\_000208cc、memcpy，使用字符串 "Request to authorize group negotiation - peer…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55cd4](0x55cd4.c) | `FUN_00055cd4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f92、FUN\_00054d1c、FUN\_0005918a、FUN\_00054846、c，使用字符串 "Unknown peer Listen channel: country=%c%c(0x%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55e24](0x55e24.c) | `FUN_00055e24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00053cd6、FUN\_00054c68、FUN\_00055cd4、FUN\_00024f92，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x55e5a](0x55e5a.c) | `FUN_00055e5a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00054846、completed、memset、FUN\_0005918a、memcpy，使用字符串 "local end"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56084](0x56084.c) | `FUN_00056084` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_0005b6ac、FUN\_0005b2f4、FUN\_00054846、FUN\_00020f40，使用字符串 "Failed to build WPS IE for Probe Response"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5628c](0x5628c.c) | `FUN_0005628c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00054846、listen、FUN\_0005918a、FUN\_00056084、FUN\_00020f40，使用字符串 "Going to listen(only) state"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56374](0x56374.c) | `FUN_00056374` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846、FUN\_0005628c、FUN\_00053cd6、FUN\_0005b6c0，使用字符串 "Start previously requested Listen state"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x564c4](0x564c4.c) | `FUN_000564c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_0005a098、memcmp、FUN\_00053cd6、FUN\_00054c68，使用字符串 "DIRECT-"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x566f0](0x566f0.c) | `FUN_000566f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020e90、FUN\_00053c98、FUN\_00053cd6、FUN\_0005a760、FUN\_0005a948，使用字符串 "enabled"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x567b4](0x567b4.c) | `FUN_000567b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00054846、free，使用字符串 "Delete ASP adv\_id=0x%x"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x567f0](0x567f0.c) | `FUN_000567f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00054846、FUN\_00053c78、strlen、FUN\_000252ba、memcpy，使用字符串 "Config methods not supported svc: 0x%x dev: 0…"，并访问全局量 LAB\_0005692e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5696c](0x5696c.c) | `FUN_0005696c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN\_0005e294、FUN\_00054846，使用字符串 "All ASP advertisements flushed"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x569a0](0x569a0.c) | `FUN_000569a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846、memcmp、FUN\_00054a40、FUN\_00054886，使用字符串 "No pending Group Formation - ignore WPS regis…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56a44](0x56a44.c) | `FUN_00056a44` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846、FUN\_00054a40、FUN\_00054886，使用字符串 "No pending Group Formation - ignore group for…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56aa0](0x56aa0.c) | `FUN_00056aa0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、memcpy、strdup、malloc、FUN\_00053c78，使用字符串 "org.wi-fi.wfds"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56c10](0x56c10.c) | `FUN_00056c10` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00053cd6、FUN\_00054846、FUN\_000257a0，使用字符串 "Unauthorizing %02x:%02x:%02x:%02x:%02x:%02x"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56c74](0x56c74.c) | `FUN_00056c74` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005d092、FUN\_00054846、FUN\_0005de82，使用字符串 "Send pending Provision Discovery Request to %…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56cf4](0x56cf4.c) | `FUN_00056cf4` | 内部函数：作为内部辅助例程执行数据处理；调用 block、FUN\_00054886、FUN\_00056c74、FUN\_00054846、state，使用字符串 "Starting short listen state (state=%s)"，并访问全局量 LAB\_00056d30，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x56d62](0x56d62.c) | `FUN_00056d62` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00054846、FUN\_0005918a、search、FUN\_00056cf4，使用字符串 "Driver is still in Listen state - wait for it…"，并访问全局量 LAB\_00056d9a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x57204](0x57204.c) | `FUN_00057204` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00054846、FUN\_000257a0、FUN\_000256e6、FUN\_00056cf4，使用字符串 "Running p2p\_scan"，并访问全局量 LAB\_00056414\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x57254](0x57254.c) | `FUN_00057254` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00054846、FUN\_00054ebc，使用字符串 "Ignore old scan result for %02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57308](0x57308.c) | `FUN_00057308` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846、timeout、FUN\_000548e4、u，使用字符串 "Client discoverability remain-awake completed"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57380](0x57380.c) | `FUN_00057380` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00054846、state、FUN\_00054886、FUN\_0005b6c0、FUN\_00054a78，使用字符串 "Driver ended Listen state (freq=%u)"，并访问全局量 LAB\_000573b6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x574d8](0x574d8.c) | `FUN_000574d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846，使用字符串 "Client discoverability disabled"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5750c](0x5750c.c) | `FUN_0005750c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000257a0、FUN\_00054846、FUN\_000256e6，使用字符串 "Disabling Extended Listen Timing"，并访问全局量 LAB\_00057540，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x575b0](0x575b0.c) | `FUN_000575b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005750c、FUN\_00055594、FUN\_00054b08、FUN\_0005d074、FUN\_0005e294，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57604](0x57604.c) | `FUN_00057604` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f40、FUN\_000257a0、FUN\_000575b0、free、FUN\_0005e294，操作全局量 LAB\_00056414\_1、LAB\_00056478\_1，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x577fc](0x577fc.c) | `FUN_000577fc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_0005a098、FUN\_00054846、FUN\_0005a078，使用字符串 "Deauthentication notification BSSID %02x:%02x…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x578bc](0x578bc.c) | `FUN_000578bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846，使用字符串 "Managed P2P Device operations disabled"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x578f0](0x578f0.c) | `FUN_000578f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005918a、FUN\_00054846，使用字符串 "Set Listen channel: reg\_class %u channel %u"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5795c](0x5795c.c) | `FUN_0005795c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001fc60、FUN\_00054846、memcpy，使用字符串 "New SSID postfix: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x579a8](0x579a8.c) | `FUN_000579a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005918a、FUN\_00054846，使用字符串 "Set Operating channel: reg\_class %u channel %…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x579e0](0x579e0.c) | `FUN_000579e0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN\_000252ba、memcpy、FUN\_00054846，使用字符串 "Updated no GO chan list"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57a40](0x57a40.c) | `FUN_00057a40` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00053b46、FUN\_00054846，使用字符串 "Enable peer filter for %02x:%02x:%02x:%02x:%0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57a98](0x57a98.c) | `FUN_00057a98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846，使用字符串 "enabled"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57ac8](0x57ac8.c) | `FUN_00057ac8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846，使用字符串 "enabled"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57af0](0x57af0.c) | `FUN_00057af0` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x57b48](0x57b48.c) | `FUN_00057b48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846、FUN\_000554a4，使用字符串 "Stop listen on %d MHz to allow a frame to be …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57fc8](0x57fc8.c) | `FUN_00057fc8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846、callback、FUN\_00054886、FUN\_00053b46、FUN\_00060990，使用字符串 "Action frame TX callback (state=%d freq=%u ds…"，并访问全局量 DAT\_0010f6bc，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x5851c](0x5851c.c) | `FUN_0005851c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846、FUN\_00020e90、FUN\_0005a6c8、FUN\_0005a760、FUN\_0005ae38，使用字符串 "Send Presence Request to GO %02x:%02x:%02x:%0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58678](0x58678.c) | `FUN_00058678` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846，使用字符串 "Set discoverable interval: min=%d max=%d max\_…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x586a8](0x586a8.c) | `FUN_000586a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846、FUN\_00054a78，使用字符串 "Timeout on waiting peer to become ready for G…"。 | 已确认（静态）、重点复核 | — |
| [0x58a00](0x58a00.c) | `FUN_00058a00` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsnprintf，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58a40](0x58a40.c) | `FUN_00058a40` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsnprintf，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58a80](0x58a80.c) | `FUN_00058a80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a、FUN\_00053bb6、FUN\_00053c0c、FUN\_00059194、FUN\_00058a40，使用字符串 "DIRECT-"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58ba4](0x58ba4.c) | `FUN_00058ba4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c3126、FUN\_00054846、memcmp、FUN\_000c4286、memset，使用字符串 "Could not parse Probe Request frame - ignore …"，并访问全局量 LAB\_00058bde，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x58ef4](0x58ef4.c) | `FUN_00058ef4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000564c4、FUN\_00058ba4、memcmp、FUN\_00054846、FUN\_000257a0，使用字符串 "Found GO Negotiation peer - try to start GO n…"，并访问全局量 LAB\_00056478\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x58ffc](0x58ffc.c) | `FUN_00058ffc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x8a8、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x59012](0x59012.c) | `FUN_00059012` | 将 param\_2 写入 param\_1 偏移 0x660 处的字段。 | 已注释 | — |
| [0x59018](0x59018.c) | `FUN_00059018` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846，使用字符串 "Own preferred frequency list\[%u\]=%u MHz"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x59058](0x59058.c) | `FUN_00059058` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x7f8、0x7f9。 | 已确认（静态）、重点复核 | — |
| [0x59062](0x59062.c) | `FUN_00059062` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00056084、FUN\_000204c8、FUN\_00020e90、FUN\_00020f40、FUN\_00058a80，使用字符串 "CTRL: Failed to build Probe Response IEs"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x590e6](0x590e6.c) | `FUN_000590e6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846，使用字符串 "Set 6 GHz capability to %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x59118](0x59118.c) | `FUN_00059118` | 读取并返回 param\_1 偏移 0x7fa 处的字段。 | 已注释 | — |
| [0x5911e](0x5911e.c) | `FUN_0005911e` | 返回表达式 \*(int \*)(param\_1 + 0x630) != 0 的值。 | 已注释 | — |
| [0x5912a](0x5912a.c) | `FUN_0005912a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00053cd6，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5913e](0x5913e.c) | `FUN_0005913e` | 读取并返回 param\_1 偏移 0x7fc 处的字段。 | 已注释 | — |
| [0x5914c](0x5914c.c) | `FUN_0005914c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000250fc、FUN\_000ec26c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5918a](0x5918a.c) | `FUN_0005918a` | 将调用转交给 FUN\_000c3f24。 | 已注释 | — |
| [0x59194](0x59194.c) | `FUN_00059194` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c3c38，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x591b2](0x591b2.c) | `FUN_000591b2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 LAB\_00059270，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5928c](0x5928c.c) | `FUN_0005928c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 LAB\_00059302、LAB\_00059346，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x59372](0x59372.c) | `FUN_00059372` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x5938e](0x5938e.c) | `FUN_0005938e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0005918a、FUN\_0001fe98、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x59434](0x59434.c) | `FUN_00059434` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3fc。 | 已确认（静态）、重点复核 | — |
| [0x59470](0x59470.c) | `FUN_00059470` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005918a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x594bc](0x594bc.c) | `FUN_000594bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00059194、FUN\_00059434，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x594ea](0x594ea.c) | `FUN_000594ea` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00059194、FUN\_00059434、FUN\_0001fe98，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5952c](0x5952c.c) | `FUN_0005952c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00059194、FUN\_00059434，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x59570](0x59570.c) | `FUN_00059570` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005918a、FUN\_00059470，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x595b4](0x595b4.c) | `FUN_000595b4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN\_00054846，使用字符串 "%u:"，并访问全局量 DAT\_00157976，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x59668](0x59668.c) | `FUN_00059668` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000250fc、FUN\_000ebfbc，操作全局量 LAB\_00059678，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x596da](0x596da.c) | `FUN_000596da` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00059434、FUN\_0001fe98、FUN\_000250fc、FUN\_000ebfbc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x597e8](0x597e8.c) | `FUN_000597e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005918a，操作全局量 LAB\_00059844，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x59880](0x59880.c) | `FUN_00059880` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_000c47ec，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x598c4](0x598c4.c) | `FUN_000598c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c47a8、FUN\_000204c8、memmove，使用字符串 "P2P: Remove 6 GHz channel %d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x59914](0x59914.c) | `FUN_00059914` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x59918](0x59918.c) | `FUN_00059918` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_00074bf4、memcpy、Methods、FUN\_0007494c，使用字符串 "P2P: Parsing WPS IE"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x59a30](0x59a30.c) | `FUN_00059a30` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_000201d2，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x59a6a](0x59a6a.c) | `FUN_00059a6a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、attribute、c、Timing、FUN\_00020888，使用字符串 "P2P: \* Status: %d"，并访问全局量 LAB\_00059b1e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x59fdc](0x59fdc.c) | `FUN_00059fdc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、underflow、FUN\_00020888、FUN\_00059a6a，使用字符串 "P2P: Parsing P2P IE"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5a078](0x5a078.c) | `FUN_0005a078` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a098](0x5a098.c) | `FUN_0005a098` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c3126、FUN\_000c38be、FUN\_00059918、FUN\_00059fdc、FUN\_000204c8，使用字符串 "P2P: Failed to parse P2P IE data"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a148](0x5a148.c) | `FUN_0005a148` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000204c8、FUN\_0005a098，使用字符串 "P2P: Parsing the received message"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a19c](0x5a19c.c) | `FUN_0005a19c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00020fe8、FUN\_00059918、FUN\_00059fdc、FUN\_000204c8，使用字符串 "P2P: Failed to parse P2P IE data"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a218](0x5a218.c) | `FUN_0005a218` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a2dc](0x5a2dc.c) | `FUN_0005a2dc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、FUN\_00059fdc、snprintf、FUN\_0007494c、FUN\_0005a218，使用字符串 "p2p\_dev\_capab=0x%x p2p\_group\_capab=0x%x "，并访问全局量 LAB\_0005a506，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5a544](0x5a544.c) | `FUN_0005a544` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00059fdc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5a576](0x5a576.c) | `FUN_0005a576` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00059fdc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5a5a0](0x5a5a0.c) | `FUN_0005a5a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、memset、FUN\_00059fdc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5a5d0](0x5a5d0.c) | `FUN_0005a5d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x5a5de](0x5a5de.c) | `FUN_0005a5de` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x5a5f0](0x5a5f0.c) | `FUN_0005a5f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x5a602](0x5a602.c) | `FUN_0005a602` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x5a61c](0x5a61c.c) | `FUN_0005a61c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_0005a602，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a642](0x5a642.c) | `FUN_0005a642` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5a65e](0x5a65e.c) | `FUN_0005a65e` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_0005a5f0、FUN\_0005a5d0、FUN\_0005a642，操作全局量 LAB\_0005a67c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5a6c8](0x5a6c8.c) | `FUN_0005a6c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_00020f7a、FUN\_000204c8，使用字符串 "P2P: \* Dialog Token: %d"。 | 已确认（静态）、重点复核 | — |
| [0x5a710](0x5a710.c) | `FUN_0005a710` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_00020f7a、FUN\_000204c8，使用字符串 "P2P: \* Dialog Token: %d"。 | 已确认（静态）、重点复核 | — |
| [0x5a760](0x5a760.c) | `FUN_0005a760` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_00020f7a、FUN\_000204c8，使用字符串 "P2P: \* P2P IE header"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5a79c](0x5a79c.c) | `FUN_0005a79c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a7ae](0x5a7ae.c) | `FUN_0005a7ae` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00054846、s、strlen、length、FUN\_0005a760，使用字符串 "Add service info for %s (adv\_id=%u)"，并访问全局量 LAB\_0005a7e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5a948](0x5a948.c) | `FUN_0005a948` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_0005a5de、FUN\_000204c8，使用字符串 "P2P: \* Capability dev=%02x group=%02x"。 | 已确认（静态）、重点复核 | — |
| [0x5a984](0x5a984.c) | `FUN_0005a984` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_0005a5de、FUN\_000204c8，使用字符串 "P2P: \* GO Intent: Intent %u Tie breaker %u"。 | 已确认（静态）、重点复核 | — |
| [0x5a9b8](0x5a9b8.c) | `FUN_0005a9b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_0005a5de、FUN\_0005a642、FUN\_000204c8，使用字符串 "P2P: \* Listen Channel: Regulatory Class %u Ch…"。 | 已确认（静态）、重点复核 | — |
| [0x5aa00](0x5aa00.c) | `FUN_0005aa00` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_0005a5de、FUN\_0005a642、FUN\_000204c8，使用字符串 "P2P: \* Operating Channel: Regulatory Class %u…"。 | 已确认（静态）、重点复核 | — |
| [0x5aa48](0x5aa48.c) | `FUN_0005aa48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00059194、FUN\_0005a5d0、FUN\_00020f7a、FUN\_000204c8，使用字符串 "Unsupported frequency %u MHz"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5aaec](0x5aaec.c) | `FUN_0005aaec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_00020f7a、FUN\_0005a642、FUN\_00020888，使用字符串 "P2P: \* Channel List"，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5ab78](0x5ab78.c) | `FUN_0005ab78` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_0005a5de、FUN\_000204c8，使用字符串 "P2P: \* Status: %d"。 | 已确认（静态）、重点复核 | — |
| [0x5aba8](0x5aba8.c) | `FUN_0005aba8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_00020f7a、FUN\_0005a642、FUN\_0005a5f0、strlen，使用字符串 "P2P: \* Device Info"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5ac98](0x5ac98.c) | `FUN_0005ac98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_0005a5de、FUN\_0005a642、FUN\_000204c8，使用字符串 "P2P: \* Device ID: %02x:%02x:%02x:%02x:%02x:%0…"。 | 已确认（静态）、重点复核 | — |
| [0x5acdc](0x5acdc.c) | `FUN_0005acdc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_0005a5de、FUN\_000204c8、d，使用字符串 "P2P: \* Configuration Timeout: GO %d (\*10ms) …"。 | 已确认（静态）、重点复核 | — |
| [0x5ad18](0x5ad18.c) | `FUN_0005ad18` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_0005a5de、FUN\_0005a642、FUN\_000204c8，使用字符串 "P2P: \* Intended P2P Interface Address %02x:%0…"。 | 已确认（静态）、重点复核 | — |
| [0x5ad5c](0x5ad5c.c) | `FUN_0005ad5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_0005a5de、FUN\_0005a642、FUN\_000204c8，使用字符串 "P2P: \* P2P Group BSSID %02x:%02x:%02x:%02x:%0…"。 | 已确认（静态）、重点复核 | — |
| [0x5ada0](0x5ada0.c) | `FUN_0005ada0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_0005a5de、FUN\_0005a642、FUN\_000204c8、FUN\_000208cc，使用字符串 "P2P: \* P2P Group ID %02x:%02x:%02x:%02x:%02x:…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5ae08](0x5ae08.c) | `FUN_0005ae08` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_0005a5de、FUN\_000204c8，使用字符串 "P2P: \* Invitation Flags: bitmap 0x%x"。 | 已确认（静态）、重点复核 | — |
| [0x5ae38](0x5ae38.c) | `FUN_0005ae38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_0005a5de、FUN\_0005a61c、FUN\_000204c8，使用字符串 "P2P: \* Notice of Absence"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5aeac](0x5aeac.c) | `FUN_0005aeac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_0005a5de、FUN\_000204c8、Timing，使用字符串 "P2P: \* Extended Listen Timing (period %u msec…"。 | 已确认（静态）、重点复核 | — |
| [0x5aee8](0x5aee8.c) | `FUN_0005aee8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_0005a5de、FUN\_0005a642，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5af24](0x5af24.c) | `FUN_0005af24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_0005a5de、FUN\_0005a642、FUN\_000204c8，使用字符串 "P2P: \* OOB GO Negotiation Channel: Operating …"。 | 已确认（静态）、重点复核 | — |
| [0x5af80](0x5af80.c) | `FUN_0005af80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_0005a5de、FUN\_0005a642、FUN\_00020888，使用字符串 "P2P: \* Service Hash"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5afd4](0x5afd4.c) | `FUN_0005afd4` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_0005a5d0、FUN\_0005a5de、FUN\_0005a642、FUN\_000204c8，使用字符串 "P2P: \* Session Info Data (%s)"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5b01c](0x5b01c.c) | `FUN_0005b01c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_0005a5de、FUN\_000204c8，使用字符串 "P2P: \* Connection Capability: 0x%x"。 | 已确认（静态）、重点复核 | — |
| [0x5b04c](0x5b04c.c) | `FUN_0005b04c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_0005a5de、FUN\_0005a602、FUN\_0005a642、FUN\_000204c8，使用字符串 "P2P: \* Advertisement ID (%x) %02x:%02x:%02x:%…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5b0a4](0x5b0a4.c) | `FUN_0005b0a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020888、memcmp、FUN\_00020e90、FUN\_0005a760、FUN\_0005a5d0，使用字符串 "P2PS: Probe Request service hash values"，并访问全局量 LAB\_0005b190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5b20c](0x5b20c.c) | `FUN_0005b20c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_0005a5de、FUN\_0005a602、FUN\_0005a642、FUN\_000204c8，使用字符串 "P2P: \* Session ID Info (%x) %02x:%02x:%02x:%0…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5b264](0x5b264.c) | `FUN_0005b264` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_0005a5de、FUN\_0005a642、FUN\_000204c8、Capability，使用字符串 "P2P: \* Feature Capability (%d)"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5b2a0](0x5b2a0.c) | `FUN_0005b2a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_0005a5de、FUN\_0005a642、FUN\_000204c8，使用字符串 "P2P: \* P2P Group ID %02x:%02x:%02x:%02x:%02x:…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5b2f4](0x5b2f4.c) | `FUN_0005b2f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5d0、FUN\_00020f7a、FUN\_0007568c、FUN\_0005a5f0、FUN\_000204c8，使用字符串 "P2P: WPS IE Device Password ID: %d"，并访问全局量 LAB\_0005b4a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5b558](0x5b558.c) | `FUN_0005b558` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00111dbc、DAT\_000f6aa0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5b570](0x5b570.c) | `FUN_0005b570` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5b58c](0x5b58c.c) | `FUN_0005b58c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000208cc、memcmp、FUN\_00058a00、country，使用字符串 "P2P: Peer country"，并访问全局量 LAB\_0005b634，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5b6ac](0x5b6ac.c) | `FUN_0005b6ac` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00111dcf，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5b6c0](0x5b6c0.c) | `FUN_0005b6c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846、FUN\_0005f950、FUN\_00020e90、FUN\_0005a710、FUN\_0005a760，使用字符串 "Use PD-before-GO-Neg workaround for %02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5b954](0x5b954.c) | `FUN_0005b954` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00059194、FUN\_00059434、FUN\_0005918a、channel、FUN\_00059668，使用字符串 "Pick highest preferred channel (op\_class %u c…"，并访问全局量 LAB\_0005bbce，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5bc04](0x5bc04.c) | `FUN_0005bc04` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000595b4、FUN\_000591b2、FUN\_0005938e、FUN\_00054846、FUN\_00059434，使用字符串 "own channels"，并访问全局量 LAB\_0005bc80，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5bd28](0x5bd28.c) | `FUN_0005bd28` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00059194、FUN\_00059434、FUN\_00054846、use、memmove，使用字符串 "Ignore local driver frequency preference %u M…"，并访问全局量 LAB\_0005be02，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5cea8](0x5cea8.c) | `FUN_0005cea8` | 内部函数：作为内部辅助例程执行数据处理；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5ceae](0x5ceae.c) | `FUN_0005ceae` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x4a8、0x18c。 | 已确认（静态）、重点复核 | — |
| [0x5cf10](0x5cf10.c) | `FUN_0005cf10` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x5cf7c](0x5cf7c.c) | `FUN_0005cf7c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f40、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5cf94](0x5cf94.c) | `FUN_0005cf94` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x5cfac](0x5cfac.c) | `FUN_0005cfac` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_00054846，使用字符串 "Too many SD request attempts to %02x:%02x:%02…"，并访问全局量 LAB\_0005cff4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5d074](0x5d074.c) | `FUN_0005d074` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005cf7c，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5d092](0x5d092.c) | `FUN_0005d092` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846、FUN\_0005cfac、memcmp、FUN\_000c670a、FUN\_000c67fe，使用字符串 "No Listen/Operating frequency known for the p…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5dc24](0x5dc24.c) | `FUN_0005dc24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba、FUN\_00020fc0、FUN\_0005cf7c、FUN\_00054846，使用字符串 "Added SD Query %p"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5dc9c](0x5dc9c.c) | `FUN_0005dc9c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005dc24，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5dcb6](0x5dcb6.c) | `FUN_0005dcb6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005ceae、FUN\_00054846、FUN\_0005cf7c，使用字符串 "Cancel pending SD query %p"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5dce0](0x5dce0.c) | `FUN_0005dce0` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x5dce4](0x5dce4.c) | `FUN_0005dce4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5dd02](0x5dd02.c) | `FUN_0005dd02` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00053d50、FUN\_0005ada0、FUN\_000555e4、FUN\_0005ad18，操作全局量 LAB\_0005dd5c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5dda0](0x5dda0.c) | `FUN_0005dda0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5ddbc](0x5ddbc.c) | `FUN_0005ddbc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5de1a](0x5de1a.c) | `FUN_0005de1a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a、FUN\_0005a79c。 | 已确认（静态）、重点复核 | — |
| [0x5de82](0x5de82.c) | `FUN_0005de82` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846、FUN\_000555e4、strlen、FUN\_00020e90、FUN\_0005a710，使用字符串 "No Listen/Operating frequency known for the p…"，并访问全局量 LAB\_0005deca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5e248](0x5e248.c) | `FUN_0005e248` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5e294](0x5e294.c) | `FUN_0005e294` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x5f950](0x5f950.c) | `FUN_0005f950` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00053cd6、FUN\_00053d28、FUN\_00054846、free、FUN\_0005e294，使用字符串 "Provision Discovery Request destination %02x:…"，并访问全局量 LAB\_0005f97a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5fa94](0x5fa94.c) | `FUN_0005fa94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60118](0x60118.c) | `FUN_00060118` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846、FUN\_00061884、memcmp、FUN\_00061002、FUN\_00020e90，使用字符串 "No Listen/Operating frequency known for the p…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x605d4](0x605d4.c) | `FUN_000605d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846、FUN\_00054886、FUN\_000548e4，使用字符串 "Invitation Request TX callback: success=%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60630](0x60630.c) | `FUN_00060630` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846，使用字符串 "Invitation Response TX callback: success=%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60694](0x60694.c) | `FUN_00060694` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00054846、FUN\_000208cc、FUN\_00053cd6、FUN\_000555e4、FUN\_00055594，使用字符串 "Request to invite peer %02x:%02x:%02x:%02x:%0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x608a8](0x608a8.c) | `FUN_000608a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_0005a710、FUN\_0005a760、FUN\_0005ab78、FUN\_0005a79c，使用字符串 "Sending Device Discoverability Response to %0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60950](0x60950.c) | `FUN_00060950` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846、FUN\_00054886、FUN\_000548e4，使用字符串 "Device Discoverability Request TX callback: s…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x60990](0x60990.c) | `FUN_00060990` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00053cd6、FUN\_00054846、FUN\_00020e90、FUN\_0005a710、FUN\_0005a760，使用字符串 "Could not find peer entry for GO and frequenc…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60adc](0x60adc.c) | `FUN_00060adc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846，使用字符串 "Device Discoverability Response TX callback: …"，读写参数对象字段，反编译提示：通过 \*param\_1 + 0x8c0 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00060af6） 按原厂 ELF（Thumb）反汇编至警告点：0x60af6: 0x60aee ldr.w r2, \[r3, #0x8c0\]；0x60af6 bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x60ce0](0x60ce0.c) | `FUN_00060ce0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846、FUN\_000608a8，使用字符串 "GO Discoverability Request TX callback: succe…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60d88](0x60d88.c) | `FUN_00060d88` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x60da8](0x60da8.c) | `FUN_00060da8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x60db6](0x60db6.c) | `FUN_00060db6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a948，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x60e10](0x60e10.c) | `FUN_00060e10` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_00060d88，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60e50](0x60e50.c) | `FUN_00060e50` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x60e68](0x60e68.c) | `FUN_00060e68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00060e50，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x60e6e](0x60e6e.c) | `FUN_00060e6e` | 将调用转交给 FUN\_00060e68。 | 已注释 | — |
| [0x60e74](0x60e74.c) | `FUN_00060e74` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00059fdc、FUN\_00020e90、FUN\_00020f7a、FUN\_00060e68，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x60f08](0x60f08.c) | `FUN_00060f08` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00074bf4、FUN\_00053dd0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60f6c](0x60f6c.c) | `FUN_00060f6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00060da8、FUN\_00020f7a、FUN\_00060e6e，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60f94](0x60f94.c) | `FUN_00060f94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00060d88、free、FUN\_00020f40，操作全局量 LAB\_00060fb8、LAB\_00060fc4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x61002](0x61002.c) | `FUN_00061002` | 读取并返回 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x61006](0x61006.c) | `FUN_00061006` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_00060da8、FUN\_00020f7a、FUN\_00060e68，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61072](0x61072.c) | `FUN_00061072` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846、FUN\_00020f7a、FUN\_00060da8、FUN\_00060e6e，使用字符串 "\* P2P Group Info"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x610fe](0x610fe.c) | `FUN_000610fe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40、FUN\_00020e90、FUN\_00060e6e、FUN\_00060da8、FUN\_00020f7a，使用字符串 "WFD: WFD Session Info: %u descriptors"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x61430](0x61430.c) | `FUN_00061430` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、realloc、FUN\_000610fe、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x61490](0x61490.c) | `FUN_00061490` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054ebc、FUN\_000252ba、FUN\_000c38be、FUN\_00060e74、FUN\_00060e10，使用字符串 "Add client %02x:%02x:%02x:%02x:%02x:%02x to g…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61588](0x61588.c) | `FUN_00061588` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_00060e6e、FUN\_0005a760、FUN\_0005ab78、FUN\_0005a79c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x615e8](0x615e8.c) | `FUN_000615e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00060e10、FUN\_00054846、FUN\_000610fe，使用字符串 "Remove client %02x:%02x:%02x:%02x:%02x:%02x f…"，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00061646） 按原厂 ELF（Thumb）反汇编至警告点：0x61646: 0x6163c ldr r2, \[r3, #0x44\]；0x61646 bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x61650](0x61650.c) | `FUN_00061650` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00053e1c、FUN\_00060f08，操作全局量 LAB\_00061660，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6167c](0x6167c.c) | `FUN_0006167c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00059fdc、memcmp，操作全局量 LAB\_000616ce，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x616d2](0x616d2.c) | `FUN_000616d2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000610fe，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x616e2](0x616e2.c) | `FUN_000616e2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40、FUN\_00060e68、FUN\_00020fe8、FUN\_000610fe，操作全局量 LAB\_000616f4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61734](0x61734.c) | `FUN_00061734` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6175a](0x6175a.c) | `FUN_0006175a` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6179a](0x6179a.c) | `FUN_0006179a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846、memcmp、FUN\_00020e90、FUN\_0005a6c8、FUN\_00020f40，使用字符串 "Requested client was not in this group %02x:%…"，并访问全局量 LAB\_000617ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x61884](0x61884.c) | `FUN_00061884` | 返回表达式 \*(int \*)(param\_1 + 4) + 4 的值。 | 已注释 | — |
| [0x6188a](0x6188a.c) | `FUN_0006188a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00054846、memcmp、FUN\_00020888，使用字符串 "Client was not in this group"，并访问全局量 LAB\_0006189c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x61934](0x61934.c) | `FUN_00061934` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6193a](0x6193a.c) | `FUN_0006193a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x61964](0x61964.c) | `FUN_00061964` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61986](0x61986.c) | `FUN_00061986` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x619be](0x619be.c) | `FUN_000619be` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000610fe，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x619d0](0x619d0.c) | `FUN_000619d0` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x560、0x55c。 | 已确认（静态）、重点复核 | — |
| [0x619f8](0x619f8.c) | `FUN_000619f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00059372、FUN\_000595b4、FUN\_00053cd6、FUN\_000591b2，使用字符串 "Group common freqs before iterating members"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x61ab0](0x61ab0.c) | `FUN_00061ab0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a2dc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61ac2](0x61ac2.c) | `FUN_00061ac2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、STA，使用字符串 "P2P: Set NoA parameters: count=%u start=%d du…"，并访问全局量 LAB\_00061aea，根据条件分支处理。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x0009169e） 警告地址 0x9169e 不在本函数范围 \[0x61ac2, 0x61b3c) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x61b3c](0x61b3c.c) | `FUN_00061b3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "P2P: First non-P2P device connected"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x0009169e） 警告地址 0x9169e 不在本函数范围 \[0x61b3c, 0x61b70) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x61b70](0x61b70.c) | `FUN_00061b70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "P2P: Last non-P2P device disconnected"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x0009169e） 警告地址 0x9169e 不在本函数范围 \[0x61b70, 0x61ba8) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x61ba8](0x61ba8.c) | `FUN_00061ba8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61bc4](0x61bc4.c) | `FUN_00061bc4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020888，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61bd8](0x61bd8.c) | `FUN_00061bd8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000546da、FUN\_000546f6、FUN\_0005470c、FUN\_00054728，使用字符串 "WFD: Update WFD IE"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x61e1c](0x61e1c.c) | `FUN_00061e1c` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x61e26](0x61e26.c) | `FUN_00061e26` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61e42](0x61e42.c) | `FUN_00061e42` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_00061ba8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61e82](0x61e82.c) | `FUN_00061e82` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00061bd8，使用字符串 "enabled"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61eb4](0x61eb4.c) | `FUN_00061eb4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020fe8、FUN\_00020f40、FUN\_00061bd8，使用字符串 "WFD IEs set: %p - %lu"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x61f94](0x61f94.c) | `FUN_00061f94` | 内部函数：作为内部辅助例程执行数据处理；调用 strchr、strlen、strcmp、FUN\_00020e90、FUN\_00020f7a，使用字符串 "all"，并访问全局量 LAB\_00062022，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x62080](0x62080.c) | `FUN_00062080` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN\_00061e42、FUN\_0001faa0、FUN\_00020f40、atoi，使用字符串 "all"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x620f4](0x620f4.c) | `FUN_000620f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba、FUN\_0001faa0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x62154](0x62154.c) | `FUN_00062154` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x62162](0x62162.c) | `FUN_00062162` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、free，使用字符串 "N/A"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x621b8](0x621b8.c) | `FUN_000621b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ec41c、chmod、lchown、FUN\_000204c8，使用字符串 "Cannot stat the OSU directory %s"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6220c](0x6220c.c) | `FUN_0006220c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f92、FUN\_000204c8，使用字符串 "s.tmp"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x622e0](0x622e0.c) | `FUN_000622e0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x622fc](0x622fc.c) | `FUN_000622fc` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_00066518，使用字符串 "OSU provisioning fetch scan completed"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x62340](0x62340.c) | `FUN_00062340` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00062154、FUN\_00020f7a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x623bc](0x623bc.c) | `FUN_000623bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00062154、FUN\_00020f7a、FUN\_000622e0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6240c](0x6240c.c) | `FUN_0006240c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001eba0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x62430](0x62430.c) | `FUN_00062430` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001eba0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x62480](0x62480.c) | `FUN_00062480` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00062430、FUN\_000204c8、FUN\_0001eba0、FUN\_0001eb52、FUN\_0001f690，使用字符串 "Not configuring frame filtering - BSS %02x:%0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00062530） 按原厂 ELF（Thumb）反汇编至警告点：0x62530: 0x6251c ldr.w r3, \[r3, #0x264\]；0x62530 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x62544](0x62544.c) | `FUN_00062544` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x348、0x2e0、0x350。 | 已确认（静态）、重点复核 | — |
| [0x62570](0x62570.c) | `FUN_00062570` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c67fe、FUN\_00020f7a、FUN\_00062154、FUN\_000622e0、FUN\_000c6812，操作全局量 LAB\_000625c8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x62616](0x62616.c) | `FUN_00062616` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001ea3c、FUN\_000204c8、FUN\_0001e4f0、FUN\_000c670a、FUN\_00062570，使用字符串 "ANQP: Cannot send query to unknown BSS %02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6273c](0x6273c.c) | `FUN_0006273c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、u、memcmp、strcmp、FUN\_000c0726，使用字符串 "HS20: Get icon %02x:%02x:%02x:%02x:%02x:%02x …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x627fc](0x627fc.c) | `FUN_000627fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、memcmp、strcmp、FUN\_00062162，使用字符串 "HS20: Delete all stored icons"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x628b4](0x628b4.c) | `FUN_000628b4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00020a34、FUN\_000208cc、FUN\_00020f40、FUN\_00020fe8、FUN\_00020888，使用字符串 "RX-HS20-ANQP %02x:%02x:%02x:%02x:%02x:%02x HS…"，并访问全局量 LAB\_00062b10，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x62e44](0x62e44.c) | `FUN_00062e44` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x62e5c](0x62e5c.c) | `FUN_00062e5c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000204c8、FUN\_00062e44、snprintf、fopen、FUN\_00020a34，使用字符串 "HS 2.0: Ready to fetch next icon"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x63162](0x63162.c) | `FUN_00063162` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00062e44、FUN\_00062e5c、FUN\_0001eb52、FUN\_00044ac8、FUN\_000204c8，使用字符串 "HS 2.0: Parsing OSU Providers list from %02x:…"，并访问全局量 LAB\_000631f6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x63708](0x63708.c) | `FUN_00063708` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d5814，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x63738](0x63738.c) | `FUN_00063738` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、progress、FUN\_00020a34、FUN\_00063708、FUN\_00066518，使用字符串 "HS 2.0: Cannot start fetch\_osu - interface di…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x637d0](0x637d0.c) | `FUN_000637d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00066592，使用字符串 "Cancel OSU fetch"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x637f4](0x637f4.c) | `FUN_000637f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006220c、FUN\_000257a0、FUN\_000256e6，操作全局量 LAB\_00063154\_1。 | 已确认（静态）、重点复核 | — |
| [0x63824](0x63824.c) | `FUN_00063824` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025858、FUN\_000637f4，操作全局量 LAB\_00063154\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x63964](0x63964.c) | `FUN_00063964` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xd24、0xd28。 | 已确认（静态）、重点复核 | — |
| [0x63972](0x63972.c) | `FUN_00063972` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000257a0、FUN\_00062e44、FUN\_000627fc，操作全局量 LAB\_00063154\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x639a0](0x639a0.c) | `FUN_000639a0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0001c9da，使用字符串 "WPA-EAP WPA-EAP-SHA256"，并访问全局量 DAT\_000edee1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x63a68](0x63a68.c) | `FUN_00063a68` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x63aa4](0x63aa4.c) | `FUN_00063aa4` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_000d126c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x63afc](0x63afc.c) | `FUN_00063afc` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_000204c8、FUN\_00042fc2、FUN\_00083b80、FUN\_000caca2，使用字符串 "Interworking: Remove duplicate network entry …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x63b8c](0x63b8c.c) | `FUN_00063b8c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 free、malloc、strchr、strlen、snprintf，使用字符串 "%s@%s"，并访问全局量 LAB\_00063c6a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x63f1c](0x63f1c.c) | `FUN_00063f1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d58fc、FUN\_000caca2、FUN\_000d216c、FUN\_000d5814，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x63f82](0x63f82.c) | `FUN_00063f82` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x63f90](0x63f90.c) | `FUN_00063f90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x63fa2](0x63fa2.c) | `FUN_00063fa2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x63fbe](0x63fbe.c) | `FUN_00063fbe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c670a、FUN\_000c67fe、FUN\_00063f90、FUN\_000c6812、FUN\_00063fa2，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x64022](0x64022.c) | `FUN_00064022` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008577c、FUN\_00020a34，使用字符串 "NULL"，并访问全局量 LAB\_00064142，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x641c0](0x641c0.c) | `FUN_000641c0` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6425c](0x6425c.c) | `FUN_0006425c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001eb52、FUN\_000641c0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x64292](0x64292.c) | `FUN_00064292` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x642d8](0x642d8.c) | `FUN_000642d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、strcasecmp、strdup、free，操作全局量 LAB\_0006433a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6434a](0x6434a.c) | `FUN_0006434a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x64378](0x64378.c) | `FUN_00064378` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f40、FUN\_000252ba、FUN\_00020fe8、free，操作全局量 LAB\_000643b8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x643e4](0x643e4.c) | `FUN_000643e4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_00020a34、FUN\_000637f4、memcmp、FUN\_0001ea3c，使用字符串 "Interworking: anqp\_resp\_cb dst=%02x:%02x:%02x…"，并访问全局量 LAB\_000644a2，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x6493c](0x6493c.c) | `FUN_0006493c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_00020fc0、FUN\_00020f40，使用字符串 "GAS-RESPONSE-INFO addr=%02x:%02x:%02x:%02x:%0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x649d8](0x649d8.c) | `FUN_000649d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、data、FUN\_000252ba、Realm、FUN\_000208cc，使用字符串 "NAI Realm Count: %u"，并访问全局量 LAB\_00064a54，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x64c90](0x64c90.c) | `FUN_00064c90` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_000208cc、strncasecmp，使用字符串 "Interworking: AP domain name"，并访问全局量 LAB\_00064cde，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x64d0c](0x64d0c.c) | `FUN_00064d0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_00064c90，使用字符串 "Interworking: Search for match with home SP F…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x64d60](0x64d60.c) | `FUN_00064d60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00064d0c，操作全局量 LAB\_00064e12，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x64e34](0x64e34.c) | `FUN_00064e34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001eb52、FUN\_00064d0c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x64e7e](0x64e7e.c) | `FUN_00064e7e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00064d0c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x64f2a](0x64f2a.c) | `FUN_00064f2a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001eb52、FUN\_000641c0、FUN\_0006425c、FUN\_00064d60、FUN\_00064e34，操作全局量 LAB\_00064fc0、LAB\_00065042，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x65082](0x65082.c) | `FUN_00065082` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_000649d8、FUN\_000642d8、FUN\_00064022、FUN\_0006425c，使用字符串 "Interworking: Parsing NAI Realm list from %02…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x65210](0x65210.c) | `FUN_00065210` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000cdecc、FUN\_000cdf02、FUN\_000204c8、FUN\_0001eb52、FUN\_00020a34，使用字符串 "Interworking: Considering BSS %02x:%02x:%02x:…"，并访问全局量 LAB\_00065320，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x6584c](0x6584c.c) | `FUN_0006584c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000cdecc、FUN\_000cdf02、FUN\_000204c8、FUN\_00065082、FUN\_00064f2a，使用字符串 "Interworking: Ignore disallowed BSS %02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x658f8](0x658f8.c) | `FUN_000658f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00064d0c、FUN\_000204c8、FUN\_000208cc、FUN\_00064c90，使用字符串 "Interworking: No ANQP domain name info -&gt; use…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x664bc](0x664bc.c) | `FUN_000664bc` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_000643e4、FUN\_00025c68、icon、FUN\_00062e5c，使用字符串 "ANQP: Response callback dst=%02x:%02x:%02x:%0…"，并访问全局量 LAB\_00065cf0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x66518](0x66518.c) | `FUN_00066518` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000256e6，操作全局量 LAB\_000664b8\_1，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66574](0x66574.c) | `FUN_00066574` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00066518，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x66592](0x66592.c) | `FUN_00066592` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xd18。 | 已确认（静态）、重点复核 | — |
| [0x665a4](0x665a4.c) | `FUN_000665a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ea3c、FUN\_000204c8、FUN\_0001e4f0、FUN\_00020a34、id，使用字符串 "ANQP: Cannot send query without BSS freq info"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6668c](0x6668c.c) | `FUN_0006668c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00066592、FUN\_00020a34、free、FUN\_000d5814，使用字符串 "Interworking: Start scan for network selectio…"，并访问全局量 LAB\_00066558\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x666f0](0x666f0.c) | `FUN_000666f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ea3c、FUN\_00020a34、FUN\_00020888、FUN\_000c6662、FUN\_00063f82，使用字符串 "GAS request to %02x:%02x:%02x:%02x:%02x:%02x …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66826](0x66826.c) | `FUN_00066826` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025314，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6686c](0x6686c.c) | `FUN_0006686c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40，读写参数对象字段。 | 已确认（静态）、重点复核 | — |

<a id="range-2000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x6687c](0x6687c.c) | `FUN_0006687c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000aea78，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x66894](0x66894.c) | `FUN_00066894` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000202fa，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x668a8](0x668a8.c) | `FUN_000668a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00066894、free、FUN\_000ac708，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x668d6](0x668d6.c) | `FUN_000668d6` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008451a、FUN\_000204c8、FUN\_000ac274、FUN\_000c5784、FUN\_000ac5a0，使用字符串 "EAP-TLS: External certificate check succeeded…"，并访问全局量 LAB\_000669c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x66b28](0x66b28.c) | `FUN_00066b28` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000ac46a、FUN\_00066894、free、FUN\_00020f40，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66b52](0x66b52.c) | `FUN_00066b52` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008451a、FUN\_000252ba、FUN\_000abe82、FUN\_000204c8、FUN\_00066b28，使用字符串 "EAP-TLS: Failed to initialize SSL."，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66c74](0x66c74.c) | `FUN_00066c74` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000858ac、free、strcmp，操作全局量 LAB\_0013e8c6\_1、LAB\_00066ba8\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x66cf0](0x66cf0.c) | `FUN_00066cf0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000858ac、free、strcmp，使用字符串 "WFA-UNAUTH-TLS"，并访问全局量 LAB\_0006681c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x66de6](0x66de6.c) | `FUN_00066de6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000aea78，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x66e04](0x66e04.c) | `FUN_00066e04` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000ac20c、snprintf，使用字符串 "EAP-PEAPv%d Phase2 method=%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66e40](0x66e40.c) | `FUN_00066e40` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_00068100、FUN\_000208a8、FUN\_00020888、FUN\_000202ce，使用字符串 "Session Key Generating Function"，并访问全局量 DAT\_001188b6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x66f10](0x66f10.c) | `FUN_00066f10` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x66f1e](0x66f1e.c) | `FUN_00066f1e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x66f30](0x66f30.c) | `FUN_00066f30` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000202fa，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66f44](0x66f44.c) | `FUN_00066f44` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00066f30、free、FUN\_000ac708，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x66f96](0x66f96.c) | `FUN_00066f96` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN\_000ac46a、FUN\_00066f30、FUN\_00020f5e、FUN\_000202fa，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66fe2](0x66fe2.c) | `FUN_00066fe2` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0008451a、FUN\_000252ba、strstr、atoi、FUN\_000204c8，使用字符串 "peapver="，并访问全局量 LAB\_00067110，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x671b4](0x671b4.c) | `FUN_000671b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x671d0](0x671d0.c) | `FUN_000671d0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000ac774、FUN\_000ac724、FUN\_00020f40、FUN\_000ac38c，使用字符串 "EAP-PEAP: received %lu bytes encrypted data f…"，并访问全局量 LAB\_0006726a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67da0](0x67da0.c) | `FUN_00067da0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000ac274、FUN\_000204c8、Start、FUN\_000aea78、FUN\_0008451a，使用字符串 "EAP-PEAP: Start (server ver=%d, own ver=%d)"，并访问全局量 LAB\_00067e5e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x68084](0x68084.c) | `FUN_00068084` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000858ac、free、strcmp，操作全局量 DAT\_001188b1、LAB\_00066d64\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x68100](0x68100.c) | `FUN_00068100` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_000b1260、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x681cc](0x681cc.c) | `FUN_000681cc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68288](0x68288.c) | `FUN_00068288` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000aea78，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x682a6](0x682a6.c) | `FUN_000682a6` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000ac20c、snprintf，使用字符串 "EAP-TTLSv%d Phase2 method="，并访问全局量 LAB\_000682f6，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x68388](0x68388.c) | `FUN_00068388` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、d、FUN\_000681cc、FUN\_000ac8ec、FUN\_00085730，使用字符串 "EAP-TTLS: Start TNC after completed EAP metho…"，并访问全局量 LAB\_00068344，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x684ec](0x684ec.c) | `FUN_000684ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000202fa，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68500](0x68500.c) | `FUN_00068500` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000684ec、free、FUN\_000ac708，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68550](0x68550.c) | `FUN_00068550` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000681cc、free、FUN\_000ac46a、FUN\_000684ec、FUN\_00020f5e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68596](0x68596.c) | `FUN_00068596` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008451a、FUN\_000252ba、FUN\_000204c8、FUN\_000ac7d0、FUN\_000abe82，使用字符串 "EAP"，并访问全局量 LAB\_0006869c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x68710](0x68710.c) | `FUN_00068710` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68758](0x68758.c) | `FUN_00068758` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000208a8、FUN\_000ac774、FUN\_00020f5e、FUN\_000204c8，使用字符串 "EAP-TTLS: Encrypting Phase 2 data"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x687b8](0x687b8.c) | `FUN_000687b8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00085478、FUN\_000204c8、FUN\_000846fc、FUN\_0008549c、FUN\_00084704，使用字符串 "EAP-TTLS: Identity not configured"，并访问全局量 LAB\_00068848，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x68e8c](0x68e8c.c) | `FUN_00068e8c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、malloc、FUN\_000687b8、FUN\_0008451a、FUN\_00020f5e，使用字符串 "EAP-TTLS: empty data in beginning of Phase 2 …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68f60](0x68f60.c) | `FUN_00068f60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020888、frame、FUN\_000687b8，使用字符串 "EAP-TTLS: No EAP Message in the packet - drop…"，并访问全局量 LAB\_00068f74，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x69010](0x69010.c) | `FUN_00069010` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000ac774、FUN\_000ac724、FUN\_000ac458、FUN\_00020f40，使用字符串 "EAP-TTLS: received %lu bytes encrypted data f…"，并访问全局量 LAB\_000690f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x694c8](0x694c8.c) | `FUN_000694c8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000ac274、FUN\_000c5784、FUN\_000204c8、Start、FUN\_000aea78，使用字符串 "EAP-TTLS: Start (server ver=%d, own ver=%d)"，并访问全局量 LAB\_000695fe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x697fc](0x697fc.c) | `FUN_000697fc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000858ac、free、strcmp，操作全局量 DAT\_00119a74、LAB\_000681e4\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6987e](0x6987e.c) | `FUN_0006987e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008549c、FUN\_000204c8、FUN\_00084704、FUN\_000c5680、frame，使用字符串 "EAP-MD5: Password not configured"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69998](0x69998.c) | `FUN_00069998` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000858ac、free、strcmp，使用字符串 "MD5"，并访问全局量 LAB\_00069878\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x699e6](0x699e6.c) | `FUN_000699e6` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x69a08](0x69a08.c) | `FUN_00069a08` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba、FUN\_00025314、FUN\_000699e6，操作全局量 LAB\_00069a36、LAB\_00069a28，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69abc](0x69abc.c) | `FUN_00069abc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008451a、FUN\_00085478、FUN\_000204c8、FUN\_000846fc、FUN\_0008549c，使用字符串 "EAP-MSCHAPV2: Identity not configured"，并访问全局量 LAB\_00069ae8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6a408](0x6a408.c) | `FUN_0006a408` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000858ac、free、strcmp，使用字符串 "MSCHAPV2"，并访问全局量 LAB\_000699d4\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6a454](0x6a454.c) | `FUN_0006a454` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6a474](0x6a474.c) | `FUN_0006a474` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000208cc、FUN\_0006a454、FUN\_00020888、FUN\_000208e8、FUN\_000ab86e，使用字符串 "MSCHAPV2: Identity"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6a5d8](0x6a5d8.c) | `FUN_0006a5d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f8f2、FUN\_000252fa，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6a654](0x6a654.c) | `FUN_0006a654` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c5680、FUN\_000c5784、FUN\_000208cc、memcmp、FUN\_000204c8，使用字符串 "EAP-GTC: Request message"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6a7e0](0x6a7e0.c) | `FUN_0006a7e0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000858ac、free、strcmp，操作全局量 DAT\_0011a49c、LAB\_0006a622\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6a822](0x6a822.c) | `FUN_0006a822` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c5680、FUN\_000208cc、FUN\_0008556a、FUN\_0008549c、FUN\_000204c8，使用字符串 "EAP-OTP: Request message"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6a900](0x6a900.c) | `FUN_0006a900` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000858ac、free、strcmp，操作全局量 LAB\_0011a50e、LAB\_0006a81c\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6a94c](0x6a94c.c) | `FUN_0006a94c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x6a95a](0x6a95a.c) | `FUN_0006a95a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6aa84](0x6aa84.c) | `FUN_0006aa84` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008549c、FUN\_000204c8、FUN\_00084704、FUN\_00085478、state，使用字符串 "EAP-LEAP: Password not configured"，并访问全局量 LAB\_0006ac70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6ae5c](0x6ae5c.c) | `FUN_0006ae5c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000858ac、free、strcmp，操作全局量 LAB\_00143eb4\_1、LAB\_0006a946\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6af4c](0x6af4c.c) | `FUN_0006af4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_000204c8、TLV、FUN\_00020f7a，使用字符串 "Intermediate"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6afa8](0x6afa8.c) | `FUN_0006afa8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN\_000ac46a、FUN\_0006c808、memset、FUN\_00020f5e，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b01e](0x6b01e.c) | `FUN_0006b01e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008451a、FUN\_000252ba、strstr、atoi、FUN\_000204c8，使用字符串 "fast\_provisioning="，并访问全局量 LAB\_0006b0c2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6b1c4](0x6b1c4.c) | `FUN_0006b1c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020888、FUN\_0006d234，使用字符串 "EAP-FAST: SessionTicket callback"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b254](0x6b254.c) | `FUN_0006b254` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020888、FUN\_000ac774、FUN\_000204c8、FUN\_00020f5e，使用字符串 "EAP-FAST: Encrypting Phase 2 data"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b2a8](0x6b2a8.c) | `FUN_0006b2a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000ac774、FUN\_000ac724、FUN\_000ac38c、FUN\_00020888，使用字符串 "EAP-FAST: Received %lu bytes encrypted data f…"，并访问全局量 LAB\_0006b3c2，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x6bfc0](0x6bfc0.c) | `FUN_0006bfc0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000ac274、FUN\_000aea78、FUN\_0008451a、FUN\_000204c8、FUN\_000ac5a0，使用字符串 "EAP-FAST: External certificate check succeede…"，并访问全局量 LAB\_0006c14e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6c4cc](0x6c4cc.c) | `FUN_0006c4cc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000858ac、free、strcmp，操作全局量 LAB\_00115c56\_1、LAB\_0006aea8\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6c530](0x6c530.c) | `FUN_0006c530` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、FUN\_0001f8f2、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6c570](0x6c570.c) | `FUN_0006c570` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、fgets、strchr，操作全局量 LAB\_0006c5a4、LAB\_0006c5c2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6c602](0x6c602.c) | `FUN_0006c602` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、realloc、free、snprintf、FUN\_0001faa0，使用字符串 "%s="，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6c740](0x6c740.c) | `FUN_0006c740` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025314，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6c762](0x6c762.c) | `FUN_0006c762` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strncmp、FUN\_000252ba、strdup、FUN\_0008566c、free，使用字符串 "blob://"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c808](0x6c808.c) | `FUN_0006c808` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x6c834](0x6c834.c) | `FUN_0006c834` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6c864](0x6c864.c) | `FUN_0006c864` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_0006c808、FUN\_000252ba、FUN\_0006c740，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c97a](0x6c97a.c) | `FUN_0006c97a` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 malloc、strncmp、FUN\_00085674、fopen、FUN\_0006c570，使用字符串 "blob://"，并访问全局量 LAB\_0006c9e6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6cc8c](0x6cc8c.c) | `FUN_0006cc8c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 malloc、snprintf、FUN\_0006c602、FUN\_000204c8、FUN\_0006c762，使用字符串 "%s "，并访问全局量 LAB\_0006cdd2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6ce34](0x6ce34.c) | `FUN_0006ce34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006c808，操作全局量 LAB\_0006ce40，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6ce6a](0x6ce6a.c) | `FUN_0006ce6a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strncmp、FUN\_00085674、FUN\_000204c8、free、FUN\_000252ba，使用字符串 "blob://"，并访问全局量 LAB\_0006ce7c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6d0a0](0x6d0a0.c) | `FUN_0006d0a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、FUN\_0006c762、FUN\_000204c8、free，使用字符串 "EAP-FAST: Wrote %lu PAC entries into \\'%s\\' (…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6d180](0x6d180.c) | `FUN_0006d180` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x6d198](0x6d198.c) | `FUN_0006d198` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006d180。 | 已确认（静态）、重点复核 | — |
| [0x6d1b6](0x6d1b6.c) | `FUN_0006d1b6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006d198、FUN\_0006d180，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6d1d4](0x6d1d4.c) | `FUN_0006d1d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006d198、FUN\_0006d180，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d1f0](0x6d1f0.c) | `FUN_0006d1f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020e90、FUN\_0006d1d4、FUN\_00020f40，使用字符串 "EAP-FAST: Add EAP-Payload TLV"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d234](0x6d234.c) | `FUN_0006d234` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020888、FUN\_000c5846、FUN\_000208a8，使用字符串 "EAP-FAST: client\_random"，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d2bc](0x6d2bc.c) | `FUN_0006d2bc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_000aec56、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d2e8](0x6d2e8.c) | `FUN_0006d2e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c5846、FUN\_000208a8、key，使用字符串 "Session Key Generating Function"，并访问全局量 DAT\_00157976，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6d328](0x6d328.c) | `FUN_0006d328` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c5846、FUN\_000208a8、key，使用字符串 "Extended Session Key Generating Function"，并访问全局量 DAT\_00157976，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6d368](0x6d368.c) | `FUN_0006d368` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020888、FUN\_000204c8，使用字符串 "EAP-FAST: Result TLV"，并访问全局量 LAB\_0006d39e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x6d54a](0x6d54a.c) | `FUN_0006d54a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c5700、FUN\_00020f7a，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d582](0x6d582.c) | `FUN_0006d582` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x6d598](0x6d598.c) | `FUN_0006d598` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00085478、FUN\_0008549c、CID、key、FUN\_000252ba，使用字符串 "EAP-PAX: CID (nai) or key (password) not conf…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6d6e8](0x6d6e8.c) | `FUN_0006d6e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c5680、FUN\_000c5784、FUN\_000204c8、FUN\_00020888、authentication，使用字符串 "EAP-PAX: received frame: op\_code 0x%x flags 0…"，并访问全局量 LAB\_0006d70a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6dc80](0x6dc80.c) | `FUN_0006dc80` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000858ac、free、strcmp，操作全局量 DAT\_0011cac4、LAB\_0006d540\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6dcdc](0x6dcdc.c) | `FUN_0006dcdc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_000b1260、memcpy，操作全局量 LAB\_0006dcf8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6dd7c](0x6dd7c.c) | `FUN_0006dd7c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b1260，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ddee](0x6ddee.c) | `FUN_0006ddee` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0006dcdc、FUN\_000208a8，使用字符串 "EAP-PAX: initial key derivation"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6deee](0x6deee.c) | `FUN_0006deee` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x6df0e](0x6df0e.c) | `FUN_0006df0e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008549c、FUN\_000204c8、FUN\_000252ba、FUN\_00085478、FUN\_00025314，使用字符串 "EAP-SAKE: No key of correct length configured"，并访问全局量 LAB\_0006df2a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6e038](0x6e038.c) | `FUN_0006e038` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "EAP-SAKE: %s -&gt; %s"，并访问全局量 DAT\_0011cf90，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6e06c](0x6e06c.c) | `FUN_0006e06c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c5700、FUN\_000204c8、FUN\_00020f7a，使用字符串 "EAP-SAKE: Failed to allocate memory request"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e0ac](0x6e0ac.c) | `FUN_0006e0ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c5680、FUN\_000c5784、FUN\_000204c8、FUN\_00020888、mismatch，使用字符串 "EAP-SAKE: Received frame: subtype %d session\_…"，并访问全局量 LAB\_0006e0d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6e568](0x6e568.c) | `FUN_0006e568` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000858ac、free、strcmp，操作全局量 LAB\_0011cf76\_1、LAB\_0006dee4\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6e5c4](0x6e5c4.c) | `FUN_0006e5c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_000b1260、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e66c](0x6e66c.c) | `FUN_0006e66c` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 memset、length、FUN\_000204c8，使用字符串 "EAP-SAKE: Too short attribute"，并访问全局量 LAB\_0006e6a0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x6e8bc](0x6e8bc.c) | `FUN_0006e8bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000208a8、FUN\_0006e5c4，使用字符串 "EAP-SAKE: Deriving keys"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6ea1c](0x6ea1c.c) | `FUN_0006ea1c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、FUN\_0006e5c4、free，使用字符串 "Server MIC"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6eb70](0x6eb70.c) | `FUN_0006eb70` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memset、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ebbe](0x6ebbe.c) | `FUN_0006ebbe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x6ebd0](0x6ebd0.c) | `FUN_0006ebd0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、memset、FUN\_000202fa，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ec0a](0x6ec0a.c) | `FUN_0006ec0a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008549c、FUN\_000204c8、key、FUN\_000252ba、FUN\_00085478，使用字符串 "EAP-GPSK: No key (password) configured"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ed1a](0x6ed1a.c) | `FUN_0006ed1a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "EAP-GPSK: %s -&gt; %s"，并访问全局量 DAT\_0011dc10，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6ed50](0x6ed50.c) | `FUN_0006ed50` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6ed6c](0x6ed6c.c) | `FUN_0006ed6c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c5680、FUN\_000c5784、FUN\_000204c8、memcmp、FUN\_00020888，使用字符串 "EAP-GPSK: Received frame: opcode %d"，并访问全局量 LAB\_0006ed8e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6f460](0x6f460.c) | `FUN_0006f460` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000858ac、free、strcmp，操作全局量 DAT\_0011dc0b、LAB\_0006ebb4\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6f4bc](0x6f4bc.c) | `FUN_0006f4bc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、FUN\_000208a8、free，使用字符串 "EAP-GPSK: Data to MK derivation"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6f640](0x6f640.c) | `FUN_0006f640` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000b12a8、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6f6b0](0x6f6b0.c) | `FUN_0006f6b0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000b2e90、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6f71c](0x6f71c.c) | `FUN_0006f71c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6f72e](0x6f72e.c) | `FUN_0006f72e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、keys、FUN\_000208a8、malloc、memcpy，使用字符串 "EAP-GPSK: Deriving keys (%d:%d)"，并访问全局量 LAB\_0006f824，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6f86c](0x6f86c.c) | `FUN_0006f86c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、ID、FUN\_000208a8、malloc、memcpy，使用字符串 "EAP-GPSK: Deriving Session ID(%d:%d)"，并访问全局量 LAB\_0006f930，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6fa08](0x6fa08.c) | `FUN_0006fa08` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6fa20](0x6fa20.c) | `FUN_0006fa20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000b2ea6、FUN\_000b12d4，使用字符串 "EAP-GPSK: Invalid SK length %lu for AES-CMAC …"，并访问全局量 LAB\_0006fa4c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6fa9a](0x6fa9a.c) | `FUN_0006fa9a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x6faa8](0x6faa8.c) | `FUN_0006faa8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000b13bc、FUN\_000b17e6、FUN\_000202fa、FUN\_000b16c6、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6fb2e](0x6fb2e.c) | `FUN_0006fb2e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000854e8、FUN\_000204c8、FUN\_00085478、FUN\_000252ba、malloc，使用字符串 "EAP-PWD: No password configured!"，并访问全局量 LAB\_0006fb44，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6fce4](0x6fce4.c) | `FUN_0006fce4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "PWD-UNK"，并访问全局量 DAT\_0011e968，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6fd18](0x6fd18.c) | `FUN_0006fd18` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6fd34](0x6fd34.c) | `FUN_0006fd34` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000c5680、FUN\_000204c8、FUN\_000c5784、FUN\_000c5700、FUN\_0006fa9a，使用字符串 "NULL"，并访问全局量 LAB\_0006fd56，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x708b0](0x708b0.c) | `FUN_000708b0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000858ac、free、strcmp，操作全局量 LAB\_0011e91c\_1、LAB\_0006fa90\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7090c](0x7090c.c) | `FUN_0007090c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b1394、BN\_is\_zero、BN\_cmp、FUN\_000b13bc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7093e](0x7093e.c) | `FUN_0007093e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000b111e、FUN\_000b118c、FUN\_000b1196、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x709fc](0x709fc.c) | `FUN_000709fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b111e。 | 已确认（静态）、重点复核 | — |
| [0x70a20](0x70a20.c) | `thunk_FUN_000b118c` | 实现 thunk\_FUN\_000b118c：处理相关业务逻辑；调用 HMAC\_Update，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x70a24](0x70a24.c) | `FUN_00070a24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b1196。 | 已确认（静态）、重点复核 | — |
| [0x70a36](0x70a36.c) | `FUN_00070a36` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000ab3b6、FUN\_000252ba、FUN\_000b16fc、FUN\_000204c8、free，使用字符串 "EAP-pwd: unsuitable group %u"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x70a90](0x70a90.c) | `FUN_00070a90` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000b17d0、FUN\_000b17b6、FUN\_000b17a2、FUN\_000b13c6，使用字符串 "EAP-pwd: unable to malloc space for prf buffe…"，并访问全局量 LAB\_00070b04，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x70e70](0x70e70.c) | `FUN_00070e70` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000b17a2、FUN\_000b17bc、malloc、FUN\_000709fc、FUN\_000b118c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x70f88](0x70f88.c) | `FUN_00070f88` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b17d0、FUN\_000b17a2、FUN\_0007090c、FUN\_000204c8、FUN\_000b1890，使用字符串 "EAP-pwd: Invalid coordinate in element"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x71014](0x71014.c) | `FUN_00071014` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b17d4、FUN\_000b17bc、FUN\_000b1394、BN\_is\_zero、BN\_is\_one，使用字符串 "EAP-pwd: received scalar is invalid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x71070](0x71070.c) | `FUN_00071070` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b17d4、FUN\_000ab5fc，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7108c](0x7108c.c) | `FUN_0007108c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x710d4](0x710d4.c) | `FUN_000710d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "WPS: Converting display to virtual\_display fo…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x71114](0x71114.c) | `FUN_00071114` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000257a0，操作全局量 LAB\_00071138\_1。 | 已确认（静态）、重点复核 | — |
| [0x71168](0x71168.c) | `FUN_00071168` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0007320a、FUN\_000204c8、FUN\_0007494c、snprintf，使用字符串 "WPS: PIN needed for UUID-E %s"，并访问全局量 DAT\_00143cf4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x71210](0x71210.c) | `FUN_00071210` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007108c、FUN\_000204c8、FUN\_000208a8，使用字符串 "Received new WPA/WPA2-PSK from WPS for STA %0…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x712a0](0x712a0.c) | `FUN_000712a0` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x71976](0x71976.c) | `FUN_00071976` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00073278、FUN\_0007328e、FUN\_00074990、FUN\_0007320a、FUN\_00020a34，使用字符串 "based on configuration"，并访问全局量 LAB\_000719b2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x71a34](0x71a34.c) | `FUN_00071a34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000257a0、FUN\_0001e012、FUN\_000262c0、FUN\_000204c8，使用字符串 "WPS: Failed to update configuration"，并访问全局量 LAB\_00071a98\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x71e9c](0x71e9c.c) | `FUN_00071e9c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40、FUN\_00020fc0、FUN\_000204c8，使用字符串 "WPS: Cannot allocate memory for vendor\_ext\_m1"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x71ed0](0x71ed0.c) | `FUN_00071ed0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ea70、FUN\_000caca2、FUN\_0001e012、FUN\_000d58fc、FUN\_000d5814，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x71f8e](0x71f8e.c) | `FUN_00071f8e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c904、FUN\_0001e032、FUN\_0001c97e、FUN\_0001c9da、FUN\_0001e05c，使用字符串 "key\_mgmt"，并访问全局量 LAB\_001204de\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7203c](0x7203c.c) | `FUN_0007203c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00071a34、FUN\_000257a0、FUN\_000caca2、FUN\_00042fc2、FUN\_00083b80，操作全局量 LAB\_000720f4\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7213c](0x7213c.c) | `FUN_0007213c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0007203c，使用字符串 "WPS: Clear WPS network from timeout"。 | 已确认（静态）、重点复核 | — |
| [0x72154](0x72154.c) | `FUN_00072154` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0004e420、FUN\_000856d8、FUN\_0007108c、FUN\_000204c8、FUN\_000d3ec2，使用字符串 "WPS: PIN registration with %02x:%02x:%02x:%02…"，并访问全局量 LAB\_000720f4\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7232c](0x7232c.c) | `FUN_0007232c` | 将调用转交给 FUN\_00025858。 | 已注释 | — |
| [0x7233c](0x7233c.c) | `FUN_0007233c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000856a0、FUN\_000856d8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7235a](0x7235a.c) | `FUN_0007235a` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0007203c、FUN\_00071f8e、FUN\_000252ba、memcpy、FUN\_0004c960，使用字符串 "WPS: Use specific AP SSID"，并访问全局量 LAB\_000720f4\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x72484](0x72484.c) | `FUN_00072484` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00024f92、Registrar、FUN\_000204c8、FUN\_0007203c、FUN\_0007108c，使用字符串 "WPS: Reject request to start Registrar(as sta…"，并访问全局量 LAB\_000724aa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7262c](0x7262c.c) | `FUN_0007262c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e02c。 | 已确认（静态）、重点复核 | — |
| [0x7265e](0x7265e.c) | `FUN_0007265e` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_00086a0c、FUN\_000d58ac、FUN\_00071a34、free，使用字符串 "WPS: Cancelling in AP mode"，并访问全局量 LAB\_000726e2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x72708](0x72708.c) | `FUN_00072708` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0007203c、FUN\_00071f8e、snprintf、FUN\_0001c9da、FUN\_000256e6，使用字符串 ""pin=%s"，并访问全局量 LAB\_000720f4\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x72800](0x72800.c) | `FUN_00072800` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、FUN\_00074a08、FUN\_000710d4、memcpy、FUN\_00071e9c，使用字符串 "WPS: Both Label and Display config methods ar…"，并访问全局量 LAB\_000712d6\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x72980](0x72980.c) | `FUN_00072980` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00071114、FUN\_000257a0、free、FUN\_00078820、FUN\_00020f40，操作全局量 LAB\_000720f4\_1、LAB\_00071a98\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x72a20](0x72a20.c) | `FUN_00072a20` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0001ec26、FUN\_000856a0、FUN\_000856d8、FUN\_00073e28、FUN\_00024f92，使用字符串 "selected based on WPS IE"，并访问全局量 LAB\_00072a30，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x72b00](0x72b00.c) | `FUN_00072b00` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000856a0、FUN\_000856d8、FUN\_0001ec26、FUN\_00073e28、FUN\_00073dc0，操作全局量 LAB\_00072b20、LAB\_00072b4c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x72b84](0x72b84.c) | `FUN_00072b84` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000856a0、FUN\_000204c8、FUN\_0007108c、FUN\_0001ec26、FUN\_00073f0e，使用字符串 "WPS: Check whether PBC session overlap is pre…"，并访问全局量 LAB\_00072c92，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x72e00](0x72e00.c) | `FUN_00072e00` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x72e20](0x72e20.c) | `FUN_00072e20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c38be、FUN\_00074172、FUN\_00020f40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x72e52](0x72e52.c) | `FUN_00072e52` | 直接返回常量 0。 | 已注释 | — |
| [0x72e56](0x72e56.c) | `FUN_00072e56` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00074a08、FUN\_000204c8、FUN\_000710d4、memcpy、FUN\_00071e9c，使用字符串 "WPS: Both Label and Display config methods ar…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x72f48](0x72f48.c) | `FUN_00072f48` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x338。 | 已确认（静态）、重点复核 | — |
| [0x72f5c](0x72f5c.c) | `FUN_00072f5c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000d5e4a、FUN\_000d5ff4、FUN\_00073e28、FUN\_00073f0e、FUN\_00073dc0，使用字符串 "WPS: AP %02x:%02x:%02x:%02x:%02x:%02x type %d…"，并访问全局量 DAT\_001718ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7316c](0x7316c.c) | `FUN_0007316c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000712a0、FUN\_00024f92，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x73194](0x73194.c) | `FUN_00073194` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f8f2，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7320a](0x7320a.c) | `FUN_0007320a` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x73278](0x73278.c) | `FUN_00073278` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7328e](0x7328e.c) | `FUN_0007328e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f7a、FUN\_000250fc、FUN\_000b12d4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x732fc](0x732fc.c) | `FUN_000732fc` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x7332e](0x7332e.c) | `FUN_0007332e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_00085478、memcmp、FUN\_000252ba、FUN\_000855a8，使用字符串 "EAP-WSC: WPS context not available"，并访问全局量 LAB\_00073340，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x736cc](0x736cc.c) | `FUN_000736cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "EAP-WSC: %s -&gt; %s"，并访问全局量 DAT\_00120504，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x73700](0x73700.c) | `FUN_00073700` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000c5700、FUN\_00020f7a、memcpy、bytes，使用字符串 "EAP-WSC: Generating Response"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x73820](0x73820.c) | `FUN_00073820` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c5680、FUN\_000c5784、FUN\_000204c8、FUN\_000736cc、FUN\_00073700，使用字符串 "EAP-WSC: Message underflow"，并访问全局量 LAB\_00073846，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x73af8](0x73af8.c) | `FUN_00073af8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000858ac、free、strcmp，操作全局量 DAT\_0011f5d5、DAT\_00172524，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x73b34](0x73b34.c) | `FUN_00073b34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c5700、FUN\_000204c8、FUN\_00020f7a，使用字符串 "EAP-WSC: Failed to allocate memory for FRAG\_A…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x73b84](0x73b84.c) | `FUN_00073b84` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、FUN\_000202fa、strdup、FUN\_00020888、from，使用字符串 "00000000"，并访问全局量 LAB\_00073c10，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x73d10](0x73d10.c) | `FUN_00073d10` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00079768、FUN\_000204c8、FUN\_00079714、FUN\_00020f5e、FUN\_00020f40，使用字符串 "WPS: Full PIN information revealed and negoti…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x73da8](0x73da8.c) | `FUN_00073da8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、FUN\_000204c8、message、FUN\_00074bf4、memcmp，使用字符串 "WPS: Processing received message (len=%lu op\_…"，并访问全局量 LAB\_00079c08，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x73db4](0x73db4.c) | `FUN_00073db4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b3ec4、FUN\_00020888、FUN\_000204c8、FUN\_00020e90、FUN\_0007568c，使用字符串 "WPS: Enrollee Nonce"，并访问全局量 LAB\_00076776，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x73dc0](0x73dc0.c) | `FUN_00073dc0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00074bf4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x73df2](0x73df2.c) | `FUN_00073df2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00074bf4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x73e28](0x73e28.c) | `FUN_00073e28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00074bf4、memcmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x73ec4](0x73ec4.c) | `FUN_00073ec4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00074bf4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x73f0e](0x73f0e.c) | `FUN_00073f0e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00074bf4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x73f26](0x73f26.c) | `FUN_00073f26` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00074bf4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x73f48](0x73f48.c) | `FUN_00073f48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020e90、FUN\_00020f7a、FUN\_0007568c、FUN\_000754d4，使用字符串 "WPS: Building WPS IE for (Re)Association Requ…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x73fcc](0x73fcc.c) | `FUN_00073fcc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020e90、FUN\_00020f7a、FUN\_0007568c、FUN\_00075504，使用字符串 "WPS: Building WPS IE for (Re)Association Resp…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7404c](0x7404c.c) | `FUN_0007404c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020e90、FUN\_0007568c、FUN\_000754d4、FUN\_00075538，使用字符串 "WPS: Building WPS IE for Probe Request"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x74158](0x74158.c) | `FUN_00074158` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f40、free，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x74172](0x74172.c) | `FUN_00074172` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00074bf4、snprintf、FUN\_0007494c、malloc、FUN\_000201d2，使用字符串 "wps\_state=unconfigured "，并访问全局量 LAB\_00074198，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x74330](0x74330.c) | `FUN_00074330` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "Unknown"，并访问全局量 PTR\_s\_No\_Error\_0012083c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x74348](0x74348.c) | `FUN_00074348` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000208a8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x74356](0x74356.c) | `FUN_00074356` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_000b12a8、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x743e8](0x743e8.c) | `FUN_000743e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00074348、FUN\_00020888、FUN\_000b10c2、FUN\_000b1116、FUN\_00021044，使用字符串 "WPS: Own DH private key not available"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x745a0](0x745a0.c) | `FUN_000745a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b12d4、FUN\_000208e8、FUN\_000208a8，使用字符串 "WPS: Device Password"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x74658](0x74658.c) | `FUN_00074658` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_00020e90、FUN\_00020888、FUN\_00020f7a、memcpy，使用字符串 "WPS: No Encrypted Settings received"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x74714](0x74714.c) | `FUN_00074714` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ebfbc，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x74764](0x74764.c) | `FUN_00074764` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00074714，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x74788](0x74788.c) | `FUN_00074788` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b3ec4、FUN\_000ebfbc、FUN\_00074714，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x747c4](0x747c4.c) | `FUN_000747c4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x747f0](0x747f0.c) | `FUN_000747f0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x13c、0x144，反编译提示：通过 param\_1 + 0x13c 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x74836](0x74836.c) | `FUN_00074836` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x13c、0x144，反编译提示：通过 param\_1 + 0x13c 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x74874](0x74874.c) | `FUN_00074874` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x13c、0x144，反编译提示：通过 param\_1 + 0x13c 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x748b2](0x748b2.c) | `FUN_000748b2` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x13c、0x000748c0、0x144，反编译提示：通过 param\_1 + 0x13c 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000748c0） 按原厂 ELF（Thumb）反汇编至警告点：0x748c0: 0x748b2 ldr.w r3, \[r0, #0x13c\]；0x748c0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x748c4](0x748c4.c) | `FUN_000748c4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x13c、0x000748d2、0x144，反编译提示：通过 param\_1 + 0x13c 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000748d2） 按原厂 ELF（Thumb）反汇编至警告点：0x748d2: 0x748c4 ldr.w r3, \[r0, #0x13c\]；0x748d2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x748d6](0x748d6.c) | `FUN_000748d6` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x13c、0x000748e4、0x144，反编译提示：通过 param\_1 + 0x13c 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000748e4） 按原厂 ELF（Thumb）反汇编至警告点：0x748e4: 0x748d6 ldr.w r3, \[r0, #0x13c\]；0x748e4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x748fa](0x748fa.c) | `FUN_000748fa` | 内部函数：作为内部辅助例程执行数据处理；调用 atoi、strchr、FUN\_0001f8f2，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7494c](0x7494c.c) | `FUN_0007494c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%u-%08X-%u"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x74990](0x74990.c) | `FUN_00074990` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b079c，操作全局量 DAT\_00120a34、UNK\_00120a44，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x74a08](0x74a08.c) | `FUN_00074a08` | 内部函数：作为内部辅助例程执行数据处理；调用 strstr，使用字符串 "ethernet"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x74b14](0x74b14.c) | `FUN_00074b14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020e90、FUN\_0007568c、FUN\_0007583c、FUN\_00075870，使用字符串 "WPS: Building Message WSC\_ACK"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x74b7c](0x74b7c.c) | `FUN_00074b7c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020e90、FUN\_0007568c、FUN\_0007583c、FUN\_00075870，使用字符串 "WPS: Building Message WSC\_NACK"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x74bf4](0x74bf4.c) | `FUN_00074bf4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000204c8、FUN\_00020888、attribute、Name，使用字符串 "WPS: Invalid message - %lu bytes remaining"，并访问全局量 LAB\_00074c26，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x75350](0x75350.c) | `FUN_00075350` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x75362](0x75362.c) | `FUN_00075362` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x75370](0x75370.c) | `FUN_00075370` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x75388](0x75388.c) | `FUN_00075388` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00075370，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7538e](0x7538e.c) | `FUN_0007538e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020f5e、FUN\_00020fc0、FUN\_000b1116、FUN\_000b0ed8，使用字符串 "WPS: \* Public Key"，并访问全局量 LAB\_00075406，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x754d4](0x754d4.c) | `FUN_000754d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00075350、FUN\_00075362，使用字符串 "WPS: \* Request Type"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75504](0x75504.c) | `FUN_00075504` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、Type、FUN\_00075350、FUN\_00075362，使用字符串 "WPS: \* Response Type (%d)"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75538](0x75538.c) | `FUN_00075538` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、Methods、FUN\_00075350，使用字符串 "WPS: \* Config Methods (%x)"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7556c](0x7556c.c) | `FUN_0007556c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00075350、FUN\_00075388，使用字符串 "WPS: \* UUID-E"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x755b0](0x755b0.c) | `FUN_000755b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、ID、FUN\_00075350，使用字符串 "WPS: \* Device Password ID (%d)"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x755e4](0x755e4.c) | `FUN_000755e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、Error、FUN\_00075350，使用字符串 "WPS: \* Configuration Error (%d)"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75618](0x75618.c) | `FUN_00075618` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000b12a8、FUN\_00075350、FUN\_00075370，使用字符串 "WPS: Last message not available for building …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7568c](0x7568c.c) | `FUN_0007568c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、Version、FUN\_00075350、FUN\_00075362，使用字符串 "WPS: \* Version (hardcoded 0x10)"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x756cc](0x756cc.c) | `FUN_000756cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00075350、FUN\_00020f7a、FUN\_000204c8、Version2、FUN\_00075362，使用字符串 "WPS: \* Version2 (0x%x)"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7583c](0x7583c.c) | `FUN_0007583c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、Type、FUN\_00075350、FUN\_00075362，使用字符串 "WPS: \* Message Type (%d)"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75870](0x75870.c) | `FUN_00075870` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00075350、FUN\_00075388，使用字符串 "WPS: \* Enrollee Nonce"，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x758a4](0x758a4.c) | `FUN_000758a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00075350、FUN\_00075388，使用字符串 "WPS: \* Registrar Nonce"，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x758d8](0x758d8.c) | `FUN_000758d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、Flags、FUN\_00075350，使用字符串 "WPS: \* Authentication Type Flags (0x%x)"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75908](0x75908.c) | `FUN_00075908` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、Flags、FUN\_00075350，使用字符串 "WPS: \* Encryption Type Flags (0x%x)"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75938](0x75938.c) | `FUN_00075938` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00075350、FUN\_00075362，使用字符串 "WPS: \* Connection Type Flags"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75968](0x75968.c) | `FUN_00075968` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00075350，使用字符串 "WPS: \* Association State"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75998](0x75998.c) | `FUN_00075998` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000b12d4、FUN\_00075350、FUN\_00075370，使用字符串 "WPS: \* Key Wrap Authenticator"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x759ec](0x759ec.c) | `FUN_000759ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_00020f7a、memset、FUN\_00075350、FUN\_000b3ec4，使用字符串 "WPS: \* Encrypted Settings"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x75a7c](0x75a7c.c) | `FUN_00075a7c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_00075362、FUN\_00020f7a、FUN\_00075388、FUN\_00020f40，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x75af0](0x75af0.c) | `FUN_00075af0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、Address、FUN\_00075350、FUN\_00075388，使用字符串 "WPS: \* MAC Address (%02x:%02x:%02x:%02x:%02x…"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75ba4](0x75ba4.c) | `FUN_00075ba4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000208cc、memcpy，使用字符串 "WPS: Credential did not include SSID"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x75bf0](0x75bf0.c) | `FUN_00075bf0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "WPS: Credential did not include MAC Address"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x75c3c](0x75c3c.c) | `FUN_00075c3c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000208a8、memcpy，使用字符串 "WPS: Credential did not include Network Key"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x75d10](0x75d10.c) | `FUN_00075d10` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b12a8、FUN\_000252fa、FUN\_000204c8，使用字符串 "WPS: No Authenticator attribute included"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x75d7c](0x75d7c.c) | `FUN_00075d7c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b12d4、FUN\_000252fa、FUN\_000204c8，使用字符串 "WPS: No KWA in decrypted attribute"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x75dd8](0x75dd8.c) | `FUN_00075dd8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00075ba4、FUN\_00075c3c、FUN\_00075bf0、FUN\_0001fc9a，使用字符串 "WPS: Process Credential"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x75ea8](0x75ea8.c) | `FUN_00075ea8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、memset、FUN\_00075ba4、FUN\_00075c3c、FUN\_00075bf0，使用字符串 "WPS: Processing AP Settings"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x75f64](0x75f64.c) | `FUN_00075f64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x75f76](0x75f76.c) | `FUN_00075f76` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75f92](0x75f92.c) | `FUN_00075f92` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00075f64、FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x75faa](0x75faa.c) | `FUN_00075faa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00075f64、strlen、FUN\_00075f92、FUN\_00075f76，使用字符串 "WPS: \* Manufacturer"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x75ff0](0x75ff0.c) | `FUN_00075ff0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00075f64、strlen、FUN\_00075f92、FUN\_00075f76，使用字符串 "WPS: \* Model Name"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76038](0x76038.c) | `FUN_00076038` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00075f64、strlen、FUN\_00075f92、FUN\_00075f76，使用字符串 "WPS: \* Model Number"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76080](0x76080.c) | `FUN_00076080` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00075f64、strlen、FUN\_00075f92、FUN\_00075f76，使用字符串 "WPS: \* Serial Number"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x760c8](0x760c8.c) | `FUN_000760c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00075f64、FUN\_00075f76，使用字符串 "WPS: \* Primary Device Type"，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x760fc](0x760fc.c) | `FUN_000760fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00075f64、FUN\_00075f76，使用字符串 "WPS: \* Secondary Device Type"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76140](0x76140.c) | `FUN_00076140` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020888、FUN\_00075f64、FUN\_00075f76，使用字符串 "WPS: \* Requested Device Type"，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76190](0x76190.c) | `FUN_00076190` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00075f64、strlen、FUN\_00075f92、FUN\_00075f76，使用字符串 "WPS: \* Device Name"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x761d8](0x761d8.c) | `FUN_000761d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00075faa、FUN\_00075ff0、FUN\_00076038、FUN\_00076080、FUN\_000760c8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7622c](0x7622c.c) | `FUN_0007622c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00075f64、FUN\_00020f7a，使用字符串 "WPS: \* OS Version"，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76270](0x76270.c) | `FUN_00076270` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020888、FUN\_00075f64、FUN\_00075f76，使用字符串 "WPS: \* Vendor Extension M1"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x762b0](0x762b0.c) | `FUN_000762b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、Bands、FUN\_00075350、FUN\_00075362，使用字符串 "WPS: \* RF Bands (%x)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x762c0](0x762c0.c) | `FUN_000762c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020888、FUN\_00075f64、FUN\_00075f76，使用字符串 "WPS: \* Vendor Extension"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x76310](0x76310.c) | `FUN_00076310` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020888、FUN\_00075f64、FUN\_00075f76，使用字符串 "WPS: \* Application Extension"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76354](0x76354.c) | `FUN_00076354` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000208cc、free、FUN\_0001fd2a、FUN\_0007494c、FUN\_000204c8，使用字符串 "WPS: No Manufacturer received"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x764ac](0x764ac.c) | `FUN_000764ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "WPS: No OS Version received"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x764d8](0x764d8.c) | `FUN_000764d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "WPS: Multi-AP extension value %02x"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x764ec](0x764ec.c) | `FUN_000764ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "WPS: No RF Bands received"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76518](0x76518.c) | `FUN_00076518` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN\_00020f40，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76554](0x76554.c) | `FUN_00076554` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x76566](0x76566.c) | `FUN_00076566` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_000204c8，使用字符串 "WPS: No Enrollee Nonce received"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76590](0x76590.c) | `FUN_00076590` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x77a40](0x77a40.c) | `FUN_00077a40` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "s.tmp"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x77a66](0x77a66.c) | `FUN_00077a66` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x77a84](0x77a84.c) | `FUN_00077a84` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x280、0x480。 | 已确认（静态）、重点复核 | — |
| [0x77aca](0x77aca.c) | `FUN_00077aca` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "WPS: Update local configuration based on the …"，并访问全局量 LAB\_00077ad8，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00077b06） 按原厂 ELF（Thumb）反汇编至警告点：0x77b06: 0x77af4 ldr.w r3, \[r2, #0x138\]；0x77b06 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x77b20](0x77b20.c) | `FUN_00077b20` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN\_000204c8、FUN\_00020888、free、FUN\_00077a66，使用字符串 "WPS: Removing PBC session for addr=%02x:%02x:…"，并访问全局量 LAB\_00077b6e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x77bbc](0x77bbc.c) | `FUN_00077bbc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x77bce](0x77bce.c) | `FUN_00077bce` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、ID、FUN\_00077bbc，使用字符串 "WPS: \* Device Password ID (%d)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x77c14](0x77c14.c) | `FUN_00077c14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、memcmp、FUN\_00020888，使用字符串 "WPS: Remove authorized MAC %02x:%02x:%02x:%02…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x77e40](0x77e40.c) | `FUN_00077e40` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00077a66、memcmp、FUN\_000204c8，使用字符串 "WPS: Skip PBC overlap due to selected Enrolle…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x77e78](0x77e78.c) | `FUN_00077e78` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_000204c8，使用字符串 "WPS: No Registrar Nonce received"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x77ea4](0x77ea4.c) | `FUN_00077ea4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、memcmp、FUN\_00020888，使用字符串 "WPS: Add authorized MAC %02x:%02x:%02x:%02x:%…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x77f2c](0x77f2c.c) | `FUN_00077f2c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00077a84、FUN\_000204c8、Methods、FUN\_00077bbc，使用字符串 "WPS: \* Selected Registrar Config Methods (%x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x77f88](0x77f88.c) | `FUN_00077f88` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、State、FUN\_00077bbc、FUN\_00020f7a，使用字符串 "WPS: \* Wi-Fi Protected Setup State (%d)"。 | 已确认（静态）、重点复核 | — |
| [0x77fc0](0x77fc0.c) | `FUN_00077fc0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x77fdc](0x77fdc.c) | `FUN_00077fdc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00077bbc、FUN\_00077fc0，使用字符串 "WPS: \* UUID-R"，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78010](0x78010.c) | `FUN_00078010` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00077bbc、FUN\_00020f7a，使用字符串 "WPS: \* AP Setup Locked"。 | 已确认（静态）、重点复核 | — |
| [0x78040](0x78040.c) | `FUN_00078040` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00077bbc、FUN\_00020f7a，使用字符串 "WPS: \* Selected Registrar"。 | 已确认（静态）、重点复核 | — |
| [0x78070](0x78070.c) | `FUN_00078070` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、Index、FUN\_00077bbc、FUN\_00020f7a、FUN\_000208cc，使用字符串 "WPS: \* Network Index (1)"，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7817c](0x7817c.c) | `FUN_0007817c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00024f92、FUN\_000252ba、FUN\_00077a40、free、memcmp，操作全局量 LAB\_000781ee、DAT\_00000078，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x78248](0x78248.c) | `FUN_00078248` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020e90、FUN\_0007568c、FUN\_0007583c、FUN\_00075870，使用字符串 "WPS: Building Message M2D"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7835c](0x7835c.c) | `FUN_0007835c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN\_000252ba、free、strdup，操作全局量 LAB\_0007838e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x78408](0x78408.c) | `FUN_00078408` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f92、FUN\_000204c8、FUN\_00020888、session、FUN\_00077a40，使用字符串 "WPS: Checking active PBC sessions for overlap"，并访问全局量 LAB\_00078492，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78518](0x78518.c) | `FUN_00078518` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00077a66，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78542](0x78542.c) | `FUN_00078542` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_00078518、FUN\_000204c8、FUN\_0007568c、FUN\_00077f88，使用字符串 "WPS: Build Beacon IEs"，并访问全局量 LAB\_00078600，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x787b8](0x787b8.c) | `FUN_000787b8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000202fa、free、FUN\_00076518，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x78820](0x78820.c) | `FUN_00078820` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000257a0、FUN\_000787b8、FUN\_00020f5e、FUN\_000202fa、free，操作全局量 LAB\_0007981c\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x78864](0x78864.c) | `FUN_00078864` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、FUN\_00020fe8、free、memcpy、FUN\_00025314，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78914](0x78914.c) | `FUN_00078914` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020888、FUN\_00074bf4、FUN\_000204c8、FUN\_000252ba、memcpy，使用字符串 "WPS: Probe Request with WPS data received"，并访问全局量 LAB\_00078940，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78a80](0x78a80.c) | `FUN_00078a80` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x00078a8e，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00078a8e） 按原厂 ELF（Thumb）反汇编至警告点：0x78a8e: 0x78a82 ldr r4, \[r0, #0xc\]；0x78a86 mov ip, r4；0x78a8e bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x78a98](0x78a98.c) | `FUN_00078a98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_00078070、FUN\_00077bbc、FUN\_00077fc0、FUN\_00020f5e，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78ae4](0x78ae4.c) | `FUN_00078ae4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、memset、memcpy、x、FUN\_000b40f0，使用字符串 "WPS: \* Credential"，并访问全局量 LAB\_00078b14，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78ed4](0x78ed4.c) | `thunk_FUN_00078542` | 实现 thunk\_FUN\_00078542：处理相关业务逻辑；调用 FUN\_00020e90、FUN\_00078518、FUN\_000204c8、FUN\_0007568c、FUN\_00077f88，使用字符串 "WPS: Build Beacon IEs"，并访问全局量 LAB\_00078600，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78ed8](0x78ed8.c) | `FUN_00078ed8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020888、FUN\_00077a84、selected、FUN\_00078542，使用字符串 "WPS: Selected registrar information changed"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x78fd8](0x78fd8.c) | `FUN_00078fd8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00077a66、FUN\_00077c14、FUN\_000202fa、free、FUN\_00078ed8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x79030](0x79030.c) | `FUN_00079030` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f92、FUN\_00020888、FUN\_00078fd8，使用字符串 "WPS: Expired PIN for UUID"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x79714](0x79714.c) | `FUN_00079714` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_00020888、FUN\_00078fd8，使用字符串 "WPS: Invalidated PIN for UUID"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x79768](0x79768.c) | `FUN_00079768` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_000204c8、FUN\_00079714，使用字符串 "WPS: Invalidating used wildcard PIN"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x797b8](0x797b8.c) | `FUN_000797b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252fa、FUN\_00020888、FUN\_00078fd8，使用字符串 "WPS: Invalidated PIN for UUID"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x79844](0x79844.c) | `FUN_00079844` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00077c14、FUN\_00078ed8，操作全局量 DAT\_000f17bc，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7986c](0x7986c.c) | `FUN_0007986c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000748c4、FUN\_00079844，使用字符串 "WPS: PBC timed out - disable PBC mode"。 | 已确认（静态）、重点复核 | — |
| [0x7988c](0x7988c.c) | `FUN_0007988c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000257a0、FUN\_00079844，使用字符串 "WPS: PBC completed - stopping PBC mode"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x000748f6） 警告地址 0x748f6 不在本函数范围 \[0x7988c, 0x798bc) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x798bc](0x798bc.c) | `FUN_000798bc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、FUN\_00025314、FUN\_00024f92、FUN\_000204c8、FUN\_00078fd8，使用字符串 "WPS: Invalidate previously configured wildcar…"，并访问全局量 DAT\_000f17bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x79a9c](0x79a9c.c) | `FUN_00079a9c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000257a0、FUN\_00078ed8，使用字符串 "WPS: PIN completed using internal Registrar"，并访问全局量 LAB\_0007981c\_1，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x79ac8](0x79ac8.c) | `FUN_00079ac8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00079a9c、FUN\_00077b20、FUN\_0007988c、FUN\_00024f92、FUN\_000797b8，使用字符串 "WPS: Invalidated wildcard PIN"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x79b30](0x79b30.c) | `FUN_00079b30` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00079a9c、FUN\_000797b8、FUN\_0007986c、FUN\_000257a0，使用字符串 "WPS: PIN is set - cancelling it"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a614](0x7a614.c) | `FUN_0007a614` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、state、FUN\_00074bf4、memcmp、FUN\_0007835c，使用字符串 "WPS: Received WSC\_Done"，并访问全局量 LAB\_0007a63c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7a9dc](0x7a9dc.c) | `FUN_0007a9dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、free、FUN\_00025314，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ab94](0x7ab94.c) | `FUN_0007ab94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、FUN\_00020888，使用字符串 "EAP-IKEV2: Derived Session-Id"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7ac00](0x7ac00.c) | `FUN_0007ac00` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "EAP-IKEV2: %s -&gt; %s"，并访问全局量 DAT\_00124ac4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7ac34](0x7ac34.c) | `FUN_0007ac34` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000c5700、FUN\_00020f7a、memcpy、FUN\_0007c310，使用字符串 "EAP-IKEV2: Generating Response"，并访问全局量 LAB\_0007acae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7ae34](0x7ae34.c) | `FUN_0007ae34` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c5680、FUN\_000c5784、FUN\_0007c228、FUN\_000204c8、Length，使用字符串 "EAP-IKEV2: The message should have included i…"，并访问全局量 LAB\_0007ae50，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7b098](0x7b098.c) | `FUN_0007b098` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000858ac、free、strcmp，使用字符串 "IKEV2"，并访问全局量 LAB\_0007aa64\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7b0f4](0x7b0f4.c) | `FUN_0007b0f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020888，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7b102](0x7b102.c) | `FUN_0007b102` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020f7a，使用字符串 "IKEV2: Adding HDR"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7b150](0x7b150.c) | `FUN_0007b150` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x7b162](0x7b162.c) | `FUN_0007b162` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x7b17a](0x7b17a.c) | `FUN_0007b17a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020f7a、FUN\_0007b162，使用字符串 "IKEV2: Adding IDr payload"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7b1f0](0x7b1f0.c) | `FUN_0007b1f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020f7a、FUN\_0007b150，使用字符串 "IKEV2: Adding Notification payload"，并访问全局量 LAB\_0007b20c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7b2a8](0x7b2a8.c) | `FUN_0007b2a8` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x7b2f8](0x7b2f8.c) | `FUN_0007b2f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、message、FUN\_00020888、x、length，使用字符串 "IKEV2: Received message (len %lu)"，并访问全局量 LAB\_0007b316，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7bae8](0x7bae8.c) | `FUN_0007bae8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020e90、FUN\_0007b102、FUN\_0007b17a、FUN\_000204c8、FUN\_0007c35e，使用字符串 "IKEV2: Adding AUTH payload"，并访问全局量 LAB\_0007bc9a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7c168](0x7c168.c) | `FUN_0007c168` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、FUN\_0007c3b0、free、FUN\_000208a8，使用字符串 "EAP-IKEV2: KEYMAT"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7c1f8](0x7c1f8.c) | `FUN_0007c1f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c5700、FUN\_000204c8，使用字符串 "EAP-IKEV2: Failed to allocate memory for frag…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7c228](0x7c228.c) | `FUN_0007c228` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007c2f0、FUN\_0007c310、FUN\_000252fa、FUN\_000204c8、FUN\_00020888，使用字符串 "EAP-IKEV2: Unknown INTEG transform / cannot v…"，并访问全局量 LAB\_0007c24a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7c2f0](0x7c2f0.c) | `FUN_0007c2f0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00125e38，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7c310](0x7c310.c) | `FUN_0007c310` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b1212、FUN\_000b128c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7c35e](0x7c35e.c) | `FUN_0007c35e` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00125e50，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7c37c](0x7c37c.c) | `FUN_0007c37c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b11e6、FUN\_000b1260，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7c3b0](0x7c3b0.c) | `FUN_0007c3b0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007c35e、FUN\_0007c37c、memcpy，操作全局量 LAB\_0007c3c6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7c44e](0x7c44e.c) | `FUN_0007c44e` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00125e68，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7c470](0x7c470.c) | `FUN_0007c470` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000b0d70、FUN\_000b0e80、FUN\_000b0ebe，使用字符串 "IKEV2: Unsupported encr alg %d"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7c4e0](0x7c4e0.c) | `FUN_0007c4e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000b0d70、FUN\_000b0e9e、FUN\_000b0ebe，使用字符串 "IKEV2: Unsupported encr alg %d"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7c550](0x7c550.c) | `FUN_0007c550` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000204c8、header，使用字符串 "IKEV2: Unexpected extra data after payloads"，并访问全局量 LAB\_0007c598，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7c6dc](0x7c6dc.c) | `FUN_0007c6dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007c35e、FUN\_000252ba、memcpy、FUN\_0007c37c、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7c7fa](0x7c7fa.c) | `FUN_0007c7fa` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007c44e、FUN\_0007c2f0、FUN\_000204c8、FUN\_0007c310、FUN\_000252fa，使用字符串 "IKEV2: No Encrypted payload in SA\_AUTH"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7c928](0x7c928.c) | `FUN_0007c928` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7c93c](0x7c93c.c) | `FUN_0007c93c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_0007c44e、FUN\_0007c2f0、FUN\_00020f7a、FUN\_000b3ec4，使用字符串 "IKEV2: Adding Encrypted payload"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7ca94](0x7ca94.c) | `FUN_0007ca94` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7cab8](0x7cab8.c) | `FUN_0007cab8` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x7caf8](0x7caf8.c) | `FUN_0007caf8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007cab8、malloc、FUN\_0007c3b0、memcpy、FUN\_000208a8，使用字符串 "IKEV2: SK\_d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7cca0](0x7cca0.c) | `FUN_0007cca0` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x7ccc0](0x7ccc0.c) | `FUN_0007ccc0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008451a、FUN\_000252ba、FUN\_0007d9a4、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7cd04](0x7cd04.c) | `FUN_0007cd04` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7cd20](0x7cd20.c) | `FUN_0007cd20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000c5700、FUN\_00020f7a、FUN\_0007cd04、FUN\_00020f40，使用字符串 "EAP-TNC: Sending out %lu bytes (%lu more to s…"，并访问全局量 LAB\_00125e80，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7ce04](0x7ce04.c) | `FUN_0007ce04` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c5680、FUN\_000204c8、frame、FUN\_000c5784、Length，使用字符串 "EAP-TNC: Invalid frame (pos=%p len=%lu)"，并访问全局量 LAB\_0007ce60，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7d18c](0x7d18c.c) | `FUN_0007d18c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000858ac、free、strcmp，使用字符串 "TNC"，并访问全局量 DAT\_00172524，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7d200](0x7d200.c) | `FUN_0007d200` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "TNC: TNC\_TNCC\_RequestHandshakeRetry"，并访问全局量 DAT\_001724c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7d22c](0x7d22c.c) | `FUN_0007d22c` | 内部函数：作为内部辅助例程执行数据处理；调用 strstr、strtoul，使用字符串 "&lt;Type&gt;"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7d254](0x7d254.c) | `FUN_0007d254` | 内部函数：作为内部辅助例程执行数据处理；调用 strstr、strlen、FUN\_000c076c、FUN\_000204c8，使用字符串 "&lt;Base64&gt;"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7d2a8](0x7d2a8.c) | `FUN_0007d2a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、TNC\_TNCC\_ReportMessageTypes、free、FUN\_00025314，使用字符串 "TNC: TNC\_TNCC\_ReportMessageTypes(imcID=%lu ty…"，并访问全局量 DAT\_001724c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7d314](0x7d314.c) | `FUN_0007d314` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x7d326](0x7d326.c) | `FUN_0007d326` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x7d340](0x7d340.c) | `FUN_0007d340` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x7d34e](0x7d34e.c) | `FUN_0007d34e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、TNC\_IMC\_NotifyConnectionChange，使用字符串 "TNC: Calling TNC\_IMC\_NotifyConnectionChange(%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7d38c](0x7d38c.c) | `FUN_0007d38c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、TNC\_TNCC\_BindFunction、strcmp，使用字符串 "TNC: TNC\_TNCC\_BindFunction(imcID=%lu, functio…"，并访问全局量 DAT\_001724c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7d438](0x7d438.c) | `FUN_0007d438` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000204c8、TNC\_TNCC\_SendMessage、FUN\_000208cc、FUN\_000c0726、free，使用字符串 "TNC: TNC\_TNCC\_SendMessage(imcID=%lu connectio…"，并访问全局量 DAT\_001724c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7d4d4](0x7d4d4.c) | `FUN_0007d4d4` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x7d4ec](0x7d4ec.c) | `FUN_0007d4ec` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x7d53c](0x7d53c.c) | `FUN_0007d53c` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7d54c](0x7d54c.c) | `FUN_0007d54c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7d578](0x7d578.c) | `FUN_0007d578` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、snprintf，使用字符串 "&lt;?xml version="1.0"?&gt; &lt;TNCCS-Batch BatchId="%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7d5a0](0x7d5a0.c) | `FUN_0007d5a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、strcpy，使用字符串 " &lt;/TNCCS-Batch&gt;"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7d5bc](0x7d5bc.c) | `FUN_0007d5bc` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000208cc、FUN\_0001fd2a、strstr、atoi、FUN\_000204c8，使用字符串 "TNC: Received IF-TNCCS message"，并访问全局量 LAB\_0007d5f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7d928](0x7d928.c) | `FUN_0007d928` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、dlclose、free，使用字符串 "TNC: Calling TNC\_IMC\_Terminate for IMC \\'%s\\'"，并访问全局量 DAT\_001724c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7d9a4](0x7d9a4.c) | `FUN_0007d9a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、FUN\_00025212、FUN\_000204c8、FUN\_0007d928、strncmp，使用字符串 "/etc/tnc\_config"，并访问全局量 LAB\_0007d9ca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7dca4](0x7dca4.c) | `FUN_0007dca4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00020888、FUN\_000204c8、FUN\_000250fc、FUN\_00020e90、FUN\_0007d314，使用字符串 "TNC: SoH Request"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7e16c](0x7e16c.c) | `FUN_0007e16c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008147c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7e182](0x7e182.c) | `FUN_0007e182` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007e16c、FUN\_000252ba、FUN\_000814d0，操作全局量 LAB\_0007df30\_1、LAB\_0007df46\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7e2b8](0x7e2b8.c) | `FUN_0007e2b8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000252ba、FUN\_00083bdc、memcpy、FUN\_00083c4c，使用字符串 "IEEE 802.1X: External notification - Create M…"，并访问全局量 LAB\_0007e34c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7e448](0x7e448.c) | `FUN_0007e448` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、FUN\_0007e182、memcpy、FUN\_00081018、FUN\_0007e16c，操作全局量 LAB\_0007e4e0、LAB\_0007e49c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7e4e8](0x7e4e8.c) | `FUN_0007e4e8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7e57c](0x7e57c.c) | `FUN_0007e57c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_00080ba2、FUN\_00080e08、free，使用字符串 "CP: CP entering state ABANDON"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7e734](0x7e734.c) | `FUN_0007e734` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_00082290、free，使用字符串 "CP: CP entering state INIT"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7e784](0x7e784.c) | `FUN_0007e784` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000257a0、free，使用字符串 "CP: state machine removed"，并访问全局量 LAB\_0007ec2c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7e7d8](0x7e7d8.c) | `FUN_0007e7d8` | 将 0 写入 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x7e7e4](0x7e7e4.c) | `FUN_0007e7e4` | 将 2 写入 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x7e7ea](0x7e7ea.c) | `FUN_0007e7ea` | 将 3 写入 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x7e7f0](0x7e7f0.c) | `FUN_0007e7f0` | 将 1 写入 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x7e7f6](0x7e7f6.c) | `FUN_0007e7f6` | 将 param\_2 写入 param\_1 偏移 0xd 处的字段。 | 已注释 | — |
| [0x7e7fa](0x7e7fa.c) | `FUN_0007e7fa` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7e800](0x7e800.c) | `FUN_0007e800` | 将 param\_2 写入 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x7e804](0x7e804.c) | `FUN_0007e804` | 将 1 写入 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x7e80c](0x7e80c.c) | `FUN_0007e80c` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7e820](0x7e820.c) | `FUN_0007e820` | 将 param\_2 写入 param\_1 偏移 0x34 处的字段。 | 已注释 | — |
| [0x7e826](0x7e826.c) | `FUN_0007e826` | 将 param\_2 写入 param\_1 偏移 0x35 处的字段。 | 已注释 | — |
| [0x7e82c](0x7e82c.c) | `FUN_0007e82c` | 将 param\_2 写入 param\_1 偏移 0x36 处的字段。 | 已注释 | — |
| [0x7e832](0x7e832.c) | `FUN_0007e832` | 将 param\_2 写入 param\_1 偏移 0x37 处的字段。 | 已注释 | — |
| [0x7e838](0x7e838.c) | `FUN_0007e838` | 将 param\_2 写入 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x7e83e](0x7e83e.c) | `FUN_0007e83e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000257a0、FUN\_000256e6，操作全局量 LAB\_0007ec32\_1。 | 已确认（静态）、重点复核 | — |
| [0x7e864](0x7e864.c) | `FUN_0007e864` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007e734、FUN\_000204c8、FUN\_0008224c、FUN\_00082288、FUN\_00082290，使用字符串 "CP: CP entering state ALLOWED"，并访问全局量 LAB\_0007e6b8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7eb3c](0x7eb3c.c) | `FUN_0007eb3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba、FUN\_000204c8、FUN\_00082198、FUN\_000821d4、FUN\_00082190，使用字符串 "CP-%s: out of memory"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7ec34](0x7ec34.c) | `FUN_0007ec34` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7ec44](0x7ec44.c) | `FUN_0007ec44` | 直接返回常量 1。 | 已注释 | — |
| [0x7ec48](0x7ec48.c) | `FUN_0007ec48` | 返回表达式 \*(int \*)(param\_1 + 0x20) + 0x23U &amp; 0xfffffffc 的值。 | 已注释 | — |
| [0x7ec52](0x7ec52.c) | `FUN_0007ec52` | 返回表达式 \*(int \*)(param\_1 + 0x58) != param\_1 + 0x58 的值。 | 已注释 | — |
| [0x7ec60](0x7ec60.c) | `FUN_0007ec60` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ec8e](0x7ec8e.c) | `FUN_0007ec8e` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ecb4](0x7ecb4.c) | `FUN_0007ecb4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x138，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ece8](0x7ece8.c) | `FUN_0007ece8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00171924，根据条件分支处理，读写参数对象字段，使用常量 0x138、0xfffffffc。 | 已确认（静态）、重点复核 | — |
| [0x7ed20](0x7ed20.c) | `FUN_0007ed20` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00128cf8，根据条件分支处理，读写参数对象字段，使用常量 0x138、0xfffffffc。 | 已确认（静态）、重点复核 | — |
| [0x7ed9c](0x7ed9c.c) | `FUN_0007ed9c` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7edba](0x7edba.c) | `FUN_0007edba` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ede6](0x7ede6.c) | `FUN_0007ede6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007edba，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7ee02](0x7ee02.c) | `FUN_0007ee02` | 调用 memcmp 逐字节比较两段内存。 | 已注释 | — |
| [0x7ee12](0x7ee12.c) | `FUN_0007ee12` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、memcmp，使用字符串 "KaY: participant is not found"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7ee54](0x7ee54.c) | `FUN_0007ee54` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007ed20、FUN\_000204c8、FUN\_00020f7a、FUN\_0008213c、FUN\_00020888，使用字符串 "KaY: ICV Indicator"，并访问全局量 DAT\_00128cf8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7eef0](0x7eef0.c) | `FUN_0007eef0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007e7e4、FUN\_0007e7ea、FUN\_0007e83e，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7ef92](0x7ef92.c) | `FUN_0007ef92` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001faa0，操作全局量 DAT\_001724e8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7efac](0x7efac.c) | `FUN_0007efac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0007ef92，使用字符串 "Live Peer List parameter set"，并访问全局量 LAB\_0007efd8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7f0ec](0x7f0ec.c) | `FUN_0007f0ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007ed9c、FUN\_00082344，操作全局量 LAB\_0007f124，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7f132](0x7f132.c) | `FUN_0007f132` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000250fc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f14e](0x7f14e.c) | `FUN_0007f14e` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_0007f132、FUN\_000204c8、Length，使用字符串 "KaY: Could not update mi"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7f1c4](0x7f1c4.c) | `FUN_0007f1c4` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x7f200](0x7f200.c) | `FUN_0007f200` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007ef92、FUN\_0007f1c4、FUN\_000204c8，使用字符串 "\\tMI: %s MN: %d SCI: %s"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7f22c](0x7f22c.c) | `FUN_0007f22c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0007ef92、FUN\_0007f1c4、snprintf，使用字符串 "ieee8021XKayMkaPeerListMI=%s ieee8021XKayMkaP…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7f2a0](0x7f2a0.c) | `FUN_0007f2a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "KaY: principal participant is not found"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7f2d0](0x7f2d0.c) | `FUN_0007f2d0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7f2f2](0x7f2f2.c) | `FUN_0007f2f2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00082534、FUN\_000824b4、FUN\_0007f2d0、FUN\_000204c8、SA，使用字符串 "KaY: Delete receive SA(an: %hhu) of SC"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7f330](0x7f330.c) | `FUN_0007f330` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000826b4、FUN\_00082634、FUN\_0007f2d0、FUN\_000204c8、SA，使用字符串 "KaY: Delete transmit SA(an: %hhu) of SC"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7f36c](0x7f36c.c) | `FUN_0007f36c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020888，使用字符串 "Distributed SAK parameter set"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7f3e4](0x7f3e4.c) | `FUN_0007f3e4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 Length、FUN\_000204c8、FUN\_0007edba、FUN\_0007ee02、FUN\_0007e7e4，使用字符串 "KaY: MKA Use SAK Packet Body Length (%zu byte…"，并访问全局量 LAB\_0007f416，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7f6b0](0x7f6b0.c) | `FUN_0007f6b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007ece8、FUN\_00020f7a、FUN\_000b09d4、FUN\_0007f36c、FUN\_000204c8，使用字符串 "KaY: No SAK available to build Distributed SA…"，并访问全局量 DAT\_00171928，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7f798](0x7f798.c) | `FUN_0007f798` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0007ef92，使用字符串 "MACsec SAK Use parameter set"，并访问全局量 DAT\_001276a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7fb2c](0x7fb2c.c) | `FUN_0007fb2c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba、FUN\_000204c8、time，使用字符串 "KaY-%s: out of memory"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7fb74](0x7fb74.c) | `FUN_0007fb74` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007fb2c、FUN\_000204c8、FUN\_0007f200，使用字符串 "KaY: Potential peer created"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7fbac](0x7fbac.c) | `FUN_0007fbac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba、FUN\_00024f7a、FUN\_0007f1c4、FUN\_000204c8，使用字符串 "ieee802\_1x\_kay\_init\_receive\_sc"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7fc00](0x7fc00.c) | `FUN_0007fc00` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_0007f2f2、FUN\_0007ec34、FUN\_0008243c、free，使用字符串 "KaY: Delete receive SC"，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7fc50](0x7fc50.c) | `FUN_0007fc50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、MKPDU、FUN\_00020e90、FUN\_00020f7a、FUN\_00020888，使用字符串 "KaY: Encode and send an MKPDU (ifname=%s)"，并访问全局量 DAT\_00128d70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7fdc4](0x7fdc4.c) | `FUN_0007fdc4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007edba、memcmp、FUN\_0007f132、FUN\_000204c8、FUN\_0007ede6，使用字符串 "KaY: Could not update mi"，并访问全局量 LAB\_0007fe12，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7fe78](0x7fe78.c) | `FUN_0007fe78` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0007f1c4、FUN\_0007ef92、FUN\_0001faa0、FUN\_00020888，使用字符串 "MKA Basic Parameter Set"，并访问全局量 DAT\_0017251a，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7ff68](0x7ff68.c) | `FUN_0007ff68` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy、FUN\_0007fe78，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x80006](0x80006.c) | `FUN_00080006` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007e7f6、memcmp、FUN\_0007ee02、FUN\_0007e7f0、FUN\_0007e83e，使用字符串 "KaY: I am elected as key server"，并访问全局量 LAB\_000800b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x80a0c](0x80a0c.c) | `FUN_00080a0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007ecb4、FUN\_00020f7a、FUN\_0007f0ec、FUN\_000204c8、FUN\_0007f798，使用字符串 "KaY: My OLPN exhaustion"，并访问全局量 LAB\_00080ab6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x80b80](0x80b80.c) | `FUN_00080b80` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x80ba2](0x80ba2.c) | `FUN_00080ba2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007f2a0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80c04](0x80c04.c) | `FUN_00080c04` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007f2a0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80c66](0x80c66.c) | `FUN_00080c66` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007f2a0、FUN\_0007ed9c、FUN\_000252ba、FUN\_00024f7a、FUN\_000204c8，使用字符串 "KaY: Create receive SA(an: %hhu lowest\_pn: %u…"，并访问全局量 LAB\_00080cc6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x80e08](0x80e08.c) | `FUN_00080e08` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0007f2a0、FUN\_0007ed9c、FUN\_0007f330、FUN\_0007f2f2，使用字符串 "KaY: Entry into %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x80efc](0x80efc.c) | `FUN_00080efc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007f2a0、FUN\_0007ed9c、FUN\_00082670、FUN\_0007e838、FUN\_0007e83e，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80f66](0x80f66.c) | `FUN_00080f66` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007f2a0、FUN\_0007ed9c、FUN\_000824f0、FUN\_0007e826、FUN\_0007e83e，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x80fe8](0x80fe8.c) | `FUN_00080fe8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007f2a0、FUN\_0007fc50，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81018](0x81018.c) | `FUN_00081018` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、MKA、FUN\_000252ba、memcpy、FUN\_00020888，使用字符串 "PSK"，并访问全局量 DAT\_0012769c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8136c](0x8136c.c) | `FUN_0008136c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_0007ee12、FUN\_00020888、FUN\_000257a0、FUN\_0007ec34，使用字符串 "KaY: participant removed"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8147c](0x8147c.c) | `FUN_0008147c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_0008136c、FUN\_0007e784、FUN\_00082744、FUN\_000eb9d8，使用字符串 "KaY: state machine removed"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x814d0](0x814d0.c) | `FUN_000814d0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000252ba、free、FUN\_000252c2、FUN\_0007f1c4，使用字符串 "KaY: Initialize - ifname=%s addr=%02x:%02x:%0…"，并访问全局量 DAT\_00171958，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8169c](0x8169c.c) | `FUN_0008169c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 time、FUN\_000204c8、timer、FUN\_0008136c、FUN\_00020888，使用字符串 "KaY: Participant timer (ifname=%s)"，并访问全局量 LAB\_000816e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x81b3c](0x81b3c.c) | `FUN_00081b3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007ee12，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81bf8](0x81bf8.c) | `FUN_00081bf8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN\_0007f1c4、FUN\_0001faa0、FUN\_0007ef92，使用字符串 "No"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x81df0](0x81df0.c) | `FUN_00081df0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN\_0001faa0、FUN\_0007f22c，使用字符串 "ieee8021XKayMkaPartCKN="，并访问全局量 PTR\_s\_default\_00103aa1\_0x14\_00128ed4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x81ef8](0x81ef8.c) | `FUN_00081ef8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memset、FUN\_000252ba、memcpy、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81fce](0x81fce.c) | `FUN_00081fce` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x82008](0x82008.c) | `FUN_00082008` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00081fce、FUN\_00081ef8，使用字符串 "IEEE8021 EAP CAK"。 | 已确认（静态）、重点复核 | — |
| [0x8203c](0x8203c.c) | `FUN_0008203c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000252ba、FUN\_000204c8、memcpy、FUN\_00081fce、FUN\_00081ef8，使用字符串 "MKA-%s: out of memory"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8213c](0x8213c.c) | `FUN_0008213c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b2ea6、FUN\_000b2ebe、FUN\_000204c8，使用字符串 "MKA: AES-CMAC failed for ICV calculation"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8216c](0x8216c.c) | `FUN_0008216c` | 将调用转交给 FUN\_00081ef8。 | 已注释 | — |
| [0x82190](0x82190.c) | `FUN_00082190` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x82198](0x82198.c) | `FUN_00082198` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "KaY: %s params invalid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000821c4） 按原厂 ELF（Thumb）反汇编至警告点：0x821c4: 0x821b0 ldr r2, \[r3, #0x10\]；0x821c4 bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x821d4](0x821d4.c) | `FUN_000821d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "KaY: %s params invalid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00082200） 按原厂 ELF（Thumb）反汇编至警告点：0x82200: 0x821ec ldr r2, \[r3, #0x14\]；0x82200 bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x82210](0x82210.c) | `FUN_00082210` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "KaY: %s params invalid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0008223e） 按原厂 ELF（Thumb）反汇编至警告点：0x8223e: 0x82228 ldr r4, \[r3, #0x18\]；0x82238 mov r3, r4；0x8223e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x8224c](0x8224c.c) | `FUN_0008224c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "KaY: %s params invalid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0008227a） 按原厂 ELF（Thumb）反汇编至警告点：0x8227a: 0x82264 ldr r4, \[r1, #0x1c\]；0x82274 mov r1, r4；0x8227a bx r1；目标寄存器 r1 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x82288](0x82288.c) | `FUN_00082288` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x82290](0x82290.c) | `FUN_00082290` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "KaY: %s params invalid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000822bc） 按原厂 ELF（Thumb）反汇编至警告点：0x822bc: 0x822a8 ldr r2, \[r3, #0x20\]；0x822bc bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x822cc](0x822cc.c) | `FUN_000822cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "KaY: %s params invalid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000822f8） 按原厂 ELF（Thumb）反汇编至警告点：0x822f8: 0x822e4 ldr r2, \[r3, #0xc\]；0x822f8 bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x82308](0x82308.c) | `FUN_00082308` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "KaY: %s params invalid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00082336） 按原厂 ELF（Thumb）反汇编至警告点：0x82336: 0x82322 ldr r2, \[r3, #0x24\]；0x82336 bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x82344](0x82344.c) | `FUN_00082344` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "KaY: %s params invalid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00082372） 按原厂 ELF（Thumb）反汇编至警告点：0x82372: 0x8235e ldr r2, \[r3, #0x28\]；0x82372 bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x823bc](0x823bc.c) | `FUN_000823bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "KaY: %s params invalid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000823ea） 按原厂 ELF（Thumb）反汇编至警告点：0x823ea: 0x823d6 ldr r2, \[r3, #0x30\]；0x823ea bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x823f8](0x823f8.c) | `FUN_000823f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "KaY: %s params invalid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0008242c） 按原厂 ELF（Thumb）反汇编至警告点：0x8242c: 0x82412 ldr r5, \[r4, #0x34\]；0x82424 mov ip, r5；0x8242c bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x8243c](0x8243c.c) | `FUN_0008243c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "KaY: %s params invalid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0008246a） 按原厂 ELF（Thumb）反汇编至警告点：0x8246a: 0x82456 ldr r2, \[r3, #0x38\]；0x8246a bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x82478](0x82478.c) | `FUN_00082478` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "KaY: %s params invalid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000824a6） 按原厂 ELF（Thumb）反汇编至警告点：0x824a6: 0x82492 ldr r2, \[r3, #0x3c\]；0x824a6 bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x824b4](0x824b4.c) | `FUN_000824b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "KaY: %s params invalid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000824e2） 按原厂 ELF（Thumb）反汇编至警告点：0x824e2: 0x824ce ldr r2, \[r3, #0x40\]；0x824e2 bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x824f0](0x824f0.c) | `FUN_000824f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "KaY: %s params invalid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00082524） 按原厂 ELF（Thumb）反汇编至警告点：0x82524: 0x8250a ldr r4, \[r2, #0x44\]；0x8251a mov r3, r4；0x82524 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x82534](0x82534.c) | `FUN_00082534` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "KaY: %s params invalid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00082568） 按原厂 ELF（Thumb）反汇编至警告点：0x82568: 0x8254e ldr r4, \[r2, #0x48\]；0x8255e mov r3, r4；0x82568 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x82578](0x82578.c) | `FUN_00082578` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "KaY: %s params invalid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000825ac） 按原厂 ELF（Thumb）反汇编至警告点：0x825ac: 0x825a6 mov r3, r4；0x825ac bx r3；目标寄存器 r3 经寄存器传递自 r4，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x825bc](0x825bc.c) | `FUN_000825bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "KaY: %s params invalid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000825ea） 按原厂 ELF（Thumb）反汇编至警告点：0x825ea: 0x825d6 ldr r2, \[r3, #0x50\]；0x825ea bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x825f8](0x825f8.c) | `FUN_000825f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "KaY: %s params invalid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00082626） 按原厂 ELF（Thumb）反汇编至警告点：0x82626: 0x82612 ldr r2, \[r3, #0x54\]；0x82626 bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x82634](0x82634.c) | `FUN_00082634` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "KaY: %s params invalid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00082662） 按原厂 ELF（Thumb）反汇编至警告点：0x82662: 0x8264e ldr r2, \[r3, #0x58\]；0x82662 bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x82670](0x82670.c) | `FUN_00082670` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "KaY: %s params invalid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000826a4） 按原厂 ELF（Thumb）反汇编至警告点：0x826a4: 0x8268a ldr r4, \[r2, #0x5c\]；0x8269a mov r3, r4；0x826a4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x826b4](0x826b4.c) | `FUN_000826b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "KaY: %s params invalid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000826e8） 按原厂 ELF（Thumb）反汇编至警告点：0x826e8: 0x826ce ldr r4, \[r2, #0x60\]；0x826de mov r3, r4；0x826e8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x826f8](0x826f8.c) | `FUN_000826f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "KaY: %s params invalid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x82744](0x82744.c) | `FUN_00082744` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "KaY: %s params invalid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00082770） 按原厂 ELF（Thumb）反汇编至警告点：0x82770: 0x8275c ldr r2, \[r3, #8\]；0x82770 bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x829a6](0x829a6.c) | `FUN_000829a6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008147c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x829bc](0x829bc.c) | `FUN_000829bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000829a6、FUN\_000204c8、FUN\_000252ba、FUN\_000814d0，使用字符串 "%s: if\_name=%s"，并访问全局量 LAB\_00082780\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x82afc](0x82afc.c) | `FUN_00082afc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000252ba、FUN\_0008decc、key、FUN\_000208a8，使用字符串 "IEEE 802.1X: External notification - Create M…"，并访问全局量 LAB\_00082b8c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x82e96](0x82e96.c) | `FUN_00082e96` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "EAPOL: txLogoff"，并访问全局量 DAT\_00157976，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x82efc](0x82efc.c) | `FUN_00082efc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "EAPOL: EAP parameter needed"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00082f1e） 按原厂 ELF（Thumb）反汇编至警告点：0x82f1e: 0x82f10 ldr r3, \[r0, #0x48\]；0x82f1e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x82f28](0x82f28.c) | `FUN_00082f28` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x00082f4c，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00082f4c） 按原厂 ELF（Thumb）反汇编至警告点：0x82f4c: 0x82f44 ldr r3, \[r2, #0x4c\]；0x82f4c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x82f50](0x82f50.c) | `FUN_00082f50` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x00082f6c，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00082f6c） 按原厂 ELF（Thumb）反汇编至警告点：0x82f6c: 0x82f66 ldr r3, \[r2, #0x4c\]；0x82f6c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x82f74](0x82f74.c) | `FUN_00082f74` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00082f50，使用字符串 "EAPOL: SUPP\_PAE entering state DISCONNECTED"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x82fbc](0x82fbc.c) | `FUN_00082fbc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000257a0、FUN\_000256e6，使用字符串 "EAPOL: enable timer tick"，并访问全局量 LAB\_0008366a\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x83004](0x83004.c) | `FUN_00083004` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00082fbc，使用字符串 "EAPOL: SUPP\_PAE entering state CONNECTING"，并访问全局量 LAB\_0008304a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8308c](0x8308c.c) | `FUN_0008308c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "EAPOL: SUPP\_PAE entering state RESTART"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x830d8](0x830d8.c) | `FUN_000830d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000855d8，使用字符串 "EAPOL: SUPP\_BE entering state SUCCESS"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8310c](0x8310c.c) | `FUN_0008310c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_00082e96、FUN\_00082f50、FUN\_00082f74、FUN\_00083004，使用字符串 "EAPOL: SUPP\_PAE entering state LOGOFF"，并访问全局量 LAB\_000831ca，按多分支选择处理路径。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0008362c） 按原厂 ELF（Thumb）反汇编至警告点：0x8362c: 0x83620 ldrd r5, r2, \[r3, #8\]；0x83624 mov r3, r5；0x8362c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x83710](0x83710.c) | `FUN_00083710` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0008310c，使用字符串 "EAPOL: received notification from EAP state m…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83744](0x83744.c) | `FUN_00083744` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83764](0x83764.c) | `FUN_00083764` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "UNKNOWN"，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8377c](0x8377c.c) | `FUN_0008377c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 snprintf、FUN\_00084354，使用字符串 "UNKNOWN"，并访问全局量 DAT\_0012a404，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8384c](0x8384c.c) | `FUN_0008384c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "ForceAuthorized"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83910](0x83910.c) | `FUN_00083910` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、free、malloc、memcpy、FUN\_00082f50，使用字符串 "EAPOL: Workaround - fix EAPOL payload length …"，并访问全局量 LAB\_00083a10，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x83abc](0x83abc.c) | `FUN_00083abc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83ac6](0x83ac6.c) | `FUN_00083ac6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0008310c，使用字符串 "EAPOL: External notification - portEnabled=%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83afc](0x83afc.c) | `FUN_00083afc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0008310c，使用字符串 "EAPOL: External notification - portValid=%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83b24](0x83b24.c) | `FUN_00083b24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000855e0、FUN\_0008310c，使用字符串 "EAPOL: External notification - EAP success=%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83b58](0x83b58.c) | `FUN_00083b58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0008310c，使用字符串 "EAPOL: External notification - EAP fail=%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83b80](0x83b80.c) | `FUN_00083b80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00084510、FUN\_00084514、FUN\_0008567c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83bdc](0x83bdc.c) | `FUN_00083bdc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000855d8、FUN\_00085642、FUN\_000204c8、length、available，使用字符串 "EAPOL: EAP key not available"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83c4c](0x83c4c.c) | `FUN_00083c4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000855d8、FUN\_000204c8，使用字符串 "EAPOL: EAP Session-Id not available"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83c7c](0x83c7c.c) | `FUN_00083c7c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008310c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83c8c](0x83c8c.c) | `FUN_00083c8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000855e0、FUN\_0008310c，使用字符串 "EAPOL: PMKSA caching was used - skip EAPOL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83cb8](0x83cb8.c) | `FUN_00083cb8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "RSN: Trying to use cached PMKSA"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83cd4](0x83cd4.c) | `FUN_00083cd4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83ce6](0x83ce6.c) | `FUN_00083ce6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0008310c，使用字符串 "Unknown"，并访问全局量 PTR\_DAT\_0012a424，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x83d24](0x83d24.c) | `FUN_00083d24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008451a、FUN\_000846fc、FUN\_00084704、FUN\_0008470c、FUN\_0008471c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83d30](0x83d30.c) | `FUN_00083d30` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、response、FUN\_0008310c，使用字符串 "EAPOL: received control response (user input)…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83d64](0x83d64.c) | `FUN_00083d64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "EAPOL: txStart"，并访问全局量 DAT\_00157976，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x83d72](0x83d72.c) | `FUN_00083d72` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000855ec、FUN\_0008310c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83d90](0x83d90.c) | `FUN_00083d90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00083f00，使用字符串 "invalidate"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83d9c](0x83d9c.c) | `FUN_00083d9c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、FUN\_0008424a、free、FUN\_0008310c、FUN\_000256e6，操作全局量 PTR\_LAB\_00082d80\_1\_0012a450、LAB\_0008366a\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83e30](0x83e30.c) | `FUN_00083e30` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000257a0、FUN\_00084320、free、FUN\_00020f40，操作全局量 LAB\_00083664\_1、LAB\_0008366a\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83e80](0x83e80.c) | `FUN_00083e80` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83e8e](0x83e8e.c) | `FUN_00083e8e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x83e9c](0x83e9c.c) | `FUN_00083e9c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x83ebc](0x83ebc.c) | `FUN_00083ebc` | 通过表中偏移 4 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x00083ec2） 按原厂 ELF（Thumb）反汇编至警告点：0x83ec2: 0x83ec0 ldr r3, \[r3, #4\]；0x83ec2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x83ec4](0x83ec4.c) | `FUN_00083ec4` | 通过表中偏移 8 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x00083eca） 按原厂 ELF（Thumb）反汇编至警告点：0x83eca: 0x83ec8 ldr r3, \[r3, #8\]；0x83eca bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x83ecc](0x83ecc.c) | `FUN_00083ecc` | 通过表中偏移 0x14 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x00083ed2） 按原厂 ELF（Thumb）反汇编至警告点：0x83ed2: 0x83ed0 ldr r3, \[r3, #0x14\]；0x83ed2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x83ed4](0x83ed4.c) | `FUN_00083ed4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、s，使用字符串 "EAP: Status notification: %s (param=%s)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00083ef8） 按原厂 ELF（Thumb）反汇编至警告点：0x83ef8: 0x83eea ldr r3, \[r3, #0x2c\]；0x83ef8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x83f00](0x83f00.c) | `FUN_00083f00` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、method，使用字符串 "EAP: deinitialize previously used EAP method …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83f38](0x83f38.c) | `FUN_00083f38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x83f46](0x83f46.c) | `FUN_00083f46` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x83f84](0x83f84.c) | `FUN_00083f84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00083ec4、FUN\_00020a34，使用字符串 "EAP: EAP entering state FAILURE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83fdc](0x83fdc.c) | `FUN_00083fdc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000202fa，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83ff0](0x83ff0.c) | `FUN_00083ff0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、d，使用字符串 "EAP: EAP-Success Id mismatch - reqId=%d lastI…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8402c](0x8402c.c) | `FUN_0008402c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00083ec4，使用字符串 "EAP: EAP entering state DISCARD"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8405c](0x8405c.c) | `FUN_0008405c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_00083ecc、FUN\_000c5648、FUN\_00020f40、FUN\_00083fdc，使用字符串 "EAP: EAP entering state METHOD"，并访问全局量 DAT\_0012b2b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x841b4](0x841b4.c) | `FUN_000841b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020f40、FUN\_00020fc0、FUN\_00083ec4，使用字符串 "EAP: EAP entering state SEND\_RESPONSE"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8424a](0x8424a.c) | `FUN_0008424a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、FUN\_000ae360、FUN\_000204c8、free、context，使用字符串 "SSL: Failed to initialize TLS context."，并访问全局量 LAB\_00084622\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x842f0](0x842f0.c) | `FUN_000842f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f40、FUN\_00083fdc、free、FUN\_00083ec4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84320](0x84320.c) | `FUN_00084320` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00083f00、FUN\_000842f0、FUN\_000ae300、free，使用字符串 "EAP deinit"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84354](0x84354.c) | `FUN_00084354` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN\_00085730、d，使用字符串 "UNKNOWN"，并访问全局量 DAT\_0012b2d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x84454](0x84454.c) | `FUN_00084454` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00085750，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x84498](0x84498.c) | `FUN_00084498` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00085890、malloc，操作全局量 LAB\_000844f8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x84510](0x84510.c) | `FUN_00084510` | 将 param\_2 写入 param\_1 偏移 0x68 处的字段。 | 已注释 | — |
| [0x84514](0x84514.c) | `FUN_00084514` | 将 param\_2 写入 param\_1 偏移 0xb0 处的字段。 | 已注释 | — |
| [0x8451a](0x8451a.c) | `FUN_0008451a` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x00084520。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00084520） 按原厂 ELF（Thumb）反汇编至警告点：0x84520: 0x8451e ldr r3, \[r3\]；0x84520 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x84522](0x84522.c) | `FUN_00084522` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008451a，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x84550](0x84550.c) | `FUN_00084550` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008451a、malloc、memcpy、free，操作全局量 LAB\_00084606，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000845fc） 按原厂 ELF（Thumb）反汇编至警告点：0x845fc: 0x845ec ldr r3, \[r3, #0x24\]；0x845fc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x846fc](0x846fc.c) | `FUN_000846fc` | 将调用转交给 FUN\_00084550。 | 已注释 | — |
| [0x84704](0x84704.c) | `FUN_00084704` | 将调用转交给 FUN\_00084550。 | 已注释 | — |
| [0x8470c](0x8470c.c) | `FUN_0008470c` | 将调用转交给 FUN\_00084550。 | 已注释 | — |
| [0x84714](0x84714.c) | `FUN_00084714` | 将调用转交给 FUN\_00084550。 | 已注释 | — |
| [0x8471c](0x8471c.c) | `FUN_0008471c` | 将调用转交给 FUN\_00084550。 | 已注释 | — |
| [0x84724](0x84724.c) | `FUN_00084724` | 将调用转交给 FUN\_00084550。 | 已注释 | — |
| [0x8472c](0x8472c.c) | `FUN_0008472c` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x84746](0x84746.c) | `FUN_00084746` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008451a、FUN\_000204c8、FUN\_000208cc、FUN\_000c5700、FUN\_00020f7a，使用字符串 "EAP: buildIdentity: configuration was not ava…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84814](0x84814.c) | `FUN_00084814` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_0008451a、FUN\_00083f00、FUN\_00083ec4、FUN\_00083fdc，使用字符串 "EAP: EAP entering state INITIALIZE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8491c](0x8491c.c) | `FUN_0008491c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008451a、strstr，使用字符串 "allow\_canned\_success=1"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8499a](0x8499a.c) | `FUN_0008499a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008451a、FUN\_000204c8、FUN\_00083ec4、FUN\_00020a34，使用字符串 "EAP: EAP entering state SUCCESS"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00084a14） 按原厂 ELF（Thumb）反汇编至警告点：0x84a14: 0x84a08 ldr r3, \[r3, #0x18\]；0x84a14 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x84a24](0x84a24.c) | `FUN_00084a24` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00083ebc、FUN\_000204c8、FUN\_0008499a、FUN\_00083ecc、Packet，使用字符串 "EAP: EAP entering state DISABLED"，并访问全局量 LAB\_00084a50，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x85478](0x85478.c) | `FUN_00085478` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008451a，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8549c](0x8549c.c) | `FUN_0008549c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008451a、FUN\_00083f46，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x854e8](0x854e8.c) | `FUN_000854e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008451a、FUN\_00083f46，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x85554](0x85554.c) | `FUN_00085554` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008451a，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8556a](0x8556a.c) | `FUN_0008556a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008451a，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x85580](0x85580.c) | `FUN_00085580` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008451a、memset、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x855a8](0x855a8.c) | `FUN_000855a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008451a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x855b6](0x855b6.c) | `FUN_000855b6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008451a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x855c4](0x855c4.c) | `FUN_000855c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008451a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x855d8](0x855d8.c) | `FUN_000855d8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x855e0](0x855e0.c) | `FUN_000855e0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x855ec](0x855ec.c) | `FUN_000855ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00083ebc、FUN\_00083ec4、FUN\_00020a34、successfully，使用字符串 "CTRL-EVENT-EAP-SUCCESS EAP authentication com…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x85642](0x85642.c) | `FUN_00085642` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x85654](0x85654.c) | `FUN_00085654` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8566c](0x8566c.c) | `FUN_0008566c` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x00085672） 按原厂 ELF（Thumb）反汇编至警告点：0x85672: 0x85670 ldr r3, \[r3, #0x18\]；0x85672 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x85674](0x85674.c) | `FUN_00085674` | 通过表中偏移 0x1c 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0008567a） 按原厂 ELF（Thumb）反汇编至警告点：0x8567a: 0x85678 ldr r3, \[r3, #0x1c\]；0x8567a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x8567c](0x8567c.c) | `FUN_0008567c` | 将 param\_2 写入 param\_1 偏移 0xc4 处的字段。 | 已注释 | — |
| [0x856a0](0x856a0.c) | `FUN_000856a0` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、strstr，使用字符串 "WFA-SimpleConfig-Enrollee-1-0"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x856d8](0x856d8.c) | `FUN_000856d8` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、strstr，使用字符串 "WFA-SimpleConfig-Enrollee-1-0"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x85724](0x85724.c) | `FUN_00085724` | 返回表达式 \*(byte \*)(param\_1 + 0xe0) &amp; 1 的值。 | 已注释 | — |
| [0x85730](0x85730.c) | `FUN_00085730` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00172524，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x85750](0x85750.c) | `FUN_00085750` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT\_00172524，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8577c](0x8577c.c) | `FUN_0008577c` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "expanded"，并访问全局量 DAT\_00172524，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x857ac](0x857ac.c) | `FUN_000857ac` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%s%s"，并访问全局量 DAT\_00172524，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x85814](0x85814.c) | `FUN_00085814` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、strdup、free，操作全局量 DAT\_00172524、LAB\_00085848，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x85890](0x85890.c) | `FUN_00085890` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00172524，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x858ac](0x858ac.c) | `FUN_000858ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x85928](0x85928.c) | `FUN_00085928` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，操作全局量 DAT\_00172524，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x85948](0x85948.c) | `FUN_00085948` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a8、0x268、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x85972](0x85972.c) | `FUN_00085972` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c3c38、FUN\_000c3ec8、FUN\_000204c8、FUN\_0004d480、FUN\_0004d41c，使用字符串 "VHT seg0 index %d and seg1 index %d for AP"，并访问全局量 LAB\_00085a2e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x85b26](0x85b26.c) | `FUN_00085b26` | 将调用转交给 FUN\_0004e608，不传入参数。 | 已注释 | — |
| [0x85be8](0x85be8.c) | `FUN_00085be8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、PIN、FUN\_000257a0、FUN\_000256e6，使用字符串 "WPS: Enabling AP PIN (timeout=%d)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x85c30](0x85c30.c) | `FUN_00085c30` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c3c38、FUN\_000204c8、capabilities、FUN\_000c47a8、FUN\_000ce238，使用字符串 "Unsupported AP mode frequency: %d MHz"，并访问全局量 LAB\_00085dd4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x85f74](0x85f74.c) | `FUN_00085f74` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000257a0、FUN\_00083b80、FUN\_000525dc、FUN\_00088be4、FUN\_00087f78，使用字符串 "CTRL-EVENT-DISCONNECTED bssid=%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8601c](0x8601c.c) | `FUN_0008601c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00085f74、FUN\_0001fc60、FUN\_000204c8、AP、memset，使用字符串 "No SSID configured for AP mode"，并访问全局量 LAB\_00086032，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8697c](0x8697c.c) | `FUN_0008697c` | 将调用转交给 FUN\_0009c048。 | 已注释 | — |
| [0x86988](0x86988.c) | `FUN_00086988` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009c048，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86998](0x86998.c) | `FUN_00086998` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b624、FUN\_00020a34、FUN\_000204c8，使用字符串 "AP-STA-POLL-OK %02x:%02x:%02x:%02x:%02x:%02x"，并访问全局量 LAB\_0009c1c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x869a8](0x869a8.c) | `FUN_000869a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b624、FUN\_000204c8、memcmp、FUN\_0009174e、FUN\_00091724，使用字符串 "Data/PS-poll frame from not associated STA %0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x869b4](0x869b4.c) | `FUN_000869b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009b4f4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x869de](0x869de.c) | `FUN_000869de` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_0008b624、handle\_assoc\_cb、payload、FUN\_00020d64，使用字符串 "mgmt::assoc\_resp cb"，并访问全局量 LAB\_000984ec，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x869f6](0x869f6.c) | `FUN_000869f6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009ec58，操作全局量 LAB\_0009ebc4\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86a0c](0x86a0c.c) | `FUN_00086a0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00079b30、FUN\_0008b602、FUN\_000204c8，使用字符串 "No WPS operation in progress at this time"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86a58](0x86a58.c) | `FUN_00086a58` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00074788、snprintf、FUN\_000a016c，使用字符串 "%08d"，并访问全局量 DAT\_00143d17，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x86adc](0x86adc.c) | `FUN_00086adc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、free、FUN\_000257a0，使用字符串 "WPS: Disabling AP PIN"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86b20](0x86b20.c) | `FUN_00086b20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00086adc，使用字符串 "WPS: AP PIN timed out"。 | 已确认（静态）、重点复核 | — |
| [0x86b3c](0x86b3c.c) | `FUN_00086b3c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00074788、snprintf、free、strdup、FUN\_00085be8，使用字符串 "%08u"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86b98](0x86b98.c) | `FUN_00086b98` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xa74、0x2f4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x86baa](0x86baa.c) | `FUN_00086baa` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、free、strdup、FUN\_00085be8，使用字符串 "%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86bfc](0x86bfc.c) | `FUN_00086bfc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、free，使用字符串 "WPS: AP PIN authentication failure number %u"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86c4c](0x86c4c.c) | `FUN_00086c4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009500a，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x86c68](0x86c68.c) | `FUN_00086c68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000956d6，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x86c90](0x86c90.c) | `FUN_00086c90` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0001f814、FUN\_0008b624、FUN\_0009500a、snprintf，使用字符串 "FAIL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86cb8](0x86cb8.c) | `FUN_00086cb8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_0001f814、strstr、atoi、FUN\_0009174e，使用字符串 "CTRL\_IFACE DISASSOCIATE %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86ccc](0x86ccc.c) | `FUN_00086ccc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_0001f814、strstr、atoi、FUN\_00091724，使用字符串 "CTRL\_IFACE DEAUTHENTICATE %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86ce0](0x86ce0.c) | `FUN_00086ce0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00045b44、FUN\_00045c04、snprintf，使用字符串 "pairwise\_cipher=%s group\_cipher=%s key\_mgmt=%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86d9e](0x86d9e.c) | `FUN_00086d9e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008975c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x86dbc](0x86dbc.c) | `FUN_00086dbc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00095e24、FUN\_00086d9e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x86dd8](0x86dd8.c) | `FUN_00086dd8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c8680、FUN\_00020d64、d、FUN\_0009d5ae、FUN\_000c3ec8，使用字符串 "starting"，并访问全局量 LAB\_000909b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x86e12](0x86e12.c) | `FUN_00086e12` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、free、FUN\_000252ba，使用字符串 "AP: Clear MAC address filter"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86eac](0x86eac.c) | `FUN_00086eac` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xa74、0xffffffff、0x51c，返回处理结果。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x00095f2a） 警告地址 0x95f2a 不在本函数范围 \[0x86eac, 0x86ec0) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x86ec0](0x86ec0.c) | `FUN_00086ec0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy、FUN\_00095f30，使用字符串 "---- AP ---- "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x86f90](0x86f90.c) | `FUN_00086f90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00095f38，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86fca](0x86fca.c) | `FUN_00086fca` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40、FUN\_00020fc0、FUN\_00093188，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x87030](0x87030.c) | `FUN_00087030` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0009e0f0，使用字符串 "DFS radar detected on %d MHz"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87074](0x87074.c) | `FUN_00087074` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0009e5b6，使用字符串 "DFS CAC started on %d MHz"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x870b8](0x870b8.c) | `FUN_000870b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0009dff2，使用字符串 "DFS CAC finished on %d MHz"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87100](0x87100.c) | `FUN_00087100` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0009dff2，使用字符串 "DFS CAC aborted on %d MHz"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87148](0x87148.c) | `FUN_00087148` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0009e4d4，使用字符串 "DFS NOP finished on %d MHz"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8718c](0x8718c.c) | `FUN_0008718c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f92、FUN\_00097d70、FUN\_00097d04、FUN\_000204c8、FUN\_00094542，使用字符串 "s.tmp"，并访问全局量 LAB\_000980ba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x87198](0x87198.c) | `FUN_00087198` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x871d0](0x871d0.c) | `FUN_000871d0` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x87208](0x87208.c) | `FUN_00087208` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、s、p、FUN\_00087198、FUN\_0008a5c8，使用字符串 "%s(hapd=%p (%s), first=%d)"，并访问全局量 LAB\_000872ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x87580](0x87580.c) | `FUN_00087580` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x875e8](0x875e8.c) | `FUN_000875e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009d5ae、FUN\_0009d5a4、FUN\_000c4fd0、FUN\_000c3ec8，操作全局量 LAB\_0008760c、LAB\_00087626，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8772a](0x8772a.c) | `FUN_0008772a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00092a50、FUN\_00090ee6、FUN\_00025314、FUN\_000871d0、FUN\_000910b4，操作全局量 LAB\_000877e6、LAB\_000877f8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x877fe](0x877fe.c) | `FUN_000877fe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "Failed to setup control interface for %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x87840](0x87840.c) | `FUN_00087840` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8，使用字符串 "%s: driver=%p drv\_priv=%p -&gt; hapd\_deinit"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x87a98](0x87a98.c) | `FUN_00087a98` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00091724、FUN\_0008a220、FUN\_0008c228、FUN\_00061b3c、FUN\_0008bbec，使用字符串 "%s: %s: reschedule ap\_handle\_timer timeout fo…"，并访问全局量 LAB\_0008c788\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x87c62](0x87c62.c) | `FUN_00087c62` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 free、FUN\_00020f40、FUN\_000204c8、s、FUN\_0008a10c，使用字符串 "N/A"，并访问全局量 LAB\_0009a224\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x87dd4](0x87dd4.c) | `FUN_00087dd4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、s、FUN\_0009d0e4、FUN\_0009cdb8、free，使用字符串 "%s(%p)"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x87ec4](0x87ec4.c) | `FUN_00087ec4` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_0008c738、FUN\_00091624、FUN\_00020a34、FUN\_0009145c、FUN\_00091724，使用字符串 "Flushing old station entries"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87ed6](0x87ed6.c) | `FUN_00087ed6` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_00087ec4、FUN\_00020a34、s、p，使用字符串 "N/A"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87f1c](0x87f1c.c) | `FUN_00087f1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87f78](0x87f78.c) | `FUN_00087f78` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、s、free、FUN\_000257a0、FUN\_00087dd4，使用字符串 "%s(%p)"，并访问全局量 LAB\_000887e4\_1，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x87fcc](0x87fcc.c) | `FUN_00087fcc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87fe6](0x87fe6.c) | `FUN_00087fe6` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00087fcc、strdup、FUN\_000252ba、FUN\_00087f1c、FUN\_000204c8，使用字符串 "Failed to set up interface with %s"，并访问全局量 LAB\_00088022，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x88110](0x88110.c) | `FUN_00088110` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "UNKNOWN"，并访问全局量 DAT\_0012cbc4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8812c](0x8812c.c) | `FUN_0008812c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "N/A"，并访问全局量 DAT\_0012cbc4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x88180](0x88180.c) | `FUN_00088180` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_0009cf78、FUN\_00020d64、FUN\_000914d8、FUN\_000914ee，使用字符串 "Completing interface initialization"，并访问全局量 LAB\_00088244，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x884d8](0x884d8.c) | `FUN_000884d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00088180、FUN\_000204c8、FUN\_0008812c、FUN\_00020a34、FUN\_00025bcc，使用字符串 "%s: Last interface to sync - starting all int…"，并访问全局量 LAB\_000884e6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x885fc](0x885fc.c) | `FUN_000885fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009cdea、FUN\_000884d8、FUN\_000c47a8、FUN\_000204c8、FUN\_000c3f24，使用字符串 "Could not determine operating frequency"，并访问全局量 LAB\_00088786，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x88814](0x88814.c) | `FUN_00088814` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000252c2、FUN\_00091624、FUN\_00087198、mask，使用字符串 "phy: %s"，并访问全局量 LAB\_000888e6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x88b40](0x88b40.c) | `FUN_00088b40` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0008b024、FUN\_0008ad2c、FUN\_00088814、FUN\_00087840，使用字符串 "Enable interface %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00088b56） 按原厂 ELF（Thumb）反汇编至警告点：0x88b56: 0x88b4c ldr.w r3, \[r0, #0x54c\]；0x88b56 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x88be4](0x88be4.c) | `FUN_00088be4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、s、FUN\_0008812c、FUN\_000257a0、FUN\_00087ed6，使用字符串 "%s(%p)"，并访问全局量 LAB\_000887e4\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x895dc](0x895dc.c) | `FUN_000895dc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x65c。 | 已确认（静态）、重点复核 | — |
| [0x895fc](0x895fc.c) | `FUN_000895fc` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x61c、0x620、0x624。 | 已确认（静态）、重点复核 | — |
| [0x89638](0x89638.c) | `FUN_00089638` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_000895fc、FUN\_00087ec4、FUN\_00087c62、FUN\_00087840，使用字符串 "AP-DISABLED"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0008964c） 按原厂 ELF（Thumb）反汇编至警告点：0x8964c: 0x89640 ldr.w r5, \[r0, #0x550\]；0x89646 mov r3, r5；0x8964c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x8975c](0x8975c.c) | `FUN_0008975c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000c3c38、FUN\_000875e8、FUN\_0008772a、FUN\_000871d0，使用字符串 "CSA is not supported"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x898e8](0x898e8.c) | `FUN_000898e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00089638、FUN\_00088b40，使用字符串 "Restarting all CSA-related BSSes"，并访问全局量 LAB\_0008995a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x899f8](0x899f8.c) | `FUN_000899f8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x89a1c](0x89a1c.c) | `FUN_00089a1c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x54c。 | 已确认（静态）、重点复核 | — |
| [0x89a96](0x89a96.c) | `FUN_00089a96` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b624，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x89ac0](0x89ac0.c) | `FUN_00089ac0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b624、FUN\_00090eb6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89b34](0x89b34.c) | `FUN_00089b34` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、FUN\_000eb6c6、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x89c20](0x89c20.c) | `FUN_00089c20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b624、FUN\_0008ac42、FUN\_000b122e、FUN\_000a8dcc、FUN\_000204c8，使用字符串 "No PSK for STA trying to use SAE with PMKSA c…"，并访问全局量 LAB\_00089c7c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x89ce8](0x89ce8.c) | `FUN_00089ce8` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_0008b624、FUN\_0008e01c、FUN\_0008e960、FUN\_0008bbec、FUN\_00091528，使用字符串 "unauthorizing port"，并访问全局量 LAB\_0008d4a0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x89d8c](0x89d8c.c) | `FUN_00089d8c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_0008be58，使用字符串 "%s: WPA authenticator requests disconnect: ST…"。 | 已确认（静态）、重点复核 | — |
| [0x89dfc](0x89dfc.c) | `FUN_00089dfc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_0008b0f4，操作全局量 LAB\_00089f04，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89f26](0x89f26.c) | `FUN_00089f26` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008b624、FUN\_000204c8、FUN\_0008decc、memcpy，使用字符串 "AUTH\_GET\_MSK: Cannot find STA"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89f80](0x89f80.c) | `FUN_00089f80` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_00089dfc、FUN\_00020a34、FUN\_000a76d0、FUN\_000912d6、FUN\_000204c8，使用字符串 "Disable PTK0 rekey support - replaced with di…"，并访问全局量 PTR\_LAB\_00089dd4\_1\_0012cec0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8a0f0](0x8a0f0.c) | `FUN_0008a0f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00089dfc、FUN\_000a7848，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a10c](0x8a10c.c) | `FUN_0008a10c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008cde0、FUN\_000a77f8、FUN\_000912d6、FUN\_000204c8、FUN\_000912ec，使用字符串 "Could not disable PrivacyInvoked for interfac…"，并访问全局量 DAT\_00157976，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8a174](0x8a174.c) | `FUN_0008a174` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b624、FUN\_000204c8、FUN\_0008bc14，使用字符串 "%s: Prune association for %02x:%02x:%02x:%02x…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8a1e0](0x8a1e0.c) | `FUN_0008a1e0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8a220](0x8a220.c) | `FUN_0008a220` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x8a175，反编译提示：通过 iVar1 + 0x10 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x8a240](0x8a240.c) | `FUN_0008a240` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000974ec，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a254](0x8a254.c) | `FUN_0008a254` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000252ba、FUN\_000204c8、FUN\_0008a240、FUN\_00025314、strdup，使用字符串 "Failed to build EAP server configuration"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a370](0x8a370.c) | `FUN_0008a370` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8a38e](0x8a38e.c) | `FUN_0008a38e` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x8a3bc](0x8a3bc.c) | `FUN_0008a3bc` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "\_certificate\_chain\_file"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a498](0x8a498.c) | `FUN_0008a498` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、FUN\_000204c8、free、FUN\_0008a3bc，使用字符串 "Failed to allocate memory for configuration d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a5c8](0x8a5c8.c) | `FUN_0008a5c8` | 逐字节比较两段内存（memcmp）。 | 已注释 | — |
| [0x8a6b6](0x8a6b6.c) | `FUN_0008a6b6` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f40、free，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a6d0](0x8a6d0.c) | `FUN_0008a6d0` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x8a6fa](0x8a6fa.c) | `FUN_0008a6fa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008a6d0，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8a70a](0x8a70a.c) | `FUN_0008a70a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000202fa，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a722](0x8a722.c) | `FUN_0008a722` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008a70a、FUN\_000202dc、free、FUN\_0002abe0、FUN\_0008a6fa，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ab38](0x8ab38.c) | `FUN_0008ab38` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008a722、free、FUN\_00020f40，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ab92](0x8ab92.c) | `FUN_0008ab92` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8abe0](0x8abe0.c) | `FUN_0008abe0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8abf8](0x8abf8.c) | `FUN_0008abf8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0008ac2c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ac30](0x8ac30.c) | `FUN_0008ac30` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8ac42](0x8ac42.c) | `FUN_0008ac42` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008a370、FUN\_000204c8、memcmp，使用字符串 "Searching a PSK for %02x:%02x:%02x:%02x:%02x:…"，并访问全局量 LAB\_0008acbe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8ad2c](0x8ad2c.c) | `FUN_0008ad2c` | 内部函数：作为内部辅助例程执行数据处理；调用 cwMin、cwMax、FUN\_000204c8、FUN\_000c47ec、configuration，使用字符串 "Invalid TX queue cwMin/cwMax values. cwMin(%d…"，并访问全局量 LAB\_0008ad84，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8b024](0x8b024.c) | `FUN_0008b024` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00047428，使用字符串 "\_certificate\_chain\_file"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b0f4](0x8b0f4.c) | `FUN_0008b0f4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0008b108，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b126](0x8b126.c) | `FUN_0008b126` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b0f4、FUN\_0002abe0、strlen、FUN\_0002ac0a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b1c0](0x8b1c0.c) | `FUN_0008b1c0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008b126、FUN\_000204c8、FUN\_000252ba、FUN\_000208cc、strlen，使用字符串 "Deriving WPA PSK based on passphrase"，并访问全局量 LAB\_0008b43c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8b4a8](0x8b4a8.c) | `FUN_0008b4a8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520、0x0008b4ba，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0008b4ba） 按原厂 ELF（Thumb）反汇编至警告点：0x8b4ba: 0x8b4ae ldr.w r3, \[r3, #0xbc\]；0x8b4ba bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x8b4c0](0x8b4c0.c) | `FUN_0008b4c0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520、0x164，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0008b4d6） 按原厂 ELF（Thumb）反汇编至警告点：0x8b4d6: 0x8b4ce ldr.w r3, \[r3, #0x164\]；0x8b4d6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x8b4de](0x8b4de.c) | `FUN_0008b4de` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_0008e01c、FUN\_0008b4c0、FUN\_000204c8、FUN\_0008b4a8，使用字符串 "%s: Removing STA %02x:%02x:%02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b602](0x8b602.c) | `FUN_0008b602` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8b624](0x8b624.c) | `FUN_0008b624` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8b648](0x8b648.c) | `FUN_0008b648` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005a5a0、memcmp，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8b680](0x8b680.c) | `FUN_0008b680` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x8b682](0x8b682.c) | `FUN_0008b682` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025908、FUN\_00020d64，使用字符串 "setting session timeout to %d seconds"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b6bc](0x8b6bc.c) | `FUN_0008b6bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020d64、FUN\_000257a0、FUN\_000256e6，使用字符串 "setting session timeout to %d seconds"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b6fc](0x8b6fc.c) | `FUN_0008b6fc` | 将调用转交给 FUN\_000257a0。 | 已注释 | — |
| [0x8b738](0x8b738.c) | `FUN_0008b738` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020d64，使用字符串 "missing vlan and wildcard for vlan=%d%s"，并访问全局量 LAB\_0008b75c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8b870](0x8b870.c) | `FUN_0008b870` | 直接返回常量 0。 | 已注释 | — |
| [0x8b874](0x8b874.c) | `FUN_0008b874` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00024f92、FUN\_00020d64、free、FUN\_000257a0，使用字符串 "s.tmp"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b904](0x8b904.c) | `FUN_0008b904` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_0008b874、realloc、FUN\_00024f92、FUN\_000250fc，使用字符串 "%s: SA Query timer for STA %02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ba0c](0x8ba0c.c) | `thunk_FUN_0008b904` | 实现 thunk\_FUN\_0008b904：处理相关业务逻辑；调用 FUN\_000204c8、FUN\_0008b874、realloc、FUN\_00024f92、FUN\_000250fc，使用字符串 "%s: SA Query timer for STA %02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ba34](0x8ba34.c) | `FUN_0008ba34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a88f8、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8bbec](0x8bbec.c) | `FUN_0008bbec` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00053eb0、snprintf、FUN\_0006175a、FUN\_00020a34、FUN\_00020c50，使用字符串 "%02x:%02x:%02x:%02x:%02x:%02x p2p\_dev\_addr=%0…"，并访问全局量 LAB\_0008bace，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8bc14](0x8bc14.c) | `FUN_0008bc14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0008bbec、FUN\_0009155a、FUN\_000257a0、FUN\_000256e6，使用字符串 "%s: disassociate STA %02x:%02x:%02x:%02x:%02x…"，并访问全局量 LAB\_0008c788\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8bd18](0x8bd18.c) | `FUN_0008bd18` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0008bbec、FUN\_0009155a、FUN\_000257a0、FUN\_000256e6，使用字符串 "%s: deauthenticate STA %02x:%02x:%02x:%02x:%0…"，并访问全局量 LAB\_0008c788\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8be0c](0x8be0c.c) | `FUN_0008be0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008bd18、FUN\_000204c8，使用字符串 "WPS: %s: Deauth sta=%02x:%02x:%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8be58](0x8be58.c) | `FUN_0008be58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0008b624、FUN\_00091724、FUN\_0008bbec、FUN\_0009155a，使用字符串 "%s: %s addr %02x:%02x:%02x:%02x:%02x:%02x rea…"，并访问全局量 LAB\_0008be92，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8bfc4](0x8bfc4.c) | `FUN_0008bfc4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008b624、FUN\_000204c8、FUN\_000252ba、FUN\_000256e6、FUN\_0008be58，使用字符串 "New STA"，并访问全局量 LAB\_0008c788\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8c158](0x8c158.c) | `FUN_0008c158` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_0008be58、FUN\_0009fa20，使用字符串 "IEEE 802.1X: Scheduled disconnection of %02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8c228](0x8c228.c) | `FUN_0008c228` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000257a0、FUN\_000204c8、FUN\_0009fa20，使用字符串 "%s: Removed ap\_sta\_deauth\_cb\_timeout timeout …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8c2e8](0x8c2e8.c) | `FUN_0008c2e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008bbec、FUN\_0009155a、FUN\_00091146、FUN\_0008b4c0、FUN\_0008b4a8，使用字符串 "AP: could not remove STA %02x:%02x:%02x:%02x:…"，并访问全局量 LAB\_0008c374，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8c69c](0x8c69c.c) | `FUN_0008c69c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00091724、FUN\_0008d048、FUN\_00020d64、FUN\_0008c2e8，使用字符串 "%s: Session timer for STA %02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8c738](0x8c738.c) | `FUN_0008c738` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008d048、FUN\_000204c8、FUN\_0008c2e8，使用字符串 "Removing station %02x:%02x:%02x:%02x:%02x:%02…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8cb38](0x8cb38.c) | `FUN_0008cb38` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "\[ASSOC\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ccc0](0x8ccc0.c) | `FUN_0008ccc0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_000257a0、FUN\_000256e6，使用字符串 "IEEE 802.1X: Force disconnection of %02x:%02x…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8cd14](0x8cd14.c) | `FUN_0008cd14` | 将调用转交给 FUN\_00025858。 | 已注释 | — |
| [0x8cd24](0x8cd24.c) | `FUN_0008cd24` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_0008bbec、FUN\_0008b4a8、FUN\_00091220、FUN\_00020d64，使用字符串 "Could not add STA to kernel driver"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8cda0](0x8cda0.c) | `FUN_0008cda0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x0008cdb0、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0008cdb0） 按原厂 ELF（Thumb）反汇编至警告点：0x8cdb0: 0x8cda6 ldr.w r3, \[r3, #0xc8\]；0x8cdb0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x8cdb6](0x8cdb6.c) | `FUN_0008cdb6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008cda0、FUN\_00020d64，使用字符串 "TKIP countermeasures ended"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8cde0](0x8cde0.c) | `FUN_0008cde0` | 将调用转交给 FUN\_000257a0。 | 已注释 | — |
| [0x8cf4c](0x8cf4c.c) | `FUN_0008cf4c` | 将调用转交给 FUN\_00020d64。 | 已注释 | — |
| [0x8cf80](0x8cf80.c) | `FUN_0008cf80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020d64、request、FUN\_000a84b4，使用字符串 "MLME-DELETEKEYS.request(%02x:%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8cfc4](0x8cfc4.c) | `FUN_0008cfc4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020d64、indication、FUN\_0008cf80、FUN\_0008c228，使用字符串 "unknown"，并访问全局量 DAT\_0012e898，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8d048](0x8d048.c) | `FUN_0008d048` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020d64、indication、FUN\_0008cf80，使用字符串 "MLME-DEAUTHENTICATE.indication(%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8d098](0x8d098.c) | `FUN_0008d098` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020d64、indication、FUN\_0008cf80、FUN\_0008c228，使用字符串 "MLME-ASSOCIATE.indication(%02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8d0f0](0x8d0f0.c) | `FUN_0008d0f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020d64、indication、FUN\_0008cf80、FUN\_0008c228，使用字符串 "MLME-REASSOCIATE.indication(%02x:%02x:%02x:%0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8d148](0x8d148.c) | `FUN_0008d148` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020d64、indication、FUN\_0008cf80，使用字符串 "MLME-DISASSOCIATE.indication(%02x:%02x:%02x:%…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8d298](0x8d298.c) | `FUN_0008d298` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00093398、FUN\_000204c8、memset、FUN\_00025314，使用字符串 "%s: Failed to find user"，并访问全局量 LAB\_0008d32c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8d344](0x8d344.c) | `FUN_0008d344` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00096a7a、memcmp、FUN\_000204c8、FUN\_000252ba、malloc，使用字符串 "WFA-SimpleConfig-Enrollee-1-0"，并访问全局量 LAB\_0008d38e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8d560](0x8d560.c) | `FUN_0008d560` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a8964、FUN\_0008f174，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8d5ae](0x8d5ae.c) | `FUN_0008d5ae` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_0008b624、malloc、FUN\_00020f40、FUN\_00020fe8，使用字符串 "IEEE 802.1X: %lu bytes from %02x:%02x:%02x:%0…"，并访问全局量 LAB\_0008d696，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x8d9f8](0x8d9f8.c) | `FUN_0008d9f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000257a0、FUN\_00020f40、free、FUN\_0008e918，操作全局量 LAB\_0008d1ca\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8da34](0x8da34.c) | `FUN_0008da34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a8904、FUN\_00020d64、FUN\_0008d560、FUN\_000204c8、FUN\_000a8964，使用字符串 "IEEE 802.1X: Ignore STA - 802.1X not enabled …"，并访问全局量 LAB\_0008da54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8dc0c](0x8dc0c.c) | `FUN_0008dc0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008f5a8、FUN\_000913c8，操作全局量 DAT\_0008d18d、LAB\_0008d1b8\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8decc](0x8decc.c) | `FUN_0008decc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8dede](0x8dede.c) | `FUN_0008dede` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、strdup、FUN\_000204c8、FUN\_000257a0、FUN\_000256e6，使用字符串 "HS 2.0: Schedule WNM-Notification to %02x:%02…"，并访问全局量 LAB\_0008df1c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8e008](0x8e008.c) | `FUN_0008e008` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8e01c](0x8e01c.c) | `FUN_0008e01c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008e960，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e036](0x8e036.c) | `FUN_0008e036` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe。 | 已确认（静态）、重点复核 | — |
| [0x8e052](0x8e052.c) | `FUN_0008e052` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 snprintf、FUN\_00024f92、FUN\_00096a7a、FUN\_0001fd2a、FUN\_000a8904，使用字符串 "dot1xPaePortNumber=%d dot1xPaePortProtocolVer…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e328](0x8e328.c) | `FUN_0008e328` | 通过表中偏移 0x34 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0008e32c） 按原厂 ELF（Thumb）反汇编至警告点：0x8e32c: 0x8e328 ldr r3, \[r0, #0x34\]；0x8e32c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x8e382](0x8e382.c) | `FUN_0008e382` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x CT…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e3d4](0x8e3d4.c) | `FUN_0008e3d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AU…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e468](0x8e468.c) | `FUN_0008e468` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AU…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e4d8](0x8e4d8.c) | `FUN_0008e4d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x BE…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e51c](0x8e51c.c) | `FUN_0008e51c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x BE…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e574](0x8e574.c) | `FUN_0008e574` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x BE…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e5b8](0x8e5b8.c) | `FUN_0008e5b8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、malloc、vsnprintf、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e60a](0x8e60a.c) | `FUN_0008e60a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008e5b8、s，使用字符串 "FAILURE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e680](0x8e680.c) | `FUN_0008e680` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0008e60a，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AU…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e6ec](0x8e6ec.c) | `FUN_0008e6ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0008e60a，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AU…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e758](0x8e758.c) | `FUN_0008e758` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c5784、FUN\_0008e5b8、Packet、FUN\_000c5792、FUN\_000204c8，使用字符串 "TxReq called, but there is no EAP request fro…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0008e784） 按原厂 ELF（Thumb）反汇编至警告点：0x8e784: 0x8e772 ldr r5, \[r6, #0x38\]；0x8e77c mov ip, r5；0x8e784 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x8e830](0x8e830.c) | `FUN_0008e830` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0008e758，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x BE…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e878](0x8e878.c) | `FUN_0008e878` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0008e758，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x BE…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e8c4](0x8e8c4.c) | `FUN_0008e8c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0008e758，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x BE…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e918](0x8e918.c) | `FUN_0008e918` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000257a0、FUN\_000969b0、FUN\_00020f40、free，操作全局量 LAB\_0008f2b0\_1、LAB\_0008f3b8\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e960](0x8e960.c) | `FUN_0008e960` | 将调用转交给 FUN\_000256e6。 | 已注释 | — |
| [0x8e97c](0x8e97c.c) | `FUN_0008e97c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_0008e468、FUN\_000977d8、FUN\_0008e5b8、d，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AU…"，并访问全局量 LAB\_0008eb72，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x8f174](0x8f174.c) | `FUN_0008f174` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba、FUN\_000204c8、FUN\_00096950、FUN\_00096aaa、FUN\_0008e97c，使用字符串 "IEEE 802.1X state machine allocation failed"，并访问全局量 DAT\_001302f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8f3bc](0x8f3bc.c) | `FUN_0008f3bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00096a48、FUN\_0008e960，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8f5a8](0x8f5a8.c) | `FUN_0008f5a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、free、strdup、FUN\_00025314，操作全局量 LAB\_0008f5e2、LAB\_0008f600，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8f64a](0x8f64a.c) | `FUN_0008f64a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8f668](0x8f668.c) | `FUN_0008f668` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008ab92，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8f6ac](0x8f6ac.c) | `FUN_0008f6ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_0008f668，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8f6d2](0x8f6d2.c) | `FUN_0008f6d2` | 直接返回常量 0。 | 已注释 | — |
| [0x8f6d6](0x8f6d6.c) | `FUN_0008f6d6` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8f6f8](0x8f6f8.c) | `FUN_0008f6f8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8f706](0x8f706.c) | `FUN_0008f706` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8f724](0x8f724.c) | `FUN_0008f724` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f92，使用字符串 "s.tmp"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8f850](0x8f850.c) | `FUN_0008f850` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 frame、FUN\_000204c8、FUN\_0008b624、FUN\_00020888、FUN\_000252ba，使用字符串 "IEEE 802.11: Too short SA Query Action frame …"，并访问全局量 LAB\_0008f864，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8fa78](0x8fa78.c) | `FUN_0008fa78` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b0f4，操作全局量 LAB\_0008fb08、LAB\_0008fb5c，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8fc78](0x8fc78.c) | `FUN_0008fc78` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8fca2](0x8fca2.c) | `FUN_0008fca2` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x40c、0x410、0x414，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8fd5e](0x8fd5e.c) | `FUN_0008fd5e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x40c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8fd84](0x8fd84.c) | `FUN_0008fd84` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8fe32](0x8fe32.c) | `FUN_0008fe32` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8fe6c](0x8fe6c.c) | `FUN_0008fe6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f7a、FUN\_00025068、FUN\_00020e90、FUN\_00020f7a，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8ff04](0x8ff04.c) | `FUN_0008ff04` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008fe6c、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8ff42](0x8ff42.c) | `FUN_0008ff42` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x8ff46](0x8ff46.c) | `FUN_0008ff46` | 直接返回常量 0。 | 已注释 | — |
| [0x8ff4a](0x8ff4a.c) | `FUN_0008ff4a` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x8ff4e](0x8ff4e.c) | `FUN_0008ff4e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x5d8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8ff5e](0x8ff5e.c) | `FUN_0008ff5e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x5d8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8ff94](0x8ff94.c) | `FUN_0008ff94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、malloc、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ffc4](0x8ffc4.c) | `FUN_0008ffc4` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x8ffc8](0x8ffc8.c) | `FUN_0008ffc8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b0f4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x90088](0x90088.c) | `FUN_00090088` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009d604，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x900dc](0x900dc.c) | `FUN_000900dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b874、thunk\_FUN\_0008b904，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x90128](0x90128.c) | `FUN_00090128` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memcmp、FUN\_000204c8、FUN\_000b3e40、FUN\_00020d64、FUN\_000c3126，使用字符串 "hostapd\_notif\_assoc: Skip event with no addre…"，并访问全局量 LAB\_0009013e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x90790](0x90790.c) | `FUN_00090790` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_00020d64、FUN\_0008b624、FUN\_0008bbec、FUN\_0009155a，使用字符串 "hostapd\_notif\_disassoc: Skip event with no ad…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90828](0x90828.c) | `FUN_00090828` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b624、FUN\_00020d64、FUN\_0009174e、FUN\_0008bc14，使用字符串 "disconnected due to excessive missing ACKs"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90878](0x90878.c) | `FUN_00090878` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b624、FUN\_00020a34，使用字符串 "STA-OPMODE-SMPS-MODE-CHANGED %02x:%02x:%02x:%…"，并访问全局量 DAT\_00130dd0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x90c54](0x90c54.c) | `FUN_00090c54` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34，使用字符串 "AP-REJECTED-MAX-STA %02x:%02x:%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90ca8](0x90ca8.c) | `FUN_00090ca8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b3e40，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90d0a](0x90d0a.c) | `FUN_00090d0a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00090088、FUN\_000ec288，使用字符串 "No survey data received"，并访问全局量 LAB\_00090e0a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x90e4c](0x90e4c.c) | `FUN_00090e4c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020ea6、FUN\_00020f7a、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x90e7e](0x90e7e.c) | `FUN_00090e7e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020ea6、FUN\_00020f7a、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x90eb6](0x90eb6.c) | `FUN_00090eb6` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x90ee6](0x90ee6.c) | `FUN_00090ee6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008ff04、FUN\_00090e4c、FUN\_0008fe32、FUN\_0008fa78、FUN\_0008fca2，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x910b4](0x910b4.c) | `FUN_000910b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40。 | 已确认（静态）、重点复核 | — |
| [0x910f8](0x910f8.c) | `FUN_000910f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00090ee6、FUN\_000910b4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91146](0x91146.c) | `FUN_00091146` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x110、0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x911a0](0x911a0.c) | `FUN_000911a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x911ee](0x911ee.c) | `FUN_000911ee` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520。 | 已确认（静态）、重点复核 | — |
| [0x91220](0x91220.c) | `FUN_00091220` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00090eb6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x912d6](0x912d6.c) | `FUN_000912d6` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x000912e6、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000912e6） 按原厂 ELF（Thumb）反汇编至警告点：0x912e6: 0x912dc ldr.w r3, \[r3, #0x98\]；0x912e6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x912ec](0x912ec.c) | `FUN_000912ec` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x000912fc、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000912fc） 按原厂 ELF（Thumb）反汇编至警告点：0x912fc: 0x912f2 ldr.w r3, \[r3, #0xa4\]；0x912fc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x91302](0x91302.c) | `FUN_00091302` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x00091312、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00091312） 按原厂 ELF（Thumb）反汇编至警告点：0x91312: 0x91308 ldr.w r3, \[r3, #0xc0\]；0x91312 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x91318](0x91318.c) | `FUN_00091318` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x00091328、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00091328） 按原厂 ELF（Thumb）反汇编至警告点：0x91328: 0x9131e ldr.w r3, \[r3, #0xc4\]；0x91328 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x9132e](0x9132e.c) | `FUN_0009132e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0xffffffff、0x520，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9136a](0x9136a.c) | `FUN_0009136a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009132e，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x91390](0x91390.c) | `FUN_00091390` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000913a2） 按原厂 ELF（Thumb）反汇编至警告点：0x913a2: 0x9139c ldr.w r3, \[r3, #0xf4\]；0x913a2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x913b2](0x913b2.c) | `FUN_000913b2` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x000913c2、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000913c2） 按原厂 ELF（Thumb）反汇编至警告点：0x913c2: 0x913b8 ldr.w r3, \[r3, #0x94\]；0x913c2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x913c8](0x913c8.c) | `FUN_000913c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000913b2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9143a](0x9143a.c) | `FUN_0009143a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x00091452、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00091452） 按原厂 ELF（Thumb）反汇编至警告点：0x91452: 0x91442 ldr.w r4, \[r4, #0x9c\]；0x91448 mov ip, r4；0x91452 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x9145c](0x9145c.c) | `FUN_0009145c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x0009146c、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0009146c） 按原厂 ELF（Thumb）反汇编至警告点：0x9146c: 0x91462 ldr.w r3, \[r3, #0xa0\]；0x9146c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x91472](0x91472.c) | `FUN_00091472` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c4fd0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x914d8](0x914d8.c) | `FUN_000914d8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x000914e8、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000914e8） 按原厂 ELF（Thumb）反汇编至警告点：0x914e8: 0x914de ldr.w r3, \[r3, #0xdc\]；0x914e8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x914ee](0x914ee.c) | `FUN_000914ee` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x000914fe、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000914fe） 按原厂 ELF（Thumb）反汇编至警告点：0x914fe: 0x914f4 ldr.w r3, \[r3, #0xe0\]；0x914fe bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x91504](0x91504.c) | `FUN_00091504` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520、0x0009151e，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0009151e） 按原厂 ELF（Thumb）反汇编至警告点：0x9151e: 0x91512 ldr.w r4, \[r4, #0xe4\]；0x91518 mov ip, r4；0x9151e bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x91528](0x91528.c) | `FUN_00091528` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00090eb6、FUN\_00091504，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9155a](0x9155a.c) | `FUN_0009155a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00090eb6、FUN\_00091504，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x915b8](0x915b8.c) | `FUN_000915b8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x000915c6、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000915c6） 按原厂 ELF（Thumb）反汇编至警告点：0x915c6: 0x915be ldr r3, \[r3, #0x64\]；0x915c6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x915cc](0x915cc.c) | `FUN_000915cc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x000915e4、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000915e4） 按原厂 ELF（Thumb）反汇编至警告点：0x915e4: 0x915d4 ldr.w r4, \[r4, #0xec\]；0x915da mov ip, r4；0x915e4 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x915ee](0x915ee.c) | `FUN_000915ee` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x00091604、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00091604） 按原厂 ELF（Thumb）反汇编至警告点：0x91604: 0x915f6 ldr r4, \[r4, #0x54\]；0x915fa mov ip, r4；0x91604 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x9160e](0x9160e.c) | `FUN_0009160e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x0009161e、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0009161e） 按原厂 ELF（Thumb）反汇编至警告点：0x9161e: 0x91614 ldr.w r3, \[r3, #0xfc\]；0x9161e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x91624](0x91624.c) | `FUN_00091624` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，使用字符串 "none"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9165c](0x9165c.c) | `FUN_0009165c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0xffffffff、0x0009166a，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0009166a） 按原厂 ELF（Thumb）反汇编至警告点：0x9166a: 0x91662 ldr r3, \[r3, #0x7c\]；0x9166a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x91672](0x91672.c) | `FUN_00091672` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x00091680、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00091680） 按原厂 ELF（Thumb）反汇编至警告点：0x91680: 0x91678 ldr r3, \[r3, #0x60\]；0x91680 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x916aa](0x916aa.c) | `FUN_000916aa` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520。 | 已确认（静态）、重点复核 | — |
| [0x916f2](0x916f2.c) | `FUN_000916f2` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91724](0x91724.c) | `FUN_00091724` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520、0x00091746，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00091746） 按原厂 ELF（Thumb）反汇编至警告点：0x91746: 0x9172e ldr.w r5, \[r3, #0xb4\]；0x9173c mov ip, r5；0x91746 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x9174e](0x9174e.c) | `FUN_0009174e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520、0x00091770，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00091770） 按原厂 ELF（Thumb）反汇编至警告点：0x91770: 0x91758 ldr.w r5, \[r3, #0xb8\]；0x91766 mov ip, r5；0x91770 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x91778](0x91778.c) | `FUN_00091778` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x158、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00091790） 按原厂 ELF（Thumb）反汇编至警告点：0x91790: 0x91780 ldr.w r4, \[r4, #0x158\]；0x91786 mov ip, r4；0x91790 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x9179c](0x9179c.c) | `FUN_0009179c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b624，操作全局量 LAB\_000917f6、LAB\_000917f8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x91858](0x91858.c) | `FUN_00091858` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x114、0x520，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9188a](0x9188a.c) | `FUN_0009188a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c4fd0、FUN\_00024f92、FUN\_000204c8，使用字符串 "Can\\'t start DFS CAC, DFS functionality is no…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9192c](0x9192c.c) | `FUN_0009192c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x15c、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0009193e） 按原厂 ELF（Thumb）反汇编至警告点：0x9193e: 0x91932 ldr.w r3, \[r3, #0x15c\]；0x9193e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x91970](0x91970.c) | `FUN_00091970` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001fe98、FUN\_000c47a8、FUN\_000c47fa、FUN\_00020020、FUN\_000c4aa8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x91b54](0x91b54.c) | `FUN_00091b54` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x298、0x520，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00091b66） 按原厂 ELF（Thumb）反汇编至警告点：0x91b66: 0x91b5a ldr.w r3, \[r3, #0x298\]；0x91b66 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x91b6c](0x91b6c.c) | `FUN_00091b6c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x464、0x488、0x47c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91baa](0x91baa.c) | `FUN_00091baa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c3c38，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91c04](0x91c04.c) | `FUN_00091c04` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009e548、FUN\_000204c8，使用字符串 "Failed to check if DFS is required; ret=%d"，并访问全局量 LAB\_00091c4c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x91c84](0x91c84.c) | `FUN_00091c84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a897a、FUN\_000c4604，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91ca2](0x91ca2.c) | `FUN_00091ca2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00091c84、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91cd4](0x91cd4.c) | `FUN_00091cd4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00091c84、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91d08](0x91d08.c) | `FUN_00091d08` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ebfd8，操作全局量 LAB\_00091d14、LAB\_00091e14，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x91e18](0x91e18.c) | `FUN_00091e18` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a897a、FUN\_000c45b4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91e3a](0x91e3a.c) | `FUN_00091e3a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00091e18、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91e64](0x91e64.c) | `FUN_00091e64` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00091e18、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91e8e](0x91e8e.c) | `FUN_00091e8e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00091e18、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91eb8](0x91eb8.c) | `FUN_00091eb8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0009c4de、FUN\_0008ff46、FUN\_0008ff4e、FUN\_000252ba、FUN\_00098fd2，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x92210](0x92210.c) | `FUN_00092210` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00024f92、FUN\_000204c8、free，使用字符串 "s.tmp"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x922ac](0x922ac.c) | `FUN_000922ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba、FUN\_00024f92、FUN\_00092210、FUN\_000204c8、memcmp，使用字符串 "%s: Add STA tracking entry for %02x:%02x:%02x…"，并访问全局量 LAB\_000922c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9237c](0x9237c.c) | `FUN_0009237c` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、memcmp，操作全局量 LAB\_000923d2、LAB\_000923a6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x923ee](0x923ee.c) | `FUN_000923ee` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000922ac、FUN\_0008f6ac、FUN\_00020a34、FUN\_000c3126、FUN\_000204c8，使用字符串 "Ignore Probe Request frame from %02x:%02x:%02…"，并访问全局量 LAB\_00092592，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x92a4c](0x92a4c.c) | `<EXTERNAL>::free` | 将调用转发给外部函数 free，用于释放堆内存。 | 已注释 | — |
| [0x92a50](0x92a50.c) | `FUN_00092a50` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、FUN\_0009c4de、FUN\_0008ff46、FUN\_0008ff4e、malloc，使用字符串 "Failed to set beacon data"，并访问全局量 LAB\_00092b4e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x93050](0x93050.c) | `FUN_00093050` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x93070](0x93070.c) | `FUN_00093070` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00092a50、FUN\_00090ee6、FUN\_000c4fd0、FUN\_000910b4，使用字符串 "Interface is disabled"，并访问全局量 LAB\_00093088，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x93188](0x93188.c) | `FUN_00093188` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00093070、FUN\_000c47ec，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x931fe](0x931fe.c) | `FUN_000931fe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00093188，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9322c](0x9322c.c) | `FUN_0009322c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00093188，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x93260](0x93260.c) | `FUN_00093260` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、configuration，使用字符串 "BSS Load: Invalid BSS load update configurati…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x93354](0x93354.c) | `FUN_00093354` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00093260、FUN\_000256e6，操作全局量 LAB\_000932ac\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x93388](0x93388.c) | `FUN_00093388` | 将调用转交给 FUN\_000257a0。 | 已注释 | — |
| [0x93398](0x93398.c) | `FUN_00093398` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、memset、FUN\_00097710、strlen，使用字符串 "WFA-SimpleConfig-Enrollee-1-0"，并访问全局量 LAB\_00093466，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x93480](0x93480.c) | `FUN_00093480` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x934be](0x934be.c) | `FUN_000934be` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x934cc](0x934cc.c) | `FUN_000934cc` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x93510](0x93510.c) | `FUN_00093510` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0001faa0、snprintf，使用字符串 "nr="，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x93640](0x93640.c) | `FUN_00093640` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000934cc、FUN\_00093480、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x93666](0x93666.c) | `FUN_00093666` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000934cc、FUN\_000252ba、FUN\_00093480、FUN\_00021210、FUN\_00020fc0，操作全局量 LAB\_00093710，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x93736](0x93736.c) | `FUN_00093736` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00093480、free，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x93762](0x93762.c) | `FUN_00093762` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00098fd2、FUN\_000c3c38、FUN\_000c3ec8、memcpy、FUN\_00020e90，操作全局量 LAB\_00093842、LAB\_0009385c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x93984](0x93984.c) | `FUN_00093984` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、request，使用字符串 "RRM: LCI request (token %u) timed out"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x939a8](0x939a8.c) | `FUN_000939a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、request，使用字符串 "RRM: Range request (token %u) timed out"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x939cc](0x939cc.c) | `FUN_000939cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x939da](0x939da.c) | `FUN_000939da` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x939f6](0x939f6.c) | `FUN_000939f6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0x93a08](0x93a08.c) | `FUN_00093a08` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0001faa0、FUN\_00020a34，使用字符串 "Beacon report token %u len %zu from %02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x93a9c](0x93a9c.c) | `FUN_00093a9c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000c45b4、FUN\_000257a0、FUN\_00093a08、memcpy，使用字符串 "Radio measurement frame, action %u from %02x:…"，并访问全局量 LAB\_00093b62，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x941e4](0x941e4.c) | `FUN_000941e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00093736、FUN\_000257a0，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x94224](0x94224.c) | `FUN_00094224` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b624、FUN\_000204c8、FUN\_00020e90、FUN\_000939cc、FUN\_000939f6，使用字符串 "Beacon request: Too short request data"，并访问全局量 LAB\_000942e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x943e0](0x943e0.c) | `FUN_000943e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000931fe，使用字符串 "Switching to 40 MHz operation"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x94404](0x94404.c) | `FUN_00094404` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c47ec，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x944e2](0x944e2.c) | `FUN_000944e2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c47ec，操作全局量 LAB\_00094534，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x94542](0x94542.c) | `FUN_00094542` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8，使用字符串 "%s current operation mode=0x%X"，并访问全局量 LAB\_0009457c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x94624](0x94624.c) | `FUN_00094624` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_00020d64、IE、x、FUN\_0008b624，使用字符串 "HT: Received 20/40 BSS Coexistence Management…"，并访问全局量 LAB\_00094672，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9492c](0x9492c.c) | `FUN_0009492c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN\_000252ba，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9499c](0x9499c.c) | `FUN_0009499c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000257a0、FUN\_000931fe，使用字符串 "HT: Forty MHz Intolerant is set by STA %02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x94a28](0x94a28.c) | `FUN_00094a28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、timer、FUN\_000257a0、FUN\_000256e6，使用字符串 "HT: Start 20-&gt;40 MHz transition timer (%d sec…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x94a9c](0x94a9c.c) | `FUN_00094a9c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0009499c、FUN\_00094542、FUN\_000931fe，使用字符串 "HT: STA %02x:%02x:%02x:%02x:%02x:%02x HT Capa…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x94bec](0x94bec.c) | `FUN_00094bec` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x11c、0x38c、0x300。 | 已确认（静态）、重点复核 | — |
| [0x94c30](0x94c30.c) | `FUN_00094c30` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c47ec，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x94cca](0x94cca.c) | `FUN_00094cca` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c47ec，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x94d32](0x94d32.c) | `FUN_00094d32` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、FUN\_000204c8、free，使用字符串 "No matching VHT MCS found between AP TX and S…"，并访问全局量 LAB\_00094d5a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x94e16](0x94e16.c) | `FUN_00094e16` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x94e7a](0x94e7a.c) | `FUN_00094e7a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00094c30、FUN\_00094cca，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x94ecc](0x94ecc.c) | `FUN_00094ecc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffefffff、0x100000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x94ee8](0x94ee8.c) | `FUN_00094ee8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x134、0xffffff9f、0xffff0fff。 | 已确认（静态）、重点复核 | — |
| [0x94f68](0x94f68.c) | `FUN_00094f68` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520、0x00094f7a，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00094f7a） 按原厂 ELF（Thumb）反汇编至警告点：0x94f7a: 0x94f6e ldr.w r3, \[r3, #0xbc\]；0x94f7a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x94f80](0x94f80.c) | `FUN_00094f80` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN\_0001faa0，使用字符串 "ht\_mcs\_bitmask="，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x94fd8](0x94fd8.c) | `FUN_00094fd8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f92，使用字符串 "s.tmp"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9500a](0x9500a.c) | `FUN_0009500a` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN\_0008cb38、FUN\_0009c044、FUN\_000a87fc、FUN\_0008e052，使用字符串 "%02x:%02x:%02x:%02x:%02x:%02x flags="，并访问全局量 DAT\_0013293c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x956d6](0x956d6.c) | `FUN_000956d6` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0001f814、FUN\_0008b624、strchr、FUN\_0009500a、snprintf，使用字符串 "FAIL "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x95e24](0x95e24.c) | `FUN_00095e24` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strtol、atoi、strstr、FUN\_000204c8，使用字符串 "chanswitch: invalid cs\_count provided"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x95f30](0x95f30.c) | `FUN_00095f30` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00024f92、snprintf、expiration、FUN\_0001faa0，使用字符串 "Index / SPA / PMKID / expiration (in seconds)…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x95f38](0x95f38.c) | `FUN_00095f38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000aacf2，使用字符串 "RSN: Flush PMKSA cache entry for %02x:%02x:%0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x95f40](0x95f40.c) | `FUN_00095f40` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0001f814、strchr、FUN\_0001f8f2、\_\_isoc99\_sscanf、FUN\_000a8aec，使用字符串 "%d %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x95fec](0x95fec.c) | `FUN_00095fec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、Packet，使用字符串 "EAP: Ignored truncated expanded EAP-Packet (p…"，并访问全局量 LAB\_0009600e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x960c0](0x960c0.c) | `FUN_000960c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40、FUN\_00020fc0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x960e6](0x960e6.c) | `FUN_000960e6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、seconds，使用字符串 "EAP: retransmit timeout %d seconds (from dyna…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x96138](0x96138.c) | `FUN_00096138` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020f40、Failure、FUN\_00020e90、FUN\_00020f7a，使用字符串 "EAP: EAP entering state FAILURE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x961dc](0x961dc.c) | `FUN_000961dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020a34，使用字符串 "EAP: EAP entering state TIMEOUT\_FAILURE2"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x96234](0x96234.c) | `FUN_00096234` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000960c0，使用字符串 "EAP: EAP entering state AAA\_REQUEST"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9626c](0x9626c.c) | `FUN_0009626c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000960e6，使用字符串 "EAP: EAP entering state IDLE2"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x96298](0x96298.c) | `FUN_00096298` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000c5648、FUN\_000202fa、free、FUN\_00020888，使用字符串 "EAP: EAP entering state METHOD\_RESPONSE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9633c](0x9633c.c) | `FUN_0009633c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、rand、FUN\_00020f40，使用字符串 "EAP: EAP entering state METHOD\_REQUEST"，并访问全局量 LAB\_0009637c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x963cc](0x963cc.c) | `FUN_000963cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000960c0，使用字符串 "EAP: EAP entering state SEND\_REQUEST"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9642c](0x9642c.c) | `FUN_0009642c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000960e6，使用字符串 "EAP: EAP entering state IDLE"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x96458](0x96458.c) | `FUN_00096458` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsnprintf、malloc、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x964b0](0x964b0.c) | `FUN_000964b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000976f0、FUN\_00020a34、FUN\_00096458，使用字符串 "EAP: EAP entering state PROPOSE\_METHOD"，并访问全局量 LAB\_00096522，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x96698](0x96698.c) | `FUN_00096698` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000c5648、NAK、FUN\_00020888、memmove，使用字符串 "EAP: EAP entering state NAK"，并访问全局量 LAB\_00096652，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x96724](0x96724.c) | `FUN_00096724` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000202fa、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9674a](0x9674a.c) | `FUN_0009674a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00096724、FUN\_000252ba，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x967b0](0x967b0.c) | `FUN_000967b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0009674a，使用字符串 "EAP: EAP entering state SELECT\_ACTION"，并访问全局量 LAB\_000967e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x96950](0x96950.c) | `FUN_00096950` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba、FUN\_00020fc0、FUN\_000204c8，使用字符串 "EAP: Server state machine created"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x969b0](0x969b0.c) | `FUN_000969b0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_00020f40、FUN\_000202fa、free、FUN\_00096724，使用字符串 "EAP: Server state machine removed"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x96a40](0x96a40.c) | `FUN_00096a40` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x96a48](0x96a48.c) | `FUN_00096a48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "EAP: Callback for pending request received"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x96a7a](0x96a7a.c) | `FUN_00096a7a` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x96aaa](0x96aaa.c) | `FUN_00096aaa` | 返回表达式 param\_1 + 8 的值。 | 已注释 | — |
| [0x96aae](0x96aae.c) | `FUN_00096aae` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x96ac2](0x96ac2.c) | `FUN_00096ac2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_00096aae、FUN\_000202fa、free、FUN\_00095fec，使用字符串 "EAP: EAP entering state INITIALIZE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x96bac](0x96bac.c) | `FUN_00096bac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00096ac2、FUN\_000204c8、FUN\_00096138、rounds、FUN\_00096698，使用字符串 "EAP: EAP entering state DISABLED"，并访问全局量 LAB\_00096bcc，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x974ec](0x974ec.c) | `FUN_000974ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x97532](0x97532.c) | `FUN_00097532` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x97542](0x97542.c) | `FUN_00097542` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00097532，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x97550](0x97550.c) | `FUN_00097550` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c5680、FUN\_000204c8，使用字符串 "EAP-Identity: Invalid frame"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9768c](0x9768c.c) | `FUN_0009768c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0009773c、free、strcmp，使用字符串 "Identity"，并访问全局量 LAB\_0009752c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x976f0](0x976f0.c) | `FUN_000976f0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00172610，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x97710](0x97710.c) | `FUN_00097710` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT\_00172610，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9773c](0x9773c.c) | `FUN_0009773c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x977b8](0x977b8.c) | `FUN_000977b8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，操作全局量 DAT\_00172610，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x977d8](0x977d8.c) | `FUN_000977d8` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "expanded"，并访问全局量 DAT\_00172610，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x97810](0x97810.c) | `FUN_00097810` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memcmp，操作全局量 LAB\_00097862，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x97982](0x97982.c) | `FUN_00097982` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020888、FUN\_000204c8、IE，使用字符串 "WMM IE"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x979f0](0x979f0.c) | `FUN_000979f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、Size、FUN\_000ebd60，使用字符串 "WMM: TS Info: UP=%d PSB=%d Direction=%d TID=%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x97b4c](0x97b4c.c) | `FUN_00097b4c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0008b624、FUN\_000c3126、FUN\_00020d64、FUN\_000204c8、Request，使用字符串 "wmm action received is not from associated wm…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x97d04](0x97d04.c) | `FUN_00097d04` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x464。 | 已确认（静态）、重点复核 | — |
| [0x97d50](0x97d50.c) | `FUN_00097d50` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x97d70](0x97d70.c) | `FUN_00097d70` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN\_000204c8、FUN\_00097d50、free，使用字符串 "AP: could not remove AP %02x:%02x:%02x:%02x:%…"，并访问全局量 LAB\_00097d9c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x97df8](0x97df8.c) | `FUN_00097df8` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_000252ba、FUN\_000204c8、FUN\_00097d70、FUN\_0001fcca，使用字符串 "Failed to allocate AP information entry"，并访问全局量 LAB\_00097e34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x980d8](0x980d8.c) | `FUN_000980d8` | 直接返回常量 0。 | 已注释 | — |
| [0x980dc](0x980dc.c) | `FUN_000980dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00097d70，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x980f4](0x980f4.c) | `FUN_000980f4` | 内部函数：作为内部辅助例程执行数据处理；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x98114](0x98114.c) | `FUN_00098114` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520、0x00098126，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00098126） 按原厂 ELF（Thumb）反汇编至警告点：0x98126: 0x9811a ldr.w r3, \[r3, #0xbc\]；0x98126 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x9812c](0x9812c.c) | `FUN_0009812c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bbf4、FUN\_000204c8，使用字符串 "SAE: State %s -&gt; %s for peer %02x:%02x:%02x:%…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9817c](0x9817c.c) | `FUN_0009817c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x124、0x2a8、0x51c。 | 已确认（静态）、重点复核 | — |
| [0x981ca](0x981ca.c) | `FUN_000981ca` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008abf8、FUN\_0008b738、FUN\_00020d64、FUN\_0008f706、FUN\_0008f6f8，使用字符串 "VLAN ID %d"，并访问全局量 DAT\_0012d8dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x98314](0x98314.c) | `FUN_00098314` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c47ec，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x98378](0x98378.c) | `FUN_00098378` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c3c38、FUN\_000c47ec，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x98740](0x98740.c) | `FUN_00098740` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x28c。 | 已确认（静态）、重点复核 | — |
| [0x987b6](0x987b6.c) | `FUN_000987b6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b0f4，操作全局量 LAB\_000987f0、LAB\_000987d8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x987fe](0x987fe.c) | `FUN_000987fe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009812c，使用字符串 "Sync &gt; dot11RSNASAESync"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x98830](0x98830.c) | `FUN_00098830` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000257a0、FUN\_000256e6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x98868](0x98868.c) | `FUN_00098868` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、memcpy、FUN\_000204c8、d、FUN\_000916f2，使用字符串 "authentication reply: STA=%02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x98940](0x98940.c) | `FUN_00098940` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000980f4、memcmp、strcmp、FUN\_0002aef0、strlen，使用字符串 "SAE: No password available"，并访问全局量 LAB\_00098974，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x98b1c](0x98b1c.c) | `FUN_00098b1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_0002ba8c、FUN\_00098868、FUN\_00020f40，使用字符串 "sae-send-confirm"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x98b7c](0x98b7c.c) | `FUN_00098b7c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000987fe、FUN\_0002bbf4、FUN\_000204c8、FUN\_00098940、FUN\_00098b1c，使用字符串 "SAE: Auth SAE retransmit timer for %02x:%02x:…"，并访问全局量 LAB\_00098bea，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x98c4c](0x98c4c.c) | `FUN_00098c4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008f6ac、FUN\_000204c8，使用字符串 "Station %02x:%02x:%02x:%02x:%02x:%02x not all…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |

<a id="range-3000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x98ca8](0x98ca8.c) | `FUN_00098ca8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、payload、FUN\_000c3126、FUN\_00097df8，使用字符串 "handle\_beacon - too short payload (len=%lu)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x98ce4](0x98ce4.c) | `FUN_00098ce4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b874、thunk\_FUN\_0008b904，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x98d36](0x98d36.c) | `FUN_00098d36` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c468c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x98d64](0x98d64.c) | `FUN_00098d64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b0f4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x98e70](0x98e70.c) | `FUN_00098e70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b0f4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x98f94](0x98f94.c) | `FUN_00098f94` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x58c、0x590、0x591。 | 已确认（静态）、重点复核 | — |
| [0x98fd2](0x98fd2.c) | `FUN_00098fd2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009e548、FUN\_000204c8，使用字符串 "Failed to check if DFS is required; ret=%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x99060](0x99060.c) | `FUN_00099060` | 将调用转交给 FUN\_000257a0。 | 已注释 | — |
| [0x99070](0x99070.c) | `FUN_00099070` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008cfc4、FUN\_000a9e44、FUN\_0009812c、FUN\_000b13bc、FUN\_000a8a6c，使用字符串 "Accept Confirm"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x990d8](0x990d8.c) | `FUN_000990d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bbf4、FUN\_000204c8、FUN\_00098940、FUN\_0009812c、FUN\_0002afec，使用字符串 "SAE: Peer %02x:%02x:%02x:%02x:%02x:%02x state…"，并访问全局量 LAB\_000991ac，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x993d8](0x993d8.c) | `FUN_000993d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、payload、number、algorithm、memcmp，使用字符串 "handle\_auth - too short payload (len=%lu)"，并访问全局量 LAB\_0009a1ca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9a2f4](0x9a2f4.c) | `FUN_0009a2f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "new AID %d"，并访问全局量 LAB\_0009a32e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9a358](0x9a358.c) | `FUN_0009a358` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、handle\_assoc、payload、FUN\_0008b624、FUN\_00020d64，使用字符串 "handle\_assoc(reassoc=%d) - too short payload …"，并访问全局量 LAB\_0009a4e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9b4f4](0x9b4f4.c) | `FUN_0009b4f4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、memcmp、FUN\_00098ca8、FUN\_000980f4、enabled，使用字符串 "MGMT: Invalid SA=%02x:%02x:%02x:%02x:%02x:%02…"，并访问全局量 LAB\_0009b51e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x9c044](0x9c044.c) | `FUN_0009c044` | 直接返回常量 0。 | 已注释 | — |
| [0x9c048](0x9c048.c) | `FUN_0009c048` | 内部函数：作为内部辅助例程执行数据处理；调用 block、FUN\_0008b624、FUN\_000204c8、memcmp、FUN\_0008cd14，使用字符串 "ACKed"，并访问全局量 LAB\_0009c094，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9c100](0x9c100.c) | `FUN_0009c100` | 内部函数：作为内部辅助例程执行数据处理；调用 block、FUN\_0008b624、FUN\_000204c8、FUN\_0008cd14、FUN\_0009fa20，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x TX…"，并访问全局量 LAB\_0009c168，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9c370](0x9c370.c) | `FUN_0009c370` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c3ec8、FUN\_0009e548，操作全局量 LAB\_0009c3c0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9c446](0x9c446.c) | `FUN_0009c446` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c3ec8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9c4de](0x9c4de.c) | `FUN_0009c4de` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00098314、FUN\_000c47ec、FUN\_00098740，操作全局量 LAB\_0009c576、LAB\_0009c522，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9c5d4](0x9c5d4.c) | `FUN_0009c5d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00098314、FUN\_000c47ec、FUN\_00098378，操作全局量 LAB\_0009c634、LAB\_0009c66c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9c738](0x9c738.c) | `FUN_0009c738` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c4c52、FUN\_000c5572，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9c8d0](0x9c8d0.c) | `FUN_0009c8d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c4c52、FUN\_000c5562、FUN\_000204c8、d，使用字符串 "secondary"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9c954](0x9c954.c) | `FUN_0009c954` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_000c4c52、FUN\_0009c8d0、FUN\_000c4a28，使用字符串 "ACS was disabled on your build, rebuild hosta…"，并访问全局量 LAB\_0009c9ba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9cb64](0x9cb64.c) | `FUN_0009cb64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020d64、channel、frequency、mode，使用字符串 "Hardware does not support configured mode"，并访问全局量 PTR\_s\_IEEE\_802\_11b\_00136870，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9cbdc](0x9cbdc.c) | `FUN_0009cbdc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000252ba，使用字符串 "40 MHz affected channel range: \[%d,%d\] MHz"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9cc68](0x9cc68.c) | `FUN_0009cc68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000252ba，使用字符串 "40 MHz affected channel range: \[%d,%d\] MHz"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9ccfc](0x9ccfc.c) | `FUN_0009ccfc` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、FUN\_0009cc68、FUN\_0009cbdc、FUN\_0009165c、free，使用字符串 "Failed to request a scan of neighboring BSSes…"，并访问全局量 LAB\_0009c796\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9cdb8](0x9cdb8.c) | `FUN_0009cdb8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9cdea](0x9cdea.c) | `FUN_0009cdea` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00091624、FUN\_000915ee、FUN\_0009cdb8、snprintf、FUN\_000204c8，使用字符串 "unavailable"，并访问全局量 LAB\_0009cec6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9cf78](0x9cf78.c) | `FUN_0009cf78` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、malloc、memcpy、FUN\_000252ba、FUN\_0008abe0，使用字符串 "RATE\[%d\] rate=%d flags=0x%x"，并访问全局量 LAB\_0009d01c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x9d0e4](0x9d0e4.c) | `FUN_0009d0e4` | 将调用转交给 FUN\_000257a0。 | 已注释 | — |
| [0x9d0f4](0x9d0f4.c) | `FUN_0009d0f4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000c47a8、FUN\_000204c8、FUN\_000c5334、FUN\_0009c738、FUN\_0008812c，使用字符串 "Disable HT capability \[DSSS\_CCK-40\] on 5 GHz …"，并访问全局量 LAB\_0009c796\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9d360](0x9d360.c) | `FUN_0009d360` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c4a28、FUN\_000c4a6c、FUN\_000204c8，使用字符串 "Requested EDMG configuration is not valid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9d3d4](0x9d3d4.c) | `FUN_0009d3d4` | 直接返回常量 0。 | 已注释 | — |
| [0x9d3d8](0x9d3d8.c) | `FUN_0009d3d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009c954、FUN\_00020a34、FUN\_0009d0f4、FUN\_000204c8、FUN\_0009cb64，使用字符串 "ACS-COMPLETED freq=%d channel=%d"，并访问全局量 LAB\_0009d412，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9d46c](0x9d46c.c) | `FUN_0009d46c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_000c4c26、FUN\_00020d64、mode、FUN\_0009c954，使用字符串 "Disable OFDM/HT/VHT/HE on channel 14"，并访问全局量 LAB\_0009d520，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9d58c](0x9d58c.c) | `FUN_0009d58c` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "UNKNOWN"，并访问全局量 PTR\_s\_IEEE\_802\_11b\_00136870，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9d5a4](0x9d5a4.c) | `FUN_0009d5a4` | 将调用转交给 FUN\_000c4c90。 | 已注释 | — |
| [0x9d5ae](0x9d5ae.c) | `FUN_0009d5ae` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c4ca0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9d604](0x9d604.c) | `FUN_0009d604` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x464、0x460、0x45c。 | 已确认（静态）、重点复核 | — |
| [0x9d640](0x9d640.c) | `FUN_0009d640` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "DFS only VHT20/40/80/160/80+80 is supported n…"，并访问全局量 LAB\_0009d6a0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x9d74c](0x9d74c.c) | `FUN_0009d74c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x120、0x124、0x138，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9d792](0x9d792.c) | `FUN_0009d792` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9d7b6](0x9d7b6.c) | `FUN_0009d7b6` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x300，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9d7ec](0x9d7ec.c) | `FUN_0009d7ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "set\_dfs\_state 0x%X for %d MHz"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9d848](0x9d848.c) | `FUN_0009d848` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_0009d7ec，使用字符串 "current\_mode != IEEE80211A"，并访问全局量 LAB\_0009d886，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x9d90c](0x9d90c.c) | `FUN_0009d90c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009d74c、FUN\_000204c8、FUN\_000c550c、d、FUN\_000c5562，使用字符串 "DFS new chan checking %d channels"，并访问全局量 LAB\_0009da02，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9db6c](0x9db6c.c) | `FUN_0009db6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0009d90c、FUN\_000250fc、FUN\_000ebfbc、d，使用字符串 "DFS: Selecting random channel"，并访问全局量 LAB\_0009dc88，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x9dd28](0x9dd28.c) | `FUN_0009dd28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009db6c、FUN\_000204c8，使用字符串 "DFS: Selected channel: %d"，并访问全局量 LAB\_0009dd3a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9dd94](0x9dd94.c) | `FUN_0009dd94` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000c47a8、FUN\_000204c8、FUN\_0009d640、FUN\_0009d74c、FUN\_0009d792，使用字符串 "DFS: No current\_mode information - assume no …"，并访问全局量 DAT\_0014422c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9dfc8](0x9dfc8.c) | `FUN_0009dfc8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009d640、FUN\_0009d74c、FUN\_0009d7b6，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9dff2](0x9dff2.c) | `FUN_0009dff2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_0009d848、FUN\_0009dfc8、FUN\_000884d8，使用字符串 "DFS-CAC-COMPLETED success=%d freq=%d ht\_enabl…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9e090](0x9e090.c) | `FUN_0009e090` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_0009d848，使用字符串 "DFS-PRE-CAC-EXPIRED freq=%d ht\_enabled=%d cha…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9e0f0](0x9e0f0.c) | `FUN_0009e0f0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00020a34、FUN\_0009d848、FUN\_0009d640、FUN\_0009d74c、FUN\_0009d792，使用字符串 "DFS-RADAR-DETECTED freq=%d ht\_enabled=%d chan…"，并访问全局量 LAB\_0009e196，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x9e4d4](0x9e4d4.c) | `FUN_0009e4d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_0009d848、FUN\_0009dd94，使用字符串 "DFS-NOP-FINISHED freq=%d ht\_enabled=%d chan\_o…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9e548](0x9e548.c) | `FUN_0009e548` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009d640、FUN\_0009d74c、FUN\_0009d792，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9e5b6](0x9e5b6.c) | `FUN_0009e5b6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008812c、FUN\_00020a34、FUN\_00024f92，使用字符串 "DFS-CAC-START freq=%d chan=%d chan\_offset=%d …"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9e628](0x9e628.c) | `FUN_0009e628` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_0009e548，使用字符串 "%s: iface-&gt;cac\_started: %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9e760](0x9e760.c) | `FUN_0009e760` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007320a、FUN\_0007494c、FUN\_00020ae4，使用字符串 "WPS-ENROLLEE-SEEN %02x:%02x:%02x:%02x:%02x:%0…"，并访问全局量 DAT\_00157976，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9e80a](0x9e80a.c) | `FUN_0009e80a` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0007320a、FUN\_000204c8、FUN\_0007494c、snprintf、FUN\_00020a34，使用字符串 "WPS: PIN needed for E-UUID %s"，并访问全局量 DAT\_00143cf4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9e954](0x9e954.c) | `FUN_0009e954` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40、FUN\_00093188、FUN\_000910f8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9e98a](0x9e98a.c) | `FUN_0009e98a` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000204c8、FUN\_000208a8、FUN\_000252ba、fopen、FUN\_0001faa0，使用字符串 "Received new WPA/WPA2-PSK from WPS for STA %0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9eb58](0x9eb58.c) | `FUN_0009eb58` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f40、FUN\_00076518、free，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9eb9a](0x9eb9a.c) | `FUN_0009eb9a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000798bc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9ec14](0x9ec14.c) | `FUN_0009ec14` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2b4。 | 已确认（静态）、重点复核 | — |
| [0x9ec58](0x9ec58.c) | `FUN_0009ec58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009ec14，根据条件分支处理，读写参数对象字段，反编译提示：通过 iVar1 + 0x10 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x9ede0](0x9ede0.c) | `FUN_0009ede0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007320a、FUN\_00020a34、FUN\_0009ec58，使用字符串 "WPS-REG-SUCCESS %02x:%02x:%02x:%02x:%02x:%02x…"，并访问全局量 LAB\_0009e7ec\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9ee58](0x9ee58.c) | `FUN_0009ee58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "WPS: Reload configuration data"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9ef02](0x9ef02.c) | `FUN_0009ef02` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c3126、FUN\_000204c8、memcmp、FUN\_000c38be、FUN\_00078914，使用字符串 "WPS: Could not parse ProbeReq from %02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9f0ec](0x9f0ec.c) | `FUN_0009f0ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_0001faa0、FUN\_00020a34、free，使用字符串 "WPS-NEW-AP-SETTINGS %s"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9f918](0x9f918.c) | `FUN_0009f918` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40、FUN\_000910f8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x000910ee） 警告地址 0x910ee 不在本函数范围 \[0x9f918, 0x9f956) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x9f956](0x9f956.c) | `FUN_0009f956` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40、FUN\_00020fc0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9f9ae](0x9f9ae.c) | `FUN_0009f9ae` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、memcmp，使用字符串 "WPS: No appropriate PSK in wpa\_psk\_file"，并访问全局量 LAB\_0009fa10，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9fa20](0x9fa20.c) | `FUN_0009fa20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025888、FUN\_000204c8，使用字符串 "WPS: Reschedule immediate configuration reloa…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9fa50](0x9fa50.c) | `FUN_0009fa50` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0009f918、FUN\_000252ba、memset、FUN\_00073278、FUN\_00074990，使用字符串 "WPS: Use configured UUID"，并访问全局量 LAB\_0009ec84\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9ffa4](0x9ffa4.c) | `FUN_0009ffa4` | 直接返回常量 0。 | 已注释 | — |
| [0x9ffa8](0x9ffa8.c) | `FUN_0009ffa8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000257a0、FUN\_00078820、FUN\_00074158、FUN\_0009eb58、FUN\_0009f918，操作全局量 LAB\_0009efc4\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa0008](0xa0008.c) | `FUN_000a0008` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、free、malloc、FUN\_0001faa0、strdup，操作全局量 LAB\_000a00d4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa016c](0xa016c.c) | `FUN_000a016c` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、strcmp、FUN\_00073194、FUN\_0009ec58，使用字符串 "any"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa0220](0xa0220.c) | `FUN_000a0220` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcmp、FUN\_0007320a、FUN\_0007494c、snprintf，使用字符串 "wpsUuid=%s wpsPrimaryDeviceType=%s wpsDeviceN…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa022e](0xa022e.c) | `FUN_000a022e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0009ec58，使用字符串 "WPS: Disabling AP PIN"，并访问全局量 LAB\_0009eb2e\_1。 | 已确认（静态）、重点复核 | — |
| [0xa0250](0xa0250.c) | `FUN_000a0250` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000a022e、FUN\_00020a34，使用字符串 "WPS: AP PIN timed out"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa027c](0xa027c.c) | `FUN_000a027c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00074788、snprintf、FUN\_0009ec58，使用字符串 "%08u"，并访问全局量 LAB\_0009f12c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa02c4](0xa02c4.c) | `FUN_000a02c4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN\_0009ec58，使用字符串 "%s"，并访问全局量 LAB\_0009f12c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa0426](0xa0426.c) | `FUN_000a0426` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000257a0、FUN\_00020f40、FUN\_00073d10、free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa0454](0xa0454.c) | `FUN_000a0454` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000208cc、memcmp、FUN\_000252ba、FUN\_000204c8、PIN，使用字符串 "EAP-WSC: Unexpected identity"，并访问全局量 LAB\_000a0472，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa0578](0xa0578.c) | `FUN_000a0578` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "EAP-WSC: %s -&gt; %s"，并访问全局量 DAT\_00137b68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa05dc](0xa05dc.c) | `FUN_000a05dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00096a48，使用字符串 "EAP-WSC: Timeout while waiting for an Externa…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa0604](0xa0604.c) | `FUN_000a0604` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000257a0、FUN\_000a0578、FUN\_000c5680、FUN\_000204c8、FUN\_00020f7a，使用字符串 "EAP-WSC: Message underflow"，并访问全局量 LAB\_000a061e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xa0a00](0xa0a00.c) | `FUN_000a0a00` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa0a1e](0xa0a1e.c) | `FUN_000a0a1e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x118、0x520，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000a0a30） 按原厂 ELF（Thumb）反汇编至警告点：0xa0a30: 0xa0a24 ldr.w r3, \[r3, #0x118\]；0xa0a30 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa0a34](0xa0a34.c) | `FUN_000a0a34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020a34、FUN\_0009179c，使用字符串 "DPP: Retry Authentication Response after time…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa0b68](0xa0b68.c) | `FUN_000a0b68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f92、FUN\_000a0a00、FUN\_000257a0、FUN\_000ec26c、FUN\_000256e6，使用字符串 "DPP: Initiate on %u MHz and move to neg\_freq …"，并访问全局量 DAT\_00137fa4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa0d7c](0xa0d7c.c) | `FUN_000a0d7c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020a34、FUN\_0002c918、FUN\_000a40a8、FUN\_00020f40，使用字符串 "DPP: Authentication succeeded"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa0e5c](0xa0e5c.c) | `FUN_000a0e5c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、malloc、memcpy、FUN\_0009179c、free，使用字符串 "DPP: Send action frame dst=%02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa0ed0](0xa0ed0.c) | `FUN_000a0ed0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0xa0ee6](0xa0ee6.c) | `FUN_000a0ee6` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x45c、0x460。 | 已确认（静态）、重点复核 | — |
| [0xa0f38](0xa0f38.c) | `FUN_000a0f38` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020a34、FUN\_0002dd78、FUN\_0001fc60、FUN\_0001faa0、strlen，使用字符串 "DPP-CONF-RECEIVED"，并访问全局量 LAB\_000a0fb6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa10ba](0xa10ba.c) | `FUN_000a10ba` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_0002be8c、FUN\_000a0ed0、FUN\_00020f7a、memcpy，使用字符串 "DPP: Send Peer Discovery Response to %02x:%02…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa11fc](0xa11fc.c) | `FUN_000a11fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020888、Response、FUN\_0002e5d4、FUN\_000a0f38，使用字符串 "DPP: No matching exchange in progress"，并访问全局量 LAB\_000a123c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa1850](0xa1850.c) | `FUN_000a1850` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strstr、atoi、FUN\_0002fad8、FUN\_000204c8、FUN\_0002028a，使用字符串 "peer="，并访问全局量 LAB\_000a1886，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa1a80](0xa1a80.c) | `FUN_000a1a80` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000204c8、FUN\_00035c58、FUN\_00036650、snprintf、FUN\_000a1850，使用字符串 "DPP: PKEX Commit-Reveal Response from %02x:%0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa1b4c](0xa1b4c.c) | `FUN_000a1b4c` | 内部函数：作为内部辅助例程执行数据处理；调用 atoi、strstr、FUN\_00091b54、FUN\_000204c8、channel，使用字符串 "role=configurator"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa1bcc](0xa1bcc.c) | `FUN_000a1bcc` | 将调用转交给 FUN\_00091b54。 | 已注释 | — |
| [0xa1bd2](0xa1bd2.c) | `FUN_000a1bd2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000a1bcc、FUN\_0002d0bc，使用字符串 "DPP: Reconfig Reply wait timeout"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa1bfc](0xa1bfc.c) | `FUN_000a1bfc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f92、FUN\_000204c8、FUN\_000a0a1e、FUN\_000a1bcc、FUN\_000a0b68，使用字符串 "s.tmp"，并访问全局量 LAB\_000fdf96\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa1d38](0xa1d38.c) | `FUN_000a1d38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、memcmp、FUN\_00038bfc、FUN\_00020a34、FUN\_00020888，使用字符串 "DPP: No matching exchange in progress"，并访问全局量 LAB\_000fd686\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa1e38](0xa1e38.c) | `FUN_000a1e38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、completed、FUN\_000257a0、FUN\_000a0a1e、FUN\_00020a34，使用字符串 "DPP: Configuration exchange completed (ok=%d)"，并访问全局量 LAB\_000a0ab0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa20f0](0xa20f0.c) | `FUN_000a20f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、atoi、free、FUN\_00035f34，操作全局量 DAT\_0010bf59，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa2170](0xa2170.c) | `FUN_000a2170` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003893c，操作全局量 LAB\_000a0ee2\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa2294](0xa2294.c) | `FUN_000a2294` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000a0a1e、FUN\_00020a34、FUN\_00020f40、FUN\_000a1bcc、free，使用字符串 "DPP-CHIRP-STOPPED"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa2318](0xa2318.c) | `FUN_000a2318` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_00020a34、FUN\_00020888、FUN\_0002bf12、FUN\_000389ac，使用字符串 "DPP: Received DPP Public Action frame crypto …"，并访问全局量 LAB\_000a23a6，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xa31ac](0xa31ac.c) | `FUN_000a31ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000257a0、FUN\_000a2294、FUN\_00038f42、FUN\_0002d0bc、FUN\_000a20f0，操作全局量 LAB\_000a0ab0\_1、LAB\_000a0f16\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa325c](0xa325c.c) | `FUN_000a325c` | 内部函数：作为内部辅助例程执行数据处理；调用 strstr、atoi、FUN\_0002fad8、FUN\_000204c8、FUN\_000a2294，使用字符串 "own="，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa3320](0xa3320.c) | `FUN_000a3320` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00091672、free、FUN\_00020020、FUN\_000a0ee6、FUN\_000c4604，操作全局量 LAB\_000a3382、LAB\_000a33c2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa364c](0xa364c.c) | `FUN_000a364c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_000a0a1e、FUN\_000a1bcc、memset、FUN\_0009165c，使用字符串 "DPP: No chirp response received"，并访问全局量 LAB\_000a3606，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa36a0](0xa36a0.c) | `FUN_000a36a0` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 DAT\_00172714，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa3710](0xa3710.c) | `FUN_000a3710` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000257a0、FUN\_000256e6，使用字符串 "GAS: Send comeback request to %02x:%02x:%02x:…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa377c](0xa377c.c) | `FUN_000a377c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f92，使用字符串 "s.tmp"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa37bc](0xa37bc.c) | `FUN_000a37bc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020ea6、FUN\_000204c8、FUN\_00020f7a、memcpy，使用字符串 "GAS: No memory to store the response"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa37f8](0xa37f8.c) | `FUN_000a37f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020a34、FUN\_000257a0、FUN\_00020f40、free，使用字符串 "GAS-QUERY-DONE addr=%02x:%02x:%02x:%02x:%02x:…"，并访问全局量 DAT\_00138a40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa38b8](0xa38b8.c) | `FUN_000a38b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000a37f8，使用字符串 "GAS: No response received for query to %02x:%…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa38f4](0xa38f4.c) | `FUN_000a38f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b624、FUN\_000204c8、FUN\_00024f92、FUN\_0009179c，使用字符串 "GAS: Send action frame to %02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa3990](0xa3990.c) | `FUN_000a3990` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a38f4、FUN\_000204c8、FUN\_000a37f8、FUN\_000256e6，使用字符串 "GAS: Failed to send Action frame to %02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa3a88](0xa3a88.c) | `FUN_000a3a88` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c666a、FUN\_000a37f8、FUN\_000a38f4、FUN\_000204c8、FUN\_00020f40，使用字符串 "GAS: Failed to send Action frame to %02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa3afc](0xa3afc.c) | `FUN_000a3afc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000a3a88，使用字符串 "GAS: Comeback timeout for request to %02x:%02…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa3b30](0xa3b30.c) | `FUN_000a3b30` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa3b4c](0xa3b4c.c) | `FUN_000a3b4c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000a37f8、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa3c78](0xa3c78.c) | `FUN_000a3c78` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b624、FUN\_000204c8、memcmp、FUN\_000a377c、FUN\_00020fe8，使用字符串 "GAS: Drop unexpected protected GAS frame when…"，并访问全局量 LAB\_000a3cbc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa40a8](0xa40a8.c) | `FUN_000a40a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a36a0、FUN\_000252ba、FUN\_00020a34、FUN\_000a3990，使用字符串 "GAS-QUERY-START addr=%02x:%02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa4148](0xa4148.c) | `FUN_000a4148` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b624、FUN\_000204c8、FUN\_0008bfc4、FUN\_0008b6bc、FUN\_0008b682，使用字符串 "ANQP: Add a temporary STA entry for GAS query"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa4248](0xa4248.c) | `FUN_000a4248` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0xa4256](0xa4256.c) | `FUN_000a4256` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a4248，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa42d4](0xa42d4.c) | `FUN_000a42d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0xa42e6](0xa42e6.c) | `FUN_000a42e6` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x46c。 | 已确认（静态）、重点复核 | — |
| [0xa4302](0xa4302.c) | `FUN_000a4302` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa431e](0xa431e.c) | `FUN_000a431e` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0xa4336](0xa4336.c) | `FUN_000a4336` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN\_000a42d4、FUN\_000a4302、strlen、FUN\_000a4248，操作全局量 LAB\_000a4352，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa43c4](0xa43c4.c) | `FUN_000a43c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0xa43da](0xa43da.c) | `FUN_000a43da` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c67fe、FUN\_000a43c4、FUN\_000a4248、FUN\_000c6812，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa44ae](0xa44ae.c) | `FUN_000a44ae` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a4248、FUN\_000a43c4。 | 已确认（静态）、重点复核 | — |
| [0xa44f0](0xa44f0.c) | `FUN_000a44f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a42e6、FUN\_000204c8、FUN\_000a42d4、FUN\_000a4302，使用字符串 "ANQP: No room for InfoID %u payload"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa4544](0xa4544.c) | `FUN_000a4544` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a42e6、FUN\_000a44f0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa4562](0xa4562.c) | `FUN_000a4562` | 内部函数：作为内部辅助例程执行数据处理；调用 s、FUN\_000204c8，使用字符串 "ANQP: %s not available"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa4588](0xa4588.c) | `FUN_000a4588` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b624、FUN\_000204c8、FUN\_0008b682，使用字符串 "ANQP: could not find STA %02x:%02x:%02x:%02x:…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa461c](0xa461c.c) | `FUN_000a461c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa4636](0xa4636.c) | `FUN_000a4636` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000a4148、FUN\_00020f40、FUN\_000c6672、FUN\_000a44ae，使用字符串 "DPP: Too long response to fit in initial resp…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa5f60](0xa5f60.c) | `FUN_000a5f60` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000a476c\_1，读写参数对象字段，使用常量 0x5e8、0x5e4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa5f74](0xa5f74.c) | `FUN_000a5f74` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xa5f78](0xa5f78.c) | `FUN_000a5f78` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0xa5f86](0xa5f86.c) | `FUN_000a5f86` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0xa5f9e](0xa5f9e.c) | `FUN_000a5f9e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x4cc、0x4d0、0x4d4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa600e](0xa600e.c) | `FUN_000a600e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x4c0、0x184、0x294，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa60a6](0xa60a6.c) | `FUN_000a60a6` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_000204c8、FUN\_00020e90、FUN\_000a5f78、FUN\_00020f7a，使用字符串 "HS 2.0: Too long URL for WNM-Notification: \\'…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6188](0xa6188.c) | `FUN_000a6188` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_000a5f78、FUN\_00020f7a、FUN\_000a5f86、FUN\_0009179c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa6224](0xa6224.c) | `FUN_000a6224` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、strlen、FUN\_00020e90、FUN\_000a5f78、FUN\_00020f7a，使用字符串 "HS 2.0: No T&amp;C Server URL available"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa62fc](0xa62fc.c) | `FUN_000a62fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020a34，使用字符串 "HS 2.0: Terms and Conditions filtering not re…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6398](0xa6398.c) | `FUN_000a6398` | 内部函数：作为内部辅助例程执行数据处理；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa639e](0xa639e.c) | `FUN_000a639e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x000a63b2，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000a63b2） 按原厂 ELF（Thumb）反汇编至警告点：0xa63b2: 0xa63a4 ldr r4, \[r4, #0x10\]；0xa63a8 mov ip, r4；0xa63b2 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa63ba](0xa63ba.c) | `FUN_000a63ba` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x000a63ce，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000a63ce） 按原厂 ELF（Thumb）反汇编至警告点：0xa63ce: 0xa63c0 ldr r4, \[r4, #0x18\]；0xa63c4 mov ip, r4；0xa63ce bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa63d8](0xa63d8.c) | `FUN_000a63d8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x000a63ec，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000a63ec） 按原厂 ELF（Thumb）反汇编至警告点：0xa63ec: 0xa63de ldr r4, \[r4, #0x20\]；0xa63e2 mov ip, r4；0xa63ec bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa640a](0xa640a.c) | `FUN_000a640a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b3ec4、FUN\_000208a8、FUN\_0001f9e4、FUN\_000c57a0，使用字符串 "Init Counter"，并访问全局量 DAT\_001395fe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa6494](0xa6494.c) | `FUN_000a6494` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00046020，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa64d2](0xa64d2.c) | `FUN_000a64d2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f9e4、FUN\_000b3ec4、FUN\_000b338e、FUN\_000202ce，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6558](0xa6558.c) | `FUN_000a6558` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f9a4、FUN\_000a64d2、FUN\_000208a8、FUN\_00046020，使用字符串 "Group key expansion"，并访问全局量 DAT\_001017d6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa66b0](0xa66b0.c) | `FUN_000a66b0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、GTK\_INIT、memset、FUN\_000a6558，使用字符串 "WPA: group state machine entering state GTK\_I…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa66f8](0xa66f8.c) | `FUN_000a66f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004677c、FUN\_000a63d8、FUN\_00046020，操作全局量 DAT\_000f17bc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa67ac](0xa67ac.c) | `FUN_000a67ac` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa67d4](0xa67d4.c) | `FUN_000a67d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000450c4、memcpy、memset、FUN\_00045168、FUN\_000252fa，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa685a](0xa685a.c) | `FUN_000a685a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "WPA: PTK0 rekey not allowed, disconnect %02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa68b4](0xa68b4.c) | `FUN_000a68b4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8，使用字符串 "wpa\_sta\_disconnect STA %02x:%02x:%02x:%02x:%0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000a68f8） 按原厂 ELF（Thumb）反汇编至警告点：0xa68f8: 0xa68f0 ldr r3, \[r3, #4\]；0xa68f8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa693c](0xa693c.c) | `FUN_000a693c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、free，使用字符串 "WPA: Remove group state machine for VLAN-ID %…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa697c](0xa697c.c) | `FUN_000a697c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000a6398、FUN\_000204c8、FUN\_0002114a、free、FUN\_000a693c，使用字符串 "P2P: Free assigned IP address %u.%u.%u.%u fro…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6a30](0xa6a30.c) | `FUN_000a6a30` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA\_PTK\_GR…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6a80](0xa6a80.c) | `FUN_000a6a80` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA\_PTK en…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6ac0](0xa6ac0.c) | `FUN_000a6ac0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_000b40f0、FUN\_000a640a、FUN\_000a6558、FUN\_000a66f8，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA\_PTK en…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6bb0](0xa6bb0.c) | `FUN_000a6bb0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、machine、memcpy、enough、PMK，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA\_PTK en…"，并访问全局量 LAB\_000a6c0e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa6cd4](0xa6cd4.c) | `FUN_000a6cd4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c4a18、FUN\_0004606c，使用字符串 "Pairwise key expansion"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6d5c](0xa6d5c.c) | `FUN_000a6d5c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_000a68b4，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA\_PTK en…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6db4](0xa6db4.c) | `FUN_000a6db4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x000a6dce，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000a6dce） 按原厂 ELF（Thumb）反汇编至警告点：0xa6dce: 0xa6dbc ldr r4, \[r2, #0x24\]；0xa6dc2 mov ip, r4；0xa6dce bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa6dda](0xa6dda.c) | `FUN_000a6dda` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00046020、FUN\_000a6db4、memcpy、FUN\_000b3ec4、FUN\_000aa500，使用字符串 "itiator: %02x:%02x:%02x:%02x:%02x:%02x"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6f0c](0xa6f0c.c) | `FUN_000a6f0c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x000a6f18，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000a6f18） 按原厂 ELF（Thumb）反汇编至警告点：0xa6f18: 0xa6f10 ldr r3, \[r3, #0x2c\]；0xa6f18 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa6f1e](0xa6f1e.c) | `FUN_000a6f1e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、SETKEYSDONE、FUN\_000a66f8、FUN\_000a6f0c，使用字符串 "WPA: group state machine entering state SETKE…"，并访问全局量 LAB\_000a6904\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa6fe8](0xa6fe8.c) | `FUN_000a6fe8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000a66b0、FUN\_000a6f1e、FUN\_000204c8、SETKEYS、FUN\_000a6558，使用字符串 "WPA: group state machine entering state SETKE…"，并访问全局量 LAB\_000a7008，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa7036](0xa7036.c) | `FUN_000a7036` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、FUN\_00046020、FUN\_000b40f0、FUN\_000204c8、FUN\_000a640a，使用字符串 "WPA: Not enough entropy in random pool for se…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa70fc](0xa70fc.c) | `FUN_000a70fc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x000a7108，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000a7108） 按原厂 ELF（Thumb）反汇编至警告点：0xa7108: 0xa7100 ldr r3, \[r3, #0x30\]；0xa7108 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa710e](0xa710e.c) | `FUN_000a710e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x000a7122，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000a7122） 按原厂 ELF（Thumb）反汇编至警告点：0xa7122: 0xa7114 ldr r4, \[r4, #0x48\]；0xa7118 mov ip, r4；0xa7122 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa712a](0xa712a.c) | `FUN_000a712a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x000a7136，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000a7136） 按原厂 ELF（Thumb）反汇编至警告点：0xa7136: 0xa712e ldr r3, \[r3, #0x4c\]；0xa7136 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa713a](0xa713a.c) | `FUN_000a713a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x000a714e。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000a714e） 按原厂 ELF（Thumb）反汇编至警告点：0xa714e: 0xa7140 ldr r4, \[r4\]；0xa7144 mov ip, r4；0xa714e bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa7156](0xa7156.c) | `FUN_000a7156` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a713a、FUN\_000a6fe8、FUN\_000a693c、FUN\_000256e6，使用字符串 "rekeying GTK"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa721c](0xa721c.c) | `FUN_000a721c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、malloc、vsnprintf、FUN\_000a713a、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa7270](0xa7270.c) | `FUN_000a7270` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、memset、FUN\_000450c4、FUN\_000a63ba、FUN\_000a713a，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA\_PTK en…"，并访问全局量 LAB\_000a73e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa7680](0xa7680.c) | `FUN_000a7680` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000257a0、FUN\_000256e6，使用字符串 "WPA: Start PTK rekeying timer for %02x:%02x:%…"，并访问全局量 LAB\_000a9524\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa76d0](0xa76d0.c) | `FUN_000a76d0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、memcpy、FUN\_000aa356、FUN\_000a7036、FUN\_000ab1f0，使用字符串 "PMKSA cache initialization failed."，并访问全局量 LAB\_000a70ec\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa77c4](0xa77c4.c) | `FUN_000a77c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000a6fe8，使用字符串 "WPA: Start group state machine to set initial…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa77f8](0xa77f8.c) | `FUN_000a77f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000257a0、FUN\_000ab104、free，操作全局量 LAB\_000a71c4\_1，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa7848](0xa7848.c) | `FUN_000a7848` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_000aa356、FUN\_00046020、FUN\_000a66b0、FUN\_000a6fe8，使用字符串 "Could not generate WPA IE."，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa789c](0xa789c.c) | `FUN_000a789c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa78e8](0xa78e8.c) | `FUN_000a78e8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x29c。 | 已确认（静态）、重点复核 | — |
| [0xa78f2](0xa78f2.c) | `FUN_000a78f2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a713a、FUN\_00025888、FUN\_000256e6、FUN\_000257a0、FUN\_000a697c，使用字符串 "strict rekeying - force GTK rekey since STA i…"，并访问全局量 LAB\_000a9544\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa79b4](0xa79b4.c) | `FUN_000a79b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000450c4、FUN\_00045110、FUN\_0004513c、FUN\_000204c8、EAPOL，使用字符串 "WPA: Send EAPOL(version=%d secure=%d mic=%d a…"，并访问全局量 LAB\_000a7c28，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa7dc4](0xa7dc4.c) | `FUN_000a7dc4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a79b4、FUN\_000204c8、ms、FUN\_000ec26c、FUN\_000256e6，使用字符串 "WPA: Use EAPOL-Key timeout of %u ms (retry co…"，并访问全局量 LAB\_000a7e44，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa7e90](0xa7e90.c) | `FUN_000a7e90` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_000a6db4、FUN\_000a713a、FUN\_000b3ec4、FUN\_000a6494，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA\_PTK\_GR…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8000](0xa8000.c) | `FUN_000a8000` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_000a713a、FUN\_00045a84、FUN\_00020888、FUN\_000a7dc4，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA\_PTK en…"，并访问全局量 LAB\_000a8082，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa8194](0xa8194.c) | `FUN_000a8194` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_000a6db4、FUN\_000a713a、FUN\_0004677c、FUN\_00046020，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA\_PTK en…"，并访问全局量 LAB\_000a82ea，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa84b4](0xa84b4.c) | `FUN_000a84b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000a712a、FUN\_000a63d8、FUN\_000204c8、FUN\_000257a0，使用字符串 "RSN: PTK removal from the driver failed"，并访问全局量 LAB\_000a9524\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa8544](0xa8544.c) | `FUN_000a8544` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_000a639e、FUN\_000a84b4，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA\_PTK en…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8628](0xa8628.c) | `FUN_000a8628` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a6558、FUN\_000a66f8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa87fc](0xa87fc.c) | `FUN_000a87fc` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00046efc、snprintf、FUN\_00045da8，使用字符串 "dot11RSNAStatsSTAAddress=%02x:%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa88e0](0xa88e0.c) | `FUN_000a88e0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa88ea](0xa88ea.c) | `FUN_000a88ea` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x213，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa88f2](0xa88f2.c) | `FUN_000a88f2` | 读取并返回 param\_1 偏移 0x298 处的字段。 | 已注释 | — |
| [0xa88f8](0xa88f8.c) | `FUN_000a88f8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa8904](0xa8904.c) | `FUN_000a8904` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x29c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa891a](0xa891a.c) | `FUN_000a891a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x29c、0x1300860、0x214，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa8934](0xa8934.c) | `FUN_000a8934` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x29c、0x3c0000、0x214，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa894a](0xa894a.c) | `FUN_000a894a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2a0、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa8964](0xa8964.c) | `FUN_000a8964` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2a0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa896c](0xa896c.c) | `FUN_000a896c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2a4。 | 已确认（静态）、重点复核 | — |
| [0xa897a](0xa897a.c) | `FUN_000a897a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa8988](0xa8988.c) | `FUN_000a8988` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000208a8、FUN\_000ab00c，使用字符串 "RSN: Cache PMK"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8a14](0xa8a14.c) | `FUN_000a8a14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000208a8、FUN\_000ab00c，使用字符串 "RSN: Cache PMK from preauth"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8a6c](0xa8a6c.c) | `FUN_000a8a6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000208a8、FUN\_000ab00c，使用字符串 "RSN: Cache PMK from SAE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8ac8](0xa8ac8.c) | `FUN_000a8ac8` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x275。 | 已确认（静态）、重点复核 | — |
| [0xa8aec](0xa8aec.c) | `FUN_000a8aec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000208a8、PMK、FUN\_000ab00c，使用字符串 "RSN: Cache PMK (2)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8b48](0xa8b48.c) | `FUN_000a8b48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ab144、FUN\_000204c8、FUN\_000aacf2，使用字符串 "WPA: Remove PMKSA cache entry for %02x:%02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8d64](0xa8d64.c) | `FUN_000a8d64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000257a0、FUN\_000256e6，使用字符串 "WPA: EAPOL-Key TX status for STA %02x:%02x:%0…"，并访问全局量 LAB\_000a9544\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa8dcc](0xa8dcc.c) | `FUN_000a8dcc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x29c、0xc00，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa8dde](0xa8dde.c) | `FUN_000a8dde` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、wpa\_sm\_step、FUN\_000a8544、FUN\_000a713a、FUN\_000a6d5c，使用字符串 "WPA: wpa\_sm\_step() called recursively"，并访问全局量 LAB\_000a8e7c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xa9568](0xa9568.c) | `FUN_000a9568` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a713a、FUN\_000a8dde，使用字符串 "GUpdateStationKeys was already set when marki…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa95cc](0xa95cc.c) | `FUN_000a95cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a713a、FUN\_000a8dde，使用字符串 "start authentication"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa964c](0xa964c.c) | `FUN_000a964c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020888、FUN\_000450c4、FUN\_000204c8、header、overflow，使用字符串 "WPA: RX EAPOL data"，并访问全局量 LAB\_000a968a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa9e44](0xa9e44.c) | `FUN_000a9e44` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000a721c、FUN\_000204c8、FUN\_000a8dde、memset、FUN\_000a84b4，使用字符串 "event %d notification"，并访问全局量 LAB\_000a9e70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa9f78](0xa9f78.c) | `FUN_000a9f78` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x29c、0x800，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9f88](0xa9f88.c) | `FUN_000a9f88` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a6398，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9fc8](0xa9fc8.c) | `FUN_000a9fc8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9fce](0xa9fce.c) | `FUN_000a9fce` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f5e、FUN\_00020fc0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaa014](0xaa014.c) | `FUN_000aa014` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00046efc、cipher、FUN\_00046fa0、type、FUN\_000204c8，使用字符串 "Invalid group cipher (%d)."，并访问全局量 LAB\_000aa03a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaa2d8](0xaa2d8.c) | `FUN_000aa2d8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000aa328，根据条件分支处理，读写参数对象字段，使用常量 0xc00、0x100、0x200。 | 已确认（静态）、重点复核 | — |
| [0xaa356](0xaa356.c) | `FUN_000aa356` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000aa014、FUN\_000aa2d8、FUN\_00046efc、cipher、FUN\_0004704e，使用字符串 "Invalid group cipher (%d)."，并访问全局量 LAB\_000aa3ee，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaa500](0xaa500.c) | `FUN_000aa500` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaa542](0xaa542.c) | `FUN_000aa542` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、proto、FUN\_00046816、FUN\_0004570c、AKM，使用字符串 "Invalid WPA proto (%d) from %02x:%02x:%02x:%0…"，并访问全局量 LAB\_000aa7c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaab64](0xaab64.c) | `FUN_000aab64` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、malloc、memcpy，操作全局量 LAB\_000aab6e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaabca](0xaabca.c) | `FUN_000aabca` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x274，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaabd8](0xaabd8.c) | `FUN_000aabd8` | 调用 free 释放堆内存。 | 已注释 | — |
| [0xaabfc](0xaabfc.c) | `FUN_000aabfc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000257a0、FUN\_00024f92、FUN\_000256e6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaac3c](0xaac3c.c) | `FUN_000aac3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000aabfc、FUN\_000204c8、FUN\_00020888，使用字符串 "RSN: added PMKSA cache entry for %02x:%02x:%0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xaaccc](0xaaccc.c) | `FUN_000aaccc` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaacf2](0xaacf2.c) | `FUN_000aacf2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000aabd8，操作全局量 LAB\_000aad34，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xaad54](0xaad54.c) | `FUN_000aad54` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f92、FUN\_000204c8、FUN\_000aacf2、FUN\_000aabfc，使用字符串 "RSN: expired PMKSA cache entry for %02x:%02x:…"，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaae00](0xaae00.c) | `FUN_000aae00` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、malloc、memcpy、FUN\_000208cc、FUN\_00020f40，使用字符串 "STA identity from PMKSA"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaae84](0xaae84.c) | `FUN_000aae84` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、memcpy、FUN\_00045a84、FUN\_00024f92、malloc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaaf96](0xaaf96.c) | `FUN_000aaf96` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000aaccc、FUN\_000aacf2、FUN\_000204c8、entry、FUN\_000aac3c，使用字符串 "RSN: removed the oldest PMKSA cache entry (fo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab00c](0xab00c.c) | `FUN_000ab00c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000aae84、FUN\_000aaf96，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xab04c](0xab04c.c) | `FUN_000ab04c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、memcpy、malloc、FUN\_00020fc0、FUN\_000aac3c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab104](0xab104.c) | `FUN_000ab104` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000aabd8、FUN\_000257a0、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab144](0xab144.c) | `FUN_000ab144` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000aaccc、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab186](0xab186.c) | `FUN_000ab186` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_00045a84，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab1f0](0xab1f0.c) | `FUN_000ab1f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab206](0xab206.c) | `FUN_000ab206` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、memcmp、FUN\_000aacf2，使用字符串 "%016llX"，并访问全局量 LAB\_000ab242，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xab390](0xab390.c) | `FUN_000ab390` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b1406、BN\_is\_zero、BN\_is\_one，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab3b6](0xab3b6.c) | `FUN_000ab3b6` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab3d4](0xab3d4.c) | `FUN_000ab3d4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 getenv、strncasecmp，使用字符串 "HOSTAPD\_OPTIMIZE\_CONFIG\_ACCELERATE\_AP\_STA\_CON…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab41c](0xab41c.c) | `FUN_000ab41c` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_new、FUN\_000b1406、FUN\_000b13bc、FUN\_000b1612，操作全局量 LAB\_000ab42a、LAB\_000ab444，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xab4a0](0xab4a0.c) | `FUN_000ab4a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b17d0、FUN\_000b17a2、BN\_new、FUN\_000b1394、FUN\_000b14e4，操作全局量 DAT\_00157975、LAB\_000ab500，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xab5fc](0xab5fc.c) | `FUN_000ab5fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ab390、FUN\_000b1416、FUN\_000b142e、BN\_is\_zero、BN\_is\_one，使用字符串 "dragonfly: Unable to get randomness for own s…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xab670](0xab670.c) | `FUN_000ab670` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b17d0、FUN\_000b17a2、BN\_new、FUN\_000b139a、FUN\_000b13c6，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab708](0xab708.c) | `FUN_000ab708` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000ab736，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab79a](0xab79a.c) | `FUN_000ab79a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b079c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab7d4](0xab7d4.c) | `FUN_000ab7d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ab708、FUN\_000b060e，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab808](0xab808.c) | `FUN_000ab808` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b060e。 | 已确认（静态）、重点复核 | — |
| [0xab822](0xab822.c) | `FUN_000ab822` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b062c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab86e](0xab86e.c) | `FUN_000ab86e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ab79a、FUN\_000ab7d4、FUN\_000ab822，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab8ac](0xab8ac.c) | `FUN_000ab8ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ab79a、FUN\_000ab822，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab8dc](0xab8dc.c) | `FUN_000ab8dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ab808、FUN\_000b079c、FUN\_000ab79a，操作全局量 DAT\_0013beac、DAT\_0013bed3，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xab968](0xab968.c) | `FUN_000ab968` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ab7d4、FUN\_000ab8dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xab99a](0xab99a.c) | `FUN_000ab99a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ab7d4、FUN\_000ab822，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab9ca](0xab9ca.c) | `FUN_000ab9ca` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b079c，使用字符串 "This is the MPPE Master KeyOn the client side…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xaba24](0xaba24.c) | `FUN_000aba24` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000b079c、memcpy，使用字符串 "On the client side, this is the send key; on …"，并访问全局量 DAT\_0013bfdc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xabaa4](0xabaa4.c) | `FUN_000abaa4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000ab708、memmove、FUN\_000250fc、FUN\_000b06d8，操作全局量 LAB\_000abacc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xabb20](0xabb20.c) | `FUN_000abb20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ab7d4、FUN\_000abaa4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xabb52](0xabb52.c) | `FUN_000abb52` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b062c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xabb7a](0xabb7a.c) | `FUN_000abb7a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ab7d4、FUN\_000abb52，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xabbb8](0xabbb8.c) | `FUN_000abbb8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b077e。 | 已确认（静态）、重点复核 | — |
| [0xabbe8](0xabbe8.c) | `FUN_000abbe8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x418。 | 已确认（静态）、重点复核 | — |
| [0xabc4e](0xabc4e.c) | `FUN_000abc4e` | 内部函数：作为内部辅助例程执行数据处理；调用 strstr，使用字符串 "tls\_allow\_md5=1"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xabdf4](0xabdf4.c) | `FUN_000abdf4` | 内部函数：作为内部辅助例程执行数据处理；调用 strncmp、FUN\_00085674、FUN\_000204c8，使用字符串 "blob://"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xabe54](0xabe54.c) | `FUN_000abe54` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c5700，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xabe82](0xabe82.c) | `FUN_000abe82` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000204c8、FUN\_000abbe8、FUN\_000abc4e、FUN\_000abdf4，使用字符串 "TLS: using phase1 config options"，并访问全局量 LAB\_000abed2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xac0c8](0xac0c8.c) | `FUN_000ac0c8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_000aec18、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac106](0xac106.c) | `FUN_000ac106` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000aebd0、malloc、memcpy、FUN\_000ac0c8、free，使用字符串 "EXPORTER\_EAP\_TLS\_Method-Id"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xac1d4](0xac1d4.c) | `FUN_000ac1d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000abe54、FUN\_000204c8、ACK、FUN\_00020f7a，使用字符串 "SSL: Building ACK (type=%d id=%d ver=%d)"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac20c](0xac20c.c) | `FUN_000ac20c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000af2e0、FUN\_000af30a、FUN\_000aef6c、snprintf，使用字符串 "eap\_tls\_version=%s EAP TLS cipher=%s tls\_sess…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac274](0xac274.c) | `FUN_000ac274` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ae5a8、FUN\_000c5680、FUN\_000204c8、packet、FUN\_00020f40，使用字符串 "SSL: Invalid TLS message: no Flags octet incl…"，并访问全局量 LAB\_000ac2b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xac38c](0xac38c.c) | `FUN_000ac38c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xac3a0](0xac3a0.c) | `FUN_000ac3a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020fc0、FUN\_000204c8、FUN\_00020ea6、FUN\_00020f7a、memcpy，使用字符串 "SSL: Invalid reassembly state: tls\_in\_left=%l…"，并访问全局量 LAB\_000ac3ca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xac458](0xac458.c) | `FUN_000ac458` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f40，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xac46a](0xac46a.c) | `FUN_000ac46a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ae9fc、FUN\_000ac38c、FUN\_000ac458。 | 已确认（静态）、重点复核 | — |
| [0xac486](0xac486.c) | `FUN_000ac486` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、out、FUN\_000aea78、FUN\_000abe54、FUN\_00020f7a，使用字符串 "SSL: %lu bytes left to be sent out (of total …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xac5a0](0xac5a0.c) | `FUN_000ac5a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ac3a0、FUN\_000204c8、FUN\_00020f40、FUN\_000af1e0、FUN\_000ac38c，使用字符串 "SSL: eap\_tls\_process\_input - pending tls\_out …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xac708](0xac708.c) | `FUN_000ac708` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000ac38c、FUN\_000ac458、SSL\_set\_quiet\_shutdown、SSL\_shutdown、SSL\_clear，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac724](0xac724.c) | `FUN_000ac724` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ac3a0、FUN\_000aeebc、FUN\_000ac38c、FUN\_000204c8，使用字符串 "SSL: Failed to decrypt Phase 2 data"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xac774](0xac774.c) | `FUN_000ac774` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ac458、FUN\_000aee28、FUN\_000204c8、data、FUN\_000ac486，使用字符串 "SSL: Failed to encrypt Phase 2 data (in\_len=%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xac7d0](0xac7d0.c) | `FUN_000ac7d0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strdup、strlen、strstr、strchr、FUN\_00084454，使用字符串 "TLS: Unsupported Phase2 EAP method \\'%s\\'"，并访问全局量 LAB\_000ac874，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xac8ec](0xac8ec.c) | `FUN_000ac8ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020888、FUN\_000c5700、FUN\_00020f7a、FUN\_000c5776，使用字符串 "TLS: Phase 2 Request: Nak type=%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xac968](0xac968.c) | `FUN_000ac968` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "TLS header info"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac9d4](0xac9d4.c) | `FUN_000ac9d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xac9f0](0xac9f0.c) | `FUN_000ac9f0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_SESSION\_get\_ex\_data、FUN\_000204c8、p、FUN\_00020f40、SSL\_SESSION\_set\_ex\_data，使用字符串 "OpenSSL: Free application session data %p (se…"，并访问全局量 DAT\_0017195c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaca30](0xaca30.c) | `FUN_000aca30` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000204c8、read、SSL\_get\_ex\_data、write、SSL\_alert\_type\_string\_long，使用字符串 "SSL: (where=0x%x ret=0x%x)"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xacb4c](0xacb4c.c) | `FUN_000acb4c` | 内部函数：作为内部辅助例程执行数据处理；调用 ERR\_get\_error、ERR\_error\_string、FUN\_000204c8，使用字符串 "OpenSSL: %s - %s %s"，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xacb94](0xacb94.c) | `FUN_000acb94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ENGINE\_by\_id、ERR\_clear\_error、ERR\_get\_error、ERR\_error\_string、FUN\_000204c8，使用字符串 "dynamic"，并访问全局量 LAB\_000acc06，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaccc4](0xaccc4.c) | `FUN_000accc4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000208a8、FUN\_000ac968、d，使用字符串 "OpenSSL: session ver=0x%x content\_type=%d"，并访问全局量 LAB\_000acd22，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xace80](0xace80.c) | `FUN_000ace80` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 i2d\_X509、FUN\_00020e90、FUN\_00020f7a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaceb0](0xaceb0.c) | `FUN_000aceb0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memset、FUN\_000ace80、FUN\_000b07ba、X509\_get\_serialNumber、ASN1\_STRING\_get0\_data，使用字符串 "OpenSSL: Certificate Policy %s"，并访问全局量 LAB\_000acf3a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xad0e4](0xad0e4.c) | `FUN_000ad0e4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00025212、FUN\_000204c8、CRYPTO\_malloc、free、memcpy，使用字符串 "OpenSSL: OCSP status callback - no response c…"，并访问全局量 DAT\_00172718，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xad160](0xad160.c) | `FUN_000ad160` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_s\_mem、BIO\_new、X509\_print、BIO\_ctrl\_pending、malloc，使用字符串 "OpenSSL: %s %s"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xad1c0](0xad1c0.c) | `FUN_000ad1c0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_ctrl、FUN\_000204c8、FUN\_00020888、d2i\_OCSP\_RESPONSE、BIO\_s\_mem，使用字符串 "OpenSSL: No OCSP response received"，并访问全局量 LAB\_000ad1e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xad500](0xad500.c) | `FUN_000ad500` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ace80、FUN\_00020f40，使用字符串 "ocsp\_resp\_cb"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xad578](0xad578.c) | `FUN_000ad578` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、strncasecmp，使用字符串 "TLS: Embedded null in a string - reject"，并访问全局量 LAB\_000ad5be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xad5d8](0xad5d8.c) | `FUN_000ad5d8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000200aa、FUN\_000204c8、X509\_get\_ext\_d2i、OPENSSL\_sk\_num、OPENSSL\_sk\_value，使用字符串 "suffix"，并访问全局量 DAT\_000f6dd2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xad760](0xad760.c) | `FUN_000ad760` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_set\_options、SSL\_clear\_options、SSL\_get\_security\_level、SSL\_set\_security\_level、SSL\_set\_cipher\_list，使用字符串 "OpenSSL: Enable cipher suites for anonymous E…"，并访问全局量 LAB\_000ad810，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xad890](0xad890.c) | `FUN_000ad890` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_get\_client\_random、SSL\_get\_server\_random、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xad90a](0xad90a.c) | `FUN_000ad90a` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_new\_file、d2i\_PrivateKey\_bio、BIO\_free、FUN\_000204c8、s，使用字符串 "OpenSSL: %s (DER) --&gt; loaded"，并访问全局量 LAB\_000ad944，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xad9b4](0xad9b4.c) | `FUN_000ad9b4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_CTX\_use\_certificate\_file、SSL\_CTX\_use\_certificate\_chain\_file、FUN\_000acb4c，使用字符串 "tls\_global\_client\_cert"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xad9fc](0xad9fc.c) | `FUN_000ad9fc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_get\_subject\_name、X509\_NAME\_oneline、X509\_get\_serialNumber、ASN1\_STRING\_get0\_data、ASN1\_STRING\_length，使用字符串 "NULL"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xadabc](0xadabc.c) | `FUN_000adabc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、free、FUN\_00020888、FUN\_00025314，使用字符串 "OpenSSL: %s: length=%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xadb14](0xadb14.c) | `FUN_000adb14` | 内部函数：作为内部辅助例程执行数据处理；调用 ENGINE\_ctrl\_cmd、ERR\_get\_error、ERR\_error\_string、FUN\_000204c8，使用字符串 "LOAD\_CERT\_CTRL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xadba0](0xadba0.c) | `FUN_000adba0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_STORE\_CTX\_get\_current\_cert、X509\_STORE\_CTX\_get\_error、X509\_STORE\_CTX\_get\_error\_depth、SSL\_get\_ex\_data\_X509\_STORE\_CTX\_idx、X509\_STORE\_CTX\_get\_ex\_data，使用字符串 "Peer certificate - depth %d"，并访问全局量 DAT\_001718ec，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xae300](0xae300.c) | `FUN_000ae300` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_CTX\_get\_ex\_data、free、SSL\_CTX\_flush\_sessions、SSL\_CTX\_free，操作全局量 DAT\_00172718、DAT\_0017271c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xae360](0xae360.c) | `FUN_000ae360` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000b060c、FUN\_000ac9d4、FUN\_000252ba、free、TLS\_method，使用字符串 "hostapd"，并访问全局量 DAT\_0017271c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xae5a8](0xae5a8.c) | `FUN_000ae5a8` | 内部函数：作为内部辅助例程执行数据处理；调用 ERR\_get\_error、ERR\_error\_string、FUN\_000204c8，使用字符串 "TLS - SSL error: %s"，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xae5d0](0xae5d0.c) | `FUN_000ae5d0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 PKCS12\_parse、FUN\_000acb4c、PKCS12\_free、FUN\_000204c8、X509\_get\_subject\_name，使用字符串 "tls\_parse\_pkcs12"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xae798](0xae798.c) | `FUN_000ae798` | 内部函数：作为内部辅助例程执行数据处理；调用 fopen、d2i\_PKCS12\_fp、fclose、FUN\_000ae5d0、FUN\_000acb4c，使用字符串 "rb"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xae7ec](0xae7ec.c) | `FUN_000ae7ec` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000ad90a、FUN\_000ae798、ERR\_clear\_error、SSL\_CTX\_check\_private\_key、FUN\_000acb4c，使用字符串 "tls\_global\_private\_key"，并访问全局量 LAB\_000ae7f6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xae850](0xae850.c) | `FUN_000ae850` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_CTX\_get\_ex\_data、FUN\_00024f92、FUN\_000204c8、X509\_STORE\_new、X509\_STORE\_load\_locations，使用字符串 "s.tmp"，并访问全局量 LAB\_000ae8c2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xae9fc](0xae9fc.c) | `FUN_000ae9fc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_set\_quiet\_shutdown、SSL\_shutdown、SSL\_free、FUN\_000204c8、EVP\_PKEY\_free，使用字符串 "ENGINE: engine deinit"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaea78](0xaea78.c) | `FUN_000aea78` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_is\_init\_finished，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaeaf4](0xaeaf4.c) | `FUN_000aeaf4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_CTX\_get\_cert\_store、FUN\_000acb4c、X509\_STORE\_set\_flags、FUN\_00024f92，使用字符串 "tls\_global\_set\_verify"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaebd0](0xaebd0.c) | `FUN_000aebd0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_get\_client\_random、SSL\_get\_server\_random，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaec18](0xaec18.c) | `FUN_000aec18` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、SSL\_export\_keying\_material，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaec56](0xaec56.c) | `FUN_000aec56` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_get\_version、SSL\_get\_session、SSL\_get\_current\_cipher、SSL\_CIPHER\_get\_cipher\_nid、SSL\_CIPHER\_get\_digest\_nid，使用字符串 "OpenSSL: cipher nid %d digest nid %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaee28](0xaee28.c) | `FUN_000aee28` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_ctrl、SSL\_write、FUN\_00020e90、BIO\_read、FUN\_000acb4c，使用字符串 "BIO\_reset failed"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaeebc](0xaeebc.c) | `FUN_000aeebc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_write、FUN\_000acb4c、BIO\_ctrl、FUN\_00020e90、SSL\_read，使用字符串 "Decryption failed - BIO\_write"，并访问全局量 LAB\_000aeed2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaef6c](0xaef6c.c) | `FUN_000aef6c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_session\_reused，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaef78](0xaef78.c) | `FUN_000aef78` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_write、FUN\_000acb4c、SSL\_accept、SSL\_connect、SSL\_get\_error，使用字符串 "openssl\_handshake"，并访问全局量 LAB\_000aefd4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaf1e0](0xaf1e0.c) | `FUN_000af1e0` | 将调用转交给 FUN\_000aef78。 | 已注释 | — |
| [0xaf202](0xaf202.c) | `FUN_000af202` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000204c8、snprintf、strstr、SSL\_get\_security\_level、SSL\_set\_security\_level，使用字符串 "TLS: Unsupported cipher selection: %d"，并访问全局量 DAT\_0013efc0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaf2e0](0xaf2e0.c) | `FUN_000af2e0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_get\_version、FUN\_000252c2，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaf30a](0xaf30a.c) | `FUN_000af30a` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_get\_current\_cipher、SSL\_CIPHER\_get\_name、FUN\_000252c2，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaf338](0xaf338.c) | `FUN_000af338` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_set\_options，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaf34a](0xaf34a.c) | `FUN_000af34a` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_set\_session\_ticket\_ext，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaf370](0xaf370.c) | `FUN_000af370` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaf394](0xaf394.c) | `FUN_000af394` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000204c8、strcmp、strncmp、strlen、malloc，使用字符串 "OpenSSL: ocsp=3 not supported"，并访问全局量 LAB\_000af42a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaff90](0xaff90.c) | `FUN_000aff90` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_get\_error、ERR\_error\_string、FUN\_000204c8、free、strdup，使用字符串 "%s: Clearing pending SSL error: %s"，并访问全局量 LAB\_000b0074，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb02fc](0xb02fc.c) | `FUN_000b02fc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_set\_session\_secret\_cb、SSL\_set\_session\_ticket\_ext\_cb，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb034c](0xb034c.c) | `FUN_000b034c` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0xb0374](0xb0374.c) | `FUN_000b0374` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL\_get\_session、SSL\_SESSION\_get\_ex\_data、FUN\_000204c8、FUN\_00020f40、SSL\_SESSION\_set\_ex\_data，操作全局量 DAT\_0017195c、LAB\_0013ecd4\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb04e0](0xb04e0.c) | `FUN_000b04e0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_new、EVP\_DigestInit\_ex、ERR\_get\_error、ERR\_error\_string、EVP\_DigestUpdate，使用字符串 "OpenSSL: EVP\_DigestInit\_ex failed: %s"，并访问全局量 LAB\_000b050e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb0584](0xb0584.c) | `FUN_000b0584` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_aes\_192\_ecb、EVP\_aes\_256\_ecb、EVP\_aes\_128\_ecb，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb05a0](0xb05a0.c) | `FUN_000b05a0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 HMAC\_CTX\_new、HMAC\_Init\_ex、HMAC\_Update、HMAC\_Final、HMAC\_CTX\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb060c](0xb060c.c) | `FUN_000b060c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb060e](0xb060e.c) | `FUN_000b060e` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_md4、FUN\_000b04e0。 | 已确认（静态）、重点复核 | — |
| [0xb062c](0xb062c.c) | `FUN_000b062c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_new、EVP\_des\_ecb、EVP\_EncryptInit\_ex、EVP\_CIPHER\_CTX\_set\_padding、EVP\_EncryptUpdate，使用字符串 "OpenSSL: DES encrypt failed"，并访问全局量 LAB\_000b06cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb06d8](0xb06d8.c) | `FUN_000b06d8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_new、EVP\_rc4、EVP\_CipherInit\_ex、EVP\_CIPHER\_CTX\_set\_padding、EVP\_CIPHER\_CTX\_set\_key\_length，操作全局量 LAB\_000b0778，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb077e](0xb077e.c) | `FUN_000b077e` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_md5、FUN\_000b04e0。 | 已确认（静态）、重点复核 | — |
| [0xb079c](0xb079c.c) | `FUN_000b079c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_sha1、FUN\_000b04e0。 | 已确认（静态）、重点复核 | — |
| [0xb07ba](0xb07ba.c) | `FUN_000b07ba` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_sha256、FUN\_000b04e0。 | 已确认（静态）、重点复核 | — |
| [0xb07d8](0xb07d8.c) | `FUN_000b07d8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_sha384、FUN\_000b04e0。 | 已确认（静态）、重点复核 | — |
| [0xb07f6](0xb07f6.c) | `FUN_000b07f6` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_sha512、FUN\_000b04e0。 | 已确认（静态）、重点复核 | — |
| [0xb0814](0xb0814.c) | `FUN_000b0814` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000b0584、FUN\_000204c8、EVP\_CIPHER\_CTX\_new、EVP\_EncryptInit\_ex、EVP\_CIPHER\_CTX\_set\_padding，使用字符串 "%s: Unsupported len=%u"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb0870](0xb0870.c) | `FUN_000b0870` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_EncryptUpdate、ERR\_get\_error、ERR\_error\_string、FUN\_000204c8，使用字符串 "OpenSSL: EVP\_EncryptUpdate failed: %s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb08ac](0xb08ac.c) | `FUN_000b08ac` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_EncryptFinal\_ex、ERR\_get\_error、ERR\_error\_string、FUN\_000204c8、EVP\_CIPHER\_CTX\_free，使用字符串 "OpenSSL: EVP\_EncryptFinal\_ex failed: %s"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb09d4](0xb09d4.c) | `FUN_000b09d4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 AES\_set\_encrypt\_key、AES\_wrap\_key、OPENSSL\_cleanse，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb0a14](0xb0a14.c) | `FUN_000b0a14` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 AES\_set\_decrypt\_key、AES\_unwrap\_key、OPENSSL\_cleanse，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb0a56](0xb0a56.c) | `FUN_000b0a56` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_new、EVP\_aes\_128\_cbc、EVP\_EncryptInit\_ex、EVP\_CIPHER\_CTX\_set\_padding、EVP\_EncryptUpdate，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb0ae2](0xb0ae2.c) | `FUN_000b0ae2` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_new、EVP\_aes\_128\_cbc、EVP\_DecryptInit\_ex、EVP\_CIPHER\_CTX\_set\_padding、EVP\_DecryptUpdate，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb0b6e](0xb0b6e.c) | `FUN_000b0b6e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_CTX\_new、BN\_bin2bn、BN\_new、BN\_mod\_exp\_mont\_consttime、BN\_bn2bin，操作全局量 LAB\_000b0bb8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb0c14](0xb0c14.c) | `FUN_000b0c14` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000250fc、memcmp、FUN\_000b0b6e、memmove、memset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb0c86](0xb0c86.c) | `FUN_000b0c86` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_bin2bn、BN\_is\_zero、BN\_is\_one、BN\_cmp、BN\_CTX\_new，操作全局量 LAB\_000b0cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb0d70](0xb0d70.c) | `FUN_000b0d70` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000252ba、EVP\_aes\_192\_cbc、EVP\_aes\_256\_cbc、EVP\_aes\_128\_cbc、EVP\_des\_ede3\_cbc，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb0e80](0xb0e80.c) | `FUN_000b0e80` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_EncryptUpdate，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb0e9e](0xb0e9e.c) | `FUN_000b0e9e` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_DecryptUpdate，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb0ebe](0xb0ebe.c) | `FUN_000b0ebe` | 调用 free 释放堆内存。 | 已注释 | — |
| [0xb0ed8](0xb0ed8.c) | `FUN_000b0ed8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f40、DH\_new、BN\_new、BN\_get\_rfc3526\_prime\_1536、BN\_bin2bn，操作全局量 DAT\_0013f758、LAB\_000b0fc8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb1000](0xb1000.c) | `FUN_000b1000` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 DH\_new、BN\_new、BN\_get\_rfc3526\_prime\_1536、BN\_set\_word、DH\_set0\_pqg，操作全局量 LAB\_000b1082，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb10c2](0xb10c2.c) | `FUN_000b10c2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_bin2bn、DH\_size、FUN\_00020e90、DH\_compute\_key、FUN\_00020f7a，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb1116](0xb1116.c) | `FUN_000b1116` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 DH\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb111e](0xb111e.c) | `FUN_000b111e` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_sha1、EVP\_sha256、EVP\_md5、FUN\_000252ba、HMAC\_CTX\_new，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb118c](0xb118c.c) | `FUN_000b118c` | 内部函数：作为内部辅助例程执行数据处理；调用 HMAC\_Update，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb1196](0xb1196.c) | `FUN_000b1196` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 HMAC\_CTX\_free、FUN\_000202fa、HMAC\_Final，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb11e6](0xb11e6.c) | `FUN_000b11e6` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_md5、FUN\_000b05a0。 | 已确认（静态）、重点复核 | — |
| [0xb1212](0xb1212.c) | `FUN_000b1212` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b11e6。 | 已确认（静态）、重点复核 | — |
| [0xb122e](0xb122e.c) | `FUN_000b122e` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、PKCS5\_PBKDF2\_HMAC\_SHA1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb1260](0xb1260.c) | `FUN_000b1260` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_sha1、FUN\_000b05a0。 | 已确认（静态）、重点复核 | — |
| [0xb128c](0xb128c.c) | `FUN_000b128c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b1260。 | 已确认（静态）、重点复核 | — |
| [0xb12a8](0xb12a8.c) | `FUN_000b12a8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_sha256、FUN\_000b05a0。 | 已确认（静态）、重点复核 | — |
| [0xb12d4](0xb12d4.c) | `FUN_000b12d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b12a8。 | 已确认（静态）、重点复核 | — |
| [0xb12f0](0xb12f0.c) | `FUN_000b12f0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_sha384、FUN\_000b05a0。 | 已确认（静态）、重点复核 | — |
| [0xb131c](0xb131c.c) | `FUN_000b131c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b12f0。 | 已确认（静态）、重点复核 | — |
| [0xb1338](0xb1338.c) | `FUN_000b1338` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_sha512、FUN\_000b05a0。 | 已确认（静态）、重点复核 | — |
| [0xb1364](0xb1364.c) | `FUN_000b1364` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b1338。 | 已确认（静态）、重点复核 | — |
| [0xb1390](0xb1390.c) | `<EXTERNAL>::BN_new` | 将调用转发给外部函数 BN\_new。 | 已注释 | — |
| [0xb1394](0xb1394.c) | `FUN_000b1394` | 将调用转交给 BN\_bin2bn。 | 已注释 | — |
| [0xb139a](0xb139a.c) | `FUN_000b139a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_new、BN\_set\_word、BN\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb13bc](0xb13bc.c) | `FUN_000b13bc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_free、BN\_clear\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb13c6](0xb13c6.c) | `FUN_000b13c6` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_bn2binpad、BN\_num\_bits、BN\_bn2bin，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb1406](0xb1406.c) | `FUN_000b1406` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_rand\_range，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb1416](0xb1416.c) | `FUN_000b1416` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_add，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb142e](0xb142e.c) | `FUN_000b142e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_CTX\_new、BN\_div、BN\_CTX\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb1466](0xb1466.c) | `FUN_000b1466` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_CTX\_new、BN\_mod\_exp\_mont\_consttime、BN\_CTX\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb14a8](0xb14a8.c) | `FUN_000b14a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_CTX\_new、BN\_set\_flags、BN\_mod\_inverse、BN\_CTX\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb14e4](0xb14e4.c) | `FUN_000b14e4` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_sub，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb14fc](0xb14fc.c) | `FUN_000b14fc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_CTX\_new、BN\_set\_flags、BN\_div、BN\_CTX\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb153c](0xb153c.c) | `FUN_000b153c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_CTX\_new、BN\_mod\_add、BN\_CTX\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb157a](0xb157a.c) | `FUN_000b157a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_CTX\_new、BN\_mod\_mul、BN\_CTX\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb15b8](0xb15b8.c) | `FUN_000b15b8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_CTX\_new、BN\_mod\_sqr、BN\_CTX\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb15ec](0xb15ec.c) | `FUN_000b15ec` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_rshift，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb1602](0xb1602.c) | `<EXTERNAL>::BN_cmp` | 将调用转发给外部函数 BN\_cmp。 | 已注释 | — |
| [0xb1606](0xb1606.c) | `<EXTERNAL>::BN_is_zero` | 将调用转发给外部函数 BN\_is\_zero。 | 已注释 | — |
| [0xb160a](0xb160a.c) | `<EXTERNAL>::BN_is_one` | 将调用转发给外部函数 BN\_is\_one。 | 已注释 | — |
| [0xb160e](0xb160e.c) | `<EXTERNAL>::BN_is_odd` | 将调用转发给外部函数 BN\_is\_odd。 | 已注释 | — |
| [0xb1612](0xb1612.c) | `FUN_000b1612` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_CTX\_new、BN\_new、BN\_value\_one、BN\_sub、BN\_rshift1，操作全局量 LAB\_000b1636，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb16c6](0xb16c6.c) | `FUN_000b16c6` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_clear\_free、EC\_GROUP\_free、BN\_CTX\_free、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb16fc](0xb16fc.c) | `FUN_000b16fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba、BN\_CTX\_new、EC\_GROUP\_new\_by\_curve\_name、BN\_new、EC\_GROUP\_get\_curve\_GFp，操作全局量 DAT\_0013f818，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb1798](0xb1798.c) | `FUN_000b1798` | 内部函数：作为内部辅助例程执行数据处理；调用 EC\_POINT\_new，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb17a2](0xb17a2.c) | `FUN_000b17a2` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_num\_bits，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb17b6](0xb17b6.c) | `FUN_000b17b6` | 将调用转交给 BN\_num\_bits。 | 已注释 | — |
| [0xb17bc](0xb17bc.c) | `FUN_000b17bc` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_num\_bits，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb17d0](0xb17d0.c) | `FUN_000b17d0` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0xb17d4](0xb17d4.c) | `FUN_000b17d4` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0xb17d8](0xb17d8.c) | `FUN_000b17d8` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0xb17dc](0xb17dc.c) | `FUN_000b17dc` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0xb17e0](0xb17e0.c) | `FUN_000b17e0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00019ce0。 | 已确认（静态）、重点复核 | — |
| [0xb17e6](0xb17e6.c) | `FUN_000b17e6` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC\_POINT\_free、EC\_POINT\_clear\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb17f0](0xb17f0.c) | `FUN_000b17f0` | 内部函数：作为内部辅助例程执行数据处理；调用 EC\_POINT\_get\_affine\_coordinates\_GFp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb180c](0xb180c.c) | `FUN_000b180c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_num\_bits、BN\_new、EC\_POINT\_get\_affine\_coordinates\_GFp、FUN\_000b13c6、BN\_clear\_free，操作全局量 LAB\_000b183a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb1890](0xb1890.c) | `FUN_000b1890` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_num\_bits、BN\_bin2bn、EC\_POINT\_new、BN\_clear\_free、EC\_POINT\_clear\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb1910](0xb1910.c) | `FUN_000b1910` | 内部函数：作为内部辅助例程执行数据处理；调用 EC\_POINT\_add，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb1930](0xb1930.c) | `FUN_000b1930` | 内部函数：作为内部辅助例程执行数据处理；调用 EC\_POINT\_mul，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb1952](0xb1952.c) | `FUN_000b1952` | 内部函数：作为内部辅助例程执行数据处理；调用 EC\_POINT\_invert，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb1966](0xb1966.c) | `FUN_000b1966` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_new、BN\_mod\_sqr、BN\_mod\_add\_quick、BN\_mod\_mul、BN\_clear\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb19c6](0xb19c6.c) | `FUN_000b19c6` | 将调用转交给 EC\_POINT\_is\_at\_infinity。 | 已注释 | — |
| [0xb19cc](0xb19cc.c) | `FUN_000b19cc` | 内部函数：作为内部辅助例程执行数据处理；调用 EC\_POINT\_is\_on\_curve，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb19de](0xb19de.c) | `FUN_000b19de` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0001935c。 | 已确认（静态）、重点复核 | — |
| [0xb19e6](0xb19e6.c) | `FUN_000b19e6` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_new、EC\_POINT\_get\_affine\_coordinates\_GFp、BN\_bn2hex、FUN\_000204c8、s，使用字符串 "%s (%s,%s)"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb1a74](0xb1a74.c) | `FUN_000b1a74` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_num\_bits、EVP\_PKEY\_get1\_EC\_KEY、EC\_KEY\_get0\_public\_key、BN\_new、FUN\_00020e90，使用字符串 "OpenSSL: EC\_POINT\_get\_affine\_coordinates\_GFp …"，并访问全局量 LAB\_000b1b14，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb1b60](0xb1b60.c) | `FUN_000b1b60` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_bin2bn、EC\_POINT\_new、EC\_POINT\_set\_affine\_coordinates\_GFp、ERR\_get\_error、ERR\_error\_string，使用字符串 "OpenSSL: EC\_POINT\_set\_affine\_coordinates\_GFp …"，并访问全局量 LAB\_000b1c10，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb1d68](0xb1d68.c) | `FUN_000b1d68` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000b16c6、EVP\_PKEY\_free、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb1d86](0xb1d86.c) | `FUN_000b1d86` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000252ba、FUN\_000b16fc、EC\_KEY\_new\_by\_curve\_name、FUN\_000204c8、EC\_KEY\_set\_asn1\_flag，使用字符串 "OpenSSL: Failed to generate EC\_KEY parameters"，并访问全局量 LAB\_000b1e42，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb1e5c](0xb1e5c.c) | `FUN_000b1e5c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000252ba、FUN\_000b16fc、EVP\_PKEY\_new、EVP\_PKEY\_get1\_EC\_KEY、EVP\_PKEY\_assign，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb1eae](0xb1eae.c) | `FUN_000b1eae` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 d2i\_ECPrivateKey、ERR\_get\_error、ERR\_error\_string、FUN\_000204c8、EC\_KEY\_set\_conv\_form，使用字符串 "OpenSSL: d2i\_ECPrivateKey() failed: %s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb1f10](0xb1f10.c) | `FUN_000b1f10` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 d2i\_PUBKEY、ERR\_get\_error、ERR\_error\_string、FUN\_000204c8、EVP\_PKEY\_get0\_EC\_KEY，使用字符串 "OpenSSL: d2i\_PUBKEY() failed: %s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb1f54](0xb1f54.c) | `FUN_000b1f54` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000204c8、BN\_CTX\_new、EC\_GROUP\_new\_by\_curve\_name、BN\_bin2bn、EC\_POINT\_new，使用字符串 "OpenSSL: Unsupported group %d"，并访问全局量 LAB\_000b1f7c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb20e8](0xb20e8.c) | `FUN_000b20e8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EC\_KEY\_new、EC\_KEY\_set\_group、EC\_KEY\_set\_public\_key、ERR\_get\_error、ERR\_error\_string，使用字符串 "OpenSSL: Failed to set EC\_KEY: %s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb2168](0xb2168.c) | `FUN_000b2168` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000204c8、EC\_KEY\_new\_by\_curve\_name、EC\_KEY\_set\_asn1\_flag、EVP\_PKEY\_new、EVP\_PKEY\_set1\_EC\_KEY，使用字符串 "OpenSSL: Unsupported group %d"，并访问全局量 LAB\_000b2188，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb2240](0xb2240.c) | `<EXTERNAL>::EVP_PKEY_free` | 将调用转发给外部函数 EVP\_PKEY\_free。 | 已注释 | — |
| [0xb2244](0xb2244.c) | `FUN_000b2244` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_get1\_EC\_KEY、EC\_KEY\_set\_conv\_form、i2d\_PUBKEY、EC\_KEY\_free、ERR\_get\_error，使用字符串 "OpenSSL: i2d\_PUBKEY() failed: %s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb22ac](0xb22ac.c) | `FUN_000b22ac` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_get1\_EC\_KEY、EC\_KEY\_get\_enc\_flags、EC\_KEY\_set\_enc\_flags、EC\_KEY\_set\_conv\_form、i2d\_ECPrivateKey，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb2314](0xb2314.c) | `FUN_000b2314` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_get1\_EC\_KEY、EC\_KEY\_set\_conv\_form、i2o\_ECPublicKey、FUN\_000204c8、EC\_KEY\_free，使用字符串 "OpenSSL: Failed to determine public key encod…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb23b4](0xb23b4.c) | `FUN_000b23b4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_get0\_public\_key，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb23c6](0xb23c6.c) | `FUN_000b23c6` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_get0\_private\_key，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb23d8](0xb23d8.c) | `FUN_000b23d8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_size、FUN\_00020e90、EVP\_PKEY\_CTX\_new、EVP\_PKEY\_sign\_init、FUN\_00020f7a，操作全局量 LAB\_000b2404，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb243c](0xb243c.c) | `FUN_000b243c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000b23d8、EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_get0\_group、BN\_new、EC\_GROUP\_get\_curve\_GFp，操作全局量 LAB\_000b24f8、LAB\_000b24e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb250a](0xb250a.c) | `FUN_000b250a` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_CTX\_new、EVP\_PKEY\_verify\_init、EVP\_PKEY\_CTX\_free、EVP\_PKEY\_verify，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb2558](0xb2558.c) | `FUN_000b2558` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_bin2bn、ECDSA\_SIG\_new、ECDSA\_SIG\_set0、i2d\_ECDSA\_SIG、FUN\_000204c8，使用字符串 "OpenSSL: Could not DER encode signature"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb25fc](0xb25fc.c) | `FUN_000b25fc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_get0\_group、EC\_GROUP\_get\_curve\_name、FUN\_000204c8、curve，使用字符串 "OpenSSL: Unsupported curve (nid=%d) in EC key"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb2674](0xb2674.c) | `FUN_000b2674` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_cmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb2684](0xb2684.c) | `FUN_000b2684` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_s\_mem、BIO\_new、EVP\_PKEY\_print\_private、BIO\_ctrl\_pending、malloc，使用字符串 "%s: %s"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb26e8](0xb26e8.c) | `FUN_000b26e8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 d2i\_PKCS7、ERR\_get\_error、ERR\_error\_string、FUN\_000204c8、OBJ\_obj2nid，使用字符串 "OpenSSL: Could not parse PKCS#7 object: %s"，并访问全局量 LAB\_000b2716，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb27c8](0xb27c8.c) | `<EXTERNAL>::X509_REQ_new` | 将调用转发给外部函数 X509\_REQ\_new。 | 已注释 | — |
| [0xb27cc](0xb27cc.c) | `FUN_000b27cc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 d2i\_X509\_REQ、X509\_REQ\_get\_pubkey、X509\_REQ\_verify、X509\_REQ\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb2802](0xb2802.c) | `<EXTERNAL>::X509_REQ_free` | 将调用转发给外部函数 X509\_REQ\_free。 | 已注释 | — |
| [0xb2806](0xb2806.c) | `FUN_000b2806` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_REQ\_set\_pubkey，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb2816](0xb2816.c) | `FUN_000b2816` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_REQ\_get\_subject\_name、strlen、X509\_NAME\_add\_entry\_by\_NID，操作全局量 DAT\_0013f830，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb2868](0xb2868.c) | `FUN_000b2868` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_REQ\_add1\_attr\_by\_NID，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb288a](0xb288a.c) | `FUN_000b288a` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_REQ\_get\_attr\_by\_NID、X509\_REQ\_get\_attr、X509\_ATTRIBUTE\_get0\_type、ASN1\_TYPE\_get、X509\_ATTRIBUTE\_get0\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb28e0](0xb28e0.c) | `FUN_000b28e0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_sha384、EVP\_sha512、EVP\_sha256、X509\_REQ\_sign、i2d\_X509\_REQ，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb2944](0xb2944.c) | `FUN_000b2944` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb2978](0xb2978.c) | `FUN_000b2978` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000b2d52、FUN\_000b2944、memcpy、FUN\_00025314、FUN\_000202fa，操作全局量 DAT\_0013f835，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb2ac8](0xb2ac8.c) | `FUN_000b2ac8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000b2978、memcpy、FUN\_000b2c7c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb2b8e](0xb2b8e.c) | `FUN_000b2b8e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_000b2c7c、FUN\_000b2978、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb2c7c](0xb2c7c.c) | `FUN_000b2c7c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b0814、FUN\_000b0870、FUN\_000b08ac，操作全局量 LAB\_000b2cae，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb2d1e](0xb2d1e.c) | `FUN_000b2d1e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb2d52](0xb2d52.c) | `FUN_000b2d52` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b0814、FUN\_000b0870、FUN\_000b2d1e、FUN\_000b08ac，操作全局量 LAB\_000b2e3a、LAB\_000b2e56，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb2e90](0xb2e90.c) | `FUN_000b2e90` | 将调用转交给 FUN\_000b2d52。 | 已注释 | — |
| [0xb2ea6](0xb2ea6.c) | `FUN_000b2ea6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b2e90。 | 已确认（静态）、重点复核 | — |
| [0xb2ebe](0xb2ebe.c) | `FUN_000b2ebe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b2d52。 | 已确认（静态）、重点复核 | — |
| [0xb2edc](0xb2edc.c) | `FUN_000b2edc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_000b12a8、memcpy、FUN\_000202ce、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb2fac](0xb2fac.c) | `FUN_000b2fac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_000b12f0、memcpy、FUN\_000202ce、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb307c](0xb307c.c) | `FUN_000b307c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_000b1338、memcpy、FUN\_000202ce、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb314c](0xb314c.c) | `FUN_000b314c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_000202ce、FUN\_000b12a8、memcpy，操作全局量 LAB\_000b31f2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb3218](0xb3218.c) | `FUN_000b3218` | 将调用转交给 FUN\_000b314c，不传入参数。 | 已注释 | — |
| [0xb3228](0xb3228.c) | `FUN_000b3228` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_000b12a8、FUN\_000b12d4、memcpy，操作全局量 LAB\_000b3264，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb338e](0xb338e.c) | `FUN_000b338e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、strlen、FUN\_000202ce、FUN\_000b12f0、memcpy，操作全局量 LAB\_000b3366，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb346a](0xb346a.c) | `FUN_000b346a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、strlen、FUN\_000202ce、FUN\_000b1338、memcpy，操作全局量 LAB\_000b3444，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb3498](0xb3498.c) | `FUN_000b3498` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0xb34a6](0xb34a6.c) | `FUN_000b34a6` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0xb34be](0xb34be.c) | `FUN_000b34be` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b34a6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb34ca](0xb34ca.c) | `FUN_000b34ca` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b3498、FUN\_00020f7a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb3552](0xb3552.c) | `FUN_000b3552` | 将调用转交给 FUN\_000204c8。 | 已注释 | — |
| [0xb3574](0xb3574.c) | `FUN_000b3574` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、tag、x、unsupported、length，使用字符串 "ASN.1: No room for Identifier"，并访问全局量 LAB\_000b358c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb3738](0xb3738.c) | `FUN_000b3738` | 将调用转交给 FUN\_000204c8。 | 已注释 | — |
| [0xb3758](0xb3758.c) | `FUN_000b3758` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000204c8，使用字符串 "ASN.1: Too long OID value"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb37dc](0xb37dc.c) | `FUN_000b37dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b3574、FUN\_000b3738、FUN\_000b3758，使用字符串 "ASN.1: Expected OID"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3820](0xb3820.c) | `FUN_000b3820` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%s%lu"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb38e8](0xb38e8.c) | `FUN_000b38e8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000b390c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3910](0xb3910.c) | `FUN_000b3910` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b3574、FUN\_000b3738、FUN\_000204c8、INTEGER，使用字符串 "ASN.1: Expected INTEGER"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb3970](0xb3970.c) | `FUN_000b3970` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b3574、FUN\_000b3738，使用字符串 "ASN.1: Expected SEQUENCE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb39ac](0xb39ac.c) | `FUN_000b39ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b3970、FUN\_000b37dc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb39f6](0xb39f6.c) | `FUN_000b39f6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b3498、FUN\_000b34a6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb3a40](0xb3a40.c) | `FUN_000b3a40` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b3498、FUN\_000b34ca、FUN\_000b34be，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3a5e](0xb3a5e.c) | `FUN_000b3a5e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b3498、FUN\_00020f7a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb3aee](0xb3aee.c) | `FUN_000b3aee` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b3498、FUN\_000b34ca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb3b16](0xb3b16.c) | `FUN_000b3b16` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b3498、FUN\_000b34ca、FUN\_000b34be，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3b36](0xb3b36.c) | `FUN_000b3b36` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b3498、FUN\_000b34ca、FUN\_000b34be，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3b56](0xb3b56.c) | `FUN_000b3b56` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_000b3498、FUN\_000b34ca、FUN\_000b34a6。 | 已确认（静态）、重点复核 | — |
| [0xb3b86](0xb3b86.c) | `FUN_000b3b86` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_000b3aee、FUN\_000b34be、FUN\_00020f5e，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb3bc0](0xb3bc0.c) | `FUN_000b3bc0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_000b3a5e、FUN\_000b34be、FUN\_000b3b86，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3bfc](0xb3bfc.c) | `FUN_000b3bfc` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00140294，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb3c1c](0xb3c1c.c) | `FUN_000b3c1c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020f5e、FUN\_00020e90、FUN\_000b0c14、FUN\_00020f7a、FUN\_000208a8，使用字符串 "DH: private value"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3cc0](0xb3cc0.c) | `FUN_000b3cc0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020e90、FUN\_000b0c86、FUN\_00020f7a、FUN\_000208a8、FUN\_00020f5e，使用字符串 "DH: shared key"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3d48](0xb3d48.c) | `FUN_000b3d48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000208a8，使用字符串 "random\_mix\_pool"，并访问全局量 DAT\_00172724，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb3e20](0xb3e20.c) | `FUN_000b3e20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000256e0、close，操作全局量 DAT\_0017196c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb3e40](0xb3e40.c) | `FUN_000b3e40` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00024f7a、FUN\_000208a8、FUN\_000b3d48，使用字符串 "Add randomness: count=%u entropy=%u"，并访问全局量 DAT\_001727ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb3ec4](0xb3ec4.c) | `FUN_000b3ec4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000250fc、FUN\_000208a8、FUN\_000b128c、FUN\_000b3d48，使用字符串 "Get randomness: len=%u entropy=%u"，并访问全局量 DAT\_001727b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb3fcc](0xb3fcc.c) | `FUN_000b3fcc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b3ec4、fopen、fwrite、fclose、FUN\_000204c8，使用字符串 "wb"，并访问全局量 DAT\_001727cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb40f0](0xb40f0.c) | `FUN_000b40f0` | 内部函数：作为内部辅助例程执行数据处理；调用 open、\_\_errno\_location、strerror、FUN\_000204c8、read，使用字符串 "/dev/urandom"，并访问全局量 DAT\_001727d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb41e4](0xb41e4.c) | `FUN_000b41e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、ready、FUN\_000b3fcc，使用字符串 "random: Mark internal entropy pool to be read…"，并访问全局量 DAT\_001727d0。 | 已确认（静态）、重点复核 | — |
| [0xb420c](0xb420c.c) | `FUN_000b420c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、strdup、FUN\_00025212、FUN\_000b3e40、FUN\_000204c8，使用字符串 "random: Added entropy from %s (own\_pool\_ready…"，并访问全局量 DAT\_001727cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb42e0](0xb42e0.c) | `FUN_000b42e0` | 调用 free 释放堆内存。 | 已注释 | — |
| [0xb4300](0xb4300.c) | `FUN_000b4300` | 内部函数：作为内部辅助例程执行数据处理；调用 strchr、atoi、FUN\_0002024c，使用字符串 "probe\_rx\_events="，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb4350](0xb4350.c) | `FUN_000b4350` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001fabc、FUN\_000204c8，使用字符串 "%s %s"，并访问全局量 DAT\_00143cf4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb438c](0xb438c.c) | `FUN_000b438c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、memcpy、FUN\_000b4300、FUN\_000b4350、memcmp，使用字符串 "CTRL\_IFACE monitor attached"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb4428](0xb4428.c) | `FUN_000b4428` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN\_000b4350、free，使用字符串 "CTRL\_IFACE monitor detached"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb4494](0xb4494.c) | `FUN_000b4494` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、memcmp、FUN\_000b4350、atoi，使用字符串 "CTRL\_IFACE LEVEL %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb450c](0xb450c.c) | `FUN_000b450c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a8、0x144、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000b4522） 按原厂 ELF（Thumb）反汇编至警告点：0xb4522: 0xb4512 ldr.w r4, \[r4, #0x144\]；0xb4518 mov ip, r4；0xb4522 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xb452e](0xb452e.c) | `FUN_000b452e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a8、0x154、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000b453c） 按原厂 ELF（Thumb）反汇编至警告点：0xb453c: 0xb4532 ldr.w r3, \[r3, #0x154\]；0xb453c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xb4544](0xb4544.c) | `FUN_000b4544` | 调用 free 释放堆内存。 | 已注释 | — |
| [0xb4618](0xb4618.c) | `FUN_000b4618` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001fe04、FUN\_0001fe98、FUN\_00020020、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb469a](0xb469a.c) | `FUN_000b469a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020ae4、FUN\_00020a34、FUN\_0001faa0、FUN\_00020f40，使用字符串 "RRM-NEIGHBOR-REP-REQUEST-FAILED"，并访问全局量 LAB\_000b46b6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb480c](0xb480c.c) | `FUN_000b480c` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、strncmp、FUN\_0001f814、FUN\_000204c8、atoi，使用字符串 "any"，并访问全局量 LAB\_000b4894，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb48f8](0xb48f8.c) | `FUN_000b48f8` | 内部函数：作为内部辅助例程执行数据处理；调用 atoi、FUN\_00020a34、strstr、FUN\_0001f814、FUN\_000748fa，使用字符串 "Reject P2P\_FIND since interface is disabled"，并访问全局量 LAB\_000b491c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb4a6c](0xb4a6c.c) | `FUN_000b4a6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f814、strstr、FUN\_00051dee，使用字符串 "join"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb4ac4](0xb4ac4.c) | `FUN_000b4ac4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000200aa、FUN\_000204c8、memcmp、\_\_ctype\_b\_loc，使用字符串 "P2PS: CPT name list is too long, expected up …"，并访问全局量 DAT\_00142a52，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb4b68](0xb4b68.c) | `FUN_000b4b68` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strstr、strlen、malloc、FUN\_00020116、FUN\_000252ba，使用字符串 "info="，并访问全局量 LAB\_000b4bbe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb4d2c](0xb4d2c.c) | `FUN_000b4d2c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_0001f814、FUN\_000b4b68、FUN\_00051dee、free，使用字符串 "%s: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb4d88](0xb4d88.c) | `FUN_000b4d88` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strchr、atoi、\_\_isoc99\_sscanf、FUN\_00053998、strstr，使用字符串 "%x"，并访问全局量 LAB\_000b4e94，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb4f04](0xb4f04.c) | `FUN_000b4f04` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004e4e8、FUN\_000575b0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb4f38](0xb4f38.c) | `FUN_000b4f38` | 内部函数：作为内部辅助例程执行数据处理；调用 strchr、strcmp、atoi、FUN\_000574d8、FUN\_000578bc，使用字符串 "discoverability"，并访问全局量 LAB\_00142bf0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb5434](0xb5434.c) | `FUN_000b5434` | 内部函数：作为内部辅助例程执行数据处理；调用 strchr、atoi、FUN\_0004ea00，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb54be](0xb54be.c) | `FUN_000b54be` | 内部函数：作为内部辅助例程执行数据处理；调用 strchr、atoi、FUN\_0005750c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5500](0xb5500.c) | `FUN_000b5500` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f814、FUN\_0001ea70、FUN\_000204c8、FUN\_00065210、memcmp，操作全局量 LAB\_00142c30\_1、LAB\_000b55b2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb55d0](0xb55d0.c) | `FUN_000b55d0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、memcpy、FUN\_00062616、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5628](0xb5628.c) | `FUN_000b5628` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f8a6、strlen、FUN\_00062616，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb5676](0xb5676.c) | `FUN_000b5676` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 snprintf、FUN\_00044ac8、FUN\_00047274，使用字符串 "\[%s-"，并访问全局量 DAT\_00157976，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb5930](0xb5930.c) | `FUN_000b5930` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0001ec26、FUN\_00073dc0、FUN\_00073e28、FUN\_00073df2、snprintf，使用字符串 "\[WPS-PIN\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb59a8](0xb59a8.c) | `FUN_000b59a8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0001eb52、FUN\_0001eba0、FUN\_0001ebde、memcmp、snprintf，使用字符串 "DIRECT-"，并访问全局量 DAT\_00143ea5，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb5d64](0xb5d64.c) | `FUN_000b5d64` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN\_000204c8、FUN\_000caf94、strncmp、atoi，使用字符串 "all"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb5e64](0xb5e64.c) | `FUN_000b5e64` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 atoi、FUN\_000ce14a、strchr、strlen、FUN\_00020e90，操作全局量 LAB\_000b5ed2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb5f50](0xb5f50.c) | `FUN_000b5f50` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 atoi、FUN\_000ce14a、strchr、FUN\_00020f40、FUN\_000ce152，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb6014](0xb6014.c) | `FUN_000b6014` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strstr、FUN\_000204c8、FUN\_00023560、atoi、strchr，使用字符串 "scs\_id="，并访问全局量 LAB\_000b60bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb6740](0xb6740.c) | `FUN_000b6740` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "Unknown max oper bandwidth: %d"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb677c](0xb677c.c) | `FUN_000b677c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000200fc、FUN\_000b6740、FUN\_0004ddc8、FUN\_0001c8f8、FUN\_0004de84，使用字符串 "CTRL\_IFACE: Could not find SSID id=%d for per…"，并访问全局量 LAB\_000b67ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb6930](0xb6930.c) | `FUN_000b6930` | 内部函数：作为内部辅助例程执行数据处理；调用 strncmp、atoi、strstr、FUN\_0001f814、FUN\_0001c8f8，使用字符串 "persistent="，并访问全局量 LAB\_000b6b40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb6b8c](0xb6b8c.c) | `FUN_000b6b8c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 free、snprintf，使用字符串 "%s\\t%s\\t%s "，并访问全局量 DAT\_0015ff00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb6c38](0xb6c38.c) | `FUN_000b6c38` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%s="，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb6cb4](0xb6cb4.c) | `FUN_000b6cb4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strstr、snprintf，使用字符串 "ctrl"，并访问全局量 LAB\_000b6d1e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb6d38](0xb6d38.c) | `FUN_000b6d38` | 内部函数：作为内部辅助例程执行数据处理；调用 atoi、FUN\_00020a34、FUN\_000d58fc、FUN\_0004b308、FUN\_000257a0，使用字符串 "P2P: Cannot start P2P listen, it is offloaded"，并访问全局量 LAB\_00143400\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb6d6c](0xb6d6c.c) | `FUN_000b6d6c` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、atoi、FUN\_000204c8、FUN\_000caed2、FUN\_000d58fc，使用字符串 "all"，并访问全局量 LAB\_0014344e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb6de8](0xb6de8.c) | `FUN_000b6de8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0001c9da、FUN\_000204c8、strcmp、FUN\_000cb9dc、FUN\_000437ca，使用字符串 "bgscan"，并访问全局量 LAB\_001434c8\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb6ee0](0xb6ee0.c) | `FUN_000b6ee0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、atoi、FUN\_000204c8、FUN\_0001c8f8、FUN\_0001cb9c，操作全局量 LAB\_001434f8\_1、LAB\_00143532\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb6fa4](0xb6fa4.c) | `FUN_000b6fa4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000cb1bc、free、memcpy、FUN\_000204c8、FUN\_000d58fc，使用字符串 "scan"，并访问全局量 LAB\_000b6fbe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb73d8](0xb73d8.c) | `FUN_000b73d8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、FUN\_00024f92、snprintf、strncmp、FUN\_000252ba，使用字符串 "show"，并访问全局量 DAT\_000ed167，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb75dc](0xb75dc.c) | `FUN_000b75dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strtoul、\_\_ctype\_b\_loc、strstr、atoi、FUN\_00020e90，使用字符串 "nested="，并访问全局量 LAB\_000b767a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb7708](0xb7708.c) | `FUN_000b7708` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、FUN\_000204c8、d、snprintf，使用字符串 "STATION"，并访问全局量 DAT\_00157976，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb780c](0xb780c.c) | `FUN_000b780c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001f8a6、atoi、memcmp、strchr、strcpy，使用字符串 "FAIL-Too long response"，并访问全局量 LAB\_000b78b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb7920](0xb7920.c) | `FUN_000b7920` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、strncmp、FUN\_0001f814、FUN\_000541a8、FUN\_0001eaba，使用字符串 "FIRST"，并访问全局量 LAB\_000b79ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb7b34](0xb7b34.c) | `FUN_000b7b34` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0001f814、FUN\_00061734、snprintf，使用字符串 "%02x:%02x:%02x:%02x:%02x:%02x"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb7ba0](0xb7ba0.c) | `FUN_000b7ba0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0001f814、strncmp、FUN\_0001f8f2、FUN\_000531ae、FUN\_000532c0，使用字符串 "upnp"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb7d44](0xb7d44.c) | `FUN_000b7d44` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00020a34、FUN\_0001f814、strstr、atoi、FUN\_0001c8f8，使用字符串 "Direct P2P\_CONNECT command to %s"，并访问全局量 LAB\_000b7fa6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb8148](0xb8148.c) | `FUN_000b8148` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strncmp、strchr、FUN\_000204c8、atoi、FUN\_0001eb26，使用字符串 "RANGE="，并访问全局量 LAB\_000b81ea，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb8d44](0xb8d44.c) | `FUN_000b8d44` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcpy、strncmp、atoi、FUN\_0001fc60、snprintf，使用字符串 "network id / ssid / bssid / flags "，并访问全局量 LAB\_000b8d84，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb8eac](0xb8eac.c) | `FUN_000b8eac` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、strncmp、FUN\_000d3dac、FUN\_000204c8、FUN\_0001f814，使用字符串 "%02x:%02x:%02x:%02x:%02x:%02x "，并访问全局量 LAB\_000b8f18，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb8f78](0xb8f78.c) | `FUN_000b8f78` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strchr、strcmp、FUN\_00074788、FUN\_0001f814、FUN\_000204c8，使用字符串 "any"，并访问全局量 LAB\_000b8fb2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb906c](0xb906c.c) | `FUN_000b906c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000252c2、strchr、strcmp、strncmp、FUN\_000204c8，使用字符串 "strict"，并访问全局量 LAB\_000b9144，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb9a78](0xb9a78.c) | `FUN_000b9a78` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000204c8、strcmp、strcpy、strcasecmp、snprintf，使用字符串 "version"，并访问全局量 LAB\_00143f60，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb9b74](0xb9b74.c) | `FUN_000b9b74` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strcmp、snprintf、FUN\_0001fc60、FUN\_00043122、FUN\_00086ce0，使用字符串 "-DRIVER"，并访问全局量 LAB\_000b9cf4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xba25c](0xba25c.c) | `FUN_000ba25c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、FUN\_000204c8、strcasecmp、atoi、FUN\_000b452e，使用字符串 "CTRL\_IFACE SET \\'%s\\'=\\'%s\\'"，并访问全局量 LAB\_000ba2a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbac94](0xbac94.c) | `FUN_000bac94` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00020a34、FUN\_000d7ca0、FUN\_000ccbc0、FUN\_0004f114、FUN\_0004ef0c，使用字符串 "Flush all wpa\_supplicant state"，并访问全局量 LAB\_000d21cc\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbafb4](0xbafb4.c) | `FUN_000bafb4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strncmp、FUN\_00020a34、u、FUN\_000257a0、FUN\_000cac20，使用字符串 "ext:"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xbb048](0xbb048.c) | `FUN_000bb048` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strncmp、FUN\_00020a34、strcmp、strlen、FUN\_000208e8，使用字符串 "CTRL-RSP-"，并访问全局量 DAT\_00172458，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbe9e4](0xbe9e4.c) | `FUN_000be9e4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 block、strncmp、strchr、strcmp、strdup，使用字符串 "IFNAME="，并访问全局量 LAB\_000beeca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbf170](0xbf170.c) | `FUN_000bf170` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbf180](0xbf180.c) | `FUN_000bf180` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000bf170、free、FUN\_000204c8、message，使用字符串 "CTRL: Dropped %u pending message(s) for inter…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xbf1c4](0xbf1c4.c) | `FUN_000bf1c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、socket、\_\_errno\_location、strerror、close，使用字符串 "Global control interface \\'%s\\'"，并访问全局量 LAB\_000bf1f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbf468](0xbf468.c) | `FUN_000bf468` | 内部函数：作为内部辅助例程执行数据处理；调用 getsockopt、ioctl，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbf4b6](0xbf4b6.c) | `FUN_000bf4b6` | 内部函数：作为内部辅助例程执行数据处理；调用 strncmp、getsockopt、ioctl、FUN\_000204c8，使用字符串 "PONG "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbf534](0xbf534.c) | `FUN_000bf534` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、memcpy、FUN\_000257a0、FUN\_000256e6，操作全局量 LAB\_000bfed4\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbf59c](0xbf59c.c) | `FUN_000bf59c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strdup、strncmp、strstr、strlen、malloc，使用字符串 "DIR="，并访问全局量 LAB\_000bf5aa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbf634](0xbf634.c) | `FUN_000bf634` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strdup、strncmp、strstr、mkdir、\_\_errno\_location，使用字符串 "DIR="，并访问全局量 LAB\_000bf70e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbf994](0xbf994.c) | `FUN_000bf994` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000256e0、close、FUN\_000bf634，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbf9cc](0xbf9cc.c) | `FUN_000bf9cc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000bf170、free，使用字符串 "CTRL: Dropped oldest pending message"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbf9f8](0xbf9f8.c) | `FUN_000bf9f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、recvfrom、\_\_errno\_location、strerror、FUN\_000204c8，使用字符串 "recvfrom(ctrl\_iface): %s"，并访问全局量 LAB\_000bfa4c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbfbe8](0xbfbe8.c) | `FUN_000bfbe8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、strlen、FUN\_000bf4b6、sendmsg、\_\_errno\_location，使用字符串 "&lt;%d&gt;"，并访问全局量 DAT\_000f0ce6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbfdb0](0xbfdb0.c) | `FUN_000bfdb0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000bf468、FUN\_000204c8、message、FUN\_000bfbe8、FUN\_000bf9cc，使用字符串 "CTRL: Had to throttle %u global event message…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbffec](0xbffec.c) | `FUN_000bffec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、recvfrom、\_\_errno\_location、strerror、FUN\_000204c8，使用字符串 "recvfrom(ctrl\_iface): %s"，并访问全局量 LAB\_000c003a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc0140](0xc0140.c) | `FUN_000c0140` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、strncmp、strchr、strcmp、FUN\_000204c8，使用字符串 "@android:"，并访问全局量 LAB\_000c01bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc01e0](0xc01e0.c) | `FUN_000c01e0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000bf180、FUN\_000257a0、FUN\_000256e0、FUN\_000204c8、FUN\_00024f60，使用字符串 "CTRL\_IFACE wait for attached monitors to rece…"，并访问全局量 LAB\_000bfed4\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc033c](0xc033c.c) | `FUN_000c033c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00025c7c、recvfrom、\_\_errno\_location、strerror，使用字符串 "CTRL\_IFACE - %s - wait for monitor to attach"，并访问全局量 LAB\_000c035c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc0434](0xc0434.c) | `FUN_000c0434` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、FUN\_000bf1c4、free、FUN\_00020a1c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc0484](0xc0484.c) | `FUN_000c0484` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000256e0、close、unlink、FUN\_000bf170、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc04e0](0xc04e0.c) | `FUN_000c04e0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc，操作全局量 LAB\_000c060e、LAB\_000c05dc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc0726](0xc0726.c) | `FUN_000c0726` | 将调用转交给 FUN\_000c04e0，不传入参数。 | 已注释 | — |
| [0xc073c](0xc073c.c) | `FUN_000c073c` | 将调用转交给 FUN\_000c04e0，不传入参数。 | 已注释 | — |
| [0xc0754](0xc0754.c) | `FUN_000c0754` | 将调用转交给 FUN\_000c04e0，不传入参数。 | 已注释 | — |
| [0xc076c](0xc076c.c) | `FUN_000c076c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、malloc、free，使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，并访问全局量 LAB\_000c070a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc0774](0xc0774.c) | `FUN_000c0774` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、malloc、free，使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，并访问全局量 LAB\_000c070a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc077c](0xc077c.c) | `FUN_000c077c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a8、0x268、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc07a6](0xc07a6.c) | `FUN_000c07a6` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xa4a、0xa6c、0xa44。 | 已确认（静态）、重点复核 | — |
| [0xc07fa](0xc07fa.c) | `FUN_000c07fa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a61e、FUN\_00020a34，使用字符串 "SME: Selected SAE group %d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc0880](0xc0880.c) | `FUN_000c0880` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0xc0892](0xc0892.c) | `FUN_000c0892` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、memcmp、FUN\_000c07fa、FUN\_0001ea70、FUN\_000d6720，使用字符串 "SAE: No password available"，并访问全局量 LAB\_000c0902，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc0a84](0xc0a84.c) | `FUN_000c0a84` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc0aee](0xc0aee.c) | `FUN_000c0aee` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020a34、FUN\_000257a0、free，使用字符串 "SME: Stop SA Query"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc0b28](0xc0b28.c) | `FUN_000c0b28` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c45b4、memmove，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc0b52](0xc0b52.c) | `FUN_000c0b52` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x13fcde3、0x400000、0x800000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc0b70](0xc0b70.c) | `FUN_000c0b70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0004207c、FUN\_00045e90、FUN\_00020888、FUN\_00020a34，使用字符串 "SME: SAE completed - setting PMK for 4-way ha…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc0bf0](0xc0bf0.c) | `FUN_000c0bf0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a8、0xffffffff、0x000c0bfe，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000c0bfe） 按原厂 ELF（Thumb）反汇编至警告点：0xc0bfe: 0xc0bf4 ldr r3, \[r3, #0x24\]；0xc0bfe bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xc0d6c](0xc0d6c.c) | `FUN_000c0d6c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00024f92、FUN\_00020a34、FUN\_000c0aee、FUN\_000caca2、realloc，使用字符串 "s.tmp"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc0fb0](0xc0fb0.c) | `FUN_000c0fb0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c0892、FUN\_000204c8、FUN\_00020e90、FUN\_000c0a84、FUN\_00020f40，使用字符串 "SAE: Failed to build SAE commit"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc1124](0xc1124.c) | `FUN_000c1124` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_000cbd4c、memcmp、FUN\_000c0fb0、FUN\_000c07a6，操作全局量 LAB\_000c117e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc11d0](0xc11d0.c) | `FUN_000c11d0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00044718、FUN\_00034ac0、FUN\_00034ae4、FUN\_000204c8，使用字符串 "DPP: Could not initialize PFS"，并访问全局量 DAT\_00157976，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc16a0](0xc16a0.c) | `FUN_000c16a0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memcmp、memcpy、FUN\_00020a34、FUN\_0001eb52、FUN\_00044ac8，使用字符串 "SME: No scan result available for the network"，并访问全局量 LAB\_000c1820，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc20a8](0xc20a8.c) | `FUN_000c20a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_00020888、requested、FUN\_0002b520、FUN\_00020f40，使用字符串 "SME: SAE authentication transaction %u status…"，并访问全局量 LAB\_000c2126，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc255c](0xc255c.c) | `FUN_000c255c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c07a6、FUN\_000c20a8、FUN\_000c0b70，操作全局量 LAB\_000c2564，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc25ae](0xc25ae.c) | `FUN_000c25ae` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020a34、memcmp、FUN\_00020888、FUN\_000257a0、FUN\_000c20a8，使用字符串 "SME: Ignore authentication event when network…"，并访问全局量 LAB\_000c25c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc28b8](0xc28b8.c) | `FUN_000c28b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_000257a0、FUN\_00041c14、FUN\_000437ca、FUN\_000c0bf0，使用字符串 "SME: Association with %02x:%02x:%02x:%02x:%02…"，并访问全局量 DAT\_000c0f8d，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc2974](0xc2974.c) | `FUN_000c2974` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_000cca0c、FUN\_000d0500，使用字符串 "SME: Authentication timed out"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc2998](0xc2998.c) | `FUN_000c2998` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_000cca0c、FUN\_000d0500，使用字符串 "SME: Association timed out"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc29bc](0xc29bc.c) | `FUN_000c29bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_000c0bf0，使用字符串 "SME: Disassociation event received"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc29f0](0xc29f0.c) | `FUN_000c29f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000257a0，操作全局量 DAT\_000c0f8d、DAT\_000c0f69，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc2a28](0xc2a28.c) | `FUN_000c2a28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_000ccbc0、FUN\_000257a0、FUN\_000256e6，使用字符串 "SME: Allow pending authentication to proceed …"，并访问全局量 DAT\_000c0f69，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc2a70](0xc2a70.c) | `FUN_000c2a70` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f40、FUN\_0002a5f4、FUN\_00020a34、free、FUN\_000c0aee，使用字符串 "SME: Remove mobility domain"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc2ac8](0xc2ac8.c) | `FUN_000c2ac8` | 调用 free 释放堆内存。 | 已注释 | — |
| [0xc2b0c](0xc2b0c.c) | `FUN_000c2b0c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0001eb52、memset、FUN\_000c3ec8、FUN\_000204c8、FUN\_00020888，使用字符串 "SME OBSS scan BSS %02x:%02x:%02x:%02x:%02x:%0…"，并访问全局量 LAB\_000c2cce，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc2cfc](0xc2cfc.c) | `FUN_000c2cfc` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000257a0、FUN\_0001eb52、FUN\_000204c8、FUN\_000256e6，使用字符串 "SME: Invalid OBSS Scan Interval %u replaced w…"，并访问全局量 LAB\_000c0c06\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc2df8](0xc2df8.c) | `FUN_000c2df8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000cbe7c、memcmp、FUN\_00024f92、FUN\_00020a34、FUN\_000c0d6c，使用字符串 "s.tmp"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc2e88](0xc2e88.c) | `FUN_000c2e88` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00043248、FUN\_00020a34、FUN\_000c0aee、FUN\_000250fc、random，使用字符串 "SME: Channel switch completed - trigger new S…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc2ee4](0xc2ee4.c) | `FUN_000c2ee4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、memcmp、FUN\_000c0aee、FUN\_000204c8、frame，使用字符串 "SME: Received SA Query frame from %02x:%02x:%…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc308c](0xc308c.c) | `FUN_000c308c` | 内部函数：作为内部辅助例程执行数据处理；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc3092](0xc3092.c) | `FUN_000c3092` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfffffffd、0xfffffff7、0xffffffdf，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc30e8](0xc30e8.c) | `FUN_000c30e8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc310e](0xc310e.c) | `FUN_000c310e` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0xc3126](0xc3126.c) | `FUN_000c3126` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000204c8、element、ignored、IE，使用字符串 "Ignored duplicated SSID element"，并访问全局量 LAB\_000c3328，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xc389c](0xc389c.c) | `FUN_000c389c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc38be](0xc38be.c) | `FUN_000c38be` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c308c、FUN\_00020e90、FUN\_000c310e，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc3944](0xc3944.c) | `FUN_000c3944` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000c3972，根据条件分支处理，读写参数对象字段，使用常量 0x300、0x200、0x100。 | 已确认（静态）、重点复核 | — |
| [0xc398c](0xc398c.c) | `FUN_000c398c` | 内部函数：作为内部辅助例程执行数据处理；调用 strncmp、strcmp、atoi、FUN\_000204c8，使用字符串 "be\_"，并访问全局量 LAB\_000c3a0a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc3ae8](0xc3ae8.c) | `FUN_000c3ae8` | 内部函数：作为内部辅助例程执行数据处理；调用 strncmp、strcmp、atoi、FUN\_000c3092、strchr，使用字符串 "data"，并访问全局量 LAB\_000c3b4e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc3c38](0xc3c38.c) | `FUN_000c3c38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ebfbc、FUN\_000ebfd8，操作全局量 LAB\_000c3cc8、LAB\_000c3d06，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc3ec8](0xc3ec8.c) | `FUN_000c3ec8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c3c38。 | 已确认（静态）、重点复核 | — |
| [0xc3ede](0xc3ede.c) | `FUN_000c3ede` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c3c38、FUN\_000204c8、channel，使用字符串 "Cannot determine operating class and channel …"，并访问全局量 DAT\_00149b48，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc3f24](0xc3f24.c) | `FUN_000c3f24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c30e8，操作全局量 DAT\_00149b54、LAB\_000c3f70，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc421c](0xc421c.c) | `FUN_000c421c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000c4276，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc427a](0xc427a.c) | `FUN_000c427a` | 返回表达式 param\_1 - 0x76U &lt; 6 的值。 | 已注释 | — |
| [0xc4286](0xc4286.c) | `FUN_000c4286` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x115、0x117。 | 已确认（静态）、重点复核 | — |
| [0xc42f8](0xc42f8.c) | `FUN_000c42f8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；使用字符串 "WLAN\_FC\_STYPE\_DATA"，并访问全局量 DAT\_00149c28，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc4434](0xc4434.c) | `FUN_000c4434` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "UNKNOWN"，并访问全局量 DAT\_00149c40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc4454](0xc4454.c) | `FUN_000c4454` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "UNKNOWN"，并访问全局量 PTR\_s\_SUCCESS\_00132ea6\_0x26\_00149d48，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc4584](0xc4584.c) | `FUN_000c4584` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c3ec8，操作全局量 DAT\_00149f48，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc45b4](0xc45b4.c) | `FUN_000c45b4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc45d8](0xc45d8.c) | `FUN_000c45d8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc4604](0xc4604.c) | `FUN_000c4604` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c308c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc468c](0xc468c.c) | `FUN_000c468c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc46ba](0xc46ba.c) | `FUN_000c46ba` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c30e8，操作全局量 DAT\_00149b54、DAT\_00149b60，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc4734](0xc4734.c) | `FUN_000c4734` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c46ba，操作全局量 DAT\_00149fcc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc4770](0xc4770.c) | `FUN_000c4770` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc47a8](0xc47a8.c) | `FUN_000c47a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c4770，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc47ec](0xc47ec.c) | `FUN_000c47ec` | 返回表达式 (byte)(param\_1 + 0x7dU) &lt; 6 的值。 | 已注释 | — |
| [0xc47fa](0xc47fa.c) | `FUN_000c47fa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c47a8、FUN\_000ec26c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc4854](0xc4854.c) | `FUN_000c4854` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc4868](0xc4868.c) | `FUN_000c4868` | 内部函数：作为内部辅助例程执行数据处理；调用 strstr、FUN\_0001f814、strtol、atoi、strchr，使用字符串 "neighbor="，并访问全局量 LAB\_000c4898，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc49d0](0xc49d0.c) | `FUN_000c49d0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc4a18](0xc4a18.c) | `FUN_000c4a18` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c49d0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc4a28](0xc4a28.c) | `FUN_000c4a28` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000c4a2a、LAB\_000c4a2e，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc4a6c](0xc4a6c.c) | `FUN_000c4a6c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc4aa8](0xc4aa8.c) | `FUN_000c4aa8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0014a1cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc4ac4](0xc4ac4.c) | `FUN_000c4ac4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0014a296，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc4adc](0xc4adc.c) | `FUN_000c4adc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020fe8、FUN\_00020ea6、FUN\_00020f40、FUN\_000c310e，操作全局量 LAB\_000c4b30，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc4ba0](0xc4ba0.c) | `FUN_000c4ba0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、driver，使用字符串 "Configured VHT capability \[%s\] exceeds max va…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc4bcc](0xc4bcc.c) | `FUN_000c4bcc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "Driver does not support configured VHT capabi…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc4bec](0xc4bec.c) | `FUN_000c4bec` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc4c26](0xc4c26.c) | `FUN_000c4c26` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc4c52](0xc4c52.c) | `FUN_000c4c52` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c4c26，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc4c90](0xc4c90.c) | `FUN_000c4c90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c4bec，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc4ca0](0xc4ca0.c) | `FUN_000c4ca0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c4c52，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc4cb4](0xc4cb4.c) | `FUN_000c4cb4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c3126，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc4cf4](0xc4cf4.c) | `FUN_000c4cf4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000c4cb4，使用字符串 "Switch own primary and secondary channel to g…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc4de4](0xc4de4.c) | `FUN_000c4de4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c4c90、FUN\_000204c8、FUN\_000c3126、FUN\_000c4cb4，使用字符串 "40 MHz affected channel range: \[%d,%d\] MHz"，并访问全局量 LAB\_000c4ea6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc4fd0](0xc4fd0.c) | `FUN_000c4fd0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c4a28、FUN\_000c47a8、FUN\_000c4770、FUN\_000c3f24、FUN\_000204c8，使用字符串 "Can\\'t set 6 GHz mode - HE isn\\'t enabled"，并访问全局量 LAB\_000c5058，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xc5334](0xc5334.c) | `FUN_000c5334` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c4ba0、FUN\_000c4bcc，使用字符串 "VHT\_CAP\_MAX\_MPDU\_LENGTH\_MASK"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc550c](0xc550c.c) | `FUN_000c550c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc5526](0xc5526.c) | `FUN_000c5526` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc5562](0xc5562.c) | `FUN_000c5562` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc5572](0xc5572.c) | `FUN_000c5572` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c5562、FUN\_000204c8、d、pair，使用字符串 "Channel %d is not allowed as primary"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc5648](0xc5648.c) | `FUN_000c5648` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "EAP: Too short EAP frame"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc5680](0xc5680.c) | `FUN_000c5680` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c5648、FUN\_000204c8，使用字符串 "EAP: Invalid expanded EAP length"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc5700](0xc5700.c) | `FUN_000c5700` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_00020f7a，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc5776](0xc5776.c) | `FUN_000c5776` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc5784](0xc5784.c) | `FUN_000c5784` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc5792](0xc5792.c) | `FUN_000c5792` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc57a0](0xc57a0.c) | `FUN_000c57a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_000202ce、FUN\_000b1260、memcpy，操作全局量 LAB\_000c583a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc5846](0xc5846.c) | `FUN_000c5846` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_000202ce、FUN\_000b1260、memcpy，操作全局量 LAB\_000c58f6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc590e](0xc590e.c) | `FUN_000c590e` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_000b11e6、FUN\_000b1260、FUN\_000b1212、FUN\_000b128c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc5a80](0xc5a80.c) | `FUN_000c5a80` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000252ba、atoi、strchr、FUN\_000204c8、free，使用字符串 "bgscan simple: Missing scan interval for high…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc5b88](0xc5b88.c) | `FUN_000c5b88` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、changed、FUN\_00024f92、FUN\_000257a0、FUN\_000256e6，使用字符串 "bgscan simple: signal level changed (above=%d…"，并访问全局量 LAB\_000c5c10，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc5c68](0xc5c68.c) | `FUN_000c5c68` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、FUN\_000204c8、FUN\_000d6b9e、FUN\_00024f92、FUN\_000256e6，使用字符串 "bgscan simple: Request a background scan"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc5d38](0xc5d38.c) | `FUN_000c5d38` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8，使用字符串 "bgscan: Deinitializing module \\'%s\\'"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc5d70](0xc5d70.c) | `FUN_000c5d70` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000c5d38、strchr、strlen、strncmp、FUN\_000c5a80，使用字符串 "simple"，并访问全局量 DAT\_0014aff0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc5df8](0xc5df8.c) | `FUN_000c5df8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xccc、0xcd0、0x000c5e06，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000c5e06） 按原厂 ELF（Thumb）反汇编至警告点：0xc5e06: 0xc5e04 ldr r3, \[r3, #0xc\]；0xc5e06 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xc5e0c](0xc5e0c.c) | `FUN_000c5e0c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xccc、0xcd0、0x000c5e1a。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000c5e1a） 按原厂 ELF（Thumb）反汇编至警告点：0xc5e1a: 0xc5e18 ldr r3, \[r3, #0x10\]；0xc5e1a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xc5e1e](0xc5e1e.c) | `FUN_000c5e1e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xccc、0xcd0、0x000c5e34。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000c5e34） 按原厂 ELF（Thumb）反汇编至警告点：0xc5e34: 0xc5e2c ldr r4, \[r4, #0x14\]；0xc5e2e mov ip, r4；0xc5e34 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xc5e3c](0xc5e3c.c) | `FUN_000c5e3c` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc5e4c](0xc5e4c.c) | `FUN_000c5e4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0xc5e5a](0xc5e5a.c) | `FUN_000c5e5a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0xc5e6c](0xc5e6c.c) | `FUN_000c5e6c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc5e88](0xc5e88.c) | `FUN_000c5e88` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000257a0、FUN\_00020f40、free，使用字符串 "DPP: Free GAS response @%p"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc5ebc](0xc5ebc.c) | `FUN_000c5ebc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000c5e3c、FUN\_000c5e88，使用字符串 "GAS: Response @%p timeout for %02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc5f28](0xc5f28.c) | `FUN_000c5f28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020888、FUN\_000252ba、FUN\_000c5e88、memcmp，使用字符串 "Initial"，并访问全局量 LAB\_000c6114，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc64dc](0xc64dc.c) | `FUN_000c64dc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0xc6500](0xc6500.c) | `FUN_000c6500` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc6526](0xc6526.c) | `FUN_000c6526` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc6546](0xc6546.c) | `FUN_000c6546` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c5e3c、free、FUN\_000c5e88，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc6588](0xc6588.c) | `FUN_000c6588` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc65d4](0xc65d4.c) | `FUN_000c65d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0xc660e](0xc660e.c) | `FUN_000c660e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0xc6620](0xc6620.c) | `FUN_000c6620` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f7a、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc663c](0xc663c.c) | `FUN_000c663c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c65d4。 | 已确认（静态）、重点复核 | — |
| [0xc6662](0xc6662.c) | `FUN_000c6662` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_000c65d4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc666a](0xc666a.c) | `FUN_000c666a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_000c65d4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc6672](0xc6672.c) | `FUN_000c6672` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_000c65d4、FUN\_000c660e，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc66b0](0xc66b0.c) | `FUN_000c66b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_000c65d4、FUN\_000c660e，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc670a](0xc670a.c) | `FUN_000c670a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c6662、FUN\_000c663c、FUN\_00020f7a，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc6728](0xc6728.c) | `FUN_000c6728` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c6672、FUN\_000c663c、FUN\_00020f7a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc6746](0xc6746.c) | `FUN_000c6746` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c66b0、FUN\_000c663c、FUN\_00020f7a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc6770](0xc6770.c) | `FUN_000c6770` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc67ac](0xc67ac.c) | `FUN_000c67ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c6728、FUN\_000c6620、FUN\_000c6770，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc67ce](0xc67ce.c) | `FUN_000c67ce` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c6746、FUN\_000c6620、FUN\_000c6770，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc67fe](0xc67fe.c) | `FUN_000c67fe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c660e、FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0xc6812](0xc6812.c) | `FUN_000c6812` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc682c](0xc682c.c) | `FUN_000c682c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000250fc、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc687e](0xc687e.c) | `FUN_000c687e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c7c1c、FUN\_000204c8、FUN\_000257a0、FUN\_000256e6，使用字符串 "GAS: Send comeback request to %02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc68fc](0xc68fc.c) | `FUN_000c68fc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000cac20、FUN\_00020f40、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc6940](0xc6940.c) | `FUN_000c6940` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000cbf84、FUN\_000204c8、FUN\_00024f92、memcmp、FUN\_000c7970，使用字符串 "GAS: Send action frame to %02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc6a48](0xc6a48.c) | `FUN_000c6a48` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020ea6、FUN\_000204c8、FUN\_00020f7a、memcpy，使用字符串 "GAS: No memory to store the response"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc6a84](0xc6a84.c) | `FUN_000c6a84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f92，使用字符串 "s.tmp"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc6ac4](0xc6ac4.c) | `FUN_000c6ac4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000c6a84、memcmp、FUN\_00024f92、FUN\_000257a0，使用字符串 "GAS: Unexpected TX status: freq=%u dst=%02x:%…"，并访问全局量 LAB\_0003d090，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc6bec](0xc6bec.c) | `FUN_000c6bec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_000c7c1c、FUN\_000257a0、FUN\_000c68fc，使用字符串 "GAS-QUERY-DONE addr=%02x:%02x:%02x:%02x:%02x:…"，并访问全局量 DAT\_0014b8e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc6da0](0xc6da0.c) | `FUN_000c6da0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000c6bec，使用字符串 "GAS: No response received for query to %02x:%…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc6ddc](0xc6ddc.c) | `FUN_000c6ddc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c666a、FUN\_000c6bec、FUN\_000c6940、FUN\_000204c8、FUN\_00020f40，使用字符串 "GAS: Failed to send Action frame to %02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc6e50](0xc6e50.c) | `FUN_000c6e50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000c6ddc，使用字符串 "GAS: Comeback timeout for request to %02x:%02…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc6f04](0xc6f04.c) | `FUN_000c6f04` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc6f1c](0xc6f1c.c) | `FUN_000c6f1c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c6bec、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc6f48](0xc6f48.c) | `FUN_000c6f48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000cbf84、FUN\_000204c8、memcmp、FUN\_000c6a84、FUN\_00020fe8，使用字符串 "GAS: Drop unexpected protected GAS frame when…"，并访问全局量 LAB\_000c6f8a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc7380](0xc7380.c) | `FUN_000c7380` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c682c、FUN\_000252ba、FUN\_000204c8、FUN\_00024f92、FUN\_00020060，使用字符串 "(maintain\_addr)"，并访问全局量 LAB\_000c7416，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc7644](0xc7644.c) | `FUN_000c7644` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_000204c8，使用字符串 "P2P: Use GO interface %s instead of interface…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc76d8](0xc76d8.c) | `FUN_000c76d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020888，使用字符串 "Pending TX frame"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc76f0](0xc76f0.c) | `FUN_000c76f0` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_000204c8、FUN\_00020888、FUN\_000c76d8、frame，使用字符串 "Off-channel: Ignore Action TX status - no pen…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc7970](0xc7970.c) | `FUN_000c7970` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000c76d8、FUN\_00020f40、FUN\_00020e90、buffer，使用字符串 "Off-channel: Send action frame: freq=%d dst=%…"，并访问全局量 LAB\_000c7a50，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc7c1c](0xc7c1c.c) | `FUN_000c7c1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_00020f40，使用字符串 "Off-channel: Action frame sequence done notif…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc7cbc](0xc7cbc.c) | `FUN_000c7cbc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、callback、FUN\_000c7644、s、FUN\_000c76f0，使用字符串 "Off-channel: Send Action callback (without\_ro…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc7cca](0xc7cca.c) | `FUN_000c7cca` | 将 0 写入 param\_1 偏移 0xa88 处的字段。 | 已注释 | — |
| [0xc7cd2](0xc7cd2.c) | `FUN_000c7cd2` | 读取并返回 param\_1 偏移 0xa8c 处的字段。 | 已注释 | — |
| [0xc7cd8](0xc7cd8.c) | `FUN_000c7cd8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、TX、FUN\_00020f40，使用字符串 "Off-channel: Clear pending Action frame TX (p…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc7cfc](0xc7cfc.c) | `FUN_000c7cfc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c7cd8、FUN\_000257a0。 | 已确认（静态）、重点复核 | — |
| [0xc7d18](0xc7d18.c) | `FUN_000c7d18` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、d，使用字符串 "N/A"，并访问全局量 LAB\_000c7d1e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc7d64](0xc7d64.c) | `FUN_000c7d64` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、snprintf，使用字符串 "??"，并访问全局量 DAT\_0014c3f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc7df6](0xc7df6.c) | `FUN_000c7df6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba、FUN\_000204c8，使用字符串 "JSON: Maximum token limit exceeded"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc7e20](0xc7e20.c) | `FUN_000c7e20` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "\\\\u%04x"，并访问全局量 LAB\_000c7e38，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc7ebc](0xc7ebc.c) | `FUN_000c7ebc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc7ee6](0xc7ee6.c) | `FUN_000c7ee6` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c7d18、FUN\_000204c8、FUN\_000c7ebc、FUN\_000c7df6、malloc，使用字符串 "JSON: Incomplete token in the tree"，并访问全局量 LAB\_000c7efe，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xc8454](0xc8454.c) | `FUN_000c8454` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc8484](0xc8484.c) | `FUN_000c8484` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c8454、strlen、FUN\_000c0774、FUN\_00020f22、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc84c6](0xc84c6.c) | `FUN_000c84c6` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c8454、strlen、FUN\_000c076c、FUN\_00020f22、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc8514](0xc8514.c) | `FUN_000c8514` | 将调用转交给 FUN\_00021080。 | 已注释 | — |
| [0xc8524](0xc8524.c) | `FUN_000c8524` | 将调用转交给 FUN\_00021080。 | 已注释 | — |
| [0xc8534](0xc8534.c) | `FUN_000c8534` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_000c7e20、FUN\_000c8524、FUN\_000202fa，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc8578](0xc8578.c) | `FUN_000c8578` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c0754、FUN\_000c8524、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc85a6](0xc85a6.c) | `FUN_000c85a6` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c073c、FUN\_000c8524、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc85d4](0xc85d4.c) | `FUN_000c85d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00021080、FUN\_00020f7a，操作全局量 DAT\_0014c3c1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc85f4](0xc85f4.c) | `FUN_000c85f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0xc85fa](0xc85fa.c) | `FUN_000c85fa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00021080、FUN\_00020f7a，操作全局量 DAT\_0014c3c1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc8618](0xc8618.c) | `FUN_000c8618` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0xc861e](0xc861e.c) | `FUN_000c861e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f7a。 | 已确认（静态）、重点复核 | — |
| [0xc8624](0xc8624.c) | `FUN_000c8624` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc863e](0xc863e.c) | `FUN_000c863e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc866a](0xc866a.c) | `FUN_000c866a` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "UNKNOWN"，并访问全局量 DAT\_0014cad4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc8680](0xc8680.c) | `FUN_000c8680` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "unknown"，并访问全局量 DAT\_0014cbcc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc86b0](0xc86b0.c) | `FUN_000c86b0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc86c6](0xc86c6.c) | `FUN_000c86c6` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc86e0](0xc86e0.c) | `FUN_000c86e0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strdup、FUN\_000252ba、\_\_ctype\_b\_loc、FUN\_000c8624、FUN\_000204c8，使用字符串 "disconnect"，并访问全局量 DAT\_00143d17，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc8804](0xc8804.c) | `FUN_000c8804` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；使用字符串 "MESH"，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc8d98](0xc8d98.c) | `FUN_000c8d98` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "CONTROL\_PORT\_RX"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc8dc0](0xc8dc0.c) | `FUN_000c8dc0` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "s.tmp"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc8de6](0xc8de6.c) | `FUN_000c8de6` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc8e04](0xc8e04.c) | `FUN_000c8e04` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a8、0x268、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc8e34](0xc8e34.c) | `FUN_000c8e34` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000c8e76，根据条件分支处理，读写参数对象字段，使用常量 0x218、0xffff7fff、0x1a8。 | 已确认（静态）、重点复核 | — |
| [0xc8eae](0xc8eae.c) | `FUN_000c8eae` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00020a34、p、radio\_work\_free、free，使用字符串 "Freeing radio work \\'%s\\'@%p (started=%d) tha…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc8f3c](0xc8f3c.c) | `FUN_000c8f3c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc8fb0](0xc8fb0.c) | `FUN_000c8fb0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020888，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc8fbe](0xc8fbe.c) | `FUN_000c8fbe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "Failed to initialize driver \\'%s\\'"，并访问全局量 DAT\_0015ff00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc9018](0xc9018.c) | `FUN_000c9018` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_0002ac0a、FUN\_0002abe0，操作全局量 LAB\_000c9060，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc9088](0xc9088.c) | `FUN_000c9088` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c4bec，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc90b6](0xc90b6.c) | `FUN_000c90b6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c7970，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc9100](0xc9100.c) | `FUN_000c9100` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、memcmp、FUN\_000c5e3c、FUN\_000c5e88，使用字符串 "SUCCESS"，并访问全局量 LAB\_000c6476，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc9178](0xc9178.c) | `FUN_000c9178` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c86e0、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc91b8](0xc91b8.c) | `FUN_000c91b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000256e6、FUN\_00054b98、FUN\_0001e97c、FUN\_0008718c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc91f8](0xc91f8.c) | `FUN_000c91f8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x13fcde3、0x400000、0x800000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc923c](0xc923c.c) | `FUN_000c923c` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，使用字符串 "sme-connect"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc9264](0xc9264.c) | `FUN_000c9264` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strcmp，使用字符串 "scan"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc928c](0xc928c.c) | `FUN_000c928c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xd4c、0xd48、0x19c。 | 已确认（静态）、重点复核 | — |
| [0xc92da](0xc92da.c) | `FUN_000c92da` | 调用 free 释放堆内存。 | 已注释 | — |
| [0xc932a](0xc932a.c) | `FUN_000c932a` | 内部函数：作为内部辅助例程执行数据处理；调用 d、FUN\_00020a34、FUN\_000c8e34，使用字符串 "WPA: Invalid mode %d (not IBSS/ad-hoc) for WP…"，并访问全局量 LAB\_000c9344，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc940c](0xc940c.c) | `FUN_000c940c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_000257a0、FUN\_000256e6，使用字符串 "Setting authentication timeout: %d sec %d use…"，并访问全局量 LAB\_000cae44\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc9464](0xc9464.c) | `FUN_000c9464` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00020a34、FUN\_00020888、FUN\_000204c8、memcmp、FUN\_0008d5ae，使用字符串 "RX EAPOL from %02x:%02x:%02x:%02x:%02x:%02x"，并访问全局量 LAB\_000c9582，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc97d0](0xc97d0.c) | `FUN_000c97d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025858、FUN\_00020a34、FUN\_000257a0、FUN\_000256e6，使用字符串 "Authentication timeout restart: %d sec"，并访问全局量 LAB\_000cae44\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc9818](0xc9818.c) | `FUN_000c9818` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020a34、FUN\_000257a0、FUN\_000d3d3c、free，使用字符串 "Cancelling authentication timeout"，并访问全局量 LAB\_000cae44\_1，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc9850](0xc9850.c) | `FUN_000c9850` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00083ce6、FUN\_00083b24、FUN\_00083b58、FUN\_0001ec26、FUN\_00073f26，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc998c](0xc998c.c) | `FUN_000c998c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00043404、FUN\_00043468、FUN\_000434cc、FUN\_000432d8、FUN\_000433a0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc9a48](0xc9a48.c) | `FUN_000c9a48` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc9a8c](0xc9a8c.c) | `FUN_000c9a8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c92da，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc9aac](0xc9aac.c) | `FUN_000c9aac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020f40、free，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc9adc](0xc9adc.c) | `FUN_000c9adc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c8e34、FUN\_000c8de6，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc9b86](0xc9b86.c) | `FUN_000c9b86` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "UNKNOWN"，并访问全局量 DAT\_0014fb54，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc9ba2](0xc9ba2.c) | `FUN_000c9ba2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00072e52、FUN\_0004f0ac、FUN\_00025bcc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc9be6](0xc9be6.c) | `FUN_000c9be6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "Not enough room for building extended capabil…"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc9cf4](0xc9cf4.c) | `FUN_000c9cf4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000c9d10、LAB\_000c9d24，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc9d28](0xc9d28.c) | `FUN_000c9d28` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc9d30](0xc9d30.c) | `FUN_000c9d30` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memcpy、memcmp、FUN\_000204c8、FUN\_000c3ec8、FUN\_000c47a8，使用字符串 "IBSS already found in scan results, adjust co…"，并访问全局量 DAT\_0014fb7b，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xca228](0xca228.c) | `FUN_000ca228` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c904、FUN\_0001e032、FUN\_0001c97e，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xca250](0xca250.c) | `FUN_000ca250` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strdup、free、FUN\_00043072、FUN\_00083e30、FUN\_000d4fd8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xca2ea](0xca2ea.c) | `FUN_000ca2ea` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strcmp、FUN\_000204c8、d、FUN\_0001e00c，使用字符串 "nl80211"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xca354](0xca354.c) | `FUN_000ca354` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34，使用字符串 "Invalid bss expiration age %u"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xca38c](0xca38c.c) | `FUN_000ca38c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00020a34，使用字符串 "Invalid bss expiration count %u"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xca3c0](0xca3c0.c) | `FUN_000ca3c0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00020a34、FUN\_000d57ce，使用字符串 "Invalid scan interval %d"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xca45c](0xca45c.c) | `FUN_000ca45c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000eb9d8、FUN\_000eb760、FUN\_000ebaca、FUN\_00020a34、FUN\_000eb6b8，使用字符串 "Failed to attach pkt\_type filter"，并访问全局量 LAB\_000ca518，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xca53c](0xca53c.c) | `FUN_000ca53c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f92、FUN\_000c8dc0、FUN\_00020a34、FUN\_00020060、FUN\_000ca45c，使用字符串 "Previously selected random MAC address has no…"，并访问全局量 LAB\_000ca588，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xca640](0xca640.c) | `FUN_000ca640` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ca53c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xca65a](0xca65a.c) | `FUN_000ca65a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ca45c、FUN\_00020a34，使用字符串 "Could not restore permanent MAC address"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xca794](0xca794.c) | `FUN_000ca794` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00083e80、strdup、strchr、FUN\_000204c8、free，使用字符串 "EXT PW: Initialize backend \\'%s\\'"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xca7f4](0xca7f4.c) | `FUN_000ca7f4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xc351，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xca80e](0xca80e.c) | `FUN_000ca80e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c928c、FUN\_000ca7f4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xca830](0xca830.c) | `FUN_000ca830` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020a34、FUN\_000c8eae，使用字符串 "(started)"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xca880](0xca880.c) | `FUN_000ca880` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000257a0、FUN\_000256e6，使用字符串 "External radio work in progress - delay start…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xca8cc](0xca8cc.c) | `FUN_000ca8cc` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN\_00020a34、FUN\_000c8eae、FUN\_000ca880，使用字符串 "(started)"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xca954](0xca954.c) | `FUN_000ca954` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000c923c、FUN\_00020a34、strcmp、FUN\_000204c8、FUN\_00024f92，使用字符串 "Do not parallelize radio work with %s"，并访问全局量 LAB\_000caa44，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcab30](0xcab30.c) | `FUN_000cab30` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000252ba、FUN\_00020a34、FUN\_00024f92、strcmp、FUN\_000ca80e，使用字符串 "Add radio work \\'%s\\'@%p"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcac20](0xcac20.c) | `FUN_000cac20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f92、FUN\_000c8dc0、FUN\_00020a34、FUN\_000c8eae、FUN\_000ca880，使用字符串 "done"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcac80](0xcac80.c) | `FUN_000cac80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c9d28、FUN\_000cac20，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcaca2](0xcaca2.c) | `FUN_000caca2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c4434、FUN\_00020a34、d、FUN\_000c8de6、FUN\_0003fb4c，使用字符串 "UNKNOWN"，并访问全局量 DAT\_0014fb54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcaec0](0xcaec0.c) | `FUN_000caec0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000caca2，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcaed2](0xcaed2.c) | `FUN_000caed2` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0001c8f8、FUN\_0001e05c、FUN\_00083d90、FUN\_00042fc2、FUN\_00083b80，使用字符串 "Stop ongoing sched\_scan to remove network fro…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcaf94](0xcaf94.c) | `FUN_000caf94` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_0001d956、FUN\_00020a34、FUN\_000caed2，使用字符串 "Could not find cred"，并访问全局量 LAB\_0014347a\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcb0f2](0xcb0f2.c) | `FUN_000cb0f2` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000d58fc、FUN\_0001e012、FUN\_000caca2、FUN\_000204c8、FUN\_000d5814，使用字符串 "Stop ongoing sched\_scan to remove network fro…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcb1bc](0xcb1bc.c) | `FUN_000cb1bc` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcb1e8](0xcb1e8.c) | `FUN_000cb1e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_000cb248，使用字符串 "Removing interface %s"，并访问全局量 LAB\_000cb1fa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcb248](0xcb248.c) | `FUN_000cb248` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0004f114、FUN\_000204c8、FUN\_000cb1e8、FUN\_000caca2、FUN\_000c9adc，使用字符串 "Remove remaining child interface %s from pare…"，并访问全局量 LAB\_000d21cc\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcb680](0xcb680.c) | `FUN_000cb680` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00083764，使用字符串 "NO-EAP"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcb6b4](0xcb6b4.c) | `FUN_000cb6b4` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xcb6d2](0xcb6d2.c) | `FUN_000cb6d2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000250a0、FUN\_000255f4、FUN\_000c033c、FUN\_000259d8，使用字符串 "Daemonize.."，并访问全局量 LAB\_000c9be0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcb740](0xcb740.c) | `FUN_000cb740` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000257a0、FUN\_00061e26、FUN\_000cb1e8、FUN\_000c0484、FUN\_0001df64，操作全局量 DAT\_0015ff00，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcb804](0xcb804.c) | `FUN_000cb804` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00020a28、FUN\_00020908、FUN\_00020a08、FUN\_00020498、FUN\_0001f6a8，使用字符串 "wpa\_supplicant v%s"，并访问全局量 LAB\_000c8e2e\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcb99c](0xcb99c.c) | `FUN_000cb99c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcb9be](0xcb9be.c) | `FUN_000cb9be` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2e0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xcb9dc](0xcb9dc.c) | `FUN_000cb9dc` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000c5d38、FUN\_000cb9be、FUN\_000c5d70、FUN\_00020a34、FUN\_000d651e，使用字符串 "Failed to initialize bgscan"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcba78](0xcba78.c) | `FUN_000cba78` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_000ca794、FUN\_000d7d24、FUN\_000c9178、FUN\_000d5684，使用字符串 "Failed to set country code \\'%s\\'"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcbb80](0xcbb80.c) | `FUN_000cbb80` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、strlen、FUN\_000208e8、FUN\_000d4d9c、free，使用字符串 "CTRL\_IFACE: response handle field=%s"，并访问全局量 LAB\_00142bc2\_1，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xcbd4c](0xcbd4c.c) | `FUN_000cbd4c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xac4、0x238、0xd42，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xcbd94](0xcbd94.c) | `FUN_000cbd94` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000cbd4c、memcmp、FUN\_00020a34，使用字符串 "Could not read SSID from driver"，并访问全局量 LAB\_000cbe6e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcbe7c](0xcbe7c.c) | `FUN_000cbe7c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x244、0x280、0x2f0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xcbeae](0xcbeae.c) | `FUN_000cbeae` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000cbe7c、FUN\_00020a34、FUN\_0004307a，使用字符串 "WPA: AP mgmt\_group\_cipher 0x%x network profil…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcbf84](0xcbf84.c) | `FUN_000cbf84` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_00046816，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xcbfb4](0xcbfb4.c) | `FUN_000cbfb4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xcbfcc](0xcbfcc.c) | `FUN_000cbfcc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、random、FUN\_000ebfbc、FUN\_00024f92、FUN\_0001fc60，使用字符串 "Authentication failure but no known SSID bloc…"，并访问全局量 LAB\_000cc030，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcc0ac](0xcc0ac.c) | `FUN_000cc0ac` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020a34、FUN\_0001fc60、FUN\_00020888、FUN\_00044ac8、FUN\_00043530，使用字符串 "WPA: Failed to select WPA/RSN"，并访问全局量 LAB\_000cc2b2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcca0c](0xcca0c.c) | `FUN_000cca0c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000cac80、FUN\_000257a0、FUN\_000d3ec2、FUN\_000252ba、memcmp，使用字符串 "Another BSS in this ESS has been seen; try it…"，并访问全局量 LAB\_000cae44\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xccb84](0xccb84.c) | `FUN_000ccb84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001fc60、FUN\_00020a34，使用字符串 "CTRL-EVENT-SSID-REENABLED id=%d ssid="%s""，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xccbc0](0xccbc0.c) | `FUN_000ccbc0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_00024f92、FUN\_000c8dc0、FUN\_0001e010、FUN\_0001e002，使用字符串 "UNKNOWN"，并访问全局量 DAT\_0014fb54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcceac](0xcceac.c) | `FUN_000cceac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ccbc0、FUN\_0001df6c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcceec](0xcceec.c) | `FUN_000cceec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025d50、strcmp、FUN\_000c01e0、FUN\_00083d90、FUN\_000caca2，使用字符串 "Reconfiguration completed"，并访问全局量 LAB\_000ccf6a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcd0a8](0xcd0a8.c) | `FUN_000cd0a8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00020f40、FUN\_00024e10、FUN\_00020a34、FUN\_00024e3c、FUN\_00024f92，使用字符串 "Re-association to the same ESS"，并访问全局量 UNK\_000c201d，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcd2d0](0xcd2d0.c) | `FUN_000cd2d0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000ca45c、FUN\_00020a34、FUN\_00043056、FUN\_000eb8bc、strcmp，使用字符串 "Own MAC address: %02x:%02x:%02x:%02x:%02x:%02…"，并访问全局量 LAB\_000cd380，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcd460](0xcd460.c) | `FUN_000cd460` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 block、FUN\_000252ba、FUN\_000204c8、driver、ctrl\_interface，使用字符串 "Override interface parameter: driver (\\'%s\\' …"，并访问全局量 LAB\_000cd624，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcdcc8](0xcdcc8.c) | `FUN_000cdcc8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ccb84、FUN\_0001e012，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcdd06](0xcdd06.c) | `FUN_000cdd06` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000cdcc8、FUN\_000204c8、FUN\_000d58fc、FUN\_000d216c、FUN\_000d5814，使用字符串 "Stop ongoing sched\_scan to add new network to…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcdd78](0xcdd78.c) | `FUN_000cdd78` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000caca2、FUN\_000ccb84、FUN\_0001e012、FUN\_000204c8、FUN\_00083b80，使用字符串 "Already associated with the selected network …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcdecc](0xcdecc.c) | `FUN_000cdecc` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcdf02](0xcdf02.c) | `FUN_000cdf02` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcdf42](0xcdf42.c) | `FUN_000cdf42` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d216c、FUN\_000d5814，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcdf82](0xcdf82.c) | `FUN_000cdf82` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d58fc、FUN\_000d58ac、FUN\_000caca2、FUN\_000257a0、FUN\_000ca8cc，使用字符串 "connect"，并访问全局量 LAB\_000d21cc\_1，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcdfd8](0xcdfd8.c) | `FUN_000cdfd8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、frequencies，使用字符串 "Shared frequencies (len=%u): %s"，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xce024](0xce024.c) | `FUN_000ce024` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020a34、frequencies、memset、FUN\_000cdfd8，使用字符串 "Determining shared radio frequencies (max len…"，并访问全局量 LAB\_000ce0c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xce0f8](0xce0f8.c) | `FUN_000ce0f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000252ba、FUN\_000ce024、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xce14a](0xce14a.c) | `FUN_000ce14a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xce152](0xce152.c) | `FUN_000ce152` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000204c8、snprintf、FUN\_000c8fb0、FUN\_00059012，使用字符串 "Update vendor elements"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xce1b8](0xce1b8.c) | `FUN_000ce1b8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN\_00020f40、memmove、FUN\_000ce152，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xce238](0xce238.c) | `FUN_000ce238` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c47a8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xce28c](0xce28c.c) | `FUN_000ce28c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000257a0、FUN\_000c9d28、FUN\_000c9cf4、FUN\_000cbd4c、FUN\_00020a34，使用字符串 "BSS/SSID entry for association not valid anym…"，并访问全局量 LAB\_000cae44\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcf0f8](0xcf0f8.c) | `FUN_000cf0f8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x19c。 | 已确认（静态）、重点复核 | — |
| [0xcf12c](0xcf12c.c) | `FUN_000cf12c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_000204c8、FUN\_000c8f3c、FUN\_000256e6、memcmp，使用字符串 "Failed to allocate memory for temp disallow B…"，并访问全局量 LAB\_000cf146，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcf1bc](0xcf1bc.c) | `FUN_000cf1bc` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_000c92da、FUN\_000c8f3c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcf218](0xcf218.c) | `FUN_000cf218` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000d7bc0、FUN\_000d7efa、FUN\_000d7b38、FUN\_000d78d0、FUN\_000204c8，使用字符串 "MAC\_ADDR\_RAND\_SCAN cannot allow multicast add…"，并访问全局量 LAB\_000cf23a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcf2c0](0xcf2c0.c) | `FUN_000cf2c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d7b72、FUN\_000d7efa、FUN\_000d7b38、FUN\_000d78d0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xcf2f8](0xcf2f8.c) | `FUN_000cf2f8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a8、0x178、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000cf306） 按原厂 ELF（Thumb）反汇编至警告点：0xcf306: 0xcf2fc ldr.w r3, \[r3, #0x178\]；0xcf306 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xcf30e](0xcf30e.c) | `FUN_000cf30e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a8、0x000cf31a、0x128，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000cf31a） 按原厂 ELF（Thumb）反汇编至警告点：0xcf31a: 0xcf312 ldr r3, \[r3, #0x60\]；0xcf31a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xcf320](0xcf320.c) | `FUN_000cf320` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "s.tmp"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcf346](0xcf346.c) | `FUN_000cf346` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xcf364](0xcf364.c) | `FUN_000cf364` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xcf394](0xcf394.c) | `FUN_000cf394` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000cf346、FUN\_00020a34，使用字符串 "locally\_generated=1"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcf40c](0xcf40c.c) | `FUN_000cf40c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e760、FUN\_0001ea3c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcf432](0xcf432.c) | `FUN_000cf432` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00043f84、FUN\_0001eb52、FUN\_00043f9a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcf47a](0xcf47a.c) | `FUN_000cf47a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000cf40c、FUN\_000d6720，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcf4a0](0xcf4a0.c) | `FUN_000cf4a0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x13fcde3、0x400000、0x800000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xcf4c0](0xcf4c0.c) | `FUN_000cf4c0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x11c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xcf4ec](0xcf4ec.c) | `FUN_000cf4ec` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000d5624、FUN\_00020a34、FUN\_000ccbc0、FUN\_000d5814，使用字符串 "Short-circuit new scan request since there ar…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcf528](0xcf528.c) | `FUN_000cf528` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c9818、FUN\_000ccbc0、FUN\_00083afc、FUN\_00083b24，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcf55a](0xcf55a.c) | `FUN_000cf55a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020888、FUN\_000204c8，使用字符串 "Interworking: QoS Map Set"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcf5a0](0xcf5a0.c) | `FUN_000cf5a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_000d58fc、FUN\_000d5814，使用字符串 "WPA: TKIP countermeasures stopped"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcf5e4](0xcf5e4.c) | `FUN_000cf5e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_00020888、FUN\_0003fc8c、FUN\_000c3126、FUN\_000cf55a，使用字符串 "Association info event"，并访问全局量 LAB\_000cf7ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcfb40](0xcfb40.c) | `FUN_000cfb40` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024f92、FUN\_000ccb84，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xcfb76](0xcfb76.c) | `FUN_000cfb76` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00090128、FUN\_000257a0、FUN\_00028b42、FUN\_000cf5e4、FUN\_00043892，使用字符串 "Failed to get BSSID"，并访问全局量 LAB\_000d21cc\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd0500](0xd0500.c) | `FUN_000d0500` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00048524、FUN\_00085f74、FUN\_00024f92、FUN\_000cf320、FUN\_0001e006，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd063c](0xd063c.c) | `FUN_000d063c` | 直接返回常量 0。 | 已注释 | — |
| [0xd0640](0xd0640.c) | `FUN_000d0640` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0001eba0、FUN\_0001eb52、FUN\_0001fc60、FUN\_0001ebde、FUN\_00020a34，使用字符串 "osen=1"，并访问全局量 DAT\_0015037f，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd1100](0xd1100.c) | `FUN_000d1100` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00020a34、FUN\_000d0640、FUN\_0001fc60，使用字符串 "Scan results matching the currently selected …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd126c](0xd126c.c) | `FUN_000d126c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d1100、FUN\_00020a34、FUN\_0001e016、FUN\_000d4e44、FUN\_000d4ef0，使用字符串 "PSK/passphrase not yet available for the sele…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd1380](0xd1380.c) | `FUN_000d1380` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00072b84、FUN\_00020a34、FUN\_0001e030、FUN\_000256e6、FUN\_0007262c，使用字符串 "WPS-OVERLAP-DETECTED PBC session overlap"，并访问全局量 LAB\_0004ef08\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd1538](0xd1538.c) | `FUN_000d1538` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00090790、FUN\_00020a34、FUN\_000cf394、FUN\_00083e8e、FUN\_000cbfcc，使用字符串 "Ignore deauth event in AP mode"，并访问全局量 LAB\_000d1566，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd1874](0xd1874.c) | `FUN_000d1874` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、memcmp、FUN\_000cf2f8、FUN\_0001f5c2、FUN\_000d61a2，使用字符串 "Considering within-ESS reassociation"，并访问全局量 LAB\_000d1918，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd1bfc](0xd1bfc.c) | `FUN_000d1bfc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000cfb40、FUN\_00020a34、FUN\_000257a0、FUN\_000256e6、FUN\_000d126c，使用字符串 "Postpone network selection by %d seconds sinc…"，并访问全局量 LAB\_000d1c70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd1ea4](0xd1ea4.c) | `FUN_000d1ea4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000d5958、FUN\_000d651e、FUN\_00020a34、FUN\_000cf4ec、FUN\_000b3e40，使用字符串 "Failed to get scan results - try scanning aga…"，并访问全局量 UNK\_000d673b，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd216c](0xd216c.c) | `FUN_000d216c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00024f92、FUN\_000cf320、FUN\_000d1bfc、FUN\_000204c8，使用字符串 "Fast associate: Old scan results"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd220c](0xd220c.c) | `FUN_000d220c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd220e](0xd220e.c) | `FUN_000d220e` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00020a34、FUN\_000204c8、FUN\_000c9a48、FUN\_000d7efa、FUN\_000d7b38，使用字符串 "alpha2="，并访问全局量 DAT\_00152268，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd2318](0xd2318.c) | `FUN_000d2318` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000c866a、FUN\_00020a34、s、FUN\_000cfb76、FUN\_00043892，使用字符串 "Ignore event %s (%d) while interface is disab…"，并访问全局量 LAB\_000d249c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xd3cf0](0xd3cf0.c) | `FUN_000d3cf0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000cb6b4、FUN\_00020a34、mismatch、FUN\_000d2318，使用字符串 "interface status ifindex %d mismatch (%d)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd3d3c](0xd3d3c.c) | `FUN_000d3d3c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN\_000204c8、free，使用字符串 "Removed BSSID %02x:%02x:%02x:%02x:%02x:%02x f…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd3dac](0xd3dac.c) | `FUN_000d3dac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、list、free，使用字符串 "Removed BSSID %02x:%02x:%02x:%02x:%02x:%02x f…"，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd3dec](0xd3dec.c) | `FUN_000d3dec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00024f92、FUN\_000204c8、list、free，使用字符串 "s.tmp"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd3e74](0xd3e74.c) | `FUN_000d3e74` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d3dac、FUN\_000d3dec、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd3ec2](0xd3ec2.c) | `FUN_000d3ec2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d3e74、FUN\_00024f92、FUN\_000252ba、FUN\_000204c8，使用字符串 "Added BSSID %02x:%02x:%02x:%02x:%02x:%02x int…"，并访问全局量 LAB\_000d3ecc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd3fa0](0xd3fa0.c) | `FUN_000d3fa0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d3e74、FUN\_00024f92，使用字符串 "s.tmp"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd4004](0xd4004.c) | `FUN_000d4004` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xd44、0xffffffff、0x2e0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd4058](0xd4058.c) | `FUN_000d4058` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a8、0x150、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000d4072） 按原厂 ELF（Thumb）反汇编至警告点：0xd4072: 0xd4062 ldr.w r4, \[r4, #0x150\]；0xd406a mov ip, r4；0xd4072 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xd40fe](0xd40fe.c) | `FUN_000d40fe` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0xfffffebd、0xfffffff7。 | 已确认（静态）、重点复核 | — |
| [0xd413a](0xd413a.c) | `FUN_000d413a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_0001faa0、FUN\_00020a34、free，使用字符串 "FILS-HLP-RX dst=%02x:%02x:%02x:%02x:%02x:%02x…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd41b8](0xd41b8.c) | `FUN_000d41b8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000208cc、FUN\_0001c9da、malloc、FUN\_0001faa0、free，使用字符串 "EAP method updated anonymous\_identity"，并访问全局量 LAB\_0010a304\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd424c](0xd424c.c) | `FUN_000d424c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_000204c8、FUN\_000d40fe、FUN\_000262c0，使用字符串 "TRANSITION-DISABLE %02x"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd4390](0xd4390.c) | `FUN_000d4390` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000d43d2，根据条件分支处理，读写参数对象字段，使用常量 0x218、0xffff7fff、0x1a8。 | 已确认（静态）、重点复核 | — |
| [0xd45d0](0xd45d0.c) | `FUN_000d45d0` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN\_0001eba0、FUN\_00043404、FUN\_0001eb52、FUN\_00043468，操作全局量 LAB\_000d461a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd46a0](0xd46a0.c) | `FUN_000d46a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000caca2、FUN\_000d5814。 | 已确认（静态）、重点复核 | — |
| [0xd46b6](0xd46b6.c) | `FUN_000d46b6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34、FUN\_000204c8，使用字符串 "PMKSA-CACHE-ADDED %02x:%02x:%02x:%02x:%02x:%0…"，并访问全局量 LAB\_000d46e6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd4894](0xd4894.c) | `FUN_000d4894` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001db6e、FUN\_000262c0、FUN\_000204c8，使用字符串 "Failed to update config after blob set"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd48c4](0xd48c4.c) | `FUN_000d48c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memset、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd4918](0xd4918.c) | `FUN_000d4918` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d45d0、FUN\_000d6720，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd493a](0xd493a.c) | `FUN_000d493a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、free、FUN\_000204c8，使用字符串 "Unsupported send\_ft\_action action %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd49d8](0xd49d8.c) | `FUN_000d49d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd4a7a](0xd4a7a.c) | `FUN_000d4a7a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ea3c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd4af4](0xd4af4.c) | `FUN_000d4af4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34，使用字符串 "PMKSA-CACHE-REMOVED %02x:%02x:%02x:%02x:%02x:…"，并访问全局量 LAB\_000d4b24，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd4b88](0xd4b88.c) | `FUN_000d4b88` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000eb6c6、FUN\_000437b4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd4bf8](0xd4bf8.c) | `FUN_000d4bf8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00044718、FUN\_000204c8、FUN\_000d48c4、FUN\_00020888、FUN\_000d4b88，使用字符串 "RSN: PMKSA caching - do not send EAPOL-Start"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd4d9c](0xd4d9c.c) | `FUN_000d4d9c` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，使用字符串 "IDENTITY"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd4e44](0xd4e44.c) | `FUN_000d4e44` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8，使用字符串 "IDENTITY"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd4ef0](0xd4ef0.c) | `FUN_000d4ef0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、malloc、snprintf、memcpy、FUN\_00020a34，使用字符串 "%s-%d:%s needed for SSID"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd4fd8](0xd4fd8.c) | `FUN_000d4fd8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、FUN\_00083d9c、free、FUN\_000204c8，使用字符串 "Failed to allocate EAPOL context."，并访问全局量 LAB\_000d4860\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd50a8](0xd50a8.c) | `FUN_000d50a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、FUN\_000204c8、FUN\_00041eb4、free，使用字符串 "Failed to allocate WPA context."，并访问全局量 LAB\_000d4588\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd51f8](0xd51f8.c) | `FUN_000d51f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ec26、FUN\_0005a576、FUN\_00020f40、FUN\_00042fc2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd52c4](0xd52c4.c) | `FUN_000d52c4` | 内部函数：作为内部辅助例程执行数据处理；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd52ca](0xd52ca.c) | `FUN_000d52ca` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd52e8](0xd52e8.c) | `FUN_000d52e8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a8、0x268、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd5312](0xd5312.c) | `FUN_000d5312` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ebfd8，操作全局量 LAB\_000d535a、LAB\_000d533a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd535e](0xd535e.c) | `FUN_000d535e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ebfd8，操作全局量 LAB\_000d5370，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd5398](0xd5398.c) | `FUN_000d5398` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1c0、0x2e4、0x10000。 | 已确认（静态）、重点复核 | — |
| [0xd53dc](0xd53dc.c) | `FUN_000d53dc` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00020a34，使用字符串 "stopping sched\_scan failed!"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd540c](0xd540c.c) | `FUN_000d540c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、malloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd545e](0xd545e.c) | `FUN_000d545e` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0xd5476](0xd5476.c) | `FUN_000d5476` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d545e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd5482](0xd5482.c) | `FUN_000d5482` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d52e8、FUN\_000c9be6、FUN\_00020ea6、FUN\_000d545e、FUN\_00020f7a，使用字符串 "pbc=1"，并访问全局量 LAB\_000d5562，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd5624](0xd5624.c) | `FUN_000d5624` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000cbd4c、FUN\_00020a34、networks，使用字符串 "No enabled networks (%d disabled networks)"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd5684](0xd5684.c) | `FUN_000d5684` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d52e8、FUN\_000c9be6、FUN\_00020ea6、FUN\_000d545e、FUN\_000d5476，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd570a](0xd570a.c) | `FUN_000d570a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000ce238、realloc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd577e](0xd577e.c) | `FUN_000d577e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d570a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd57ce](0xd57ce.c) | `FUN_000d57ce` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000257ec、FUN\_000256e6，操作全局量 LAB\_000d6bfc\_1、LAB\_000d5800，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd5814](0xd5814.c) | `FUN_000d5814` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00025888、FUN\_00020a34、FUN\_000256e6、request，使用字符串 "Rescheduling scan request: %d.%06d sec"，并访问全局量 LAB\_000d6bfc\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd5884](0xd5884.c) | `FUN_000d5884` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000256e6，操作全局量 LAB\_000d5e14\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd58ac](0xd58ac.c) | `FUN_000d58ac` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00020a34、FUN\_000257a0，使用字符串 "Cancelling scan request"，并访问全局量 LAB\_000d6bfc\_1。 | 已确认（静态）、重点复核 | — |
| [0xd58d0](0xd58d0.c) | `FUN_000d58d0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00020a34、FUN\_000257a0，使用字符串 "Cancelling delayed sched scan"，并访问全局量 LAB\_000d5e14\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd58fc](0xd58fc.c) | `FUN_000d58fc` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00020a34、FUN\_000257a0、FUN\_000d53dc，使用字符串 "Cancelling sched scan"，并访问全局量 LAB\_000d5938\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd5958](0xd5958.c) | `FUN_000d5958` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1c8。 | 已确认（静态）、重点复核 | — |

<a id="range-4000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0xd596a](0xd596a.c) | `FUN_000d596a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d5958，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd59a6](0xd59a6.c) | `FUN_000d59a6` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00020a34、FUN\_000cbd4c、scans、memset、FUN\_000252ba，使用字符串 "Already sched scanning"，并访问全局量 LAB\_000d5ab2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd5e3c](0xd5e3c.c) | `FUN_000d5e3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c45b4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd5e4a](0xd5e4a.c) | `FUN_000d5e4a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d52c4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd5e86](0xd5e86.c) | `FUN_000d5e86` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d5e4a、FUN\_000d5e3c、FUN\_000c47a8，操作全局量 LAB\_000d5f40、LAB\_000d5fa0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd5fb4](0xd5fb4.c) | `FUN_000d5fb4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d52c4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd5ff4](0xd5ff4.c) | `FUN_000d5ff4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e90、FUN\_000d52c4、FUN\_000d545e、FUN\_00020f40，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd6056](0xd6056.c) | `FUN_000d6056` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d5e4a、FUN\_000d5ff4、FUN\_00073ec4、FUN\_00020f40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd60c8](0xd60c8.c) | `FUN_000d60c8` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 LAB\_000d60fa，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd60fe](0xd60fe.c) | `FUN_000d60fe` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000d60c8、free、FUN\_000204c8，使用字符串 "Filtered out %d scan results"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd6160](0xd6160.c) | `FUN_000d6160` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c47a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd61a2](0xd61a2.c) | `FUN_000d61a2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000cf0f8、FUN\_000c45b4、FUN\_000d5312、FUN\_000c45d8、FUN\_000d535e，操作全局量 DAT\_00153d70、DAT\_00153dc8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd6490](0xd6490.c) | `FUN_000d6490` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d5e3c、FUN\_000d61a2，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd651e](0xd651e.c) | `FUN_000d651e` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000cf30e、FUN\_00020a34、FUN\_00024f92、FUN\_000d60fe、FUN\_000d6160，使用字符串 "Failed to get scan results"，并访问全局量 DAT\_00152fd4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd6720](0xd6720.c) | `FUN_000d6720` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d651e、FUN\_000c863e，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd67c4](0xd67c4.c) | `FUN_000d67c4` | 将调用转交给 FUN\_00025858。 | 已注释 | — |
| [0xd67d4](0xd67d4.c) | `FUN_000d67d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd682c](0xd682c.c) | `FUN_000d682c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000d540c、FUN\_000ca640、FUN\_00020a34、FUN\_000d67d4、FUN\_000cac20，使用字符串 "Failed to assign random MAC address for a sca…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd69f0](0xd69f0.c) | `FUN_000d69f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba、FUN\_00025314、FUN\_0001ff6c、FUN\_000d540c、FUN\_000d67d4，操作全局量 LAB\_000d6b56，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd6b9e](0xd6b9e.c) | `FUN_000d6b9e` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000d69f0、FUN\_000cab30、FUN\_000d67d4、FUN\_00020a34，使用字符串 "scan"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd78d0](0xd78d0.c) | `FUN_000d78d0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_000d58ac、FUN\_000d58fc、memset、FUN\_000cbd4c，使用字符串 "PNO: In assoc process"，并访问全局量 LAB\_000d78de，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd7b38](0xd7b38.c) | `FUN_000d7b38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d53dc、FUN\_000d5814，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd7b72](0xd7b72.c) | `FUN_000d7b72` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd7bc0](0xd7bc0.c) | `FUN_000d7bc0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000d7b72、malloc、FUN\_000204c8、free，使用字符串 "scan: Invalid MAC randomization type=0x%x"，并访问全局量 LAB\_000d7bde，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd7ca0](0xd7ca0.c) | `FUN_000d7ca0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00020a34、strcmp，使用字符串 "No ongoing scan/p2p-scan found to abort"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000d7d12） 按原厂 ELF（Thumb）反汇编至警告点：0xd7d12: 0xd7d02 ldr.w r1, \[r1, #0x260\]；0xd7d12 bx r1；目标寄存器 r1 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xd7d24](0xd7d24.c) | `FUN_000d7d24` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、free、FUN\_000200aa、realloc、\_\_isoc99\_sscanf，使用字符串 "Clear sched scan plans"，并访问全局量 DAT\_000f0ce6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd7ee0](0xd7ee0.c) | `FUN_000d7ee0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d58fc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd7efa](0xd7efa.c) | `FUN_000d7efa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d58fc，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd7f0c](0xd7f0c.c) | `FUN_000d7f0c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 block、printf、nCopyright、Toolkit、puts，使用字符串 "%s %s usage: wpa\_supplicant \[-BddhKLqqstvW…"，并访问全局量 DAT\_0015ff00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd7f70](0xd7f70.c) | `FUN_000d7f70` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、FUN\_000204c8、malloc、wired\_send\_eapol、memcpy，使用字符串 "malloc() failed for wired\_send\_eapol(len=%lu)"，并访问全局量 DAT\_001549ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd8404](0xd8404.c) | `FUN_000d8404` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_nest\_start、nla\_put、nla\_nest\_end，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd843e](0xd843e.c) | `FUN_000d843e` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_send\_auto\_complete、nl\_geterror、d、nl\_recvmsgs\_default、FUN\_000204c8，使用字符串 "macsec\_linux: %s: failed to send: %d (%s)"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd848c](0xd848c.c) | `FUN_000d848c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg\_alloc、FUN\_000204c8、genlmsg\_put、FUN\_000d843e、nl\_geterror，使用字符串 "macsec\_linux: %s: failed to alloc message"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd879c](0xd879c.c) | `FUN_000d879c` | 内部函数：作为内部辅助例程执行数据处理；调用 nlmsg\_hdr、nlmsg\_data、genlmsg\_attrdata、genlmsg\_attrlen、nla\_parse，操作全局量 DAT\_00171980、DAT\_001719b6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd8aa4](0xd8aa4.c) | `FUN_000d8aa4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg\_alloc、FUN\_000204c8、genlmsg\_put、nla\_put、nlmsg\_free，使用字符串 "macsec\_linux: failed to alloc message"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd8b08](0xd8b08.c) | `FUN_000d8b08` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000d8aa4、nla\_nest\_start、nla\_put、nla\_nest\_end、FUN\_000d843e，使用字符串 "macsec\_linux: %s: failed to communicate: %d (…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd8ca8](0xd8ca8.c) | `FUN_000d8ca8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000d8aa4、FUN\_000d8404、nla\_nest\_start、nla\_put、nla\_nest\_end，使用字符串 "macsec\_linux: %s: failed to communicate: %d (…"，并访问全局量 LAB\_000d8cd0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd92a0](0xd92a0.c) | `FUN_000d92a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、hx、FUN\_000d8aa4、FUN\_00080b80、FUN\_000d8404，使用字符串 "macsec\_linux: %s: create\_receive\_sc -&gt; %02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd9df8](0xd9df8.c) | `FUN_000d9df8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd9e16](0xd9e16.c) | `FUN_000d9e16` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd9e40](0xd9e40.c) | `FUN_000d9e40` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "nitiator: %02x:%02x:%02x:%02x:%02x:%02x"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd9ea8](0xd9ea8.c) | `FUN_000d9ea8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd9ee4](0xd9ee4.c) | `FUN_000d9ee4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd9f20](0xd9f20.c) | `FUN_000d9f20` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3b0、0x3ac。 | 已确认（静态）、重点复核 | — |
| [0xda3e8](0xda3e8.c) | `FUN_000da3e8` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_put，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xda508](0xda508.c) | `FUN_000da508` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_put\_flag、FUN\_00020888、nla\_put，使用字符串 "\* htcaps"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xda618](0xda618.c) | `FUN_000da618` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、nla\_put\_u8，使用字符串 "nl802111: sae\_pwe=%d"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xda660](0xda660.c) | `FUN_000da660` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_put\_flag、nla\_nest\_start、nla\_put、nla\_put\_u32、nla\_put\_u8，使用字符串 ": MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02…"，并访问全局量 LAB\_000da69a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xda7ac](0xda7ac.c) | `FUN_000da7ac` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、d、FUN\_000204c8，使用字符串 "%d(%d)"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xda7e4](0xda7e4.c) | `FUN_000da7e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000eb010、FUN\_000eb1cc、FUN\_000204c8，使用字符串 "nl80211: set\_mac\_addr for %s to %02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xda8b4](0xda8b4.c) | `FUN_000da8b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、nla\_put\_u32、FUN\_000c3ec8、nla\_put\_u8，使用字符串 "\* freq=%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdab06](0xdab06.c) | `FUN_000dab06` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nl\_socket\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdab18](0xdab18.c) | `FUN_000dab18` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_socket\_set\_buffer\_size、nl\_geterror、FUN\_000204c8、nl\_socket\_set\_nonblocking、nl\_socket\_get\_fd，使用字符串 "nl80211: Could not set nl\_socket RX buffer si…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdab6c](0xdab6c.c) | `FUN_000dab6c` | 将调用转交给 FUN\_000dab18。 | 已注释 | — |
| [0xdab7c](0xdab7c.c) | `FUN_000dab7c` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_socket\_get\_fd、FUN\_000256e0、FUN\_000dab06，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdaba0](0xdaba0.c) | `FUN_000daba0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000d9e16、FUN\_000dab7c、nl\_cb\_put、free，操作全局量 LAB\_000dabcc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xdac02](0xdac02.c) | `FUN_000dac02` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、p、FUN\_000dab7c、FUN\_000daba0，使用字符串 "nl80211: Unsubscribe mgmt frames handle %p (%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdac2c](0xdac2c.c) | `FUN_000dac2c` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_cb\_put、FUN\_000dab7c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdac4c](0xdac4c.c) | `FUN_000dac4c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、open、write、close、FUN\_000204c8，使用字符串 "%u "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdad00](0xdad00.c) | `FUN_000dad00` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN\_000dac4c，使用字符串 "proxyarp\_wifi"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdb0fc](0xdb0fc.c) | `FUN_000db0fc` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_neigh\_alloc、nl\_addr\_build、FUN\_000204c8、nl\_addr\_set\_prefixlen、rtnl\_neigh\_set\_dst，使用字符串 "nl80211: bridge must be set before adding an …"，并访问全局量 LAB\_000db1fa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdb220](0xdb220.c) | `FUN_000db220` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdb358](0xdb358.c) | `FUN_000db358` | 内部函数：作为内部辅助例程执行数据处理；调用 nlmsg\_hdr、nlmsg\_data、genlmsg\_attrdata、genlmsg\_attrlen、nla\_parse，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdb408](0xdb408.c) | `FUN_000db408` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、interface、FUN\_000ea9b8、FUN\_000dab06、FUN\_000dab7c，使用字符串 "nl80211: %u interface(s) remain at nl80211\_gl…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xdb468](0xdb468.c) | `FUN_000db468` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg\_hdr、nlmsg\_data、memset，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdb486](0xdb486.c) | `FUN_000db486` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg\_hdr、nlmsg\_data、genlmsg\_attrdata、genlmsg\_attrlen、nla\_parse，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdb4ea](0xdb4ea.c) | `FUN_000db4ea` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nl\_cb\_clone、nl\_socket\_get\_fd、setsockopt、nl\_send\_auto\_complete、nl\_geterror，使用字符串 "nl80211: nl\_send\_auto\_complete() failed: %s"，并访问全局量 LAB\_000da0cc\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdb648](0xdb648.c) | `FUN_000db648` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000d2318，使用字符串 "nl80211: RFKILL blocked"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdb670](0xdb670.c) | `FUN_000db670` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nl\_socket\_alloc\_cb、FUN\_000204c8、callbacks、genl\_connect、netlink，使用字符串 "nl80211: Failed to allocate netlink callbacks…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdb6b0](0xdb6b0.c) | `FUN_000db6b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000db670、FUN\_000204c8，使用字符串 "nl80211: Mgmt reporting already on! (nl\_mgmt=…"，并访问全局量 DAT\_000edbfd，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdb6e4](0xdb6e4.c) | `FUN_000db6e4` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_cb\_alloc、nl\_cb\_set、FUN\_000db670、FUN\_000dab18、FUN\_000204c8，使用字符串 "connect"，并访问全局量 LAB\_000d9e36\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdb7b8](0xdb7b8.c) | `FUN_000db7b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000208cc、nla\_put、FUN\_000204c8、nla\_put\_u16、rRK，使用字符串 "\* FILS ERP EMSKname/username"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdb858](0xdb858.c) | `FUN_000db858` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 nla\_put\_flag、FUN\_000204c8、nla\_put、nla\_put\_u32、nla\_put\_u8，使用字符串 "\* bssid=%02x:%02x:%02x:%02x:%02x:%02x"，并访问全局量 DAT\_001568c7，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdbde8](0xdbde8.c) | `FUN_000dbde8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open、\_\_errno\_location、strerror、FUN\_000204c8、snprintf，使用字符串 "nl80211: Failed to open %s: %s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdc154](0xdc154.c) | `FUN_000dc154` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg\_alloc、genlmsg\_put、nla\_put\_string、nlmsg\_free、FUN\_000db4ea，使用字符串 "nl80211"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdc3d4](0xdc3d4.c) | `FUN_000dc3d4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000dc154、nl\_socket\_add\_membership、nl\_geterror、FUN\_000204c8、d，使用字符串 "scan"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xdc43c](0xdc43c.c) | `FUN_000dc43c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020888，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdc450](0xdc450.c) | `FUN_000dc450` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000204c8、d、FUN\_000d9f20、realloc、memcpy，使用字符串 "nl80211: Add own interface ifindex %d (ifidx\_…"，并访问全局量 LAB\_000da744，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdc50c](0xdc50c.c) | `FUN_000dc50c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252c2、FUN\_000eb230、FUN\_000dc450、\_\_errno\_location、strerror，使用字符串 "nl80211: Failed to add the bridge interface %…"，并访问全局量 LAB\_000dc57c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdc63c](0xdc63c.c) | `FUN_000dc63c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdc644](0xdc644.c) | `FUN_000dc644` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdc656](0xdc656.c) | `FUN_000dc656` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000dc644、FUN\_00020a34、FUN\_000204c8、FUN\_00020888、malloc，使用字符串 "nl80211: External auth status: %u"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xdc77c](0xdc77c.c) | `FUN_000dc77c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdc78e](0xdc78e.c) | `FUN_000dc78e` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x31c。 | 已确认（静态）、重点复核 | — |
| [0xdc7a0](0xdc7a0.c) | `FUN_000dc7a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc78e、FUN\_000eb158、FUN\_000204c8、memcmp、d，使用字符串 "nl80211: %s: failed to re-read MAC address"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdc868](0xdc868.c) | `FUN_000dc868` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1fc、0x1f6、0x1f0。 | 已确认（静态）、重点复核 | — |
| [0xdc892](0xdc892.c) | `FUN_000dc892` | 将调用转交给 FUN\_000db4ea。 | 已注释 | — |
| [0xdc8b0](0xdc8b0.c) | `FUN_000dc8b0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdc8d2](0xdc8d2.c) | `FUN_000dc8d2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc8b0、FUN\_000dc892、nla\_put\_flag、nla\_put\_u16、FUN\_000db4ea，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdc970](0xdc970.c) | `FUN_000dc970` | 将调用转交给 genlmsg\_put。 | 已注释 | — |
| [0xdc992](0xdc992.c) | `FUN_000dc992` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000dc970、nla\_put\_u32、nlmsg\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdc9c2](0xdc9c2.c) | `FUN_000dc9c2` | 内部函数：作为内部辅助例程执行数据处理；调用 nlmsg\_alloc、FUN\_000dc992。 | 已确认（静态）、重点复核 | — |
| [0xdc9e2](0xdc9e2.c) | `FUN_000dc9e2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、NL80211\_CMD\_SET\_TX\_BITRATE\_MASK、FUN\_000dc9c2、nla\_nest\_start、nla\_put，使用字符串 "no NL80211\_TXRATE\_LEGACY constraint"，并访问全局量 DAT\_00156fae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdcaa4](0xdcaa4.c) | `FUN_000dcaa4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000dc9e2，使用字符串 "nl80211: Interface %s mode is for non-P2P, bu…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdcc5c](0xdcc5c.c) | `FUN_000dcc5c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 snprintf、nlmsg\_alloc、FUN\_000dc970、nla\_put\_u32、nlmsg\_free，使用字符串 "beacon\_set=1 "，并访问全局量 PTR\_s\_NO\_SCAN\_0015b97c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdd230](0xdd230.c) | `FUN_000dd230` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg\_alloc、FUN\_000dc970、nla\_put\_u64、nla\_put\_u32、nlmsg\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdd280](0xdd280.c) | `FUN_000dd280` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dd230、FUN\_000dc892，操作全局量 LAB\_000da1f2\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdd2c0](0xdd2c0.c) | `FUN_000dd2c0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000dd280、FUN\_000204c8、snprintf、FUN\_000dbde8，使用字符串 "nl80211: Data frame filter flags=0x%x"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdd394](0xdd394.c) | `FUN_000dd394` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dd280、FUN\_000eb010、FUN\_000dd230、FUN\_000dc892、strerror，使用字符串 "Stop"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdd4ac](0xdd4ac.c) | `FUN_000dd4ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001faa0、FUN\_000c42f8、FUN\_000204c8、x、FUN\_000dd230，使用字符串 "nl80211: Register frame type=0x%x (%s) nl\_han…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdd594](0xdd594.c) | `FUN_000dd594` | 将调用转交给 FUN\_000dd4ac。 | 已注释 | — |
| [0xdd5ac](0xdd5ac.c) | `FUN_000dd5ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dd594，操作全局量 DAT\_00157b0c、DAT\_00157974，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdd68c](0xdd68c.c) | `FUN_000dd68c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc644、FUN\_000204c8、FUN\_000dab7c、FUN\_000db670、FUN\_000dd4ac，使用字符串 "nl80211: Skip disabling of Probe Request repo…"，并访问全局量 DAT\_00157a3e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdd74c](0xdd74c.c) | `FUN_000dd74c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、AP、FUN\_000dd68c、teardown、FUN\_000e9724，使用字符串 "nl80211: Teardown AP(%s) - device\_ap\_sme=%d u…"，并访问全局量 LAB\_000dd7a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdd7ca](0xdd7ca.c) | `FUN_000dd7ca` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000db6b0、FUN\_000204c8、FUN\_000dd4ac、FUN\_000dd594、FUN\_000dab6c，使用字符串 "nl80211: Subscribe to mgmt frames with non-AP…"，并访问全局量 LAB\_000dd800，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xddab8](0xddab8.c) | `FUN_000ddab8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、strstr、FUN\_000dc644、FUN\_000dac02、FUN\_000dd7ca，使用字符串 "nl80211: driver param=\\'%s\\'"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xddcb4](0xddcb4.c) | `FUN_000ddcb4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、mode、FUN\_000dd230、nla\_put\_u8、FUN\_000eb314，使用字符串 "Disable"，并访问全局量 LAB\_000ddda6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdde7c](0xdde7c.c) | `FUN_000dde7c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000dd230、nla\_put、nla\_put\_u8、FUN\_000da8b4，使用字符串 "nl80211: Enable TDLS channel switch %02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xddfcc](0xddfcc.c) | `FUN_000ddfcc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000dc77c、FUN\_000dd230、nla\_put\_u8、nla\_put，使用字符串 "nl80211: add\_ts request: tsid=%u admitted\_tim…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xde08c](0xde08c.c) | `FUN_000de08c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_00020888、FUN\_000dd230、nla\_put\_u32、nla\_put\_flag，使用字符串 "nl80211: CMD\_FRAME freq=%u wait=%u no\_cck=%d …"，并访问全局量 LAB\_000dae74\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xde250](0xde250.c) | `FUN_000de250` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000dd230、nla\_put\_u32、nla\_put、nlmsg\_free、FUN\_000dc892，使用字符串 "nl80211: vendor command failed err=%d"，并访问全局量 LAB\_000de2b6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xde484](0xde484.c) | `FUN_000de484` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000dd230、nla\_put\_u32、nlmsg\_free、FUN\_000dc892、FUN\_000204c8，使用字符串 "nl80211: Remain-on-channel cookie 0x%llx for …"，并访问全局量 LAB\_000dae74\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xde52c](0xde52c.c) | `FUN_000de52c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000dd230、nla\_put\_u64、nlmsg\_free、FUN\_000dc892，使用字符串 "nl80211: Cancel TX frame wait: cookie=0x%llx"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xde5a0](0xde5a0.c) | `FUN_000de5a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000de52c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xde5dc](0xde5dc.c) | `FUN_000de5dc` | 将调用转交给 FUN\_000dc9c2。 | 已注释 | — |
| [0xde5e6](0xde5e6.c) | `FUN_000de5e6` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、d、FUN\_000208a8、FUN\_000de5dc、nla\_put，使用字符串 "%s: ifindex=%d (%s) alg=%d addr=%p key\_idx=%d…"，并访问全局量 LAB\_000de670，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xdebe4](0xdebe4.c) | `FUN_000debe4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、d、FUN\_000de5dc、FUN\_000da8b4、nlmsg\_free，使用字符串 "nl80211: Set freq %d (ht\_enabled=%d, vht\_enab…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdec7c](0xdec7c.c) | `FUN_000dec7c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000de5dc、FUN\_000204c8、params、nla\_put、FUN\_00020888，使用字符串 "nl80211: Update connection params (ifindex=%d…"，并访问全局量 LAB\_000ded2a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xded60](0xded60.c) | `FUN_000ded60` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000de5dc、FUN\_000204c8、FUN\_000dc892、FUN\_000d2318，使用字符串 "nl80211: Fetch survey data"，并访问全局量 LAB\_000dad48\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdee10](0xdee10.c) | `FUN_000dee10` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、beacon、FUN\_000daba0、FUN\_000de5dc、FUN\_000dc892，使用字符串 "nl80211: Remove beacon (ifindex=%d)"。 | 已确认（静态）、重点复核 | — |
| [0xdef40](0xdef40.c) | `FUN_000def40` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_000de5dc、FUN\_000dc892，使用字符串 "nl80211: Getting wowlan status"，并访问全局量 LAB\_000da140\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdf0d8](0xdf0d8.c) | `FUN_000df0d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000de5dc、nla\_put、nla\_put\_u8、nla\_put\_u16、nla\_put\_u32，操作全局量 LAB\_000df116，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdf340](0xdf340.c) | `FUN_000df340` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、Connect、FUN\_000de5dc、FUN\_000db858、nla\_put\_u32，使用字符串 "nl80211: Connect (ifindex=%d)"，并访问全局量 LAB\_000df3d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdf4b4](0xdf4b4.c) | `FUN_000df4b4` | 将调用转交给 FUN\_000dc9c2。 | 已注释 | — |
| [0xdf4c0](0xdf4c0.c) | `FUN_000df4c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、AP、FUN\_000dd68c、FUN\_000db6b0、FUN\_000dd4ac，使用字符串 "nl80211: Setup AP(%s) - device\_ap\_sme=%d use\_…"，并访问全局量 DAT\_0015b9c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdf65c](0xdf65c.c) | `FUN_000df65c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000df4b4、nla\_put、nla\_put\_u16、nlmsg\_free，使用字符串 "nl80211: Updating DH IE peer: %02x:%02x:%02x:…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdf70c](0xdf70c.c) | `FUN_000df70c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、request、FUN\_000df4b4、nla\_put\_u32、FUN\_000da8b4，使用字符串 "nl80211: Channel switch request (cs\_count=%u …"，并访问全局量 DAT\_001328fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdf918](0xdf918.c) | `FUN_000df918` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000df4b4、nla\_nest\_start、nla\_put、FUN\_000db468，使用字符串 "nl80211: Set rekey offload"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdfa90](0xdfa90.c) | `FUN_000dfa90` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000df4b4、nla\_nest\_start、nla\_put\_u32、nlmsg\_free，使用字符串 "nl80211: Signal monitor threshold=%d hysteres…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdfb10](0xdfb10.c) | `FUN_000dfb10` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、set\_sta\_vlan、FUN\_000df4b4、nla\_put、nla\_put\_u16，使用字符串 "nl80211: %s\[%d\]: set\_sta\_vlan(%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdfc32](0xdfc32.c) | `FUN_000dfc32` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000d9df8、FUN\_000204c8、set\_supp\_port、FUN\_000df4b4、nla\_put，使用字符串 "nl80211: Skip set\_supp\_port(unauthorized) whi…"，并访问全局量 LAB\_000dfc68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdfd1c](0xdfd1c.c) | `FUN_000dfd1c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000df4b4、nla\_nest\_start、nla\_put\_u8、nla\_put\_u16、nla\_nest\_end，使用字符串 "nl80211: TX queue param set: queue=%d aifs=%d…"，并访问全局量 LAB\_000dfdf4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xdfe18](0xdfe18.c) | `FUN_000dfe18` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000df4b4、nla\_put、nla\_put\_u16、nlmsg\_free，使用字符串 "nl80211: Set STA airtime weight - ifname=%s a…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdfeb4](0xdfeb4.c) | `FUN_000dfeb4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000df4b4、nla\_put、nla\_nest\_start、nla\_put\_flag，使用字符串 "nl80211: Set STA flags - ifname=%s addr=%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdffbc](0xdffbc.c) | `FUN_000dffbc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000df4b4、nla\_put、nlmsg\_free、FUN\_000dc892，操作全局量 LAB\_000dbe70\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe0004](0xe0004.c) | `FUN_000e0004` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000dffbc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe04ec](0xe04ec.c) | `FUN_000e04ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000df4b4、nla\_put、nla\_put\_u8、nla\_put\_u16、FUN\_000dc892，使用字符串 "nl80211: sta\_remove -&gt; DEL\_STATION %s %02x:%0…"，并访问全局量 LAB\_000e050a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe0678](0xe0678.c) | `FUN_000e0678` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000df4b4、nla\_put\_u16、nla\_put、nla\_put\_flag，使用字符串 "nl80211: Send over control port dest=%02x:%02…"，并访问全局量 LAB\_000daf18\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe076c](0xe076c.c) | `FUN_000e076c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e0678、FUN\_000252ba、memcpy、FUN\_000e99b8、FUN\_000204c8，使用字符串 "hapd\_send\_eapol - packet len: %lu - failed"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe099c](0xe099c.c) | `FUN_000e099c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000df4b4、nla\_put、nla\_put\_u32、nla\_put\_u8、FUN\_000db468，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe0a64](0xe0a64.c) | `FUN_000e0a64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001fc60、FUN\_000204c8、FUN\_000e099c、strerror、d，使用字符串 "nl80211: Delete PMKSA for cache id %02x%02x S…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe0ae4](0xe0ae4.c) | `FUN_000e0ae4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001fc60、FUN\_000204c8、FUN\_000e099c、strerror、d，使用字符串 "nl80211: Add PMKSA for cache id %02x%02x SSID…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe0b64](0xe0b64.c) | `FUN_000e0b64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dd230、FUN\_000dc892，操作全局量 LAB\_000da1f2\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe1924](0xe1924.c) | `FUN_000e1924` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000de5dc、FUN\_000dc892、memcpy、strerror、FUN\_000204c8，使用字符串 "nl80211: Scan result fetch failed: ret=%d (%s…"，并访问全局量 LAB\_000da2e8\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe19d0](0xe19d0.c) | `FUN_000e19d0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000de5dc、FUN\_000dc892、FUN\_000204c8、strerror、d，使用字符串 "nl80211: Operating frequency for the associat…"，并访问全局量 LAB\_000da2e8\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe1a8c](0xe1a8c.c) | `FUN_000e1a8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c42f8、FUN\_000204c8、x、FUN\_000dc77c、FUN\_000dc644，使用字符串 "nl80211: send\_mlme - da=%02x:%02x:%02x:%02x:%…"，并访问全局量 LAB\_000e1b8a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe1cf4](0xe1cf4.c) | `FUN_000e1cf4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e1a8c、FUN\_000204c8、FUN\_000df4b4、nla\_put、nlmsg\_free，使用字符串 "nl80211\_send\_null\_frame: Failed to send poll …"，并访问全局量 LAB\_000dae74\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe1e10](0xe1e10.c) | `FUN_000e1e10` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000dc644、FUN\_000204c8、frame、FUN\_000252ba、memcpy，使用字符串 "nl80211: Send Action frame (ifindex=%d, freq=…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe1f74](0xe1f74.c) | `FUN_000e1f74` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e1a8c、FUN\_000e04ec，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe1ffc](0xe1ffc.c) | `FUN_000e1ffc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c3ec8、FUN\_000e1f74、FUN\_000e1a8c、FUN\_000e04ec，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe20d4](0xe20d4.c) | `FUN_000e20d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000de5dc、nla\_put、nlmsg\_free、FUN\_000dc892，操作全局量 LAB\_000da46c\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe2124](0xe2124.c) | `FUN_000e2124` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000de5dc、FUN\_000dc892，操作全局量 LAB\_000da260\_1，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe21c0](0xe21c0.c) | `FUN_000e21c0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000dc8b0、FUN\_000de5dc、nla\_put\_u16、nla\_put、nla\_put\_flag，使用字符串 "nl80211: MLME command failed: reason=%u ret=%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe2280](0xe2280.c) | `FUN_000e2280` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、s、FUN\_000dc868、FUN\_000e21c0，使用字符串 "%s(reason\_code=%d)"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe22cc](0xe22cc.c) | `FUN_000e22cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000da7ac、FUN\_000dc9c2、FUN\_000dc892、interface，使用字符串 "nl80211: Remove interface ifindex=%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe2340](0xe2340.c) | `FUN_000e2340` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、s、FUN\_000e22cc、FUN\_000da7ac、FUN\_000eb314，使用字符串 "nl80211: %s(type=%d ifname=%s) ifindex=%d add…"，并访问全局量 LAB\_000e2470，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe24f4](0xe24f4.c) | `FUN_000e24f4` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "unknown"，并访问全局量 DAT\_0015ba1c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe2510](0xe2510.c) | `FUN_000e2510` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e24f4、FUN\_000204c8、d、FUN\_000dd230、nla\_put\_string，使用字符串 "nl80211: Create interface iftype %d (%s)"，并访问全局量 LAB\_000e2578，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe2664](0xe2664.c) | `FUN_000e2664` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e24f4、FUN\_000204c8、d、FUN\_000dd230、nla\_put\_u32，使用字符串 "nl80211: Set mode ifindex %d iftype %d (%s)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe26e8](0xe26e8.c) | `FUN_000e26e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc644、FUN\_000e2664、FUN\_000dd280、FUN\_000204c8、FUN\_000dd394，使用字符串 "nl80211: Interface already in requested mode …"，并访问全局量 LAB\_000e279e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe29b8](0xe29b8.c) | `FUN_000e29b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2510、FUN\_000204c8、FUN\_000eb1cc、FUN\_000eb010、FUN\_000e22cc，使用字符串 "nl80211: Continue using existing interface %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe2aa8](0xe2aa8.c) | `FUN_000e2aa8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN\_000204c8、FUN\_000252c2、FUN\_000eb314、\_\_errno\_location，使用字符串 "%s.sta%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe2c1c](0xe2c1c.c) | `FUN_000e2c1c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e29b8、FUN\_000204c8、FUN\_000d9df8、s、FUN\_000eb158，使用字符串 "nl80211: Failed to create a P2P Device interf…"，并访问全局量 DAT\_0015b918，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe2f38](0xe2f38.c) | `FUN_000e2f38` | 将调用转交给 FUN\_000e26e8。 | 已注释 | — |
| [0xe2f3e](0xe2f3e.c) | `FUN_000e2f3e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000de5dc、FUN\_000dc8d2、FUN\_000204c8、strerror、d，使用字符串 "nl80211: Leave IBSS request sent successfully"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe2fa0](0xe2fa0.c) | `FUN_000e2fa0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000dc868、FUN\_000e2f3e、FUN\_000e2280、FUN\_000204c8、s，使用字符串 "%s(addr=%02x:%02x:%02x:%02x:%02x:%02x reason\_…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe3046](0xe3046.c) | `FUN_000e3046` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000dcaa4、FUN\_000dc868、FUN\_000e2f38、FUN\_000204c8、Authenticate，使用字符串 "nl80211: Authenticate (ifindex=%d)"，并访问全局量 LAB\_000e3278，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe3500](0xe3500.c) | `FUN_000e3500` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、memset、FUN\_000d9df8、FUN\_000e3046，使用字符串 "nl80211: Try to authenticate again"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe35b2](0xe35b2.c) | `FUN_000e35b2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc644、FUN\_000e2f38、FUN\_000204c8、FUN\_000eb2a4、\_\_errno\_location，使用字符串 "nl80211: Add AP interface %s back into the br…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe3652](0xe3652.c) | `FUN_000e3652` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc644、FUN\_000dee10、FUN\_000e2f38，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe3696](0xe3696.c) | `FUN_000e3696` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、FUN\_000256e0、close、FUN\_000dd68c、FUN\_000eb314，使用字符串 "nl80211: deinit ifname=%s disabled\_11b\_rates=…"，并访问全局量 LAB\_000da584\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe3930](0xe3930.c) | `FUN_000e3930` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000dd280、FUN\_000eb0ec、FUN\_000e67a8、FUN\_000ddab8、FUN\_000204c8，使用字符串 "nl80211: interface %s in phy %s"，并访问全局量 LAB\_000da1f2\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe3bf4](0xe3bf4.c) | `FUN_000e3bf4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、free、FUN\_000252c2、FUN\_000db6e4、FUN\_000e3930，使用字符串 "nl80211: wifi status sockopt failed: %s"，并访问全局量 LAB\_000e3cc6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe3fa2](0xe3fa2.c) | `FUN_000e3fa2` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN\_000dc3d4、FUN\_000204c8、FUN\_000e3930、FUN\_000d9f20，使用字符串 "nl80211: Update ifindex for a removed interfa…"，并访问全局量 LAB\_000e3fe6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe405c](0xe405c.c) | `FUN_000e405c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000204c8、x、FUN\_000e3fa2、FUN\_000da7ac、strcmp，使用字符串 "\[RUNNING\]"，并访问全局量 DAT\_0015b16d，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe4254](0xe4254.c) | `FUN_000e4254` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcpy、nla\_get\_u32、snprintf、FUN\_000204c8、x，使用字符串 "master=%u"，并访问全局量 LAB\_000e43a2，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xe4634](0xe4634.c) | `FUN_000e4634` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000dcaa4、FUN\_000204c8、group、FUN\_000e2f38、FUN\_000debe4，使用字符串 "nl80211: Setup AP operations for P2P group (G…"，并访问全局量 LAB\_000e4864，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe4a1c](0xe4a1c.c) | `FUN_000e4a1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a34，使用字符串 "CTRL-EVENT-DRIVER-STATE HANGED"，并访问全局量 DAT\_001727dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe4a40](0xe4a40.c) | `FUN_000e4a40` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252c2、memset、ioctl、FUN\_000204c8、FUN\_000e4a1c，使用字符串 "%s: failed to issue private commands"，并访问全局量 DAT\_001727dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe4ad4](0xe4ad4.c) | `FUN_000e4ad4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 builtin\_strncpy、FUN\_000208cc、memcpy、snprintf、FUN\_000252c2，使用字符串 "PNOSETUP S120"，并访问全局量 DAT\_001727dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe4c7e](0xe4c7e.c) | `FUN_000e4c7e` | 内部函数：作为内部辅助例程执行数据处理；调用 nlmsg\_hdr、nlmsg\_data、genlmsg\_attrdata、genlmsg\_attrlen、nla\_parse，使用字符串 "nl80211: No regulatory information available"，并访问全局量 PTR\_s\_DFS\_UNSET\_0015c4a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe523c](0xe523c.c) | `FUN_000e523c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg\_alloc、FUN\_000dc970、nlmsg\_free、FUN\_000dc892，操作全局量 LAB\_000e4c38\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe5288](0xe5288.c) | `FUN_000e5288` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe52a4](0xe52a4.c) | `FUN_000e52a4` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_len、nla\_data，使用字符串 "%02x:%02x:%02x:%02x:%02x:%02x"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe53a0](0xe53a0.c) | `FUN_000e53a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg\_hdr、nlmsg\_data、genlmsg\_attrdata、genlmsg\_attrlen、nla\_parse，使用字符串 "nl80211: Supported cipher %02x-%02x-%02x:%d"，并访问全局量 LAB\_000e5a9c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xe60ea](0xe60ea.c) | `FUN_000e60ea` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg\_hdr、nlmsg\_data、genlmsg\_attrdata、genlmsg\_attrlen、nla\_parse，使用字符串 "nl80211: No channel number found for frequenc…"，并访问全局量 LAB\_000e6168，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xe67a8](0xe67a8.c) | `FUN_000e67a8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000e523c、FUN\_000dd230、nla\_put\_flag、nlmsg\_free、FUN\_000dc892，使用字符串 "nl80211: Driver does not support authenticati…"，并访问全局量 LAB\_000e694e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe6b04](0xe6b04.c) | `FUN_000e6b04` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000e523c、FUN\_000dd230、nla\_put\_flag、nlmsg\_free、FUN\_000dc892，使用字符串 "nl80211: Remove unsupported mode"，并访问全局量 LAB\_000e6dca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe6ea0](0xe6ea0.c) | `FUN_000e6ea0` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_data、nla\_len、nla\_parse、nla\_get\_u32、FUN\_000204c8，使用字符串 "disabled"，并访问全局量 DAT\_0017200a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe6f28](0xe6f28.c) | `FUN_000e6f28` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nla\_get\_u32、nla\_get\_u64、FUN\_000204c8、event、llx，使用字符串 "match"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe6fe4](0xe6fe4.c) | `FUN_000e6fe4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、nla\_data、FUN\_000d2318，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe7018](0xe7018.c) | `FUN_000e7018` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_000e3500、memset、nla\_data、nla\_len，使用字符串 "nl80211: Scan results for missing cfg80211 BS…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe718c](0xe718c.c) | `FUN_000e718c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、memcmp、FUN\_000dc868、memset、FUN\_000d2318，使用字符串 "nl80211: Deauthenticate event"，并访问全局量 LAB\_000e7312，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe7404](0xe7404.c) | `FUN_000e7404` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000d2318，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe742c](0xe742c.c) | `FUN_000e742c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nla\_get\_u64、FUN\_000204c8、status、memset、FUN\_000d2318，使用字符串 "nl80211: Control port TX status (ack=%d), coo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe7480](0xe7480.c) | `FUN_000e7480` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nla\_data、FUN\_000204c8、FUN\_000dc644、memset、FUN\_000d2318，使用字符串 "nl80211: Delete station %02x:%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe7504](0xe7504.c) | `FUN_000e7504` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000204c8、nla\_get\_u32、FUN\_000dc78e、FUN\_000dc63c、memset，使用字符串 "started"，并访问全局量 LAB\_000e7670，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xe769c](0xe769c.c) | `FUN_000e769c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nla\_data、FUN\_000204c8、FUN\_000dc644、memset、nla\_len，使用字符串 "nl80211: New station %02x:%02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe7758](0xe7758.c) | `FUN_000e7758` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg\_hdr、nlmsg\_data、genlmsg\_attrdata、genlmsg\_attrlen、nla\_parse，使用字符串 "NL80211\_CMD\_UNKNOWN"，并访问全局量 PTR\_s\_NL80211\_CMD\_UNSPEC\_0015ec00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe7938](0xe7938.c) | `FUN_000e7938` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 nla\_len、nla\_data、FUN\_000204c8、memset、FUN\_000d2318，使用字符串 "nl80211: MLME event %d; timeout with %02x:%02…"，并访问全局量 LAB\_000e79da，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xe8268](0xe8268.c) | `FUN_000e8268` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 nlmsg\_hdr、nlmsg\_data、genlmsg\_attrdata、genlmsg\_attrlen、nla\_parse，使用字符串 "NL80211\_CMD\_UNKNOWN"，并访问全局量 LAB\_000e82bc，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xe9530](0xe9530.c) | `FUN_000e9530` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0xe9572](0xe9572.c) | `FUN_000e9572` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 recv、\_\_errno\_location、strerror、FUN\_000204c8、FUN\_000eadf4，使用字符串 "nl80211: Monitor socket recv failed: %s"，并访问全局量 LAB\_000e95a0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xe9724](0xe9724.c) | `FUN_000e9724` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、FUN\_000e22cc、FUN\_000256e0、close，使用字符串 "nl80211: Remove monitor interface: refcount=%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe9788](0xe9788.c) | `FUN_000e9788` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000204c8、strncmp、snprintf、FUN\_000e29b8、FUN\_000eb010，使用字符串 "nl80211: Re-use existing monitor interface: r…"，并访问全局量 DAT\_0017212c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe99b8](0xe99b8.c) | `FUN_000e99b8` | 内部函数：作为内部辅助例程执行数据处理；调用 sendmsg、\_\_errno\_location、strerror、FUN\_000204c8，使用字符串 "nl80211\_send\_monitor"，并访问全局量 DAT\_0015f12c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe9a70](0xe9a70.c) | `FUN_000e9a70` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_000dd230、FUN\_000dc892、strerror、d，使用字符串 "nl80211: Abort scan"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe9b18](0xe9b18.c) | `FUN_000e9b18` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000dd230、FUN\_000204c8、nla\_nest\_start、FUN\_0001fc60、nla\_put，使用字符串 "nl80211: Passive scan requested"，并访问全局量 LAB\_000e9c9a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe9de4](0xe9de4.c) | `FUN_000e9de4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000252ba、FUN\_000dd230、FUN\_000dc892、FUN\_000204c8、FUN\_000c863e，使用字符串 "nl80211: Failed to receive consistent scan re…"，并访问全局量 LAB\_000e9e14，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe9fac](0xe9fac.c) | `FUN_000e9fac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg\_hdr、nlmsg\_data、genlmsg\_attrdata、genlmsg\_attrlen、nla\_parse，使用字符串 ".tmp"，并访问全局量 DAT\_0017226a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xea1e4](0xea1e4.c) | `FUN_000ea1e4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e9fac、FUN\_000204c8、free，使用字符串 "\[assoc\]"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xea254](0xea254.c) | `FUN_000ea254` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204c8、mismatch、FUN\_000e21c0，使用字符串 "nl80211: Clear possible state mismatch (%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xea2e4](0xea2e4.c) | `FUN_000ea2e4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00020a34、FUN\_000e9b18、FUN\_000204c8、nla\_nest\_start、nla\_put，使用字符串 "nl80211: scan request"，并访问全局量 DAT\_00156fae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xea478](0xea478.c) | `FUN_000ea478` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00020a34、FUN\_000e4ad4、FUN\_000204c8、FUN\_000e9b18、nla\_put\_u32，使用字符串 "nl80211: sched\_scan request"，并访问全局量 LAB\_000ea586，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xea890](0xea890.c) | `FUN_000ea890` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_000dd230、FUN\_000dc892，使用字符串 "nl80211: Scan result dump"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xea8d4](0xea8d4.c) | `FUN_000ea8d4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x000ea8f8，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000ea8f8） 按原厂 ELF（Thumb）反汇编至警告点：0xea8f8: 0xea8f0 mov ip, r5；0xea8f8 bx ip；目标寄存器 ip 经寄存器传递自 r5，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xea8fe](0xea8fe.c) | `FUN_000ea8fe` | 内部函数：作为内部辅助例程执行数据处理；调用 recvfrom、\_\_errno\_location、strerror、FUN\_000204c8、FUN\_000ea8d4，使用字符串 "netlink: recvfrom failed: %s"，并访问全局量 LAB\_000ea97e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xea9b8](0xea9b8.c) | `FUN_000ea9b8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000256e0、close、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xea9e0](0xea9e0.c) | `FUN_000ea9e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252ba、socket、\_\_errno\_location、strerror、bind，使用字符串 "netlink: Failed to open netlink socket: %s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xeaa70](0xeaa70.c) | `FUN_000eaa70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001fc80、FUN\_000204c8、d、send、\_\_errno\_location，使用字符串 "netlink: Operstate: ifindex=%d linkmode=%d (%…"，并访问全局量 DAT\_001727e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xeab6c](0xeab6c.c) | `FUN_000eab6c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 read、\_\_errno\_location、strerror、FUN\_000204c8、d，使用字符串 "rfkill: Event read failed: %s"，并访问全局量 LAB\_000eabe0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xeac24](0xeac24.c) | `FUN_000eac24` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000252ba、snprintf、realpath、open、fcntl，使用字符串 "/sys/class/net/%s/phy80211"，并访问全局量 LAB\_000eacd6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xeadc0](0xeadc0.c) | `FUN_000eadc0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000256e0、close、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xeade8](0xeade8.c) | `FUN_000eade8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xeadf0](0xeadf0.c) | `FUN_000eadf0` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0xeadf4](0xeadf4.c) | `FUN_000eadf4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000eadf0，操作全局量 DAT\_0015fd40、LAB\_000eae5c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xeae78](0xeae78.c) | `FUN_000eae78` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000eadf0，操作全局量 LAB\_000eae82、LAB\_000eaeb0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xeb010](0xeb010.c) | `FUN_000eb010` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252c2、ioctl、\_\_errno\_location、strerror、FUN\_000204c8，使用字符串 "DOWN"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xeb0ec](0xeb0ec.c) | `FUN_000eb0ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252c2、ioctl、\_\_errno\_location、strerror、FUN\_000204c8，使用字符串 "Could not read interface %s flags: %s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xeb158](0xeb158.c) | `FUN_000eb158` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252c2、ioctl、\_\_errno\_location、strerror、FUN\_000204c8，使用字符串 "%s: Invalid HW-addr family 0x%04x"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeb1cc](0xeb1cc.c) | `FUN_000eb1cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252c2、ioctl、\_\_errno\_location、strerror、FUN\_000204c8，使用字符串 "Could not set interface %s hwaddr: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeb230](0xeb230.c) | `FUN_000eb230` | 内部函数：作为内部辅助例程执行数据处理；调用 ioctl、\_\_errno\_location、strerror、FUN\_000204c8，使用字符串 "Could not add bridge %s: %s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xeb26c](0xeb26c.c) | `FUN_000eb26c` | 内部函数：作为内部辅助例程执行数据处理；调用 ioctl、\_\_errno\_location、strerror、FUN\_000204c8，使用字符串 "Could not remove bridge %s: %s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xeb2a4](0xeb2a4.c) | `FUN_000eb2a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252c2、ioctl、\_\_errno\_location、strerror、FUN\_000204c8，使用字符串 "Could not add interface %s into bridge %s: %s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xeb314](0xeb314.c) | `FUN_000eb314` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000252c2、ioctl、\_\_errno\_location、strerror、FUN\_000204c8，使用字符串 "Could not remove interface %s from bridge %s:…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xeb380](0xeb380.c) | `FUN_000eb380` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、readlink、strrchr、FUN\_000252c2，使用字符串 "/sys/class/net/%s/brport/bridge"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xeb3d4](0xeb3d4.c) | `FUN_000eb3d4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、readlink、strrchr、FUN\_000252c2，使用字符串 "/sys/class/net/%s/master"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xeb580](0xeb580.c) | `FUN_000eb580` | 内部函数：作为内部辅助例程执行数据处理；调用 recvfrom、\_\_errno\_location、strerror、FUN\_000204c8、memcmp，使用字符串 "l2\_packet\_receive\_br - recvfrom: %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xeb6b8](0xeb6b8.c) | `FUN_000eb6b8` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xeb6c6](0xeb6c6.c) | `FUN_000eb6c6` | 内部函数：作为内部辅助例程执行数据处理；调用 sendto、\_\_errno\_location、strerror、send、FUN\_000204c8，使用字符串 "l2\_packet\_send - sendto: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeb760](0xeb760.c) | `FUN_000eb760` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000252ba、FUN\_000252c2、socket、\_\_errno\_location、strerror，使用字符串 "%s: socket(PF\_PACKET): %s"，并访问全局量 LAB\_000eb428\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xeb8bc](0xeb8bc.c) | `FUN_000eb8bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000eb760、socket、\_\_errno\_location、strerror、FUN\_000204c8，使用字符串 "%s: socket(PF\_PACKET-fd\_br\_rx): %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeb9d8](0xeb9d8.c) | `FUN_000eb9d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000256e0、close、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xeba0a](0xeba0a.c) | `FUN_000eba0a` | 内部函数：作为内部辅助例程执行数据处理；调用 socket、\_\_errno\_location、strerror、FUN\_000204c8、FUN\_000252c2，使用字符串 "%s: socket: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xebac8](0xebac8.c) | `FUN_000ebac8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xebaca](0xebaca.c) | `FUN_000ebaca` | 内部函数：作为内部辅助例程执行数据处理；调用 setsockopt、\_\_errno\_location、strerror、FUN\_000204c8，使用字符串 "l2\_packet\_linux: setsockopt(SO\_ATTACH\_FILTER)…"，并访问全局量 PTR\_DAT\_001601e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xebb10](0xebb10.c) | `FUN_000ebb10` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strlen、memcpy、FUN\_000252c2、ioctl、FUN\_000204c8，使用字符串 "%s: failed to issue private command: %s"，并访问全局量 DAT\_001727e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xebbdc](0xebbdc.c) | `FUN_000ebbdc` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、FUN\_000204c8、snprintf、strlen、FUN\_000ebb10，使用字符串 "%s: Entry"。 | 已确认（静态）、重点复核 | — |
| [0xebc3c](0xebc3c.c) | `FUN_000ebc3c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、FUN\_000204c8、snprintf、strlen、FUN\_000ebb10，使用字符串 "%s: Entry"。 | 已确认（静态）、重点复核 | — |
| [0xebc98](0xebc98.c) | `FUN_000ebc98` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000204c8、FUN\_000252ba、snprintf、memcpy、FUN\_000ebb10，使用字符串 "%s: Entry"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xebd60](0xebd60.c) | `FUN_000ebd60` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_000ebd98，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x000ebd90） 按原厂 ELF（Thumb）由 0xebd86 的 ADR 和索引移位公式恢复 32 个静态分派目标：0xebd98+k\*0x10（k=0..31，首 0xebd98、末 0xebf88）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0xebfbc](0xebfbc.c) | `FUN_000ebfbc` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_000ebd60，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xebfd8](0xebfd8.c) | `FUN_000ebfd8` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_000ec020，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x000ec018） 警告地址 0xec018 不在本函数范围 \[0xebfd8, 0xebfde) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0xebfde](0xebfde.c) | `FUN_000ebfde` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 UNK\_000ec020，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x000ec018） 按原厂 ELF（Thumb）由 0xec00e 的 ADR 和索引移位公式恢复 32 个静态分派目标：0xec020+k\*0x10（k=0..31，首 0xec020、末 0xec210）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0xec26c](0xec26c.c) | `FUN_000ec26c` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_000ebfde，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xec288](0xec288.c) | `FUN_000ec288` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_000ec2c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xec2c4](0xec2c4.c) | `FUN_000ec2c4` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、CARRY4，操作全局量 LAB\_000ec370，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xec3d8](0xec3d8.c) | `FUN_000ec3d8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xec41c](0xec41c.c) | `FUN_000ec41c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00019984。 | 已确认（静态）、重点复核 | — |
| [0xec428](0xec428.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
