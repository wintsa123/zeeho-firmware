// 功能：功能未能确认；可见对 X509_VERIFY_PARAM_free、CRYPTO_free 的调用。
// rea decompile_all
// name: SSL_CTX_free
// address: 0x132fd8
// body: available
// range: 0x132fd8-0x13315b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SSL_CTX_free(SSL_CTX *param_1)

{
  ulong uVar1;
  int local_4;
  
  if (param_1 == (SSL_CTX *)0x0) {
    return;
  }
  FUN_00130474((undefined1 *)((long)&param_1->app_verify_callback + 4),&local_4);
  if (local_4 < 1) {
    X509_VERIFY_PARAM_free((X509_VERIFY_PARAM *)param_1->tlsext_servername_callback);
    CRYPTO_free(param_1[1].info_callback);
    param_1[1].info_callback = (_func_3094 *)0x0;
    CRYPTO_free(param_1[1].client_CA);
    param_1[1].client_CA = (stack_st_X509_NAME *)0x0;
    uVar1 = param_1->session_cache_size;
    *(undefined1 *)&param_1[1].options = 0;
    if (uVar1 != 0) {
      SSL_CTX_flush_sessions(param_1,0);
    }
    CRYPTO_free_ex_data(1,param_1,(CRYPTO_EX_DATA *)&param_1->md5);
    OPENSSL_LH_free(param_1->session_cache_size);
    X509_STORE_free((X509_STORE *)param_1->sessions);
    CTLOG_STORE_free(*(undefined8 *)param_1->tlsext_tick_key_name);
    OPENSSL_sk_free(param_1->cipher_list);
    OPENSSL_sk_free(param_1->cipher_list_by_id);
    OPENSSL_sk_free(param_1->cert_store);
    FUN_0012b520(param_1->msg_callback);
    OPENSSL_sk_pop_free(param_1->options,X509_NAME_free);
    OPENSSL_sk_pop_free(param_1->mode,X509_NAME_free);
    OPENSSL_sk_pop_free(param_1->comp_methods,X509_free);
    param_1->info_callback = (_func_3094 *)0x0;
    OPENSSL_sk_free(param_1[1].max_cert_list);
    SSL_CTX_SRP_CTX_free(param_1);
    ENGINE_finish((ENGINE *)param_1->tlsext_status_cb);
    CRYPTO_free(param_1->next_proto_select_cb_arg);
    CRYPTO_free(param_1[1].method);
    CRYPTO_free(param_1[1].cert_store);
    CRYPTO_secure_free(*(undefined8 *)&param_1->freelist_max_len,"ssl/ssl_lib.c",0xc41);
    CRYPTO_THREAD_lock_free(*(undefined8 *)&param_1[1].read_ahead);
    CRYPTO_free(param_1);
  }
  return;
}

