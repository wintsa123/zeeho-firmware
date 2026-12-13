// 功能：功能未能确认；可见对 __ynl_finite 的调用。
// rea decompile_all
// name: ynl
// address: 0x109b10
// body: available
// range: 0x109b10-0x109c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x109be8 to 0x108ac0 FUN_00108ac0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x109c08 to 0x108ac0 FUN_00108ac0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x109c24 to 0x108ac0 FUN_00108ac0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] ynl(undefined8 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  auVar5 = __ynl_finite();
  iVar3 = _LIB_VERSION;
  bVar1 = _LIB_VERSION != -1;
  iVar2 = FUN_00157200(param_1,param_1);
  if (iVar2 == 0 && bVar1) {
    iVar2 = FUN_00155cd8(param_1,0);
    if (iVar2 < 1) {
      uVar4 = FUN_001577b0((double)param_2);
      iVar3 = FUN_00155a80(param_1,0);
      if (iVar3 == 0) {
        auVar5 = FUN_00108ac0(uVar4,param_1,0xd4);
        return auVar5;
      }
      auVar5 = FUN_00108ac0(uVar4,param_1,0xd5);
      return auVar5;
    }
    iVar2 = FUN_00155b90(param_1,0x8000000000000000);
    if (iVar3 != 2 && 0 < iVar2) {
      uVar4 = FUN_001577b0((double)param_2);
      auVar5 = FUN_00108ac0(uVar4,param_1,0xef);
      return auVar5;
    }
  }
  return auVar5;
}

