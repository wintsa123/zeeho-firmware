// 功能：功能未能确认；可见对 QAbstractItemModelPrivate::Persistent::insertMultiAtEnd 的调用。
// rea decompile_all
// name: QAbstractItemModel::changePersistentIndexList
// address: 0x29c288
// body: available
// range: 0x29c288-0x29c45b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractItemModel::changePersistentIndexList(QList<QModelIndex> const&, QList<QModelIndex>
   const&) */

void __thiscall
QAbstractItemModel::changePersistentIndexList
          (QAbstractItemModel *this,QList *param_1,QList *param_2)

{
  long *plVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  undefined4 *local_10;
  undefined8 *local_8;
  
  lVar10 = *(long *)(this + 8);
  if (*(int *)(*(long *)(lVar10 + 0x78) + 0x14) != 0) {
    local_10 = &QArrayData::shared_null;
    iVar4 = FUN_001943e0(param_2);
    if (0 < iVar4) {
                    /* try { // try from 0029c2ec to 0029c433 has its CatchHandler @ 0029c45c */
      FUN_002a11e0(&local_10,DAT_0035fdec,iVar4,0);
    }
    cVar3 = FUN_0019a450(local_10);
    puVar2 = local_10;
    if ((cVar3 == '\0') && (puVar5 = (undefined4 *)FUN_002a11cc(0,2), puVar2 != puVar5)) {
      *(byte *)((long)local_10 + 0xb) = *(byte *)((long)local_10 + 0xb) | 0x80;
    }
    plVar1 = (long *)(lVar10 + 0x78);
    for (lVar8 = 0; iVar4 = FUN_001943e0(param_1), (int)lVar8 < iVar4; lVar8 = lVar8 + 1) {
      uVar11 = *(undefined8 *)
                (*(long *)param_1 + (*(int *)(*(long *)param_1 + 8) + lVar8) * 8 + 0x10);
      cVar3 = FUN_002a03e8(uVar11,*(undefined8 *)
                                   (*(long *)param_2 + (*(int *)(*(long *)param_2 + 8) + lVar8) * 8
                                   + 0x10));
      if (cVar3 == '\0') {
        lVar6 = FUN_002a09dc(plVar1,uVar11);
        if (lVar6 != *plVar1) {
          local_8 = *(undefined8 **)(lVar6 + 0x28);
          FUN_002a07e0(plVar1,lVar6);
          puVar9 = local_8;
          puVar7 = *(undefined8 **)
                    (*(long *)param_2 + (*(int *)(*(long *)param_2 + 8) + lVar8) * 8 + 0x10);
          uVar11 = puVar7[1];
          *local_8 = *puVar7;
          local_8[1] = uVar11;
          local_8[2] = puVar7[2];
          cVar3 = FUN_002a03c0(local_8);
          if (cVar3 == '\0') {
            puVar9[4] = 0;
          }
          else {
            FUN_002a1374(&local_10,&local_8);
          }
        }
      }
    }
    for (puVar9 = (undefined8 *)((long)local_10 + *(long *)(local_10 + 4));
        puVar7 = (undefined8 *)FUN_002a05d4(&local_10), puVar9 != puVar7; puVar9 = puVar9 + 1) {
      QAbstractItemModelPrivate::Persistent::insertMultiAtEnd
                ((Persistent *)(lVar10 + 0x78),(QModelIndex *)*puVar9,
                 (QPersistentModelIndexData *)*puVar9);
    }
    FUN_002a1124(&local_10);
  }
  return;
}

