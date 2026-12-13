// 功能：功能未能确认；可见将 0 写入 plVar1 偏移 0x1a 处的操作。
// rea decompile_all
// name: curl_multi_cleanup
// address: 0x127198
// body: available
// range: 0x127198-0x1272b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 curl_multi_cleanup(long *param_1)

{
  long *plVar1;
  long lVar2;
  
  if ((param_1 == (long *)0x0) || (*param_1 != 0xbab1e)) {
    return 1;
  }
  if ((char)param_1[0x3c] != '\0') {
    return 8;
  }
  *param_1 = 0;
  plVar1 = (long *)param_1[1];
  while (plVar1 != (long *)0x0) {
    lVar2 = *plVar1;
    if (((*(byte *)((long)plVar1 + 0x1595) >> 3 & 1) == 0) && (plVar1[2] != 0)) {
      FUN_00126f5c(plVar1,0,1);
    }
    if (*(int *)(plVar1 + 0x1a) == 2) {
      FUN_0010ba9c(plVar1,plVar1[0x19]);
      plVar1[0x19] = 0;
      *(undefined4 *)(plVar1 + 0x1a) = 0;
    }
    plVar1[0x1b] = 0;
    plVar1[0x21c] = 0;
    plVar1 = (long *)lVar2;
  }
  FUN_001369fc(param_1 + 0x1f);
  FUN_00125790(param_1 + 0x17);
  FUN_00136378(param_1 + 0x1f);
  FUN_00125378(param_1 + 4,0);
  FUN_00125378(param_1 + 8,0);
  FUN_00125790(param_1 + 0x10);
  FUN_00136d10(0,param_1 + 0x30);
  FUN_00136e78(0,param_1 + 0x34);
  (*(code *)PTR_free_00161b20)(param_1);
  return 0;
}

