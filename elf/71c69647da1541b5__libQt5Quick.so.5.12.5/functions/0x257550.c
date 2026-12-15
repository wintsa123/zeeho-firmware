// 功能：功能未能确认；可见对 QtPrivate::QContainerImplHelper::mid 的调用。
// rea decompile_all
// name: FUN_00257550
// address: 0x257550
// body: available
// range: 0x257550-0x25765b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00257550(undefined8 *param_1,long *param_2,int param_3,int param_4)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int local_18;
  int local_14 [3];
  undefined8 *local_8;
  
  local_18 = param_4;
  local_14[0] = param_3;
  uVar3 = QtPrivate::QContainerImplHelper::mid(*(int *)(*param_2 + 4),local_14,&local_18);
  if (uVar3 < 2) {
    *param_1 = &QArrayData::shared_null;
  }
  else if (uVar3 == 2) {
    FUN_002571e8(param_1,param_2);
  }
  else {
    local_8 = &QArrayData::shared_null;
    FUN_002572b8(&local_8,0,local_18,0);
    lVar5 = *param_2;
    lVar6 = (long)local_18;
    lVar4 = *(long *)(lVar5 + 0x10);
    lVar2 = (long)local_14[0];
    lVar1 = (long)local_14[0];
    FUN_00257494(&local_8);
    FUN_00255f90(lVar5 + lVar4 + lVar2 * 0x20,lVar5 + lVar4 + (lVar6 + lVar1) * 0x20,
                 (long)local_8 + local_8[2]);
    *(int *)((long)local_8 + 4) = local_18;
    *param_1 = local_8;
    local_8 = &QArrayData::shared_null;
    FUN_002570cc(&local_8);
  }
  return param_1;
}

