// 功能：功能未能确认；可见对 X509_VERIFY_PARAM_free、CRYPTO_free_ex_data 的调用。
// rea decompile_all
// name: SSL_free
// address: 0x134744
// body: available
// range: 0x134744-0x13497f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SSL_free(SSL *ssl)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int local_4;
  
  if (ssl == (SSL *)0x0) {
    return;
  }
  FUN_00130474(&ssl[2].packet_length,&local_4);
  if (local_4 < 1) {
    X509_VERIFY_PARAM_free((X509_VERIFY_PARAM *)ssl->enc_read_ctx);
    FUN_00130258(&ssl->read_hash);
    CRYPTO_free_ex_data(0,ssl,(CRYPTO_EX_DATA *)&ssl[2].init_msg);
    FUN_00133b24(ssl);
    BIO_free_all(ssl->wbio);
    BIO_free_all(ssl->rbio);
    BUF_MEM_free((BUF_MEM *)ssl->d1);
    OPENSSL_sk_free(*(undefined8 *)(ssl->sid_ctx + 0xc));
    OPENSSL_sk_free(*(undefined8 *)(ssl->sid_ctx + 0x14));
    OPENSSL_sk_free(*(undefined8 *)(ssl->sid_ctx + 0x1c));
    if (ssl[1].tls_session_ticket_ext_cb_arg != (void *)0x0) {
      FUN_00139a4c(ssl);
      SSL_SESSION_free(ssl[1].tls_session_ticket_ext_cb_arg);
    }
    SSL_SESSION_free((SSL_SESSION *)ssl[1].tls_session_secret_cb);
    CRYPTO_free(ssl[1].tls_session_secret_cb_arg);
    FUN_0013459c(ssl);
    FUN_0012b520(ssl[1].tlsext_debug_arg);
    CRYPTO_free(ssl[2].expand);
    SSL_CTX_free((SSL_CTX *)ssl[2].tlsext_hostname);
    CRYPTO_free(ssl[2].session);
    CRYPTO_free(*(void **)&ssl[2].verify_mode);
    uVar1._0_4_ = ssl[2].sid_ctx_length;
    uVar1._4_1_ = ssl[2].sid_ctx[0];
    uVar1._5_1_ = ssl[2].sid_ctx[1];
    uVar1._6_1_ = ssl[2].sid_ctx[2];
    uVar1._7_1_ = ssl[2].sid_ctx[3];
    OPENSSL_sk_pop_free(uVar1,X509_EXTENSION_free);
    OPENSSL_sk_pop_free(ssl[2].cert,OCSP_RESPID_free);
    SCT_LIST_free(ssl[2].tlsext_debug_cb);
    CRYPTO_free(ssl[2].write_hash);
    CRYPTO_free(*(void **)(ssl[2].sid_ctx + 4));
    CRYPTO_free(ssl[2].psk_server_callback);
    CRYPTO_free(ssl[2].client_CA);
    CRYPTO_free((void *)ssl[2].mode);
    CRYPTO_free(ssl[2].tlsext_ocsp_resp);
    EVP_MD_CTX_free(ssl[2].tlsext_ecpointformatlist);
    uVar2._0_4_ = ssl[2].init_num;
    uVar2._4_4_ = ssl[2].init_off;
    OPENSSL_sk_pop_free(uVar2,X509_NAME_free);
    OPENSSL_sk_pop_free(ssl[2].packet,X509_NAME_free);
    uVar3._0_4_ = ssl[2].state;
    uVar3._4_4_ = ssl[2].rstate;
    OPENSSL_sk_pop_free(uVar3,X509_free);
    if (ssl->method != (SSL_METHOD *)0x0) {
      (*ssl->method->ssl_accept)(ssl);
    }
    FUN_001222f8(&ssl[3].method);
    SSL_CTX_free(*(SSL_CTX **)&ssl[2].quiet_shutdown);
    ASYNC_WAIT_CTX_free(ssl[8].tls_session_secret_cb);
    CRYPTO_free(*(void **)&ssl[2].debug);
    uVar4._0_4_ = ssl[2].servername_done;
    uVar4._4_4_ = ssl[2].tlsext_status_type;
    OPENSSL_sk_free(uVar4);
    uVar5._0_4_ = ssl[8].tlsext_heartbeat;
    uVar5._4_4_ = ssl[8].tlsext_hb_pending;
    CRYPTO_THREAD_lock_free(uVar5);
    CRYPTO_free(ssl);
  }
  return;
}

