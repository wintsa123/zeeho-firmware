// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwError、QV4::ExecutionEngine::callingQmlContext 的调用。
// rea decompile_all
// name: FUN_0032e5b8
// address: 0x32e5b8
// body: available
// range: 0x32e5b8-0x32ea57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0032e5b8(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  long lVar1;
  long *plVar2;
  bool bVar3;
  ExecutionEngine *pEVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  undefined8 uVar8;
  QString *pQVar9;
  QUrl *this;
  long lVar10;
  QQmlContext *this_00;
  QObjectWrapper *pQVar11;
  char *pcVar12;
  QObject *pQVar13;
  byte *pbVar14;
  QQmlMetaType *this_01;
  undefined8 *puVar15;
  long lVar16;
  Value *pVVar17;
  QQmlEngine *this_02;
  long local_40;
  undefined8 local_38;
  long *local_30;
  Data *local_28;
  ExecutionEngine *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  QQmlComponentPrivate *local_8;
  
  FUN_001c0778(&local_20,param_1);
  pEVar4 = local_20;
  if (1 < param_4 - 2U) {
    pQVar9 = (QString *)&local_10;
    FUN_001be5a8(pQVar9,"Qt.createQmlObject(): Invalid arguments",0xffffffff);
    uVar8 = QV4::ExecutionEngine::throwError(pEVar4,pQVar9);
    goto LAB_0032e624;
  }
  if (*(long *)(local_20 + 0x3f8) == 0) {
    this_02 = (QQmlEngine *)0x0;
  }
  else {
    this_02 = *(QQmlEngine **)(*(long *)(local_20 + 0x3f8) + 8);
  }
  this = (QUrl *)QV4::ExecutionEngine::callingQmlContext(local_20);
  if (this == (QUrl *)0x0) {
    if ((*(long *)(local_20 + 0x3f8) == 0) ||
       (lVar10 = *(long *)(*(long *)(local_20 + 0x3f8) + 8), lVar10 == 0)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0x32ea58);
      (*pcVar5)();
    }
    this = *(QUrl **)(*(long *)(*(long *)(*(long *)(lVar10 + 8) + 0x88) + 8) + 0x70);
  }
  if (((byte)this[0x14] >> 2 & 1) == 0) {
    this_00 = (QQmlContext *)QQmlContextData::asQQmlContext((QQmlContextData *)this);
  }
  else {
    this_00 = (QQmlContext *)QQmlEngine::rootContext(this_02);
  }
  pQVar9 = (QString *)&local_40;
  QV4::Value::toQStringNoThrow();
  if (*(int *)(local_40 + 4) == 0) {
    uVar8 = 0x2800000000000;
    goto LAB_0032e624;
  }
  QUrl::QUrl((QUrl *)&local_38);
  if (param_4 == 3) {
    QV4::Value::toQStringNoThrow();
  }
  else {
    local_28 = (Data *)QString::fromLatin1_helper("inline",6);
  }
  QUrl::QUrl((QUrl *)&local_10,(QString *)&local_28,0);
  uVar8 = local_38;
  local_38 = local_10;
  local_10 = uVar8;
  QUrl::~QUrl((QUrl *)&local_10);
  FUN_001be5ec((QString *)&local_28);
  cVar6 = QUrl::isValid();
  if ((cVar6 != '\0') && (cVar6 = QUrl::isRelative(), cVar6 != '\0')) {
    QQmlContextData::resolvedUrl(this);
    uVar8 = local_38;
    local_38 = local_10;
    local_10 = uVar8;
    QUrl::~QUrl((QUrl *)&local_10);
  }
  puVar15 = *(undefined8 **)(local_20 + 8);
  *(undefined8 **)(local_20 + 8) = puVar15 + 1;
  pQVar11 = QV4::Value::as<QV4::QObjectWrapper>((Value *)(param_3 + 8));
  if (pQVar11 == (QObjectWrapper *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(undefined8 *)pQVar11;
  }
  *puVar15 = uVar8;
  cVar6 = FUN_001c05cc(puVar15);
  if ((cVar6 == '\0') || (lVar10 = FUN_0032eaa4(puVar15), lVar10 == 0)) {
    pEVar4 = local_20;
    FUN_001be5a8((QUrl *)&local_10,"Qt.createQmlObject(): Missing parent object",0xffffffff);
    uVar8 = QV4::ExecutionEngine::throwError(pEVar4,(QString *)&local_10);
    FUN_001be5ec((QUrl *)&local_10);
  }
  else {
    lVar16 = *(long *)(this_02 + 8);
    QString::toUtf8_helper(pQVar9);
    QQmlTypeLoader::getType
              ((QQmlRefPointer *)&local_30,lVar16 + 0x138,(QUrl *)&local_10,(QUrl *)&local_38,2);
    FUN_001b9960((QUrl *)&local_10);
    QQmlComponent::QQmlComponent((QQmlComponent *)&local_10,this_02,(QObject *)0x0);
    QQmlComponentPrivate::fromTypeData(local_8,(QQmlRefPointer *)&local_30);
    *(undefined8 *)(local_8 + 0x88) = 0x3ff0000000000000;
    cVar6 = QQmlComponent::isError((QQmlComponent *)&local_10);
    if (cVar6 == '\0') {
      cVar6 = QQmlComponent::isReady((QQmlComponent *)&local_10);
      if (cVar6 == '\0') {
        pcVar12 = "Qt.createQmlObject(): Component is not ready";
      }
      else {
        cVar6 = QQmlContext::isValid(this_00);
        if (cVar6 != '\0') {
          pQVar13 = (QObject *)QQmlComponent::beginCreate((QQmlComponent *)&local_10,this_00);
          if (pQVar13 != (QObject *)0x0) {
            pbVar14 = (byte *)FUN_001c05e8(pQVar13,1);
            lVar16 = 0;
            *pbVar14 = *pbVar14 & 0xf7;
            pbVar14 = (byte *)FUN_001c05e8(pQVar13,0);
            *pbVar14 = *pbVar14 & 0xfb;
            this_01 = (QQmlMetaType *)QObject::setParent(pQVar13);
            QQmlMetaType::parentFunctions(this_01);
            do {
              if (*(int *)(local_28 + 0xc) - *(int *)(local_28 + 8) <= (int)lVar16) break;
              lVar1 = lVar16 + *(int *)(local_28 + 8);
              lVar16 = lVar16 + 1;
              iVar7 = (**(code **)(local_28 + lVar1 * 8 + 0x10))(pQVar13,lVar10);
            } while (iVar7 != 0);
            cVar6 = FUN_001b88e8(local_28);
            if (cVar6 == '\0') {
              QListData::dispose(local_28);
            }
          }
          QQmlComponent::completeCreate((QQmlComponent *)&local_10);
          cVar6 = QQmlComponent::isError((QQmlComponent *)&local_10);
          if (cVar6 != '\0') goto LAB_0032e888;
          uVar8 = QV4::QObjectWrapper::wrap(local_20,pQVar13);
          goto LAB_0032e914;
        }
        pcVar12 = "Qt.createQmlObject(): Cannot create a component in an invalid context";
      }
      pEVar4 = local_20;
      FUN_001be5a8((QString *)&local_28,pcVar12,0xffffffff);
      uVar8 = QV4::ExecutionEngine::throwError(pEVar4,(QString *)&local_28);
      FUN_001be5ec((QString *)&local_28);
    }
    else {
LAB_0032e888:
      pEVar4 = local_20;
      QQmlComponent::errors();
      uVar8 = FUN_0032cd58(pEVar4,(QString *)&local_28);
      pVVar17 = *(Value **)(local_20 + 8);
      *(Value **)(local_20 + 8) = pVVar17 + 8;
      *(undefined8 *)pVVar17 = uVar8;
      FUN_002094b4((QString *)&local_28);
      uVar8 = QV4::ExecutionEngine::throwError(local_20,pVVar17);
    }
LAB_0032e914:
    QQmlComponent::~QQmlComponent((QQmlComponent *)&local_10);
    if (local_30 != (long *)0x0) {
      plVar2 = local_30 + 1;
      do {
        iVar7 = (int)*plVar2 + -1;
        cVar6 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar3) {
          *(int *)plVar2 = iVar7;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar7 == 0) {
        (**(code **)(*local_30 + 0x10))();
      }
    }
  }
  QUrl::~QUrl((QUrl *)&local_38);
LAB_0032e624:
  FUN_001be5ec(pQVar9);
  *(undefined8 *)(local_20 + 8) = uStack_18;
  return uVar8;
}

