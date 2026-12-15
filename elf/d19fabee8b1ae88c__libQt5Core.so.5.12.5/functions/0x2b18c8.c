// 功能：功能未能确认；可见对 QMessageLogger::warning、QAbstractItemModel::beginResetModel 的调用。
// rea decompile_all
// name: FUN_002b18c8
// address: 0x2b18c8
// body: available
// range: 0x2b18c8-0x2b1a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b18c8(long param_1,undefined8 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  long *plVar6;
  QAbstractItemModel *this;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  char local_20 [24];
  char *local_8;
  
  if (((param_3 >= 0 && param_4 < 0) == param_3 < 0) &&
     (lVar4 = FUN_002b75e0(param_1 + 0xa8), lVar4 != *(long *)(param_1 + 0xa8))) {
    plVar7 = *(long **)(lVar4 + 0x28);
    if (param_5 == 2) {
      plVar8 = plVar7 + 2;
      plVar6 = plVar7;
    }
    else {
      plVar8 = plVar7 + 3;
      plVar6 = plVar7 + 1;
    }
    if (*(int *)(*plVar8 + 4) <= param_4) {
      param_4 = *(int *)(*plVar8 + 4) + -1;
    }
    iVar1 = (param_4 - param_3) + 1;
    FUN_002b8090(plVar8,param_3,iVar1);
    uVar9 = 0;
    iVar2 = *(int *)(*plVar6 + 4);
    if (*(int *)(*plVar8 + 4) < iVar2) {
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      local_8 = "default";
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      QMessageLogger::warning
                (local_20,"QSortFilterProxyModel: inconsistent changes reported by source model");
      this = *(QAbstractItemModel **)(param_1 + 8);
      QAbstractItemModel::beginResetModel(this);
      FUN_002b160c(param_1,param_2);
      QAbstractItemModel::endResetModel(this);
    }
    else {
      for (; (int)uVar9 < iVar2; uVar9 = uVar9 + 1) {
        piVar5 = (int *)FUN_001f3238(plVar6,uVar9 & 0xffffffff);
        iVar3 = *piVar5;
        if (param_3 <= iVar3) {
          FUN_0019a7a4(plVar6);
          *(int *)(*plVar6 + uVar9 * 4 + *(long *)(*plVar6 + 0x10)) = iVar3 - iVar1;
        }
      }
      FUN_002b1178(param_1,plVar6,plVar8);
      FUN_002b1690(param_1,param_2,plVar7,param_5,param_3,param_4,iVar1,1);
    }
  }
  return;
}

