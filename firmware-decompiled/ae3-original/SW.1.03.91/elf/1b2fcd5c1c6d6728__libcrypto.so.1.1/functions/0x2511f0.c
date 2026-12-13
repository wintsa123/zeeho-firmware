// 功能：功能未能确认；可见对 DataMemoryBarrier、ENGINE_finish 的调用。
// rea decompile_all
// name: RSA_free
// address: 0x2511f0
// body: available
// range: 0x2511f0-0x2512ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2512f4 to 0x22e7e0 CRYPTO_free (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void RSA_free(RSA *r)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  
  if (r == (RSA *)0x0) {
    return;
  }
  piVar1 = &r->references;
  do {
    iVar2 = *piVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar2 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar2 == 1) {
    DataMemoryBarrier(2,1);
  }
  else if (0 < iVar2 + -1) {
    return;
  }
  if ((r->version != 0) && (pcVar5 = *(code **)(r->version + 0x40), pcVar5 != (code *)0x0)) {
    (*pcVar5)(r);
  }
  ENGINE_finish((ENGINE *)r->meth);
  CRYPTO_free_ex_data(9,r,(CRYPTO_EX_DATA *)&(r->ex_data).dummy);
  CRYPTO_THREAD_lock_free(*(undefined8 *)(r + 1));
  BN_free((BIGNUM *)r->engine);
  BN_free(r->n);
  BN_clear_free(r->e);
  BN_clear_free(r->d);
  BN_clear_free(r->p);
  BN_clear_free(r->q);
  BN_clear_free(r->dmp1);
  BN_clear_free(r->dmq1);
  RSA_PSS_PARAMS_free((RSA_PSS_PARAMS *)(r->ex_data).sk);
  OPENSSL_sk_pop_free(r->iqmp,FUN_00251d78);
  BN_BLINDING_free(r->blinding);
  BN_BLINDING_free(r->mt_blinding);
  CRYPTO_free(r->bignum_data);
  CRYPTO_free(r);
  return;
}

