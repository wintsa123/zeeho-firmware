// 功能：功能未能确认；检查条件 param_6 == 2。
// rea decompile_all
// name: FUN_002b4ca4
// address: 0x2b4ca4
// body: available
// range: 0x2b4ca4-0x2b4ea3 inclusive
// range: 0x2b4ec8-0x2b4ef7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002b4ca4(undefined8 param_1,long param_2,long *param_3,long *param_4,undefined8 param_5,
            int param_6)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  long *plVar6;
  int iVar7;
  int local_14;
  undefined4 *local_10;
  undefined4 *local_8;
  
  plVar6 = *(long **)(param_2 + 8);
  local_10 = &QArrayData::shared_null;
  for (iVar7 = 0; iVar7 < *(int *)(*param_4 + 4); iVar7 = iVar7 + 1) {
    puVar4 = (undefined4 *)FUN_001f3238(param_4,iVar7);
    uVar1 = *puVar4;
    local_8 = (undefined4 *)CONCAT44(local_8._4_4_,uVar1);
    if (param_6 == 2) {
                    /* try { // try from 002b4d2c to 002b4d67 has its CatchHandler @ 002b4ec0 */
      cVar3 = FUN_002b0644(param_2,uVar1,param_5);
    }
    else {
      cVar3 = (**(code **)(*plVar6 + 0x1a0))(plVar6,uVar1,param_5);
    }
    if (cVar3 != '\x01') {
      FUN_001f3d3c(&local_10,&local_8);
    }
  }
  local_8 = &QArrayData::shared_null;
  local_14 = 0;
  iVar7 = *(int *)(*param_3 + 4);
  while( true ) {
    iVar2 = local_14;
    if (iVar7 <= local_14) break;
    piVar5 = (int *)FUN_001f3238(param_3,local_14);
    if (*piVar5 == -1) {
      if (param_6 == 2) {
                    /* try { // try from 002b4ddc to 002b4e9f has its CatchHandler @ 002b4ea4 */
        cVar3 = FUN_002b0644(param_2,iVar2,param_5);
      }
      else {
        cVar3 = (**(code **)(*plVar6 + 0x1a0))(plVar6,iVar2,param_5);
      }
      if (cVar3 != '\0') {
        FUN_001f3d3c(&local_8,&local_14);
      }
    }
    local_14 = local_14 + 1;
  }
  if ((local_10[1] != 0) || (local_8[1] != 0)) {
    FUN_002b49f0(param_2,param_3,param_4,&local_10,param_5,param_6,1);
    if (param_6 == 2) {
      FUN_002b23cc(param_2,&local_8,param_5);
    }
    FUN_002b1308(param_2,param_3,param_4,&local_8,param_5,param_6,1);
  }
  FUN_002b1e9c(param_1,&local_10);
  FUN_001f3978(&local_8);
  FUN_001f3978(&local_10);
  return param_1;
}

