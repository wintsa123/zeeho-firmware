// 功能：功能未能确认；可见对 calloc、gnutls_certificate_allocate_credentials 的调用。
// rea decompile_all
// name: SSL_new
// address: 0x10357c
// body: available
// range: 0x10357c-0x10364f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f81f9591ceb2b3882adb9295f0889245c0e9e16329908a0180c93fa8efd47b91
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SSL * SSL_new(SSL_CTX *ctx)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  SSL *__ptr;
  undefined8 uVar5;
  
  __ptr = calloc(1,0x68);
  if (__ptr != (SSL *)0x0) {
    iVar4 = gnutls_certificate_allocate_credentials(&__ptr->method);
    if (iVar4 < 0) {
      DAT_00117234 = iVar4;
      free(__ptr);
      __ptr = (SSL *)0x0;
    }
    else {
      gnutls_init(__ptr,*(undefined4 *)&ctx->method[1].ssl_free);
      uVar5._0_4_ = __ptr->version;
      uVar5._4_4_ = __ptr->type;
      gnutls_priority_set_direct(uVar5,ctx->method,0);
      uVar1._0_4_ = __ptr->version;
      uVar1._4_4_ = __ptr->type;
      gnutls_credentials_set(uVar1,1,__ptr->method);
      if (ctx->cipher_list != (stack_st_SSL_CIPHER *)0x0) {
        gnutls_certificate_set_x509_trust_file
                  (__ptr->method,ctx->cipher_list,*(undefined4 *)&ctx->cipher_list_by_id);
      }
      if (ctx->cert_store != (x509_store_st *)0x0) {
        gnutls_certificate_set_x509_key_file
                  (__ptr->method,ctx->cipher_list,ctx->cert_store,*(undefined4 *)&ctx->sessions);
      }
      *(undefined4 *)&__ptr->init_buf = *(undefined4 *)&ctx->session_cache_tail;
      *(ssl_session_st **)&__ptr->state = ctx->session_cache_head;
      uVar2 = *(undefined4 *)&ctx->session_cache_size;
      uVar3 = *(undefined4 *)((long)&ctx->session_cache_size + 4);
      __ptr->rbio = (BIO *)ctx;
      __ptr->quiet_shutdown = uVar2;
      __ptr->shutdown = uVar3;
      __ptr->init_msg = (void *)0xffffffffffffffff;
      __ptr->init_num = -1;
      __ptr->init_off = -1;
    }
  }
  return __ptr;
}

