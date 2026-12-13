// 功能：调用 QAbstractItemModel::dataChanged 处理状态变化。
// rea decompile_all
// name: FUN_00343a60
// address: 0x343a60
// body: available
// range: 0x343a60-0x343ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00343a60(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  char cVar3;
  _func_void_Node_ptr *p_Var4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  QModelIndex *pQVar10;
  int iVar11;
  undefined8 uVar12;
  void *pvVar13;
  ulong uVar14;
  long lVar15;
  _func_void_Node_ptr *local_48;
  long local_40;
  undefined8 *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulong local_20;
  long local_18;
  undefined8 local_10;
  undefined8 *local_8;
  
  local_48 = (_func_void_Node_ptr *)&QHashData::shared_null;
  for (lVar9 = 0; (int)lVar9 < *param_2; lVar9 = lVar9 + 1) {
    local_18 = *(long *)(*(long *)(param_2 + 2) + lVar9 * 8);
    local_38 = (undefined8 *)CONCAT44(local_38._4_4_,*(undefined4 *)(local_18 + 0x38));
    local_20 = 0;
    local_10 = (QModelIndex *)CONCAT44((int)lVar9,0xffffffff);
    local_8 = &QArrayData::shared_null;
    FUN_00347190(&local_48,&local_38,&local_20);
    FUN_001f5d2c(&local_8);
  }
  for (lVar9 = 0; iVar8 = (int)lVar9, iVar8 < *param_1; lVar9 = lVar9 + 1) {
    uVar14 = *(ulong *)(*(long *)(param_1 + 2) + lVar9 * 8);
    local_38 = (undefined8 *)CONCAT44(local_38._4_4_,*(undefined4 *)(uVar14 + 0x38));
    p_Var4 = (_func_void_Node_ptr *)FUN_003472b8(&local_48,&local_38);
    FUN_003470bc(&local_48);
    if (p_Var4 == local_48) {
      local_18 = 0;
      local_10 = (QModelIndex *)CONCAT44(0xffffffff,iVar8);
      local_8 = &QArrayData::shared_null;
      local_20 = uVar14;
      FUN_00347190(&local_48,&local_38,&local_20);
      FUN_001f5d2c(&local_8);
    }
    else {
      *(ulong *)(p_Var4 + 0x10) = uVar14;
      *(int *)(p_Var4 + 0x20) = iVar8;
    }
  }
  pQVar10 = *(QModelIndex **)(param_2 + 6);
  iVar11 = 0;
  iVar8 = 0;
  uVar12 = 0;
  do {
    if (*param_2 <= iVar11) {
      FUN_00342fd4(*(undefined8 *)(param_1 + 4),*(undefined8 *)(param_2 + 4));
      *param_2 = 0;
      for (lVar9 = 0; (int)lVar9 < *param_1; lVar9 = lVar9 + 1) {
        lVar15 = *(long *)(*(long *)(param_1 + 2) + lVar9 * 8);
        local_20 = CONCAT44(local_20._4_4_,*(undefined4 *)(lVar15 + 0x38));
        lVar5 = FUN_003472b8(&local_48,&local_20);
        local_40 = *(long *)(lVar5 + 0x18);
        if (local_40 == 0) {
          uVar1 = *(undefined4 *)(lVar15 + 0x38);
          pvVar13 = operator_new(0x48);
          local_40 = FUN_0033f230(pvVar13,uVar1);
        }
        FUN_0034388c(&local_38,lVar15,*(undefined8 *)(param_1 + 4),local_40,
                     *(undefined8 *)(param_2 + 4));
        puVar2 = local_38;
        local_38 = &QArrayData::shared_null;
        local_20 = *(ulong *)(lVar5 + 0x28);
        *(undefined8 **)(lVar5 + 0x28) = puVar2;
        FUN_001f5d2c(&local_20);
        FUN_001f5d2c(&local_38);
        FUN_00346698(param_2,*param_2,&local_40);
      }
      FUN_0033ee38(param_2,0,0xffffffff);
      for (lVar9 = 0; (int)lVar9 < *param_2; lVar9 = lVar9 + 1) {
        lVar5 = FUN_0033ee1c(*(undefined8 *)(*(long *)(param_2 + 2) + lVar9 * 8));
        if (lVar5 != 0) {
          FUN_00340d70();
        }
      }
      iVar8 = 0;
      for (uVar14 = 0; iVar11 = (int)uVar14, iVar11 < *param_2; uVar14 = uVar14 + 1) {
        local_20 = CONCAT44(local_20._4_4_,
                            *(undefined4 *)(*(long *)(*(long *)(param_2 + 2) + uVar14 * 8) + 0x38));
        lVar9 = FUN_003472b8(&local_48,&local_20);
        iVar6 = iVar8 + *(int *)(lVar9 + 0x20);
        *(int *)(lVar9 + 0x20) = iVar6;
        if (iVar6 != *(int *)(lVar9 + 0x24)) {
          if (pQVar10 != (QModelIndex *)0x0) {
            iVar6 = (int)&local_20;
            if (*(int *)(lVar9 + 0x24) == -1) {
              local_20 = 0xffffffffffffffff;
              local_18 = 0;
              local_10 = (QModelIndex *)0x0;
              QAbstractItemModel::beginInsertRows(pQVar10,iVar6,iVar11);
              QAbstractItemModel::endInsertRows();
            }
            else {
              local_38 = (undefined8 *)0xffffffffffffffff;
              uStack_30 = 0;
              local_28 = 0;
              local_20 = 0xffffffffffffffff;
              local_18 = 0;
              local_10 = (QModelIndex *)0x0;
              QAbstractItemModel::beginMoveRows
                        (pQVar10,(int)&local_38,iVar11,(QModelIndex *)(uVar14 & 0xffffffff),iVar6);
              QAbstractItemModel::endMoveRows();
            }
          }
          iVar8 = iVar8 + 1;
          uVar12 = 1;
        }
        if ((*(int *)(lVar9 + 0x24) != -1) && (*(int *)(*(long *)(lVar9 + 0x28) + 4) != 0)) {
          local_20 = uVar14 & 0xffffffff;
          local_18 = 0;
          local_10 = pQVar10;
          if (pQVar10 != (QModelIndex *)0x0) {
            QAbstractItemModel::dataChanged(pQVar10,(QModelIndex *)&local_20,(QVector *)&local_20);
          }
          uVar12 = 1;
        }
      }
      cVar3 = FUN_001b88e8(local_48 + 0x10);
      if (cVar3 == '\0') {
        QHashData::free_helper(local_48);
      }
      return uVar12;
    }
    local_20 = CONCAT44(local_20._4_4_,
                        *(undefined4 *)(*(long *)(*(long *)(param_2 + 2) + (long)iVar11 * 8) + 0x38)
                       );
    lVar9 = FUN_003472b8(&local_48,&local_20);
    *(int *)(lVar9 + 0x24) = *(int *)(lVar9 + 0x24) - iVar8;
    if (*(long *)(lVar9 + 0x10) == 0) {
      if (pQVar10 != (QModelIndex *)0x0) {
        local_20 = 0xffffffffffffffff;
        local_18 = 0;
        local_10 = (QModelIndex *)0x0;
        QAbstractItemModel::beginRemoveRows(pQVar10,(int)&local_20,iVar11);
      }
      FUN_00341820(*(undefined8 *)(lVar9 + 0x18),*(undefined8 *)(param_2 + 4));
      uVar14 = 0;
      do {
        uVar7 = uVar14 & 0xffffffff;
        if (*param_2 <= (int)uVar14) goto LAB_00343c58;
        lVar5 = uVar14 * 8;
        uVar14 = uVar14 + 1;
      } while (*(long *)(*(long *)(param_2 + 2) + lVar5) != *(long *)(lVar9 + 0x18));
      FUN_00346728(param_2,uVar7,1);
LAB_00343c58:
      pvVar13 = *(void **)(lVar9 + 0x18);
      if (pvVar13 != (void *)0x0) {
        FUN_0033f250(pvVar13);
        operator_delete(pvVar13);
      }
      if (pQVar10 != (QModelIndex *)0x0) {
        QAbstractItemModel::endRemoveRows();
      }
      iVar8 = iVar8 + 1;
      iVar11 = iVar11 + -1;
      uVar12 = 1;
    }
    iVar11 = iVar11 + 1;
  } while( true );
}

