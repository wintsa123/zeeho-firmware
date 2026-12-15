// 功能：功能未能确认；检查条件 param_3 == 3。
// rea decompile_all
// name: FUN_0044ec34
// address: 0x44ec34
// body: available
// range: 0x44ec34-0x44ed73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0044ec34(undefined4 param_1,ulong param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int local_28;
  undefined4 local_4;
  
  FUN_0044e670(DAT_004ce700);
  uVar3 = FUN_0044ebdc();
  if (DAT_004cb588 != 0) {
    fprintf(stderr,"insert_point on entry (addr=0x%08lx, len=%d)\n",param_2,param_3);
  }
  iVar1 = FUN_00427000(param_1);
  local_28 = param_3;
  if (iVar1 == 3) {
    if (param_3 == 3) {
      local_28 = 2;
    }
    local_4 = FUN_00455604(3,param_2,local_28,1,uVar3);
  }
  else {
    iVar2 = FUN_00455ed0(param_2,param_3);
    if (iVar2 == 0) {
      local_4 = 0xffffffff;
    }
    else {
      local_4 = FUN_00455880(iVar1,param_2,param_3,1,uVar3);
    }
  }
  if (DAT_004cb588 != 0) {
    FUN_00455ad4(uVar3,"insert_point",param_2,local_28,iVar1);
  }
  return local_4;
}

