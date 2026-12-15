// 功能：功能未能确认；可见对 QMetaObject::propertyCount、QMetaObject::propertyOffset 的调用。
// rea decompile_all
// name: FUN_001c30e4
// address: 0x1c30e4
// body: available
// range: 0x1c30e4-0x1c3587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001c30e4(long param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined8 *puVar9;
  char *pcVar10;
  long lVar11;
  char *pcVar12;
  void *pvVar13;
  void *__ptr;
  QObject *pQVar14;
  undefined8 uVar15;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  undefined1 local_50 [12];
  char *local_40;
  undefined1 *local_38;
  QByteArray *local_30;
  char *local_28;
  
  lVar8 = FUN_001c2f98(*(long *)(param_1 + 0x38) + 0x80);
  if (lVar8 != 0) {
    puVar9 = (undefined8 *)FUN_001c2f98(*(long *)(param_1 + 0x38) + 0x80);
    pcVar10 = (char *)(**(code **)*puVar9)();
    if (((DAT_00403778 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00403778), iVar3 != 0)) {
      DAT_00403780 = QMetaObject::propertyCount();
      __cxa_guard_release(&DAT_00403778);
    }
    iVar3 = QMetaObject::propertyCount();
    iVar4 = QMetaObject::propertyOffset();
    iVar3 = iVar3 - iVar4;
    iVar5 = QMetaObject::indexOfProperty(pcVar10);
    iVar4 = DAT_00403780;
    if (iVar5 != -1) {
      iVar6 = QMetaObject::propertyCount();
      lVar8 = *(long *)(param_1 + 0x40);
      if (iVar3 + iVar4 == iVar6) {
        return (iVar5 + *(int *)(lVar8 + 0x28)) - DAT_00403780;
      }
      if (*(char *)(lVar8 + 0x30) != '\0') {
        puVar9 = operator_new(0x48);
        lVar11 = *(long *)(param_1 + 0x40);
        *puVar9 = &PTR_FUN_003e4098;
        puVar9[2] = &PTR_LAB_003e40f0;
        puVar9[3] = 0;
        puVar9[4] = 0;
        *(undefined4 *)(puVar9 + 5) = *(undefined4 *)(lVar11 + 0x28);
        *(undefined4 *)((long)puVar9 + 0x2c) = *(undefined4 *)(lVar11 + 0x2c);
        uVar15 = *(undefined8 *)(lVar11 + 0x18);
        *(undefined4 *)(puVar9 + 1) = 1;
        *(undefined1 *)(puVar9 + 6) = 0;
        QMetaObjectBuilder::QMetaObjectBuilder((QMetaObjectBuilder *)(puVar9 + 7),uVar15,0x4b);
        QMetaObjectBuilder::setFlags((QMetaObjectBuilder *)(puVar9 + 7),1);
        *(undefined8 **)(param_1 + 0x40) = puVar9;
        FUN_001c03c0(lVar8);
      }
      iVar6 = QMetaObject::methodCount();
      QMetaObject::methodOffset();
      iVar4 = iVar3;
      while( true ) {
        iVar7 = QMetaObject::propertyCount();
        if (iVar7 - DAT_00403780 <= iVar4) break;
        QMetaObject::property((int)pcVar10);
        local_50._0_8_ = 0;
        local_50._8_4_ = 0;
        cVar1 = QMetaProperty::hasNotifySignal();
        lVar8 = *(long *)(param_1 + 0x40);
        iVar7 = (int)(QByteArray *)&local_30;
        if (cVar1 == '\0') {
          pcVar12 = (char *)QMetaProperty::name();
          QByteArray::QByteArray((QByteArray *)&local_40,pcVar12,-1);
          pcVar12 = (char *)QMetaProperty::typeName();
          QByteArray::QByteArray((QByteArray *)&local_30,pcVar12,-1);
          local_50 = QMetaObjectBuilder::addProperty
                               ((QByteArray *)(lVar8 + 0x38),(QByteArray *)&local_40,iVar7);
          FUN_001b9960((QByteArray *)&local_30);
          FUN_001b9960((QByteArray *)&local_40);
        }
        else {
          QByteArray::number(iVar4,10);
          local_40 = "__";
          local_28 = "()";
          local_38 = auStack_60;
          local_30 = (QByteArray *)&local_40;
          FUN_001c15f4(auStack_58,(QByteArray *)&local_30);
          QMetaObjectBuilder::addSignal((QByteArray *)(lVar8 + 0x38));
          FUN_001b9960(auStack_58);
          FUN_001b9960(auStack_60);
          lVar8 = *(long *)(param_1 + 0x40);
          pcVar12 = (char *)QMetaProperty::name();
          QByteArray::QByteArray((QByteArray *)&local_40,pcVar12,-1);
          pcVar12 = (char *)QMetaProperty::typeName();
          QByteArray::QByteArray((QByteArray *)&local_30,pcVar12,-1);
          local_50 = QMetaObjectBuilder::addProperty
                               ((QByteArray *)(lVar8 + 0x38),(QByteArray *)&local_40,iVar7);
          FUN_001b9960((QByteArray *)&local_30);
          FUN_001b9960((QByteArray *)&local_40);
        }
        QMetaProperty::isWritable();
        bVar2 = SUB81(local_50,0);
        QMetaPropertyBuilder::setWritable(bVar2);
        iVar4 = iVar4 + 1;
        QMetaProperty::isResettable();
        QMetaPropertyBuilder::setResettable(bVar2);
        QMetaProperty::isConstant();
        QMetaPropertyBuilder::setConstant(bVar2);
      }
      lVar8 = *(long *)(param_1 + 0x40);
      pvVar13 = (void *)QMetaObjectBuilder::toMetaObject();
      __ptr = *(void **)(lVar8 + 0x18);
      if ((pvVar13 != __ptr) && (*(void **)(lVar8 + 0x18) = pvVar13, __ptr != (void *)0x0)) {
        free(__ptr);
      }
      puVar9 = *(undefined8 **)(*(long *)(param_1 + 0x40) + 0x18);
      uVar15 = puVar9[1];
      *(undefined8 *)(param_1 + 8) = *puVar9;
      *(undefined8 *)(param_1 + 0x10) = uVar15;
      uVar15 = puVar9[3];
      *(undefined8 *)(param_1 + 0x18) = puVar9[2];
      *(undefined8 *)(param_1 + 0x20) = uVar15;
      uVar15 = puVar9[5];
      *(undefined8 *)(param_1 + 0x28) = puVar9[4];
      *(undefined8 *)(param_1 + 0x30) = uVar15;
      while( true ) {
        iVar4 = QMetaObject::propertyCount();
        if (iVar4 - DAT_00403780 <= iVar3) break;
        QMetaObject::property((int)pcVar10);
        cVar1 = QMetaProperty::hasNotifySignal();
        if (cVar1 != '\0') {
          pQVar14 = (QObject *)FUN_001c2f98(*(long *)(param_1 + 0x38) + 0x80);
          iVar4 = QMetaProperty::notifySignalIndex();
          QQmlPropertyPrivate::connect
                    (pQVar14,iVar4,*(QObject **)(param_1 + 0x38),iVar6,0,(int *)0x0);
          iVar6 = iVar6 + 1;
        }
        iVar3 = iVar3 + 1;
      }
      return (iVar5 + *(int *)(*(long *)(param_1 + 0x40) + 0x28)) - DAT_00403780;
    }
  }
  return -1;
}

