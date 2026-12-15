// 功能：功能未能确认；可见对 memcmp、SSL_CTX_up_ref 的调用。
// rea decompile_all
// name: SSL_set_SSL_CTX
// address: 0x133dc0
// body: available
// range: 0x133dc0-0x133ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SSL_CTX * SSL_set_SSL_CTX(SSL *ssl,SSL_CTX *ctx)

{
  _func_3096 *p_Var1;
  X509_VERIFY_PARAM *pXVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  uchar *__n;
  
  if (*(SSL_CTX **)&ssl[2].quiet_shutdown != ctx) {
    if (ctx == (SSL_CTX *)0x0) {
      ctx = (SSL_CTX *)ssl[2].tlsext_hostname;
    }
    pvVar4 = (void *)FUN_0012b600(ctx->msg_callback);
    if (pvVar4 != (void *)0x0) {
      iVar3 = FUN_0013fc00((long)pvVar4 + 0x1e8,(long)ssl[1].tlsext_debug_arg + 0x1e8);
      if (iVar3 == 0) {
        FUN_0012b520(pvVar4);
      }
      else {
        FUN_0012b520(ssl[1].tlsext_debug_arg);
        ssl[1].tlsext_debug_arg = pvVar4;
        __n = ssl[1].tlsext_ellipticcurvelist;
        if (__n < (uchar *)0x21) {
          lVar5 = *(long *)&ssl[2].quiet_shutdown;
          if ((lVar5 != 0) && (__n == *(uchar **)(lVar5 + 0x168))) {
            iVar3 = memcmp(&ssl[1].tlsext_opaque_prf_input,(void *)(lVar5 + 0x170),(size_t)__n);
            if (iVar3 == 0) {
              ssl[1].tlsext_ellipticcurvelist = *(uchar **)(ctx->sid_ctx + 0x10);
              p_Var1 = ctx->default_verify_callback;
              ssl[1].tlsext_opaque_prf_input = *(void **)(ctx->sid_ctx + 0x18);
              ssl[1].tlsext_opaque_prf_input_len = (size_t)p_Var1;
              pXVar2 = ctx->param;
              ssl[1].tlsext_session_ticket = (TLS_SESSION_TICKET_EXT *)ctx->generate_session_id;
              ssl[1].tls_session_ticket_ext_cb = (tls_session_ticket_ext_cb_fn)pXVar2;
            }
          }
          SSL_CTX_up_ref(ctx);
          SSL_CTX_free(*(SSL_CTX **)&ssl[2].quiet_shutdown);
          *(SSL_CTX **)&ssl[2].quiet_shutdown = ctx;
          return ctx;
        }
      }
    }
    ctx = (SSL_CTX *)0x0;
  }
  return ctx;
}

