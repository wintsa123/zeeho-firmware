// 功能：功能未能确认；可见对 QMetaObject::className、QByteArray::QByteArray 的调用。
// rea decompile_all
// name: FUN_002d8ca8
// address: 0x2d8ca8
// body: available
// range: 0x2d8ca8-0x2d9093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d8ca8(QByteArray *param_1,int param_2,undefined8 param_3,char *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined1 auVar7 [16];
  QByteArray aQStack_50 [8];
  undefined8 local_48;
  long local_40;
  long lStack_38;
  undefined1 local_30 [16];
  undefined1 local_20 [2] [16];
  
  pcVar6 = (char *)QMetaObject::className();
  QByteArray::QByteArray((QByteArray *)local_20,pcVar6,-1);
  QMetaObjectBuilder::setClassName(param_1);
  FUN_001b9960((QByteArray *)local_20);
  iVar2 = QMetaObject::classInfoOffset();
  while( true ) {
    iVar3 = QMetaObject::classInfoCount();
    if (iVar3 <= iVar2) break;
    auVar7 = QMetaObject::classInfo(param_2);
    local_20[0] = auVar7;
    QMetaClassInfo::name();
    iVar3 = QMetaObject::indexOfClassInfo(param_4);
    iVar4 = QMetaObject::classInfoOffset();
    iVar5 = QMetaObject::classInfoCount();
    if (iVar3 < iVar4 + iVar5) {
      pcVar6 = (char *)QMetaClassInfo::name();
      QByteArray::QByteArray((QByteArray *)&lStack_38,pcVar6,-1);
      pcVar6 = (char *)QMetaClassInfo::value();
      QByteArray::QByteArray((QByteArray *)local_30,pcVar6,-1);
      QMetaObjectBuilder::addClassInfo(param_1,(QByteArray *)&lStack_38);
      FUN_001b9960((QByteArray *)local_30);
      FUN_001b9960((QByteArray *)&lStack_38);
    }
    iVar2 = iVar2 + 1;
  }
  iVar2 = QMetaObject::propertyOffset();
  while( true ) {
    iVar3 = QMetaObject::propertyCount();
    if (iVar3 <= iVar2) break;
    QMetaObject::property(param_2);
    QMetaProperty::name();
    iVar3 = QMetaObject::indexOfProperty(param_4);
    iVar4 = QMetaObject::propertyOffset();
    iVar5 = QMetaObject::propertyCount();
    if (iVar3 < iVar4 + iVar5) {
      QMetaObjectBuilder::addProperty((QMetaProperty *)param_1);
    }
    else {
      QByteArray::QByteArray(aQStack_50,"__qml_ignore__",-1);
      local_48 = QMetaProperty::name();
      local_30._0_8_ = aQStack_50;
      local_30._8_8_ = &local_48;
      FUN_002e01a4((QByteArray *)&lStack_38,local_30);
      QByteArray::QByteArray((QByteArray *)&local_40,"void",-1);
      QMetaObjectBuilder::addProperty(param_1,(QByteArray *)&lStack_38,(int)(QByteArray *)&local_40)
      ;
      FUN_001b9960((QByteArray *)&local_40);
      FUN_001b9960((QByteArray *)&lStack_38);
      FUN_001b9960(aQStack_50);
    }
    iVar2 = iVar2 + 1;
  }
  iVar2 = QMetaObject::methodOffset();
  do {
    iVar3 = QMetaObject::methodCount();
    if (iVar3 <= iVar2) {
      iVar2 = QMetaObject::enumeratorOffset();
      while( true ) {
        iVar3 = QMetaObject::enumeratorCount();
        if (iVar3 <= iVar2) break;
        auVar7 = QMetaObject::enumerator(param_2);
        local_20[0] = auVar7;
        QMetaEnum::name();
        iVar3 = QMetaObject::indexOfEnumerator(param_4);
        iVar4 = QMetaObject::enumeratorOffset();
        iVar5 = QMetaObject::enumeratorCount();
        if (iVar3 < iVar4 + iVar5) {
          QMetaObjectBuilder::addEnumerator((QMetaEnum *)param_1);
        }
        iVar2 = iVar2 + 1;
      }
      return;
    }
    auVar7 = QMetaObject::method(param_2);
    local_30 = auVar7;
    QMetaMethod::name();
    iVar3 = QMetaObject::methodOffset();
    iVar4 = QMetaObject::methodCount();
    iVar3 = iVar3 + iVar4;
    do {
      iVar4 = QMetaObject::methodOffset();
      iVar5 = QMetaObject::methodCount();
      if (iVar4 + iVar5 <= iVar3) {
        bVar1 = false;
        break;
      }
      auVar7 = QMetaObject::method((int)param_4);
      local_20[0] = auVar7;
      QMetaMethod::name();
      if (*(int *)(local_40 + 4) == *(int *)(lStack_38 + 4)) {
        iVar4 = memcmp((void *)(local_40 + *(long *)(local_40 + 0x10)),
                       (void *)(lStack_38 + *(long *)(lStack_38 + 0x10)),
                       (long)*(int *)(local_40 + 4));
        bVar1 = iVar4 == 0;
      }
      else {
        bVar1 = false;
      }
      iVar3 = iVar3 + 1;
      FUN_001b9960(&lStack_38);
    } while (!bVar1);
    auVar7 = QMetaObjectBuilder::addMethod((QMetaMethod *)param_1);
    local_20[0] = auVar7;
    if (bVar1) {
      QMetaMethodBuilder::setAccess((QByteArray *)local_20,0);
    }
    iVar2 = iVar2 + 1;
    FUN_001b9960(&local_40);
  } while( true );
}

