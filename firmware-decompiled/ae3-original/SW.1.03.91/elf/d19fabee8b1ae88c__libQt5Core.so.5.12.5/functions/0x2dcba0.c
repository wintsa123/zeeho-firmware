// 功能：QMetaObjectBuilder：添加 MetaObject。
// rea decompile_all
// name: QMetaObjectBuilder::addMetaObject
// address: 0x2dcba0
// body: available
// range: 0x2dcba0-0x2dce93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaObjectBuilder::addMetaObject(QMetaObject const*, QFlags<QMetaObjectBuilder::AddMember>) */

void __thiscall
QMetaObjectBuilder::addMetaObject(QMetaObjectBuilder *this,QMetaObject *param_1,uint param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  QByteArray *this_00;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  QByteArray aQStack_30 [8];
  QByteArray aQStack_28 [8];
  undefined1 local_20 [2] [16];
  
  if ((param_3 & 1) != 0) {
    this_00 = *(QByteArray **)(this + 8);
    pcVar3 = (char *)QMetaObject::className(param_1);
    QByteArray::operator=(this_00,pcVar3);
  }
  if ((param_3 >> 1 & 1) != 0) {
    *(undefined8 *)(*(long *)(this + 8) + 8) = *(undefined8 *)param_1;
  }
  if ((param_3 & 0x1c) != 0) {
    iVar1 = QMetaObject::methodOffset(param_1);
    while( true ) {
      iVar2 = QMetaObject::methodCount(param_1);
      if (iVar2 <= iVar1) break;
      auVar5 = QMetaObject::method(param_1,iVar1);
      local_20[0] = auVar5;
      iVar2 = QMetaMethod::methodType((QMetaMethod *)local_20);
      if (iVar2 == 1) {
LAB_002dcc4c:
        iVar2 = QMetaMethod::methodType((QMetaMethod *)local_20);
        if ((iVar2 != 0) || ((param_3 >> 2 & 1) == 0)) {
          iVar2 = QMetaMethod::methodType((QMetaMethod *)local_20);
          if ((iVar2 != 1) || ((param_3 >> 3 & 1) == 0)) {
            iVar2 = QMetaMethod::methodType((QMetaMethod *)local_20);
            if ((iVar2 != 2) || ((param_3 & 0x10) == 0)) goto LAB_002dccb8;
          }
        }
        addMethod(this,(QMetaMethod *)local_20);
      }
      else {
        iVar2 = QMetaMethod::access((QMetaMethod *)local_20);
        if ((iVar2 != 2) || ((param_3 & 0x800) != 0)) {
          iVar2 = QMetaMethod::access((QMetaMethod *)local_20);
          if ((iVar2 != 0) || ((param_3 & 0x2000) != 0)) {
            iVar2 = QMetaMethod::access((QMetaMethod *)local_20);
            if ((iVar2 != 1) || ((param_3 & 0x1000) != 0)) goto LAB_002dcc4c;
          }
        }
      }
LAB_002dccb8:
      iVar1 = iVar1 + 1;
    }
  }
  if ((param_3 >> 5 & 1) != 0) {
    iVar1 = 0;
    while( true ) {
      iVar2 = QMetaObject::constructorCount(param_1);
      if (iVar2 <= iVar1) break;
      auVar5 = QMetaObject::constructor(param_1,iVar1);
      iVar1 = iVar1 + 1;
      local_20[0] = auVar5;
      addConstructor(this,(QMetaMethod *)local_20);
    }
  }
  if ((param_3 >> 6 & 1) != 0) {
    iVar1 = QMetaObject::propertyOffset(param_1);
    while( true ) {
      iVar2 = QMetaObject::propertyCount(param_1);
      if (iVar2 <= iVar1) break;
      QMetaObject::property((int)param_1);
      iVar1 = iVar1 + 1;
      addProperty(this,(QMetaProperty *)local_20);
    }
  }
  if ((param_3 >> 7 & 1) != 0) {
    iVar1 = QMetaObject::enumeratorOffset(param_1);
    while( true ) {
      iVar2 = QMetaObject::enumeratorCount(param_1);
      if (iVar2 <= iVar1) break;
      auVar5 = QMetaObject::enumerator(param_1,iVar1);
      iVar1 = iVar1 + 1;
      local_20[0] = auVar5;
      addEnumerator(this,(QMetaEnum *)local_20);
    }
  }
  if ((param_3 >> 8 & 1) != 0) {
    iVar1 = QMetaObject::classInfoOffset(param_1);
    while( true ) {
      iVar2 = QMetaObject::classInfoCount(param_1);
      if (iVar2 <= iVar1) break;
      auVar5 = QMetaObject::classInfo(param_1,iVar1);
      local_20[0] = auVar5;
      pcVar3 = (char *)QMetaClassInfo::name((QMetaClassInfo *)local_20);
      QByteArray::QByteArray(aQStack_30,pcVar3,-1);
                    /* try { // try from 002dce04 to 002dce17 has its CatchHandler @ 002dceb0 */
      pcVar3 = (char *)QMetaClassInfo::value((QMetaClassInfo *)local_20);
      QByteArray::QByteArray(aQStack_28,pcVar3,-1);
                    /* try { // try from 002dce24 to 002dce27 has its CatchHandler @ 002dce94 */
      addClassInfo(this,aQStack_30,aQStack_28);
      FUN_00198484(aQStack_28);
      iVar1 = iVar1 + 1;
      FUN_00198484(aQStack_30);
    }
  }
  if (((param_3 >> 9 & 1) != 0) &&
     (puVar4 = *(undefined8 **)(param_1 + 0x20), puVar4 != (undefined8 *)0x0)) {
    for (; (QMetaObject *)*puVar4 != (QMetaObject *)0x0; puVar4 = puVar4 + 1) {
      addRelatedMetaObject(this,(QMetaObject *)*puVar4);
    }
  }
  if (((param_3 >> 10 & 1) != 0) &&
     (*(_func_void_QObject_ptr_Call_int_void_ptr_ptr **)(param_1 + 0x18) !=
      (_func_void_QObject_ptr_Call_int_void_ptr_ptr *)0x0)) {
    setStaticMetacallFunction
              (this,*(_func_void_QObject_ptr_Call_int_void_ptr_ptr **)(param_1 + 0x18));
  }
  return;
}

