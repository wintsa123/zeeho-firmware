// 功能：功能未能确认；可见对 lt__get_last_error、strrchr 的调用。
// rea decompile_all
// name: lt_dlopenadvise
// address: 0x104d0c
// body: available
// range: 0x104d0c-0x104e87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d84d7d013d5476a62604ff36e9bd34fc1eeb7b0c0133759f2dd3c8fc2730cd53
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long lt_dlopenadvise(char *param_1,byte *param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *__s1;
  long lVar3;
  long lVar4;
  long local_8;
  
  local_8 = 0;
  uVar2 = lt__get_last_error();
  if ((param_2 == (byte *)0x0) || ((*param_2 & 0xc) != 0xc)) {
    if (((param_1 == (char *)0x0 || param_2 == (byte *)0x0) || ((*param_2 & 1) == 0)) ||
       ((__s1 = strrchr(param_1,0x2e), __s1 != (char *)0x0 &&
        ((iVar1 = strcmp(__s1,".la"), iVar1 == 0 || (iVar1 = strcmp(__s1,".so"), iVar1 == 0)))))) {
      iVar1 = FUN_00104344(&local_8,param_1,0,param_2);
      if (iVar1 != 0) {
        local_8 = 0;
      }
      return local_8;
    }
    if (*param_1 != '\0') {
      iVar1 = FUN_00104344(&local_8,param_1,&DAT_001063a6,param_2);
      if (local_8 != 0) goto LAB_00104dd8;
      if (0 < iVar1) {
        lVar3 = lt__get_last_error();
        lVar4 = lt__error_string(5);
        if (lVar3 != lVar4) goto LAB_00104dd8;
      }
      lt__set_last_error(uVar2);
      iVar1 = FUN_00104344(&local_8,param_1,&DAT_001063b1,param_2);
      if (local_8 != 0) goto LAB_00104dd8;
      if (0 < iVar1) {
        lVar3 = lt__get_last_error();
        lVar4 = lt__error_string(5);
        if (lVar3 != lVar4) goto LAB_00104dd8;
      }
    }
    uVar2 = 5;
  }
  else {
    uVar2 = 0x13;
  }
  lt__error_string(uVar2);
  lt__set_last_error();
  local_8 = 0;
LAB_00104dd8:
  return local_8;
}

