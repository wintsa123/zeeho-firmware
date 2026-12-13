// 功能：功能未能确认；可见对 _nc_Set_Current_Field 的调用。
// rea decompile_all
// name: FUN_00107a54
// address: 0x107a54
// body: available
// range: 0x107a54-0x107abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x107a94 to 0x103250 _nc_Set_Current_Field (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00107a54(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = (long)*(short *)(*(long *)(param_1 + 0x48) + 6);
  lVar2 = (long)*(short *)(*(long *)(param_1 + 0x48) + 8);
  do {
    lVar1 = FUN_001057ac();
    lVar3 = (long)*(short *)(lVar1 + 6);
    if ((int)lVar4 != (int)*(short *)(lVar1 + 6)) goto LAB_00107a9c;
  } while ((int)*(short *)(lVar1 + 8) != (int)lVar2);
LAB_00107a88:
  _nc_Set_Current_Field(param_1,lVar1);
  return;
LAB_00107a9c:
  if ((int)*(short *)(lVar1 + 6) != (int)lVar3) goto LAB_00107ab8;
  if ((int)*(short *)(lVar1 + 8) <= (int)lVar2) goto LAB_00107a88;
  lVar1 = FUN_001057ac();
  goto LAB_00107a9c;
LAB_00107ab8:
  lVar1 = FUN_00105788();
  goto LAB_00107a88;
}

