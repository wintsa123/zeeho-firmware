// 功能：功能未能确认；可见对 regfree、putchar_unlocked 的调用。
// rea decompile_all
// name: FUN_00413ad0
// address: 0x413ad0
// body: available
// range: 0x413ad0-0x413c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x413b54 to 0x413128 FUN_00413128 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x413b98 to 0x406cf0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x413bec to 0x413788 FUN_00413788 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00413ad0(void)

{
  int *piVar1;
  int iVar2;
  char *__ptr;
  void *__ptr_00;
  
  piVar1 = DAT_004be038;
  free(*(void **)(DAT_004be038 + 0x1e));
  piVar1[0x1e] = 0;
  piVar1[0x1f] = 0;
  piVar1[0x20] = 0;
  piVar1[0x22] = 0;
  if (piVar1[0x34] != 0) {
    regfree((regex_t *)(piVar1 + 0x24));
    piVar1[0x34] = 0;
  }
  FUN_00412898();
  iVar2 = 0x3f;
  if ((DAT_004be484 & 0x8000) == 0) {
    iVar2 = 0x2f;
  }
  putchar_unlocked(iVar2);
  __ptr = (char *)FUN_00413968(1);
  if (*__ptr == '\0') {
    free(__ptr);
    FUN_00413128();
    return;
  }
  __ptr_00 = (void *)FUN_00486ee4(piVar1 + 0x24,__ptr,DAT_004be484 >> 4 & 2);
  free(__ptr);
  if (__ptr_00 != (void *)0x0) {
    FUN_004128fc(__ptr_00);
    free(__ptr_00);
    return;
  }
  piVar1[0x20] = 0;
  piVar1[0x34] = 1;
  FUN_0041292c(0);
  while ((iVar2 = piVar1[0x20], iVar2 < piVar1[0x22] &&
         (*(int *)(*(long *)(piVar1 + 0x1e) + (long)iVar2 * 4) <= *piVar1))) {
    piVar1[0x20] = iVar2 + 1;
  }
  if ((DAT_004be484 >> 0xf & 1) != 0) {
    piVar1[0x20] = iVar2 + -1;
  }
  FUN_00413788(piVar1[0x20]);
  return;
}

