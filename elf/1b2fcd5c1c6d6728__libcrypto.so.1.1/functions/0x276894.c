// 功能：功能未能确认；可见对 OPENSSL_sk_num、X509_LOOKUP_new 的调用。
// rea decompile_all
// name: X509_STORE_add_lookup
// address: 0x276894
// body: available
// range: 0x276894-0x27696f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


X509_LOOKUP * X509_STORE_add_lookup(X509_STORE *v,X509_LOOKUP_METHOD *m)

{
  int iVar1;
  int iVar2;
  X509_LOOKUP *ctx;
  X509_LOOKUP *pXVar3;
  stack_st_X509_LOOKUP *psVar4;
  
  psVar4 = v->get_cert_methods;
  iVar2 = 0;
  while( true ) {
    iVar1 = OPENSSL_sk_num(psVar4);
    if (iVar1 <= iVar2) {
      ctx = X509_LOOKUP_new(m);
      pXVar3 = ctx;
      if (ctx == (X509_LOOKUP *)0x0) {
        ERR_put_error(0xb,0x9d,0x41,"crypto/x509/x509_lu.c",0x105);
      }
      else {
        psVar4 = v->get_cert_methods;
        ctx->store_ctx = v;
        iVar2 = OPENSSL_sk_push(psVar4,ctx);
        if (iVar2 == 0) {
          ERR_put_error(0xb,0x9d,0x41,"crypto/x509/x509_lu.c",0x10d);
          pXVar3 = (X509_LOOKUP *)0x0;
          X509_LOOKUP_free(ctx);
        }
      }
      return pXVar3;
    }
    pXVar3 = (X509_LOOKUP *)OPENSSL_sk_value(psVar4,iVar2);
    if (pXVar3->method == m) break;
    iVar2 = iVar2 + 1;
  }
  return pXVar3;
}

