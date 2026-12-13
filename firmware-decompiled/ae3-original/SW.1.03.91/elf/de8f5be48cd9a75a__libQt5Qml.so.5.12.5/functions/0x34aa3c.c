// 功能：调用 QQmlInstanceModel::countChanged 处理状态变化。
// rea decompile_all
// name: FUN_0034aa3c
// address: 0x34aa3c
// body: available
// range: 0x34aa3c-0x34abc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034aa3c(QQmlInstanceModel *param_1)

{
  int iVar1;
  char cVar2;
  long lVar3;
  QString *pQVar4;
  int iVar5;
  long lVar6;
  undefined8 *local_30;
  undefined8 *local_28;
  QQmlChangeSet aQStack_20 [24];
  int local_8;
  
  lVar6 = *(long *)(*(long *)(param_1 + 0x28) + 8);
  if (*(long *)(lVar6 + 0x1e0) != 0) {
    if (param_1[0x5c] != (QQmlInstanceModel)0x0) {
      cVar2 = operator==((QString *)(param_1 + 0x40),(QString *)(lVar6 + 0x220));
      if (cVar2 != '\0') {
        return;
      }
      QString::operator=((QString *)(param_1 + 0x40),(QString *)(lVar6 + 0x220));
    }
    iVar1 = *(int *)(param_1 + 0x58);
    lVar3 = *(long *)(*(long *)(lVar6 + 0x240) + 8);
    *(undefined4 *)(param_1 + 0x58) = 1;
    FUN_00354bf8(lVar3 + 0x88,param_1 + 0x10);
    for (iVar5 = 1; iVar5 < *(int *)(lVar6 + 0x22c); iVar5 = iVar5 + 1) {
      pQVar4 = (QString *)FUN_001c02cc(*(long *)(lVar6 + 0x1e0) + 0x38,iVar5 + -1);
      cVar2 = operator==((QString *)(param_1 + 0x40),pQVar4);
      if (cVar2 != '\0') {
        *(int *)(param_1 + 0x58) = iVar5;
        break;
      }
    }
    FUN_00354bf8(*(long *)(*(long *)(lVar6 + (long)*(int *)(param_1 + 0x58) * 8 + 0x238) + 8) + 0x88
                 ,param_1 + 0x10);
    if (*(int *)(param_1 + 0x58) != iVar1) {
      local_28 = &QArrayData::shared_null;
      local_30 = &QArrayData::shared_null;
      FUN_001bc5c0(lVar6 + 0xe0,iVar1,*(int *)(param_1 + 0x58),(QVector *)&local_30,
                   (QVector *)&local_28);
      QQmlChangeSet::QQmlChangeSet(aQStack_20);
      QQmlChangeSet::move(aQStack_20,(QVector *)&local_30,(QVector *)&local_28);
      cVar2 = FUN_00354894(aQStack_20);
      if (cVar2 == '\0') {
        QQmlInstanceModel::modelUpdated(param_1,aQStack_20,false);
      }
      if (local_8 != 0) {
        QQmlInstanceModel::countChanged(param_1);
      }
      QQmlChangeSet::~QQmlChangeSet(aQStack_20);
      FUN_001b8a08((QVector *)&local_28);
      FUN_001b8a08((QVector *)&local_30);
    }
  }
  return;
}

