// 功能：构造 QQmlTableInstanceModel 对象。
// rea decompile_all
// name: QQmlTableInstanceModel::QQmlTableInstanceModel
// address: 0x33b334
// body: available
// range: 0x33b334-0x33b463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlTableInstanceModel::QQmlTableInstanceModel(QQmlContext*, QObject*) */

void __thiscall
QQmlTableInstanceModel::QQmlTableInstanceModel
          (QQmlTableInstanceModel *this,QQmlContext *param_1,QObject *param_2)

{
  Data *pDVar1;
  Data *pDVar2;
  char cVar3;
  QObjectPrivate *this_00;
  undefined8 uVar4;
  QQmlContext *this_01;
  long lVar5;
  QQmlDelegateModelItemMetaType *this_02;
  Data *pDVar6;
  ExecutionEngine *pEVar7;
  Data *local_8;
  
  this_00 = operator_new(0x70);
  QObjectPrivate::QObjectPrivate(this_00,0x50c05);
  QObject::QObject((QObject *)this,this_00,param_2);
  *(undefined ***)this = &PTR_metaObject_003fae68;
  QQmlAdaptorModel::QQmlAdaptorModel((QQmlAdaptorModel *)(this + 0x10));
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  if (param_1 == (QQmlContext *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)param_1);
  }
  *(undefined8 *)(this + 0x78) = uVar4;
  *(QQmlContext **)(this + 0x80) = param_1;
  this_01 = (QQmlContext *)FUN_001c2f98(this + 0x78);
  lVar5 = QQmlContext::engine(this_01);
  pEVar7 = *(ExecutionEngine **)(lVar5 + 0x10);
  local_8 = (Data *)&QListData::shared_null;
  this_02 = operator_new(0x48);
  QQmlDelegateModelItemMetaType::QQmlDelegateModelItemMetaType
            (this_02,pEVar7,(QQmlDelegateModel *)0x0,(QStringList *)&local_8);
  *(QQmlDelegateModelItemMetaType **)(this + 0x88) = this_02;
  cVar3 = FUN_001b88e8(local_8);
  pDVar2 = local_8;
  if (cVar3 == '\0') {
    pDVar1 = local_8 + (long)*(int *)(local_8 + 8) * 8 + 0x10;
    pDVar6 = local_8 + (long)*(int *)(local_8 + 0xc) * 8 + 0x10;
    while (pDVar1 != pDVar6) {
      pDVar6 = pDVar6 + -8;
      FUN_001be5ec(pDVar6);
    }
    QListData::dispose(pDVar2);
  }
  *(undefined8 **)(this + 0x90) = &QHashData::shared_null;
  *(undefined8 **)(this + 0x98) = &QListData::shared_null;
  *(undefined8 **)(this + 0xa0) = &QListData::shared_null;
  return;
}

