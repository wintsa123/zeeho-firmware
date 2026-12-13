// 功能：功能未能确认；可见对 SSL_in_init、SSL_in_before 的调用。
// rea decompile_all
// name: SSL_dup
// address: 0x135544
// body: available
// range: 0x135544-0x13588f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SSL * SSL_dup(SSL *ssl)

{
  int iVar1;
  int extraout_w0;
  uint val;
  int iVar2;
  SSL_CTX *ctx;
  SSL *s;
  long lVar3;
  cb *cb;
  BIO *bp;
  void *pvVar4;
  COMP_CTX *pCVar5;
  undefined1 *puVar6;
  int type;
  X509_STORE_CTX *extraout_x1;
  EVP_CIPHER_CTX *from;
  undefined8 uVar7;
  int iVar8;
  undefined1 auStack_4 [4];
  
  iVar1 = SSL_in_init();
  if ((iVar1 == 0) || (iVar1 = SSL_in_before(ssl), iVar1 == 0)) {
    FUN_00130404(&ssl[2].packet_length,auStack_4);
    return ssl;
  }
  ctx = SSL_get_SSL_CTX(ssl);
  s = SSL_new(ctx);
  if (s == (SSL *)0x0) {
    return (SSL *)0x0;
  }
  if (ssl[1].tls_session_ticket_ext_cb_arg == (void *)0x0) {
    iVar1 = SSL_set_ssl_method(s,ssl->method);
    if (iVar1 == 0) goto LAB_00135764;
    if (ssl[1].tlsext_debug_arg != (void *)0x0) {
      FUN_0012b520(s[1].tlsext_debug_arg);
      pvVar4 = (void *)FUN_0012b600(ssl[1].tlsext_debug_arg);
      s[1].tlsext_debug_arg = pvVar4;
      if (pvVar4 == (void *)0x0) goto LAB_00135764;
    }
    iVar1 = SSL_set_session_id_context
                      (s,(uchar *)&ssl[1].tlsext_opaque_prf_input,
                       *(uint *)&ssl[1].tlsext_ellipticcurvelist);
  }
  else {
    SSL_copy_session_id(s,ssl);
    iVar1 = extraout_w0;
  }
  if (iVar1 != 0) {
    iVar1 = OPENSSL_sk_num(ssl->expand);
    if (0 < iVar1) {
      iVar1 = OPENSSL_sk_num(ssl->expand);
      FUN_00130258(&s->read_hash);
      *(undefined8 *)(s->sid_ctx + 4) = *(undefined8 *)(ssl->sid_ctx + 4);
      s->read_hash = (EVP_MD_CTX *)(*(long *)&s[2].quiet_shutdown + 0x368);
      pCVar5 = (COMP_CTX *)OPENSSL_sk_new_reserve(0,iVar1);
      s->expand = pCVar5;
      if (pCVar5 == (COMP_CTX *)0x0) {
        ERR_put_error(0x14,0x193,0x41,"ssl/ssl_lib.c",0xe0);
        goto LAB_00135764;
      }
      for (iVar8 = 0; iVar8 < iVar1; iVar8 = iVar8 + 1) {
        puVar6 = (undefined1 *)OPENSSL_sk_value(ssl->expand,iVar8);
        iVar2 = SSL_dane_tlsa_add(s,*puVar6,puVar6[1],puVar6[2],*(undefined8 *)(puVar6 + 8),
                                  *(undefined8 *)(puVar6 + 0x10));
        if (iVar2 < 1) goto LAB_00135764;
      }
    }
    s->version = ssl->version;
    *(undefined4 *)&s[2].field_0x74 = *(undefined4 *)&ssl[2].field_0x74;
    *(undefined4 *)&s[2].s2 = *(undefined4 *)&ssl[2].s2;
    lVar3 = SSL_ctrl(ssl,0x32,0,(void *)0x0);
    SSL_ctrl(s,0x33,lVar3,(void *)0x0);
    iVar1 = SSL_get_read_ahead(ssl);
    SSL_set_read_ahead(s,iVar1);
    s->cipher_list = ssl->cipher_list;
    s->cipher_list_by_id = ssl->cipher_list_by_id;
    iVar1 = SSL_get_verify_mode(ssl);
    val = SSL_get_verify_callback((int)ssl,extraout_x1);
    SSL_set_verify(s,iVar1,(callback *)(ulong)val);
    iVar1 = SSL_get_verify_depth(ssl);
    SSL_set_verify_depth(s,iVar1);
    s[1].next_proto_negotiated = ssl[1].next_proto_negotiated;
    SSL_get_info_callback(ssl,type,val);
    SSL_set_info_callback(s,cb);
    iVar1 = CRYPTO_dup_ex_data(0,(CRYPTO_EX_DATA *)&s[2].init_msg,(CRYPTO_EX_DATA *)&ssl[2].init_msg
                              );
    if ((iVar1 != 0) &&
       ((ssl->rbio == (BIO *)0x0 || (lVar3 = BIO_ctrl(ssl->rbio,0xc,0,&s->rbio), lVar3 != 0)))) {
      bp = ssl->wbio;
      if (bp != (BIO *)0x0) {
        if (bp == ssl->rbio) {
          BIO_up_ref(s->rbio);
          s->wbio = s->rbio;
        }
        else {
          lVar3 = BIO_ctrl(bp,0xc,0,&s->wbio);
          if (lVar3 == 0) goto LAB_00135764;
        }
      }
      s->server = ssl->server;
      if (ssl->handshake_func != (_func_3149 *)0x0) {
        if (ssl->server == 0) {
          SSL_set_connect_state(s);
        }
        else {
          SSL_set_accept_state(s);
        }
      }
      from = ssl->enc_read_ctx;
      s->shutdown = ssl->shutdown;
      s->mac_flags = ssl->mac_flags;
      s[8].tlsext_session_ticket = ssl[8].tlsext_session_ticket;
      s[8].tls_session_ticket_ext_cb = ssl[8].tls_session_ticket_ext_cb;
      X509_VERIFY_PARAM_inherit((X509_VERIFY_PARAM *)s->enc_read_ctx,(X509_VERIFY_PARAM *)from);
      if (*(long *)(ssl->sid_ctx + 0xc) != 0) {
        lVar3 = OPENSSL_sk_dup();
        *(long *)(s->sid_ctx + 0xc) = lVar3;
        if (lVar3 == 0) goto LAB_00135764;
      }
      if (*(long *)(ssl->sid_ctx + 0x14) != 0) {
        lVar3 = OPENSSL_sk_dup();
        *(long *)(s->sid_ctx + 0x14) = lVar3;
        if (lVar3 == 0) goto LAB_00135764;
      }
      uVar7._0_4_ = ssl[2].init_num;
      uVar7._4_4_ = ssl[2].init_off;
      iVar1 = FUN_001305a0(&s[2].init_num,uVar7);
      if ((iVar1 != 0) && (iVar1 = FUN_001305a0(&s[2].packet,ssl[2].packet), iVar1 != 0)) {
        return s;
      }
    }
  }
LAB_00135764:
  SSL_free(s);
  return (SSL *)0x0;
}

