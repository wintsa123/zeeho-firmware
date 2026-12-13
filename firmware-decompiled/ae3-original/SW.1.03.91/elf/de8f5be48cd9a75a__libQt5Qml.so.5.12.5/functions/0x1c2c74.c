// 功能：功能未能确认；可见对 QString::toUtf8_helper、QQmlAdaptorModel::rowAt 的调用。
// rea decompile_all
// name: FUN_001c2c74
// address: 0x1c2c74
// body: available
// range: 0x1c2c74-0x1c2de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QVariant *
FUN_001c2c74(QVariant *param_1,long param_2,QQmlAdaptorModel *param_3,int param_4,QString *param_5)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long *plVar5;
  QModelIndex *pQVar6;
  long lVar7;
  code *pcVar8;
  code *pcVar9;
  undefined1 auStack_18 [24];
  
  QString::toUtf8_helper(param_5);
  plVar5 = (long *)FUN_001c278c(param_2 + 0x80,auStack_18,0);
  lVar7 = *plVar5;
  FUN_001b9960(auStack_18);
  if (*(long *)(param_2 + 0x80) == lVar7) {
    cVar1 = QString::operator==(param_5,0x10,"hasModelChildren");
    if (cVar1 == '\0') {
      *(undefined8 *)param_1 = 0;
      *(undefined4 *)(param_1 + 8) = 0x80000000;
    }
    else {
      plVar5 = *(long **)(param_3 + 8);
      pcVar9 = *(code **)(*plVar5 + 0x60);
      pcVar8 = *(code **)(*plVar5 + 0x88);
      uVar3 = QQmlAdaptorModel::rowAt(param_3,param_4);
      uVar4 = QQmlAdaptorModel::columnAt(param_3,param_4);
      pQVar6 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(param_3 + 0x30));
      (*pcVar9)(auStack_18,plVar5,uVar3,uVar4,pQVar6);
      bVar2 = (bool)(*pcVar8)(plVar5,auStack_18);
      QVariant::QVariant(param_1,bVar2);
    }
  }
  else {
    plVar5 = *(long **)(param_3 + 8);
    pcVar8 = *(code **)(*plVar5 + 0x60);
    uVar3 = QQmlAdaptorModel::rowAt(param_3,param_4);
    uVar4 = QQmlAdaptorModel::columnAt(param_3,param_4);
    pQVar6 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(param_3 + 0x30));
    (*pcVar8)(auStack_18,plVar5,uVar3,uVar4,pQVar6);
    FUN_001c02e4(param_1,auStack_18,*(undefined4 *)(lVar7 + 0x18));
  }
  return param_1;
}

