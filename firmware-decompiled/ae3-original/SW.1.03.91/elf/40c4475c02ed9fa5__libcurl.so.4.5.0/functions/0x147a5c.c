// 功能：功能未能确认；通过 PTR_DAT_00161b50 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00147a5c
// address: 0x147a5c
// body: available
// range: 0x147a5c-0x147b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00147a5c(undefined8 *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = (long)param_2;
  if ((*(char *)((long)param_1 + lVar3 + 0x398) != '\0') && (iVar2 = FUN_00147620(), iVar2 != 0)) {
    return iVar2;
  }
  cVar1 = FUN_00147300(*param_1);
  if (cVar1 == '\0') {
    iVar2 = 0x23;
  }
  else {
    *(byte *)(param_1 + lVar3 * 3 + 0x54) = *(byte *)(param_1 + lVar3 * 3 + 0x54) | 1;
    *(undefined4 *)(param_1 + lVar3 * 3 + 0x52) = 1;
    iVar2 = (**(code **)(PTR_DAT_00161b50 + 0x60))(param_1,param_2);
    if (iVar2 == 0) {
      FUN_0010c258(*param_1,5);
    }
  }
  return iVar2;
}

