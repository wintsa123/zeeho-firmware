// 功能：功能未能确认；检查条件 param_2 != 5。
// rea decompile_all
// name: FUN_00413970
// address: 0x413970
// body: available
// range: 0x413970-0x413a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4139dc to 0x428244 FUN_00428244 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4139f4 to 0x413040 FUN_00413040 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00413970(undefined8 param_1,int param_2,int *param_3)

{
  int iVar1;
  long lVar2;
  code *pcVar3;
  
  if (param_2 != 5) {
    return;
  }
  lVar2 = FUN_00410468(param_1,param_3 + 1);
  if (lVar2 == 0) {
    return;
  }
  if (((*(long *)(lVar2 + 0x930) != 0) &&
      (pcVar3 = *(code **)(*(long *)(lVar2 + 0x930) + 0x80), pcVar3 != (code *)0x0)) &&
     (*(long *)(lVar2 + 0x938) != 0)) {
    iVar1 = (*pcVar3)();
    if (*param_3 != iVar1) {
      FUN_00428244(*(undefined8 *)(lVar2 + 0x948),2,"interface status ifindex %d mismatch (%d)",
                   iVar1);
      return;
    }
  }
  FUN_00413040(lVar2,5,param_3);
  return;
}

