// 功能：功能未能确认；可见对 QMessageLogger::warning、QDebug 的调用。
// rea decompile_all
// name: QAbstractItemModelPrivate::movePersistentIndexes
// address: 0x29b7fc
// body: available
// range: 0x29b7fc-0x29b98f inclusive
// range: 0x29b9b4-0x29b9cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractItemModelPrivate::movePersistentIndexes(QVector<QPersistentModelIndexData*> const&, int,
   QModelIndex const&, Qt::Orientation) */

void __thiscall
QAbstractItemModelPrivate::movePersistentIndexes
          (QAbstractItemModelPrivate *this,long *param_1,int param_2,undefined8 param_3,int param_5)

{
  Persistent *this_00;
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  int iVar7;
  QModelIndex *pQVar8;
  int iVar9;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar5 = *param_1;
  lVar4 = *(long *)(lVar5 + 0x10);
  puVar2 = (undefined8 *)FUN_002a05d4(param_1);
  for (puVar6 = (undefined8 *)(lVar5 + lVar4); puVar6 != puVar2; puVar6 = puVar6 + 1) {
    pQVar8 = (QModelIndex *)*puVar6;
    iVar9 = *(int *)pQVar8;
    iVar7 = *(int *)(pQVar8 + 4);
    if (param_5 == 2) {
      iVar9 = iVar9 + param_2;
    }
    else {
      iVar7 = iVar7 + param_2;
    }
    this_00 = (Persistent *)(this + 0x78);
    uVar3 = FUN_002a09dc(this_00,pQVar8);
    FUN_002a07e0(this_00,uVar3);
    (**(code **)(**(long **)(this + 8) + 0x60))(&local_60,*(long **)(this + 8),iVar9,iVar7,param_3);
    *(undefined8 *)pQVar8 = local_60;
    *(undefined8 *)(pQVar8 + 8) = uStack_58;
    *(undefined8 *)(pQVar8 + 0x10) = local_50;
    cVar1 = FUN_002a03c0(pQVar8);
    if (cVar1 == '\0') {
      local_20 = 2;
      uStack_18 = 0;
      local_8 = "default";
      local_10 = 0;
      QMessageLogger::warning();
                    /* try { // try from 0029b924 to 0029b94f has its CatchHandler @ 0029b9ac */
      uVar3 = FUN_0019f0fc(aQStack_38,"QAbstractItemModel::endMoveRows:  Invalid index (");
      uVar3 = FUN_0019f0d4(uVar3,iVar9);
      uVar3 = FUN_0019f0fc(uVar3,&DAT_0041ac0d);
      uVar3 = FUN_0019f0d4(uVar3,iVar7);
      uVar3 = FUN_0019f0fc(uVar3,") in model");
      FUN_002a04cc(aQStack_30,uVar3);
                    /* try { // try from 0029b970 to 0029b973 has its CatchHandler @ 0029b990 */
      ::operator<<(aQStack_28,aQStack_30,*(undefined8 *)(this + 8));
      QDebug::~QDebug(aQStack_28);
      QDebug::~QDebug(aQStack_30);
      QDebug::~QDebug(aQStack_38);
    }
    else {
      Persistent::insertMultiAtEnd(this_00,pQVar8,(QPersistentModelIndexData *)pQVar8);
    }
  }
  return;
}

