// 功能：功能未能确认；可见对 strlen、time 的调用。
// rea decompile_all
// name: FUN_0010b4f8
// address: 0x10b4f8
// body: available
// range: 0x10b4f8-0x10b5ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0010b4f8(long param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  size_t sVar2;
  long lVar3;
  undefined8 local_118;
  time_t tStack_110;
  char acStack_108 [264];
  
  FUN_0010b480(param_2,param_3,acStack_108);
  sVar2 = strlen(acStack_108);
  lVar3 = FUN_001256fc(*(undefined8 *)(param_1 + 200),acStack_108,sVar2 + 1);
  if (lVar3 == 0) {
    if ((*(byte *)(param_1 + 0xf48) >> 2 & 1) == 0) {
      return 0;
    }
    FUN_0010b480(&DAT_0014ce93,param_3,acStack_108);
    sVar2 = strlen(acStack_108);
    lVar3 = FUN_001256fc(*(undefined8 *)(param_1 + 200),acStack_108,sVar2 + 1);
    if (lVar3 == 0) {
      return 0;
    }
  }
  if (*(long *)(param_1 + 0xbc0) == -1) {
    return lVar3;
  }
  time(&tStack_110);
  local_118 = *(undefined8 *)(param_1 + 0xbc0);
  iVar1 = FUN_0010b410(&local_118,lVar3);
  if (iVar1 == 0) {
    return lVar3;
  }
  FUN_00125654(*(undefined8 *)(param_1 + 200),acStack_108,sVar2 + 1);
  return 0;
}

