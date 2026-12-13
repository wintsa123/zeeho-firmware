// 功能：功能未能确认；可见对 DataMemoryBarrier、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: X509_STORE_free
// address: 0x27679c
// body: available
// range: 0x27679c-0x276873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x276844 to 0x22e7e0 CRYPTO_free (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void X509_STORE_free(X509_STORE *v)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  X509_LOOKUP *ctx;
  int iVar5;
  stack_st_X509_LOOKUP *psVar6;
  
  if (v == (X509_STORE *)0x0) {
    return;
  }
  piVar1 = &v->references;
  do {
    iVar5 = *piVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = iVar5 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (iVar5 == 1) {
    DataMemoryBarrier(2,1);
  }
  else if (0 < iVar5 + -1) {
    return;
  }
  psVar6 = v->get_cert_methods;
  for (iVar5 = 0; iVar4 = OPENSSL_sk_num(psVar6), iVar5 < iVar4; iVar5 = iVar5 + 1) {
    ctx = (X509_LOOKUP *)OPENSSL_sk_value(psVar6,iVar5);
    X509_LOOKUP_shutdown(ctx);
    X509_LOOKUP_free(ctx);
  }
  OPENSSL_sk_free(psVar6);
  OPENSSL_sk_pop_free(v->objs,X509_OBJECT_free);
  CRYPTO_free_ex_data(4,v,(CRYPTO_EX_DATA *)&(v->ex_data).dummy);
  X509_VERIFY_PARAM_free(v->param);
  CRYPTO_THREAD_lock_free(*(undefined8 *)(v + 1));
  CRYPTO_free(v);
  return;
}

