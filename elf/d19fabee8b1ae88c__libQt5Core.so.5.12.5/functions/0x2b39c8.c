// 功能：调用 QAbstractItemModel::headerDataChanged 处理状态变化。
// rea decompile_all
// name: FUN_002b39c8
// address: 0x2b39c8
// body: available
// range: 0x2b39c8-0x2b3b33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b39c8(long param_1,int param_2,int param_3,int param_4)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int *piVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  QAbstractItemModel *pQVar11;
  undefined4 *local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  pQVar11 = *(QAbstractItemModel **)(param_1 + 8);
  local_18 = (undefined4 *)0xffffffffffffffff;
  uStack_10 = 0;
  local_8 = 0;
  lVar4 = FUN_002b264c(param_1,&local_18);
  plVar1 = (long *)(*(long *)(lVar4 + 0x28) + 0x18);
  if (param_2 == 2) {
    plVar1 = (long *)(*(long *)(lVar4 + 0x28) + 0x10);
  }
  local_18 = &QArrayData::shared_null;
                    /* try { // try from 002b3a34 to 002b3b0f has its CatchHandler @ 002b3b34 */
  FUN_002b7fc8(&local_18,(param_4 - param_3) + 1);
  lVar4 = *plVar1;
  lVar8 = *(long *)(lVar4 + 0x10);
  for (piVar7 = (int *)(lVar4 + lVar8 + (long)param_3 * 4);
      piVar7 != (int *)(lVar4 + lVar8 + (long)param_4 * 4 + 4); piVar7 = piVar7 + 1) {
    if (*piVar7 != -1) {
      FUN_001f3d3c(&local_18,piVar7);
    }
  }
  uVar5 = FUN_002b8040(&local_18);
  uVar6 = FUN_002b806c(&local_18);
  FUN_002b22b4(uVar5,uVar6);
  iVar9 = 0;
  iVar2 = local_18[1];
  do {
    if (iVar2 <= iVar9) {
      FUN_001f3978(&local_18);
      return;
    }
    piVar7 = (int *)FUN_001f3238(&local_18,iVar9);
    iVar3 = *piVar7;
    iVar10 = iVar3;
    while (iVar9 = iVar9 + 1, iVar9 != iVar2) {
      piVar7 = (int *)FUN_001f3238(&local_18,iVar9);
      if (*piVar7 != iVar10 + 1) break;
      iVar10 = *piVar7;
    }
    QAbstractItemModel::headerDataChanged(pQVar11,param_2,iVar3,iVar10);
  } while( true );
}

