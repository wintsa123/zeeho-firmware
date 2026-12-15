// 功能：功能未能确认；可见对 strrchr、strlen 的调用。
// rea decompile_all
// name: FUN_00103658
// address: 0x103658
// body: available
// range: 0x103658-0x10370f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d84d7d013d5476a62604ff36e9bd34fc1eeb7b0c0133759f2dd3c8fc2730cd53
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00103658(undefined8 *param_1,char *param_2)

{
  char *pcVar1;
  size_t sVar2;
  undefined8 uVar3;
  void *__dest;
  long lVar4;
  
  pcVar1 = strrchr(param_2,0x27);
  if (*param_2 == '\0') {
    sVar2 = 0;
  }
  else {
    sVar2 = strlen(param_2);
  }
  free((void *)*param_1);
  *param_1 = 0;
  if (pcVar1 == (char *)0x0 || param_2 == pcVar1) {
LAB_001036ac:
    uVar3 = 1;
  }
  else {
    if ((3 < sVar2) && (*param_2 == '\'')) {
      lVar4 = (long)pcVar1 - (long)param_2;
      __dest = (void *)lt__malloc(lVar4);
      if (__dest == (void *)0x0) goto LAB_001036ac;
      memcpy(__dest,param_2 + 1,lVar4 - 1);
      *(undefined1 *)((long)__dest + lVar4 + -1) = 0;
      *param_1 = __dest;
    }
    uVar3 = 0;
  }
  return uVar3;
}

