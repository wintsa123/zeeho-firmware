// 功能：调用 QAbstractItemModel::dataChanged 处理状态变化。
// rea decompile_all
// name: QQmlListModel::sync
// address: 0x344bcc
// body: available
// range: 0x344bcc-0x3450c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlListModel::sync(QQmlListModel*, QQmlListModel*) */

undefined8 QQmlListModel::sync(QQmlListModel *param_1,QQmlListModel *param_2)

{
  QQmlListModel *pQVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  char cVar5;
  long lVar6;
  _func_void_Node_ptr *p_Var7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  void *pvVar14;
  undefined8 uVar15;
  long lVar16;
  _func_void_Node_ptr *local_40;
  undefined8 *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulong local_20;
  long local_18;
  undefined8 local_10;
  undefined8 *local_8;
  
  if (*(long *)(param_1 + 0x48) != *(long *)(param_2 + 0x48)) {
    FUN_00282010(&local_20,param_1 + 0x48);
    uVar9 = *(ulong *)(param_2 + 0x48);
    *(ulong *)(param_2 + 0x48) = local_20;
    local_20 = uVar9;
    FUN_00275284(&local_20);
  }
  pQVar1 = param_2 + 0x40;
  lVar13 = 0;
  local_40 = (_func_void_Node_ptr *)&QHashData::shared_null;
  while( true ) {
    lVar6 = *(long *)pQVar1;
    if (*(int *)(lVar6 + 4) <= (int)lVar13) break;
    local_18 = *(long *)(lVar6 + lVar13 * 8 + *(long *)(lVar6 + 0x10));
    local_38 = (undefined8 *)CONCAT44(local_38._4_4_,*(undefined4 *)(local_18 + 0x18));
    local_20 = 0;
    local_10 = (QQmlListModel *)CONCAT44((int)lVar13,0xffffffff);
    lVar13 = lVar13 + 1;
    local_8 = &QArrayData::shared_null;
    FUN_00347d3c(&local_40,&local_38,&local_20);
    FUN_001f5d2c(&local_8);
  }
  lVar13 = 0;
  while( true ) {
    lVar6 = *(long *)(param_1 + 0x40);
    iVar11 = (int)lVar13;
    if (*(int *)(lVar6 + 4) <= iVar11) break;
    uVar9 = *(ulong *)(lVar6 + lVar13 * 8 + *(long *)(lVar6 + 0x10));
    local_38 = (undefined8 *)CONCAT44(local_38._4_4_,*(undefined4 *)(uVar9 + 0x18));
    p_Var7 = (_func_void_Node_ptr *)FUN_00347e64(&local_40,&local_38);
    FUN_00347c68(&local_40);
    if (p_Var7 == local_40) {
      local_10 = (QQmlListModel *)CONCAT44(0xffffffff,iVar11);
      local_18 = 0;
      local_8 = &QArrayData::shared_null;
      local_20 = uVar9;
      FUN_00347d3c(&local_40,&local_38,&local_20);
      FUN_001f5d2c(&local_8);
    }
    else {
      *(ulong *)(p_Var7 + 0x10) = uVar9;
      *(int *)(p_Var7 + 0x20) = iVar11;
    }
    lVar13 = lVar13 + 1;
  }
  iVar11 = 0;
  uVar15 = 0;
  for (iVar12 = 0; lVar13 = *(long *)pQVar1, iVar12 < *(int *)(lVar13 + 4); iVar12 = iVar12 + 1) {
    local_20 = CONCAT44(local_20._4_4_,
                        *(undefined4 *)
                         (*(long *)(lVar13 + *(long *)(lVar13 + 0x10) + (long)iVar12 * 8) + 0x18));
    lVar13 = FUN_00347e64(&local_40,&local_20);
    *(int *)(lVar13 + 0x24) = *(int *)(lVar13 + 0x24) - iVar11;
    if (*(long *)(lVar13 + 0x10) == 0) {
      local_20 = 0xffffffffffffffff;
      local_18 = 0;
      local_10 = (QQmlListModel *)0x0;
      QAbstractItemModel::beginRemoveRows(param_2,(int)&local_20,iVar12);
      FUN_003484e4(pQVar1,iVar12,1);
      QAbstractItemModel::endRemoveRows();
      if (*(long **)(lVar13 + 0x18) != (long *)0x0) {
        (**(code **)(**(long **)(lVar13 + 0x18) + 0x20))();
      }
      iVar11 = iVar11 + 1;
      iVar12 = iVar12 + -1;
      uVar15 = 1;
    }
  }
  FUN_00347a3c(pQVar1,0,*(uint *)(lVar13 + 8) & 0x7fffffff,0);
  lVar13 = 0;
  do {
    lVar6 = *(long *)(param_1 + 0x40);
    if (*(int *)(lVar6 + 4) <= (int)lVar13) {
      uVar9 = 0;
      iVar11 = 0;
      while( true ) {
        lVar13 = *(long *)pQVar1;
        iVar12 = (int)uVar9;
        if (*(int *)(lVar13 + 4) <= iVar12) break;
        local_20 = CONCAT44(local_20._4_4_,
                            *(undefined4 *)
                             (*(long *)(lVar13 + uVar9 * 8 + *(long *)(lVar13 + 0x10)) + 0x18));
        lVar13 = FUN_00347e64(&local_40,&local_20);
        iVar8 = iVar11 + *(int *)(lVar13 + 0x20);
        *(int *)(lVar13 + 0x20) = iVar8;
        if (iVar8 != *(int *)(lVar13 + 0x24)) {
          iVar8 = (int)&local_20;
          if (*(int *)(lVar13 + 0x24) == -1) {
            local_20 = 0xffffffffffffffff;
            local_18 = 0;
            local_10 = (QQmlListModel *)0x0;
            QAbstractItemModel::beginInsertRows(param_2,iVar8,iVar12);
            QAbstractItemModel::endInsertRows();
          }
          else {
            local_38 = (undefined8 *)0xffffffffffffffff;
            uStack_30 = 0;
            local_28 = 0;
            local_20 = 0xffffffffffffffff;
            local_18 = 0;
            local_10 = (QQmlListModel *)0x0;
            QAbstractItemModel::beginMoveRows
                      (param_2,(int)&local_38,iVar12,(QModelIndex *)(uVar9 & 0xffffffff),iVar8);
            QAbstractItemModel::endMoveRows();
          }
          iVar11 = iVar11 + 1;
          uVar15 = 1;
        }
        if ((*(int *)(lVar13 + 0x24) != -1) && (*(int *)(*(long *)(lVar13 + 0x28) + 4) != 0)) {
          uVar15 = 1;
          local_20 = uVar9 & 0xffffffff;
          local_18 = 0;
          local_10 = param_2;
          QAbstractItemModel::dataChanged(param_2,(QModelIndex *)&local_20,(QVector *)&local_20);
        }
        uVar9 = uVar9 + 1;
      }
      cVar5 = FUN_001b88e8(local_40 + 0x10);
      if (cVar5 == '\0') {
        QHashData::free_helper(local_40);
      }
      return uVar15;
    }
    lVar16 = *(long *)(lVar6 + lVar13 * 8 + *(long *)(lVar6 + 0x10));
    local_20 = CONCAT44(local_20._4_4_,*(undefined4 *)(lVar16 + 0x18));
    lVar6 = FUN_00347e64(&local_40,&local_20);
    pvVar14 = *(void **)(lVar6 + 0x18);
    if (pvVar14 == (void *)0x0) {
      uVar2 = *(undefined4 *)(lVar16 + 0x18);
      pvVar14 = operator_new(0x28);
      FUN_0033f430(pvVar14,param_2,uVar2);
    }
    FUN_00344988(&local_38,lVar16,pvVar14);
    puVar4 = local_38;
    local_38 = &QArrayData::shared_null;
    local_20 = *(ulong *)(lVar6 + 0x28);
    *(undefined8 **)(lVar6 + 0x28) = puVar4;
    FUN_001f5d2c(&local_20);
    FUN_001f5d2c(&local_38);
    uVar10 = *(int *)(*(long *)pQVar1 + 4) + 1;
    uVar3 = *(uint *)(*(long *)pQVar1 + 8) & 0x7fffffff;
    cVar5 = FUN_00347a1c(pQVar1);
    if (cVar5 == '\0') {
      lVar6 = (ulong)(uVar3 < uVar10) << 3;
LAB_00344f3c:
      iVar11 = *(int *)(*(long *)pQVar1 + 4);
      if (uVar3 < uVar10) {
        uVar10 = iVar11 + 1;
      }
      else {
        uVar10 = *(uint *)(*(long *)pQVar1 + 8) & 0x7fffffff;
      }
      FUN_00347a3c(pQVar1,iVar11,uVar10,lVar6);
    }
    else if (uVar3 < uVar10) {
      lVar6 = 8;
      goto LAB_00344f3c;
    }
    lVar6 = *(long *)pQVar1;
    lVar13 = lVar13 + 1;
    *(void **)(lVar6 + *(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 4) * 8) = pvVar14;
    *(int *)(*(long *)pQVar1 + 4) = *(int *)(*(long *)pQVar1 + 4) + 1;
  } while( true );
}

