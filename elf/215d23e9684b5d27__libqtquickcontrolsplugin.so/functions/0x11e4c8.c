// 功能：功能未能确认；可见对 QMetaObject::cast 的调用。
// rea decompile_all
// name: FUN_0011e4c8
// address: 0x11e4c8
// body: available
// range: 0x11e4c8-0x11e5c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11e544 to 0x11d250 FUN_0011d250 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011e4c8(long param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  int iVar5;
  
  param_1 = param_1 + 0x50;
  if (param_2[1] != -1) {
    FUN_0011f474(param_1,*param_2);
    lVar2 = QMetaObject::cast((QObject *)&PTR_PTR_0014e848);
    lVar2 = lVar2 + 0x40;
    iVar5 = param_2[1] + 1;
    param_2[1] = iVar5;
    iVar1 = FUN_0011f464(lVar2);
    if (iVar5 < iVar1) goto LAB_0011e530;
  }
  iVar5 = *param_2 + 1;
  *param_2 = iVar5;
  iVar1 = FUN_0011f464(param_1);
  if (iVar5 < iVar1) {
    FUN_0011f474(param_1,iVar5);
    lVar2 = QMetaObject::cast((QObject *)&PTR_PTR_0014e848);
    if (lVar2 != 0) {
      iVar5 = 0;
      lVar2 = lVar2 + 0x40;
      param_2[1] = 0;
LAB_0011e530:
      puVar3 = (undefined8 *)FUN_0011f474(lVar2,iVar5);
      uVar4 = FUN_0011d250(*puVar3);
      return uVar4;
    }
    param_2[1] = -1;
    puVar3 = (undefined8 *)FUN_0011f474(param_1,*param_2);
    uVar4 = *puVar3;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

