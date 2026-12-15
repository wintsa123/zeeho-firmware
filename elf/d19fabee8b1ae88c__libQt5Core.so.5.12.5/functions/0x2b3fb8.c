// 功能：功能未能确认；可见对 QAbstractItemModel::beginInsertRows、QAbstractItemModel::endInsertRows 的调用。
// rea decompile_all
// name: FUN_002b3fb8
// address: 0x2b3fb8
// body: available
// range: 0x2b3fb8-0x2b43f3 inclusive
// range: 0x2b4408-0x2b440b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b3fb8(long param_1,undefined8 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  ulong uVar7;
  code *pcVar8;
  long *plVar9;
  long *plVar10;
  QAbstractItemModel *this;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  int local_24;
  undefined4 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if ((param_3 >= 0 && param_4 < 0) != param_3 < 0) {
    return;
  }
  this = *(QAbstractItemModel **)(param_1 + 8);
  lVar5 = FUN_002b75e0(param_1 + 0xa8);
  if (*(long *)(param_1 + 0xa8) == lVar5) {
    cVar2 = FUN_002b0a9c(param_1,param_2);
    if (cVar2 != '\0') {
      lVar5 = FUN_002b264c(param_1,param_2);
      plVar9 = *(long **)(lVar5 + 0x28);
      (**(code **)(*(long *)this + 0x180))((QModelIndex *)&local_20,this,param_2);
      iVar4 = *(int *)(*plVar9 + 4);
      if (0 < iVar4) {
        QAbstractItemModel::beginInsertRows(this,(QModelIndex *)&local_20,0,iVar4 + -1);
        QAbstractItemModel::endInsertRows(this);
      }
      iVar4 = *(int *)(plVar9[1] + 4);
      if (0 < iVar4) {
        QAbstractItemModel::beginInsertColumns(this,(QModelIndex *)&local_20,0,iVar4 + -1);
        QAbstractItemModel::endInsertColumns(this);
      }
    }
  }
  else {
    plVar9 = *(long **)(lVar5 + 0x28);
    if (param_5 == 2) {
      plVar13 = plVar9 + 2;
      plVar12 = plVar9;
    }
    else {
      plVar13 = plVar9 + 3;
      plVar12 = plVar9 + 1;
    }
    iVar4 = (param_4 - param_3) + 1;
    iVar3 = *(int *)(*plVar13 + 4);
    FUN_002b1690(param_1,param_2,plVar9,param_5,param_3,param_4,iVar4,0);
    if (*(int *)(*plVar13 + 4) < param_3) {
      local_20 = (undefined4 *)0x2;
      uStack_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::warning
                ((char *)&local_20,
                 "QSortFilterProxyModel: invalid inserted rows reported by source model");
      FUN_002b160c(param_1,param_2);
    }
    else {
      local_20 = (undefined4 *)CONCAT44(local_20._4_4_,0xffffffff);
      lVar5 = FUN_002b8040(plVar13);
      FUN_002b8268(plVar13,lVar5 + (long)param_3 * 4,iVar4,&local_20);
      if (param_3 < iVar3) {
        iVar3 = *(int *)(*plVar12 + 4);
        for (uVar7 = 0; (int)uVar7 < iVar3; uVar7 = uVar7 + 1) {
          piVar6 = (int *)FUN_001f3238(plVar12,uVar7 & 0xffffffff);
          iVar1 = *piVar6;
          if (param_3 <= iVar1) {
            FUN_0019a7a4(plVar12);
            *(int *)(*plVar12 + uVar7 * 4 + *(long *)(*plVar12 + 0x10)) = iVar4 + iVar1;
          }
        }
        FUN_002b1178(param_1,plVar12,plVar13);
      }
      local_20 = &QArrayData::shared_null;
      for (local_24 = param_3; local_24 <= param_4; local_24 = local_24 + 1) {
        if (param_5 == 2) {
                    /* try { // try from 002b4250 to 002b43e7 has its CatchHandler @ 002b43f4 */
          cVar2 = FUN_002b0644(param_1,local_24,param_2);
        }
        else {
          cVar2 = (**(code **)(*(long *)this + 0x1a0))(this,local_24,param_2);
        }
        if (cVar2 != '\0') {
          FUN_001f3d3c(&local_20,&local_24);
        }
      }
      iVar3 = (**(code **)(**(long **)(param_1 + 0xa0) + 0x78))(*(long **)(param_1 + 0xa0),param_2);
      if (iVar4 == iVar3) {
        if (param_5 == 1) {
          plVar10 = plVar9 + 2;
          plVar11 = plVar9;
        }
        else {
          plVar11 = plVar9 + 1;
          plVar10 = plVar9 + 3;
        }
        if (*(int *)(*plVar10 + 4) == 0) {
          lVar5 = **(long **)(param_1 + 0xa0);
          if (param_5 == 1) {
            pcVar8 = *(code **)(lVar5 + 0x78);
          }
          else {
            pcVar8 = *(code **)(lVar5 + 0x80);
          }
          iVar4 = (*pcVar8)(*(long **)(param_1 + 0xa0),param_2);
          FUN_001f3d14(plVar10,iVar4);
          for (local_24 = 0; local_24 < iVar4; local_24 = local_24 + 1) {
            if (param_5 == 1) {
              cVar2 = FUN_002b0644(param_1,local_24,param_2);
            }
            else {
              cVar2 = (**(code **)(*(long *)this + 0x1a0))(this,local_24,param_2);
            }
            if (cVar2 != '\0') {
              FUN_001f3d3c(plVar11,&local_24);
            }
          }
          if (param_5 == 1) {
            FUN_002b23cc(param_1,plVar11,param_2);
          }
          FUN_002b1178(param_1,plVar11,plVar10);
        }
      }
      if (param_5 == 2) {
        FUN_002b23cc(param_1,&local_20,param_2);
      }
      FUN_002b1308(param_1,plVar13,plVar12,&local_20,param_2,param_5,1);
      FUN_001f3978(&local_20);
    }
  }
  return;
}

