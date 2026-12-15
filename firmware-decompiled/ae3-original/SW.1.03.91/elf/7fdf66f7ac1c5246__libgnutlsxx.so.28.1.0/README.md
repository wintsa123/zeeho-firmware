<!-- index_readmes.py -->

# libgnutlsxx.so.28.1.0 · AArch64 · 7fdf66f7ac1c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 187 · 未确认 177 · 截断正文 145 · 无正文 1 · 外部符号 288 · 控制流预警 161

- 分类：共享库
- 目录：\`7fdf66f7ac1c5246__libgnutlsxx.so.28.1.0/functions/\`，共 476 个伪代码文件
- 职责：GnuTLS 加密库
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/7fdf66f7ac1c5246__libgnutlsxx.so.28.1.0\`

## 建议阅读顺序

> 7fdf66f7ac1c5246__libgnutlsxx.so.28.1.0 的角色：GnuTLS 加密库；本目录共 476 个函数，建议先读下列入口。

- [0x1096cc](functions/0x1096cc.c) \`gnutls::session::send_openpgp_cert\` — 直接返回，伪代码中未见其他操作。
- [0x108630](functions/0x108630.c) \`gnutls::credentials::credentials\` — 构造 credentials 对象。
- [0x108670](functions/0x108670.c) \`gnutls::credentials::set_ptr\` — credentials：设置 ptr。
- [0x1086a0](functions/0x1086a0.c) \`gnutls::dh_params::dh_params\` — 构造 dh_params 对象。
- [0x1086c0](functions/0x1086c0.c) \`std::vector<gnutls_datum_t,std::allocator<gnutls_datum_t>>::_M_realloc_insert<gnutls_datum_t_const&>\` — vector：重新分配存储空间并插入元素。
- [0x1086e0](functions/0x1086e0.c) \`gnutls::dh_params::get_params_t\` — 将调用转交给 get_params_t。
- [0x1086f0](functions/0x1086f0.c) \`gnutls::session::session\` — 构造 session 对象。
- [0x1087b0](functions/0x1087b0.c) \`gnutls::exception::exception\` — 构造 exception 对象。

## 调用线索

- [0x1085f0](functions/0x1085f0.c) → \`entry\`
- [0x108be0](functions/0x108be0.c) → \`gnutls::session::~session\`
- [0x10914c](functions/0x10914c.c) → \`gnutls::session::~session\`
- [0x109164](functions/0x109164.c) → \`gnutls::session::~session\`
- [0x10918c](functions/0x10918c.c) → \`gnutls::server_session::~server_session\`
- [0x1091a0](functions/0x1091a0.c) → \`gnutls::server_session::~server_session\`
- [0x1091c8](functions/0x1091c8.c) → \`gnutls::client_session::~client_session\`
- [0x1091dc](functions/0x1091dc.c) → \`gnutls::client_session::~client_session\`
- [0x1092f4](functions/0x1092f4.c) → \`gnutls::certificate_credentials::~certificate_credentials\`
- [0x10930c](functions/0x10930c.c) → \`gnutls::certificate_credentials::~certificate_credentials\`
- [0x109334](functions/0x109334.c) → \`gnutls::anon_server_credentials::~anon_server_credentials\`
- [0x10934c](functions/0x10934c.c) → \`gnutls::anon_server_credentials::~anon_server_credentials\`
- [0x109374](functions/0x109374.c) → \`gnutls::anon_client_credentials::~anon_client_credentials\`
- [0x10938c](functions/0x10938c.c) → \`gnutls::anon_client_credentials::~anon_client_credentials\`
- [0x1093b4](functions/0x1093b4.c) → \`gnutls::srp_server_credentials::~srp_server_credentials\`
- [0x1093cc](functions/0x1093cc.c) → \`gnutls::srp_server_credentials::~srp_server_credentials\`
- [0x1093f4](functions/0x1093f4.c) → \`gnutls::srp_client_credentials::~srp_client_credentials\`
- [0x10940c](functions/0x10940c.c) → \`gnutls::srp_client_credentials::~srp_client_credentials\`
- [0x109434](functions/0x109434.c) → \`gnutls::psk_server_credentials::~psk_server_credentials\`
- [0x10944c](functions/0x10944c.c) → \`gnutls::psk_server_credentials::~psk_server_credentials\`

## 待复核

- 未确认功能：177 个；正文截断：145 个；控制流预警：161 个。
- [0x108610](functions/0x108610.c) — 未确认
- [0x108650](functions/0x108650.c) — 调用约定未知
- [0x108ae0](functions/0x108ae0.c) — 未确认、调用约定未知
- [0x108b00](functions/0x108b00.c) — 未确认、调用约定未知
- [0x108b30](functions/0x108b30.c) — 未确认、调用约定未知
- [0x108c30](functions/0x108c30.c) — 调用约定未知
- [0x108c60](functions/0x108c60.c) — 子程序不返回
- [0x108f50](functions/0x108f50.c) — 子程序不返回
- [0x108f80](functions/0x108f80.c) — 子程序不返回
- [0x108fd0](functions/0x108fd0.c) — 未确认
- [0x109080](functions/0x109080.c) — 移除不可达块
- [0x109098](functions/0x109098.c) — 移除不可达块
- [0x1090c8](functions/0x1090c8.c) — 移除不可达块
- [0x109100](functions/0x109100.c) — 未确认
- [0x109148](functions/0x109148.c) — 移除不可达块
