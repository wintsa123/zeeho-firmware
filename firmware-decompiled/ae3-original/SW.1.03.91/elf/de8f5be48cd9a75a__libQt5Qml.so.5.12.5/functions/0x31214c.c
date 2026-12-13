// 功能：功能未能确认；可见对 QV4::ExecutionEngine::toVariant、QVariant::QVariant 的调用。
// rea decompile_all
// name: QQmlBinding::slowWrite
// address: 0x31214c
// body: available
// range: 0x31214c-0x3127d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlBinding::slowWrite(QQmlPropertyData const&, QQmlPropertyData const&, QV4::Value const&, bool,
   QFlags<QQmlPropertyData::WriteFlag>) */

byte __thiscall
QQmlBinding::slowWrite
          (QQmlBinding *this,uint *param_1,long param_2,Value *param_3,byte param_4,
          undefined4 param_6)

{
  ushort uVar1;
  ushort uVar2;
  undefined1 uVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  FunctionObject *pFVar10;
  QQmlVMEMetaObject *this_00;
  QQmlError *pQVar11;
  QString *pQVar12;
  long *plVar13;
  char *pcVar14;
  char *pcVar15;
  byte bVar16;
  QQmlPropertyPrivate *this_01;
  ulong uVar17;
  uint uVar18;
  Value *pVVar19;
  QString aQStack_a0 [8];
  undefined8 local_98;
  undefined4 local_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 *local_68;
  undefined1 *puStack_60;
  undefined1 *local_58 [2];
  undefined1 **local_48;
  undefined1 **ppuStack_40;
  undefined1 **local_38 [2];
  undefined1 ***local_28;
  undefined1 ***local_20;
  undefined1 auStack_18 [8];
  long *local_10;
  
  lVar9 = *(long *)(*(long *)(this + 0x20) + 8);
  pVVar19 = *(Value **)(lVar9 + 0x10);
  if (*(short *)(param_2 + 4) == -1) {
    uVar1 = *(ushort *)((long)param_1 + 6);
  }
  else {
    uVar1 = *(ushort *)(param_2 + 6);
  }
  FUN_00313258(auStack_18,this);
  local_90 = 0x80000000;
  uVar6 = *param_1;
  local_98 = 0;
  uVar18 = uVar6 >> 0x10 & 0x1e;
  if (param_4 == 0) {
    if ((uVar6 >> 0x10 & 0x1e) == 8) {
      uVar3 = FUN_00242998();
LAB_003121f8:
      QV4::ExecutionEngine::toVariant(pVVar19,(int)param_3,(bool)uVar3);
LAB_00312248:
      this_01 = (QQmlPropertyPrivate *)&local_28;
      std::swap<QVariant::Private>((Private *)&local_98,(Private *)this_01);
    }
    else {
      if ((*(int *)(param_3 + 4) == 0x28000) && ((uVar6 >> 0x10 & 0x1e) == 4)) {
        local_38[0] = (undefined1 **)0x0;
        ::QVariant::QVariant((QVariant *)&local_28,0x27,local_38,1);
        goto LAB_00312248;
      }
      uVar2 = *(ushort *)((long)param_1 + 6);
      uVar6 = FUN_00210e20();
      if (uVar6 != uVar2) {
        if ((uVar18 == 0x10) || (uVar6 = FUN_001b9f00(), uVar1 == uVar6)) goto LAB_003122c4;
        uVar3 = (undefined1)uVar1;
        goto LAB_003121f8;
      }
      bVar4 = (bool)FUN_00210e20();
      this_01 = (QQmlPropertyPrivate *)local_38;
      QV4::ExecutionEngine::toVariant(pVVar19,(int)param_3,bVar4);
      QQmlPropertyPrivate::resolvedUrlSequence
                (this_01,*(QVariant **)(this + 0x20),(QQmlContextData *)&local_28);
      std::swap<QVariant::Private>((Private *)&local_98,(Private *)&local_28);
      ::QVariant::~QVariant((QVariant *)&local_28);
    }
    ::QVariant::~QVariant((QVariant *)this_01);
  }
LAB_003122c4:
  cVar5 = FUN_002c9b60(this);
  if (cVar5 != '\0') {
    param_4 = 0;
    goto LAB_0031243c;
  }
  if (uVar18 == 0x10) {
    pFVar10 = QV4::Value::as<QV4::FunctionObject>(param_3);
    if ((pFVar10 == (FunctionObject *)0x0) ||
       (*(undefined ***)(**(long **)pFVar10 + 0x10) != &PTR_static_vtbl_003f9d78)) {
      uVar17 = *(ulong *)(this + 0x60) & 0xfffffffffffffffc;
      if ((uVar17 == 0) ||
         ((lVar9 = FUN_001c05e8(uVar17,0), lVar9 == 0 || ((*(byte *)(lVar9 + 1) & 1) == 0)))) {
        this_00 = (QQmlVMEMetaObject *)0x0;
      }
      else {
        this_00 = *(QQmlVMEMetaObject **)(*(long *)(uVar17 + 8) + 0x28);
      }
      QQmlVMEMetaObject::setVMEProperty(this_00,(int)(short)param_1[1],param_3);
LAB_00312324:
      param_4 = 1;
      goto LAB_0031243c;
    }
    pQVar11 = (QQmlError *)QQmlJavaScriptExpression::delayedError((QQmlJavaScriptExpression *)this);
    FUN_001d5efc(&local_28,"Invalid use of Qt.binding() in a binding declaration.");
    local_38[0] = (undefined1 **)QString::fromLatin1_helper((char *)local_20,(int)local_28);
    pQVar12 = (QString *)local_38;
    param_4 = 0;
LAB_003123b4:
    QQmlError::setDescription(pQVar11,pQVar12);
    bVar16 = param_4;
  }
  else {
    if ((param_4 != 0) && ((*(byte *)((long)param_1 + 1) >> 4 & 1) != 0)) {
      local_28 = (undefined1 ***)0x0;
      QMetaObject::metacall(*(ulong *)(this + 0x60) & 0xfffffffffffffffc,3,(long)(short)param_1[1]);
      goto LAB_0031243c;
    }
    uVar18 = (uint)uVar1;
    bVar16 = param_4 & uVar18 == 0x29;
    if (bVar16 != 0) {
      local_20 = (undefined1 ***)CONCAT44(local_20._4_4_,0x80000000);
      local_28 = (undefined1 ***)0x0;
      QQmlPropertyPrivate::writeValueProperty
                (*(ulong *)(this + 0x60) & 0xfffffffffffffffc,param_1,param_2,(QVariant *)&local_28,
                 *(undefined8 *)(this + 0x20),param_6);
      ::QVariant::~QVariant((QVariant *)&local_28);
      param_4 = bVar16;
      goto LAB_0031243c;
    }
    uVar6 = FUN_001b9f00();
    if (uVar18 == uVar6) {
      pFVar10 = QV4::Value::as<QV4::FunctionObject>(param_3);
      if ((pFVar10 == (FunctionObject *)0x0) ||
         (*(undefined ***)(**(long **)pFVar10 + 0x10) != &PTR_static_vtbl_003f9d78)) {
        uVar17 = *(ulong *)(this + 0x60);
        QJSValue::QJSValue((QJSValue *)local_38,(ExecutionEngine *)pVVar19,*(ulonglong *)param_3);
        iVar7 = FUN_001b9f00();
        ::QVariant::QVariant((QVariant *)&local_28,iVar7,(QJSValue *)local_38,0);
        QQmlPropertyPrivate::writeValueProperty
                  (uVar17 & 0xfffffffffffffffc,param_1,param_2,(QVariant *)&local_28,
                   *(undefined8 *)(this + 0x20),param_6);
        ::QVariant::~QVariant((QVariant *)&local_28);
        QJSValue::~QJSValue((QJSValue *)local_38);
        goto LAB_00312324;
      }
      pQVar11 = (QQmlError *)
                QQmlJavaScriptExpression::delayedError((QQmlJavaScriptExpression *)this);
      pcVar15 = "Invalid use of Qt.binding() in a binding declaration.";
    }
    else {
      if (param_4 != 0) {
        lVar9 = QMetaType::typeName(uVar18);
        if (lVar9 == 0) {
          pcVar15 = "[unknown property type]";
        }
        else {
          pcVar15 = (char *)QMetaType::typeName(uVar18);
        }
        FUN_001d5efc(&local_48,pcVar15);
        pQVar11 = (QQmlError *)
                  QQmlJavaScriptExpression::delayedError((QQmlJavaScriptExpression *)this);
        FUN_001d5efc(local_38,"Unable to assign [undefined] to ");
        pQVar12 = (QString *)&local_68;
        local_28 = local_38;
        local_20 = &local_48;
        QString::QString(pQVar12,(int)local_38[0] + (int)local_48,0);
        local_58[0] = local_68 + *(long *)(local_68 + 0x10);
        FUN_0025b724(&local_28);
        param_4 = bVar16;
        goto LAB_003123b4;
      }
      pFVar10 = QV4::Value::as<QV4::FunctionObject>(param_3);
      if (pFVar10 == (FunctionObject *)0x0) {
        param_4 = QQmlPropertyPrivate::writeValueProperty
                            (*(ulong *)(this + 0x60) & 0xfffffffffffffffc,param_1,param_2,
                             (Private *)&local_98,*(undefined8 *)(this + 0x20),param_6);
        iVar7 = (int)param_2;
        if (param_4 != 0) goto LAB_0031243c;
        if (*local_10 == 0) goto LAB_00312324;
        iVar8 = ::QVariant::userType();
        if (iVar8 == 0x27) {
          plVar13 = (long *)::QVariant::constData();
          if ((undefined8 *)*plVar13 == (undefined8 *)0x0) goto LAB_003126a0;
          (*(code *)**(undefined8 **)*plVar13)();
          pcVar15 = (char *)QMetaObject::className();
          QQmlPropertyPrivate::rawMetaObjectForType
                    (*(QQmlPropertyPrivate **)(lVar9 + 8),(QQmlEnginePrivate *)(ulong)(uint)uVar1,
                     iVar7);
          if ((QQmlPropertyCache *)((ulong)local_28 & 0xfffffffffffffffc) ==
              (QQmlPropertyCache *)0x0) goto LAB_003127b0;
          if (((uint)local_28 >> 1 & 1) == 0) {
            pcVar14 = (char *)QQmlPropertyCache::className
                                        ((QQmlPropertyCache *)((ulong)local_28 & 0xfffffffffffffffc)
                                        );
          }
          else {
            pcVar14 = (char *)QMetaObject::className();
          }
          if (pcVar15 == (char *)0x0) {
            pcVar15 = "undefined";
          }
          if (pcVar14 == (char *)0x0) goto LAB_003126f4;
        }
        else {
          if (iVar8 == 0) {
LAB_003126a0:
            pcVar15 = "undefined";
          }
          else if (iVar8 == 0x33 || iVar8 == 0x1f) {
            pcVar15 = "null";
          }
          else {
            pcVar15 = (char *)QMetaType::typeName(iVar8);
LAB_003127b0:
            if (pcVar15 == (char *)0x0) goto LAB_003126a0;
          }
LAB_003126f4:
          pcVar14 = (char *)QMetaType::typeName((uint)uVar1);
          if (pcVar14 == (char *)0x0) {
            pcVar14 = "[unknown property type]";
          }
        }
        pQVar11 = (QQmlError *)
                  QQmlJavaScriptExpression::delayedError((QQmlJavaScriptExpression *)this);
        FUN_001d5efc(auStack_88,"Unable to assign ");
        FUN_001d5efc(auStack_78,pcVar15);
        local_68 = auStack_88;
        puStack_60 = auStack_78;
        FUN_001d5efc(local_58," to ");
        local_48 = &local_68;
        ppuStack_40 = local_58;
        FUN_001d5efc(local_38,pcVar14);
        local_28 = &local_48;
        pQVar12 = aQStack_a0;
        local_20 = local_38;
        FUN_0025b7c4(pQVar12,&local_28);
        goto LAB_003123b4;
      }
      if (*(undefined ***)(**(long **)pFVar10 + 0x10) == &PTR_static_vtbl_003f9d78) {
        pQVar11 = (QQmlError *)
                  QQmlJavaScriptExpression::delayedError((QQmlJavaScriptExpression *)this);
        pcVar15 = "Invalid use of Qt.binding() in a binding declaration.";
      }
      else {
        pQVar11 = (QQmlError *)
                  QQmlJavaScriptExpression::delayedError((QQmlJavaScriptExpression *)this);
        pcVar15 = "Unable to assign a function to a property of any type other than var.";
      }
    }
    FUN_001d5efc(&local_28,pcVar15);
    local_38[0] = (undefined1 **)QString::fromLatin1_helper((char *)local_20,(int)local_28);
    pQVar12 = (QString *)local_38;
    QQmlError::setDescription(pQVar11,pQVar12);
  }
  FUN_001be5ec(pQVar12);
  param_4 = bVar16;
LAB_0031243c:
  ::QVariant::~QVariant((QVariant *)&local_98);
  FUN_00313294(auStack_18);
  return param_4;
}

