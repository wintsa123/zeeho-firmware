// 功能：功能未能确认；可见对 QMetaObjectBuilder::setClassName、SUB81 的调用。
// rea decompile_all
// name: QQmlPropertyCache::toMetaObjectBuilder
// address: 0x2fa67c
// body: available
// range: 0x2fa67c-0x2fac47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlPropertyCache::toMetaObjectBuilder(QMetaObjectBuilder&) */

void __thiscall
QQmlPropertyCache::toMetaObjectBuilder(QQmlPropertyCache *this,QMetaObjectBuilder *param_1)

{
  QQmlPropertyCache *pQVar1;
  uint uVar2;
  QString *pQVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  char cVar7;
  undefined8 *puVar8;
  char *pcVar9;
  long *plVar10;
  undefined8 uVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [12];
  undefined8 *local_30;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  undefined1 local_10 [16];
  
  QMetaObjectBuilder::setClassName((QByteArray *)param_1);
  pQVar1 = this + 0x40;
  local_30 = &QListData::shared_null;
  local_28 = &QListData::shared_null;
  auVar18 = FUN_0020b4cc(pQVar1);
  while( true ) {
    local_10._8_8_ = auVar18._8_8_;
    local_10._0_8_ = auVar18._0_8_;
    if (local_10._0_8_ == 0) break;
    FUN_002f9130(this,&local_30,&local_28,local_10._0_8_,local_10._8_8_,
                 *(undefined8 *)(local_10._0_8_ + 0x28));
    local_10 = auVar18;
    auVar18 = FUN_0020b514((QList *)local_10);
  }
  local_10 = auVar18;
  FUN_002fc68c(&local_30);
  local_18 = (undefined8 *)FUN_001b99a4(&local_30);
  FUN_002fc68c(&local_30);
  iVar17 = 0;
  local_10._0_8_ = local_30 + (long)*(int *)((long)local_30 + 0xc) + 2;
  FUN_002fd964((QByteArray *)&local_18,(QList *)local_10,&LAB_002f6f04);
  FUN_002fc68c(&local_28);
  local_18 = (undefined8 *)FUN_001b99a4(&local_28);
  FUN_002fc68c(&local_28);
  local_10._0_8_ = local_28 + (long)*(int *)((long)local_28 + 0xc) + 2;
  FUN_002fd964((QByteArray *)&local_18,(QList *)local_10,&LAB_002f6f04);
  while( true ) {
    iVar13 = (int)(QByteArray *)&local_18;
    bVar6 = SUB81((QList *)local_10,0);
    if (*(int *)((long)local_30 + 0xc) - *(int *)(local_30 + 1) <= iVar17) break;
    puVar8 = (undefined8 *)FUN_001c02cc(&local_30,iVar17);
    lVar16 = *(long *)((QString *)*puVar8 + 8);
    QString::toUtf8_helper((QString *)*puVar8);
    iVar17 = iVar17 + 1;
    pcVar9 = (char *)QMetaType::typeName((uint)*(ushort *)(lVar16 + 6));
    QByteArray::QByteArray((QByteArray *)&local_18,pcVar9,-1);
    auVar18 = QMetaObjectBuilder::addProperty((QByteArray *)param_1,(QByteArray *)&local_20,iVar13);
    local_10 = auVar18;
    FUN_001b9960((QByteArray *)&local_18);
    FUN_001b9960((QByteArray *)&local_20);
    QMetaPropertyBuilder::setReadable(bVar6);
    QMetaPropertyBuilder::setWritable(bVar6);
    QMetaPropertyBuilder::setResettable(bVar6);
  }
  for (iVar17 = 0; iVar17 < *(int *)((long)local_28 + 0xc) - *(int *)(local_28 + 1);
      iVar17 = iVar17 + 1) {
    plVar10 = (long *)FUN_001c02cc(&local_28,iVar17);
    lVar16 = *(long *)(*plVar10 + 8);
    local_20 = &QArrayData::shared_null;
    if (*(ushort *)(lVar16 + 6) != 0) {
      pcVar9 = (char *)QMetaType::typeName((uint)*(ushort *)(lVar16 + 6));
      QByteArray::operator=((QByteArray *)&local_20,pcVar9);
    }
    local_18 = &QArrayData::shared_null;
    puVar8 = (undefined8 *)FUN_001c02cc(&local_28,iVar17);
    QString::toUtf8_helper((QString *)*puVar8);
    uVar2 = *(int *)(local_10._0_8_ + 4) + 1 + *(int *)((long)local_18 + 4);
    cVar7 = FUN_001bd1f8();
    if ((cVar7 == '\0') && (uVar2 + 1 <= (*(uint *)(local_18 + 1) & 0x7fffffff))) {
      *(byte *)((long)local_18 + 0xb) = *(byte *)((long)local_18 + 0xb) | 0x80;
    }
    else {
      uVar4 = *(uint *)((long)local_18 + 4);
      if (*(uint *)((long)local_18 + 4) < uVar2) {
        uVar4 = uVar2;
      }
      QByteArray::reallocData((QByteArray *)&local_18,uVar4 + 1);
    }
    cVar7 = FUN_001bd1f8(local_18);
    if ((cVar7 != '\0') || (local_18[2] != 0x18)) {
      QByteArray::reallocData
                ((QByteArray *)&local_18,*(int *)((long)local_18 + 4) + 1,
                 (ulong)(long)*(char *)((long)local_18 + 0xb) >> 0x1f & 1);
    }
    lVar15 = (long)*(int *)((long)local_18 + 4) + local_18[2];
    lVar14 = *(long *)(local_10._0_8_ + 0x10);
    iVar5 = *(int *)(local_10._0_8_ + 4);
    for (lVar12 = 0; iVar5 != lVar12; lVar12 = lVar12 + 1) {
      *(undefined1 *)((long)local_18 + lVar12 + lVar15) =
           *(undefined1 *)(local_10._0_8_ + lVar12 + lVar14);
    }
    *(undefined1 *)((long)local_18 + iVar5 + lVar15) = 0x28;
    QByteArray::resize(iVar13);
    FUN_001b9960((QList *)local_10);
    cVar7 = (char)(QByteArray *)&local_18;
    if ((*(byte *)(lVar16 + 2) >> 6 & 1) == 0) {
      lVar12 = 0;
    }
    else {
      lVar12 = *(long *)(lVar16 + 0x10);
      for (lVar15 = 0; (int)lVar15 < *(int *)(lVar12 + 0x20); lVar15 = lVar15 + 1) {
        if ((int)lVar15 != 0) {
          QByteArray::append(cVar7);
        }
        QMetaType::typeName(*(int *)(lVar12 + lVar15 * 4 + 0x24));
        QByteArray::append((char *)&local_18);
      }
    }
    QByteArray::append(cVar7);
    local_10._0_8_ = 0;
    local_10._8_8_ = local_10._8_8_ & 0xffffffff00000000;
    if (*(char *)(lVar16 + 2) < '\0') {
      auVar19 = QMetaObjectBuilder::addSignal((QByteArray *)param_1);
    }
    else {
      auVar19 = QMetaObjectBuilder::addSlot((QByteArray *)param_1);
    }
    local_10._0_8_ = auVar19._0_8_;
    local_10._8_4_ = auVar19._8_4_;
    QMetaMethodBuilder::setAccess((QList *)local_10,2);
    if ((lVar12 != 0) && (*(long *)(lVar12 + 0x18) != 0)) {
      QMetaMethodBuilder::setParameterNames((QList *)local_10);
    }
    if (*(int *)((long)local_20 + 4) != 0) {
      QMetaMethodBuilder::setReturnType((QByteArray *)local_10);
    }
    FUN_001b9960((QByteArray *)&local_18);
    FUN_001b9960((QByteArray *)&local_20);
  }
  for (lVar16 = 0; lVar12 = *(long *)(this + 0x78), (int)lVar16 < *(int *)(lVar12 + 4);
      lVar16 = lVar16 + 1) {
    pQVar3 = (QString *)(lVar12 + *(long *)(lVar12 + 0x10) + lVar16 * 0x10);
    QString::toUtf8_helper(pQVar3);
    auVar18 = QMetaObjectBuilder::addEnumerator((QByteArray *)param_1);
    local_10 = auVar18;
    FUN_001b9960((QByteArray *)&local_18);
    QMetaEnumBuilder::setIsScoped(bVar6);
    for (lVar12 = 0; lVar15 = *(long *)(pQVar3 + 8), (int)lVar12 < *(int *)(lVar15 + 4);
        lVar12 = lVar12 + 1) {
      QString::toUtf8_helper((QString *)(lVar15 + *(long *)(lVar15 + 0x10) + lVar12 * 0x10));
      QMetaEnumBuilder::addKey((QByteArray *)local_10,iVar13);
      FUN_001b9960((QByteArray *)&local_18);
    }
  }
  if (*(int *)(*(long *)(this + 0xa0) + 4) != 0) {
    uVar11 = FUN_001f6efc(pQVar1,(QString *)(this + 0xa0));
    auVar18 = FUN_002ce27c(pQVar1,uVar11);
    lVar16 = findProperty(this,auVar18._0_8_,auVar18._8_8_,0,0);
    if ((lVar16 != 0) && (*(int *)(this + 0x18) <= (int)*(short *)(lVar16 + 4))) {
      QByteArray::QByteArray((QByteArray *)local_10,"DefaultProperty",-1);
      QString::toUtf8_helper((QString *)(this + 0xa0));
      QMetaObjectBuilder::addClassInfo((QByteArray *)param_1,(QByteArray *)local_10);
      FUN_001b9960((QByteArray *)&local_18);
      FUN_001b9960((QList *)local_10);
    }
  }
  FUN_002fb634(&local_28);
  FUN_002fb634(&local_30);
  return;
}

