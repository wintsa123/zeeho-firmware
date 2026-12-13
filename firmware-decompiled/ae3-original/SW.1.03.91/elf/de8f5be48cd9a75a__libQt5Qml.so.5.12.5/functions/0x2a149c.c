// 功能：功能未能确认；可见对 QVariant::userType、QVariant::constData 的调用。
// rea decompile_all
// name: QV4::ExecutionEngine::fromVariant
// address: 0x2a149c
// body: available
// range: 0x2a149c-0x2a1ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::ExecutionEngine::fromVariant(QVariant const&) */

ExecutionEngine * __thiscall
QV4::ExecutionEngine::fromVariant(ExecutionEngine *this,QVariant *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  QString *pQVar6;
  long lVar7;
  StringOrSymbol *this_00;
  long lVar8;
  QMetaObject *pQVar9;
  ExecutionEngine *pEVar10;
  undefined8 uVar11;
  long *plVar12;
  QObject *pQVar13;
  Object *pOVar14;
  ulong uVar15;
  code *pcVar16;
  double dVar17;
  bool local_22;
  char local_21;
  undefined8 *local_20;
  undefined8 *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  iVar2 = ::QVariant::userType();
  pQVar6 = (QString *)::QVariant::constData();
  if (0x3ff < iVar2) {
    uStack_8 = *(undefined8 *)(this + 8);
    local_10 = this;
    if (DAT_00403758 == 0) {
      QMetaObject::normalizedType("QQmlListReference");
      iVar3 = QMetaType::registerNormalizedType(&local_18,&LAB_001b984c,FUN_001b9814,8,0x103,0);
      FUN_001b9960(&local_18);
      DAT_00403758 = iVar3;
    }
    if (iVar2 == DAT_00403758) {
      plVar12 = *(long **)pQVar6;
      if (((*plVar12 == 0) || (*(int *)(*plVar12 + 4) == 0)) || (plVar12[1] == 0)) {
        pEVar10 = (ExecutionEngine *)0x2800000000000;
      }
      else {
        pEVar10 = (ExecutionEngine *)
                  QmlListWrapper::create
                            (local_10,(QQmlListProperty *)(plVar12 + 3),(int)plVar12[0xb]);
      }
      goto LAB_002a1770;
    }
    iVar3 = FUN_001b9f00();
    if (iVar2 == iVar3) {
      pEVar10 = (ExecutionEngine *)FUN_00214c4c(this,pQVar6);
      goto LAB_002a1770;
    }
    iVar3 = FUN_00242998();
    if (iVar2 != iVar3) {
      uVar15 = QMetaType::typeFlags(iVar2);
      if ((uVar15 & 8) == 0) {
        pQVar13 = (QObject *)QQmlMetaType::toQObject(param_1,&local_22);
        if (local_22 == false) {
          local_21 = '\0';
          local_18 = (undefined8 *)FUN_002711b0(this,param_1);
          FUN_00214bc4(&local_20,&local_10);
          if (local_21 == '\0') {
            pQVar9 = (QMetaObject *)QQmlValueTypeFactory::metaObjectForMetaType(iVar2);
            if (pQVar9 != (QMetaObject *)0x0) {
              pEVar10 = (ExecutionEngine *)QQmlValueTypeWrapper::create(this,param_1,pQVar9,iVar2);
              goto LAB_002a1770;
            }
            *(undefined8 *)(local_10 + 8) = uStack_8;
            goto switchD_002a14f8_caseD_41;
          }
          goto LAB_002a16ac;
        }
      }
      else {
        pQVar13 = *(QObject **)pQVar6;
      }
      pEVar10 = (ExecutionEngine *)QObjectWrapper::wrap(this,pQVar13);
      goto LAB_002a1770;
    }
    uVar11 = newArrayObject(this,0);
    pOVar14 = *(Object **)(local_10 + 8);
    *(Object **)(local_10 + 8) = pOVar14 + 8;
    *(undefined8 *)pOVar14 = uVar11;
    uVar4 = FUN_001c02bc(pQVar6);
    FUN_0022360c(pOVar14,uVar4);
    FUN_00223574(&local_18,&local_10);
    for (uVar15 = 0; uVar5 = FUN_001c02bc(pQVar6), (int)uVar15 < (int)uVar5; uVar15 = uVar15 + 1) {
      uVar11 = QObjectWrapper::wrap
                         (this,*(QObject **)
                                (*(long *)pQVar6 +
                                 ((long)*(int *)(*(long *)pQVar6 + 8) + uVar15) * 8 + 0x10));
      *local_18 = uVar11;
      FUN_00223f0c(pOVar14,uVar15 & 0xffffffff);
    }
    Object::setArrayLengthUnchecked(pOVar14,uVar5);
LAB_002a1a20:
    pEVar10 = *(ExecutionEngine **)pOVar14;
LAB_002a1770:
    *(undefined8 *)(local_10 + 8) = uStack_8;
    return pEVar10;
  }
  switch(iVar2) {
  case 0:
  case 0x2b:
    return (ExecutionEngine *)0x0;
  case 1:
    return (ExecutionEngine *)((ulong)(byte)*pQVar6 | 0x3000000000000);
  case 2:
    uVar15 = (ulong)*(uint *)pQVar6;
    goto LAB_002a152c;
  case 3:
    pEVar10 = (ExecutionEngine *)FUN_00212598(*(undefined4 *)pQVar6);
    break;
  case 4:
    dVar17 = (double)*(long *)pQVar6;
    goto LAB_002a154c;
  case 5:
    dVar17 = (double)*(ulong *)pQVar6;
    goto LAB_002a154c;
  case 6:
    dVar17 = *(double *)pQVar6;
    goto LAB_002a154c;
  case 7:
    QString::QString((QString *)&local_10,*(undefined2 *)pQVar6);
    pEVar10 = (ExecutionEngine *)newString(this,(QString *)&local_10);
    FUN_001be5ec((QString *)&local_10);
    return pEVar10;
  case 8:
    uStack_8 = *(undefined8 *)(this + 8);
    local_10 = this;
    uVar11 = newObject(this);
    pOVar14 = *(Object **)(local_10 + 8);
    *(Object **)(local_10 + 8) = pOVar14 + 8;
    *(undefined8 *)pOVar14 = uVar11;
    local_20 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = local_20 + 1;
    *local_20 = 0;
    FUN_00223574(&local_18,&local_10);
    lVar7 = *(long *)pQVar6;
    if (*(long *)(lVar7 + 0x10) == 0) {
      lVar8 = lVar7 + 8;
    }
    else {
      lVar8 = *(long *)(lVar7 + 0x20);
    }
    while (lVar8 != lVar7 + 8) {
      uVar11 = newString(this,(QString *)(lVar8 + 0x18));
      *local_20 = uVar11;
      this_00 = (StringOrSymbol *)FUN_001d62f8(&local_20);
      uVar11 = fromVariant(this,(QVariant *)(lVar8 + 0x20));
      puVar1 = local_18;
      *local_18 = uVar11;
      pcVar16 = *(code **)(*(long *)(**(long **)pOVar14 + 0x10) + 0x40);
      uVar11 = StringOrSymbol::toPropertyKey(this_00);
      (*pcVar16)(pOVar14,uVar11,puVar1,pOVar14);
      lVar8 = QMapNodeBase::nextNode();
    }
    goto LAB_002a1a20;
  case 9:
    uStack_8 = *(undefined8 *)(this + 8);
    local_10 = this;
    uVar11 = newArrayObject(this,0);
    pOVar14 = *(Object **)(local_10 + 8);
    *(Object **)(local_10 + 8) = pOVar14 + 8;
    *(undefined8 *)pOVar14 = uVar11;
    uVar5 = FUN_001c02bc(pQVar6);
    FUN_0022360c(pOVar14,uVar5);
    FUN_00223574(&local_18,&local_10);
    for (uVar15 = 0; (int)uVar15 < (int)uVar5; uVar15 = uVar15 + 1) {
      uVar11 = fromVariant(local_10,*(QVariant **)
                                     (*(long *)pQVar6 +
                                      ((long)*(int *)(*(long *)pQVar6 + 8) + uVar15) * 8 + 0x10));
      *local_18 = uVar11;
      FUN_00223f0c(pOVar14,uVar15 & 0xffffffff);
    }
    Object::setArrayLengthUnchecked(pOVar14,uVar5);
    pEVar10 = *(ExecutionEngine **)pOVar14;
    goto LAB_002a1770;
  case 10:
    pEVar10 = (ExecutionEngine *)newString(this,pQVar6);
    break;
  case 0xb:
    uStack_8 = *(undefined8 *)(this + 8);
    local_21 = '\0';
    local_10 = this;
    local_18 = (undefined8 *)FUN_002711b0(this,param_1,&local_21);
    FUN_00214bc4(&local_20,&local_10);
    if (local_21 == '\0') {
      pEVar10 = (ExecutionEngine *)newArrayObject((QStringList *)this);
      goto LAB_002a1770;
    }
LAB_002a16ac:
    pEVar10 = (ExecutionEngine *)*local_20;
    goto LAB_002a1770;
  case 0xc:
    pEVar10 = (ExecutionEngine *)newArrayBuffer(this,(QByteArray *)pQVar6);
    break;
  default:
    pQVar9 = (QMetaObject *)QQmlValueTypeFactory::metaObjectForMetaType(iVar2);
    if (pQVar9 != (QMetaObject *)0x0) {
      pEVar10 = (ExecutionEngine *)QQmlValueTypeWrapper::create(this,param_1,pQVar9,iVar2);
      return pEVar10;
    }
  case 0x41:
  case 0x46:
switchD_002a14f8_caseD_41:
    pEVar10 = (ExecutionEngine *)newVariantObject(this,param_1);
    break;
  case 0xe:
    QTime::QTime((QTime *)&local_18,0,0,0,0);
    QDateTime::QDateTime((QDateTime *)&local_10,pQVar6,(QTime *)&local_18,1);
    pEVar10 = (ExecutionEngine *)newDateObject(this,(QDateTime *)&local_10);
    QDateTime::~QDateTime((QDateTime *)&local_10);
    return pEVar10;
  case 0xf:
    pEVar10 = (ExecutionEngine *)newDateObjectFromTime(this,(QTime *)pQVar6);
    break;
  case 0x10:
    pEVar10 = (ExecutionEngine *)newDateObject(this,(QDateTime *)pQVar6);
    break;
  case 0x12:
    pEVar10 = (ExecutionEngine *)QQmlLocale::wrap(this,(QLocale *)pQVar6);
    break;
  case 0x1b:
    pEVar10 = (ExecutionEngine *)newRegExpObject(this,(QRegExp *)pQVar6);
    break;
  case 0x1f:
  case 0x33:
    return (ExecutionEngine *)0x2800000000000;
  case 0x21:
    uVar15 = (long)*(short *)pQVar6 & 0xffffffff;
    goto LAB_002a152c;
  case 0x22:
  case 0x25:
    uVar15 = (ulong)(byte)*pQVar6;
    goto LAB_002a152c;
  case 0x24:
    uVar15 = (ulong)*(ushort *)pQVar6;
LAB_002a152c:
    return (ExecutionEngine *)(uVar15 | 0x3800000000000);
  case 0x26:
    dVar17 = (double)*(float *)pQVar6;
LAB_002a154c:
    FUN_001ebd14(dVar17,&local_10);
    return local_10;
  case 0x27:
    pEVar10 = (ExecutionEngine *)QObjectWrapper::wrap(this,*(QObject **)pQVar6);
    break;
  case 0x2d:
    pEVar10 = (ExecutionEngine *)FUN_00231838(this,pQVar6);
    break;
  case 0x2e:
    pEVar10 = (ExecutionEngine *)FUN_00231714(this,pQVar6);
    break;
  case 0x2f:
    pEVar10 = (ExecutionEngine *)FUN_00231984(this,pQVar6);
  }
  return pEVar10;
}

