// 功能：QQmlDelegateModelItemMetaType：初始化 MetaObject。
// rea decompile_all
// name: QQmlDelegateModelItemMetaType::initializeMetaObject
// address: 0x353140
// body: available
// range: 0x353140-0x353457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDelegateModelItemMetaType::initializeMetaObject() */

void __thiscall
QQmlDelegateModelItemMetaType::initializeMetaObject(QQmlDelegateModelItemMetaType *this)

{
  QQmlDelegateModelItemMetaType *pQVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined8 uVar6;
  void *pvVar7;
  int iVar8;
  long local_48;
  undefined1 auStack_40 [8];
  QByteArray aQStack_38 [8];
  QMetaObjectBuilder aQStack_30 [16];
  char *local_20;
  char *local_18;
  undefined1 local_10 [16];
  
  QMetaObjectBuilder::QMetaObjectBuilder(aQStack_30);
  QMetaObjectBuilder::setFlags(aQStack_30,1);
  pcVar5 = (char *)QMetaObject::className();
  QByteArray::QByteArray((QByteArray *)local_10,pcVar5,-1);
  iVar8 = 0;
  QMetaObjectBuilder::setClassName((QByteArray *)aQStack_30);
  FUN_001b9960((QByteArray *)local_10);
  QMetaObjectBuilder::setSuperClass((QMetaObject *)aQStack_30);
  while( true ) {
    pQVar1 = this + 0x38;
    iVar3 = FUN_001c02bc(pQVar1);
    bVar2 = SUB81((QByteArray *)local_10,0);
    if (iVar3 <= iVar8) break;
    local_20 = (char *)CONCAT44(local_20._4_4_,2);
    local_18 = "in";
    uVar6 = FUN_001c02cc(pQVar1,iVar8);
    local_10._0_8_ = (QByteArray *)&local_20;
    local_10._8_8_ = uVar6;
    FUN_00233e8c((QString *)&local_48,(QByteArray *)local_10);
    uVar4 = QChar::toUpper((uint)*(ushort *)(local_48 + *(long *)(local_48 + 0x10) + 4));
    QString::replace((QString *)&local_48,2,1,uVar4);
    QString::toUtf8_helper((QString *)&local_48);
    local_20 = "__";
    local_10._8_8_ = "Changed()";
    local_18 = auStack_40;
    local_10._0_8_ = (QByteArray *)&local_20;
    FUN_00355a68(aQStack_38,(QByteArray *)local_10);
    QMetaObjectBuilder::addSignal((QByteArray *)aQStack_30);
    FUN_001b9960(aQStack_38);
    FUN_001b9960(auStack_40);
    QString::toUtf8_helper((QString *)&local_48);
    QByteArray::QByteArray((QByteArray *)&local_20,"bool",-1);
    local_10 = QMetaObjectBuilder::addProperty
                         ((QByteArray *)aQStack_30,aQStack_38,(int)(QByteArray *)&local_20);
    FUN_001b9960((QByteArray *)&local_20);
    FUN_001b9960(aQStack_38);
    QMetaPropertyBuilder::setWritable(bVar2);
    iVar8 = iVar8 + 1;
    FUN_001be5ec((QString *)&local_48);
  }
  iVar8 = 0;
  while( true ) {
    iVar3 = FUN_001c02bc(pQVar1);
    if (iVar3 <= iVar8) break;
    uVar6 = FUN_001c02cc(pQVar1,iVar8);
    local_20 = (char *)CONCAT44(local_20._4_4_,5);
    local_18 = "Index";
    local_10._0_8_ = uVar6;
    local_10._8_8_ = (QByteArray *)&local_20;
    FUN_0020b594((QString *)&local_48,(QByteArray *)local_10);
    QString::toUtf8_helper((QString *)&local_48);
    local_20 = "__";
    local_10._8_8_ = "Changed()";
    local_18 = auStack_40;
    local_10._0_8_ = (QByteArray *)&local_20;
    FUN_00355a68(aQStack_38,(QByteArray *)local_10);
    QMetaObjectBuilder::addSignal((QByteArray *)aQStack_30);
    FUN_001b9960(aQStack_38);
    FUN_001b9960(auStack_40);
    QString::toUtf8_helper((QString *)&local_48);
    QByteArray::QByteArray((QByteArray *)&local_20,"int",-1);
    local_10 = QMetaObjectBuilder::addProperty
                         ((QByteArray *)aQStack_30,aQStack_38,(int)(QByteArray *)&local_20);
    FUN_001b9960((QByteArray *)&local_20);
    FUN_001b9960(aQStack_38);
    QMetaPropertyBuilder::setWritable(bVar2);
    FUN_001be5ec((QString *)&local_48);
    iVar8 = iVar8 + 1;
  }
  uVar6 = QMetaObjectBuilder::toMetaObject();
  pvVar7 = operator_new(0x60);
  FUN_00349d04(pvVar7,this,uVar6);
  *(void **)(this + 0x30) = pvVar7;
  QMetaObjectBuilder::~QMetaObjectBuilder(aQStack_30);
  return;
}

