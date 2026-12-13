// 功能：功能未能确认；可见对 werase、_nc_Set_Current_Field 的调用。
// rea decompile_all
// name: _nc_Set_Form_Page
// address: 0x1081bc
// body: available
// range: 0x1081bc-0x10828f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x108250 to 0x103250 _nc_Set_Current_Field (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x108284 to 0x1079b0 FUN_001079b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 _nc_Set_Form_Page(long param_1,int param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  
  if (*(short *)(param_1 + 0x1c) == param_2) {
    uVar2 = 0;
  }
  else {
    lVar1 = *(long *)(param_1 + 0x30);
    if ((lVar1 == 0) && (lVar1 = *(long *)(param_1 + 0x28), lVar1 == 0)) {
      lVar1 = *(long *)(_SP + 0x90);
    }
    werase(lVar1);
    *(short *)(param_1 + 0x1c) = (short)param_2;
    lVar3 = *(long *)(*(long *)(param_1 + 0x40) +
                     (long)*(short *)(*(long *)(param_1 + 0x50) + (long)param_2 * 8 + 4) * 8);
    lVar1 = lVar3;
    while (((*(uint *)(lVar1 + 0x30) & 1) == 0 || (uVar2 = FUN_00105ce8(lVar1,0), (int)uVar2 == 0)))
    {
      lVar1 = *(long *)(lVar1 + 0x38);
      if (lVar3 == lVar1) {
        if (param_3 == 0) {
          uVar2 = FUN_001079b0(param_1);
          return uVar2;
        }
        uVar2 = _nc_Set_Current_Field(param_1,param_3);
        return uVar2;
      }
    }
  }
  return uVar2;
}

