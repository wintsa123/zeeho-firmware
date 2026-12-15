// 功能：功能未能确认；可见对 DataMemoryBarrier、EVP_PKEY_free 的调用。
// rea decompile_all
// name: FUN_0012b520
// address: 0x12b520
// body: available
// range: 0x12b520-0x12b5ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12b5f4 to 0x11d010 <EXTERNAL>::CRYPTO_free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012b520(void *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  piVar1 = (int *)((long)param_1 + 0x218);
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
  EVP_PKEY_free(*(EVP_PKEY **)((long)param_1 + 8));
  FUN_0012b498(param_1);
  CRYPTO_free(*(void **)((long)param_1 + 0x198));
  CRYPTO_free(*(void **)((long)param_1 + 0x1a8));
  CRYPTO_free(*(void **)((long)param_1 + 0x1b8));
  CRYPTO_free(*(void **)((long)param_1 + 0x188));
  X509_STORE_free(*(X509_STORE **)((long)param_1 + 0x1e0));
  X509_STORE_free(*(X509_STORE **)((long)param_1 + 0x1d8));
  FUN_0013fc6c((long)param_1 + 0x1e8);
  CRYPTO_free(*(void **)((long)param_1 + 0x210));
  CRYPTO_THREAD_lock_free(*(undefined8 *)((long)param_1 + 0x220));
  CRYPTO_free(param_1);
  return;
}

