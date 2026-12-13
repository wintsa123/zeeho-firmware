// 功能：QObjectWrapper：设置 Property。
// rea decompile_all
// name: QV4::QObjectWrapper::setProperty
// address: 0x256540
// body: available
// range: 0x256540-0x256f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QObjectWrapper::setProperty(QV4::ExecutionEngine*, QObject*, QQmlPropertyData*, QV4::Value
   const&) */

void QV4::QObjectWrapper::setProperty
               (ExecutionEngine *param_1,QObject *param_2,QQmlPropertyData *param_3,Value *param_4)

{
  ushort uVar1;
  short sVar2;
  double dVar3;
  undefined8 ****ppppuVar4;
  code *pcVar5;
  char cVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  FunctionObject *pFVar10;
  long lVar11;
  QQmlContextData *pQVar12;
  undefined **ppuVar13;
  long lVar14;
  undefined8 uVar15;
  char *pcVar16;
  QVariant *pQVar17;
  ExecutionContext *pEVar18;
  Private *this;
  QQmlVMEMetaObject *this_00;
  char *pcVar19;
  long *plVar20;
  QString *extraout_x1;
  undefined8 ***pppuVar21;
  long *plVar22;
  long lVar23;
  QQmlBinding *this_01;
  undefined8 *puVar24;
  CppStackFrame *this_02;
  Value *pVVar25;
  long lVar26;
  undefined8 *local_a8;
  QString aQStack_a0 [8];
  undefined8 local_98;
  undefined4 local_90;
  undefined8 **appuStack_88 [2];
  undefined1 local_78;
  undefined7 uStack_77;
  undefined8 ***local_68;
  undefined1 *puStack_60;
  undefined8 local_58;
  undefined8 ****local_48;
  undefined8 *puStack_40;
  undefined1 *****local_38;
  undefined8 *local_30;
  QVariant *local_20;
  undefined8 *****local_18;
  undefined1 *****local_10;
  undefined8 *****local_8;
  
  if (((*(uint *)param_3 >> 0xb & 1) == 0) && ((*(uint *)param_3 >> 0x10 & 0x1e) != 8)) {
    FUN_001d5efc(&local_48,"Cannot assign to read-only property \"");
    FUN_002f79b8(&local_58,param_3,param_2);
    local_78 = 0x22;
    local_20 = (QVariant *)&local_38;
    local_18 = (undefined8 *****)&local_78;
    local_38 = (undefined1 *****)&local_48;
    local_30 = &local_58;
    FUN_00223824((QString *)&local_68,&local_20);
    FUN_001be5ec(&local_58);
    ExecutionEngine::throwTypeError(param_1,(QString *)&local_68);
    FUN_001be5ec((QString *)&local_68);
    return;
  }
  puVar24 = *(undefined8 **)(param_1 + 8);
  *(undefined8 **)(param_1 + 8) = puVar24 + 1;
  local_a8 = puVar24;
  pFVar10 = Value::as<QV4::FunctionObject>(param_4);
  if (pFVar10 == (FunctionObject *)0x0) {
    plVar22 = (long *)0x0;
  }
  else {
    plVar22 = *(long **)pFVar10;
  }
  *puVar24 = plVar22;
  lVar11 = FUN_00223790(&local_a8);
  if (lVar11 != 0) {
    if (*(undefined ***)(*plVar22 + 0x10) == &PTR_static_vtbl_003f9d78) {
      pQVar12 = (QQmlContextData *)ExecutionEngine::callingQmlContext(param_1);
      plVar22 = *(long **)(param_1 + 8);
      *(long **)(param_1 + 8) = plVar22 + 1;
      cVar6 = FUN_001c05cc(puVar24);
      if (cVar6 != '\0') {
        plVar20 = (long *)*puVar24;
        for (ppuVar13 = *(undefined ***)(*plVar20 + 0x10); ppuVar13 != (undefined **)0x0;
            ppuVar13 = (undefined **)*ppuVar13) {
          if (ppuVar13 == &PTR_static_vtbl_003f9d78) {
            *plVar22 = (long)plVar20;
            pVVar25 = *(Value **)(param_1 + 8);
            lVar11 = plVar20[8];
            *(Value **)(param_1 + 8) = pVVar25 + 8;
            *(long *)pVVar25 = lVar11;
            local_38 = *(undefined1 ******)(param_1 + 8);
            pppuVar21 = *(undefined8 ****)(*plVar22 + 0x18);
            *(undefined1 ******)(param_1 + 8) = local_38 + 1;
            *local_38 = (undefined1 ****)pppuVar21;
            pEVar18 = (ExecutionContext *)FUN_00230e40();
            this_01 = (QQmlBinding *)
                      QQmlBinding::create(param_3,*(Function **)(*(long *)pVVar25 + 0x20),param_2,
                                          pQVar12,pEVar18);
            FUN_0032b388((QQmlSourceLocation *)&local_20,plVar22);
            QQmlBinding::setSourceLocation(this_01,(QQmlSourceLocation *)&local_20);
            FUN_001be5ec((QQmlSourceLocation *)&local_20);
            if (*(undefined ***)(**(long **)pVVar25 + 0x10) == &PTR_static_vtbl_003f1568) {
              PersistentValue::set
                        ((PersistentValue *)(this_01 + 0x78),
                         *(ExecutionEngine **)(**(long **)pVVar25 + 8),pVVar25);
            }
            QQmlBinding::setTarget(this_01,param_2,param_3,(QQmlPropertyData *)0x0);
            if (this_01 == (QQmlBinding *)0x0) goto LAB_0025672c;
            QQmlPropertyPrivate::setBinding(this_01 + 0x50,0,2);
            goto LAB_00256e1c;
          }
        }
      }
      *plVar22 = 0;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0x256f68);
      (*pcVar5)();
    }
    if ((((byte)param_3[2] & 0x1e) == 0x10) ||
       (uVar1 = *(ushort *)(param_3 + 6), uVar8 = FUN_001b9f00(), uVar1 == uVar8))
    goto LAB_0025672c;
    pcVar19 = "Cannot assign JavaScript function to ";
LAB_00256684:
    FUN_001d5efc(&local_20,pcVar19);
    FUN_00259bfc((QString *)&local_38,local_20,local_18);
    lVar11 = QMetaType::typeName((uint)*(ushort *)(param_3 + 6));
    if (lVar11 == 0) {
      pcVar19 = "[unknown property type]";
    }
    else {
      pcVar19 = (char *)QMetaType::typeName((uint)*(ushort *)(param_3 + 6));
    }
    FUN_001d5efc(&local_20,pcVar19);
    QString::append((QString *)&local_38,local_20,local_18);
    ExecutionEngine::throwError(param_1,(QString *)&local_38);
LAB_002566d4:
    FUN_001be5ec(&local_38);
    goto LAB_00256914;
  }
LAB_0025672c:
  lVar11 = FUN_00252e58();
  if ((*(char *)(lVar11 + 0x13) != '\0') &&
     (lVar11 = QQmlPropertyPrivate::binding(param_2,(long)*(short *)(param_3 + 4)), lVar11 != 0)) {
    this_02 = *(CppStackFrame **)param_1;
    lVar14 = FUN_00252e58();
    if (*(char *)(lVar14 + 0x13) != '\0') {
      lVar14 = FUN_00252e58();
      local_8 = *(undefined8 ******)(lVar14 + 8);
      local_10 = (undefined1 *****)0x0;
      local_20 = (QVariant *)0x2;
      local_18 = (undefined8 *****)0x0;
      (*(code *)**(undefined8 **)param_2)(param_2);
      uVar15 = QMetaObject::className();
      FUN_002f79b8(appuStack_88,param_3,param_2);
      FUN_00259b28(&local_78,appuStack_88);
      lVar26 = *(long *)(CONCAT71(uStack_77,local_78) + 0x10);
      CppStackFrame::source();
      FUN_00259b28(&local_58,&local_68);
      lVar14 = CONCAT44(local_58._4_4_,(float)local_58);
      lVar23 = *(long *)(lVar14 + 0x10);
      uVar8 = CppStackFrame::lineNumber(this_02);
      (**(code **)(*(long *)(lVar11 + -0x50) + 0x10))(&local_48,lVar11 + -0x50);
      FUN_00259b28(&local_38,&local_48);
      QMessageLogger::info
                ((char *)&local_20,
                 "Overwriting binding on %s::%s at %s:%d that was initially bound at %s",uVar15,
                 CONCAT71(uStack_77,local_78) + lVar26,lVar14 + lVar23,(ulong)uVar8,
                 (long)local_38 + (long)local_38[2]);
      FUN_001b9960(&local_38);
      FUN_001be5ec(&local_48);
      FUN_001b9960(&local_58);
      FUN_001be5ec(&local_68);
      FUN_001b9960(&local_78);
      FUN_001be5ec(appuStack_88);
    }
  }
  QQmlPropertyPrivate::removeBinding(param_2,(long)*(short *)(param_3 + 4));
  if (((byte)param_3[2] & 0x1e) == 0x10) {
LAB_00256f40:
    this_00 = (QQmlVMEMetaObject *)FUN_00259ff8(param_2);
    QQmlVMEMetaObject::setVMEProperty(this_00,(int)*(short *)(param_3 + 4),param_4);
    goto LAB_00256914;
  }
  this_01 = (QQmlBinding *)0x0;
LAB_00256e1c:
  if (*(ulong *)param_4 >> 0x20 == 0x28000) {
    if (((byte)param_3[2] & 0x1e) != 4) goto LAB_00256e30;
    local_38 = (undefined1 *****)0x0;
LAB_002568d8:
    local_58._0_4_ = -NAN;
    local_20 = (QVariant *)&local_38;
    local_10 = (undefined1 *****)&local_58;
    local_8 = &local_48;
    local_48 = (undefined8 ****)((ulong)local_48 & 0xffffffff00000000);
LAB_002568fc:
    local_18 = (undefined8 *****)0x0;
    sVar2 = *(short *)(param_3 + 4);
    uVar15 = 2;
LAB_0025690c:
    QMetaObject::metacall(param_2,uVar15,(long)sVar2,&local_20);
  }
  else {
    if (*(ulong *)param_4 == 0) {
      if (((byte)param_3[1] >> 4 & 1) != 0) {
        sVar2 = *(short *)(param_3 + 4);
        uVar15 = 3;
        local_20 = (QVariant *)0x0;
        goto LAB_0025690c;
      }
      if (*(short *)(param_3 + 6) != 0x29) {
        if (*(short *)(param_3 + 6) == 0x2d) {
          QJsonValue::QJsonValue((QJsonValue *)&local_38,0x80);
          local_58._0_4_ = -NAN;
          local_10 = (undefined1 *****)&local_58;
          local_8 = &local_48;
          local_48 = (undefined8 ****)((ulong)local_48 & 0xffffffff00000000);
          local_18 = (undefined8 *****)0x0;
          local_20 = (QVariant *)&local_38;
          QMetaObject::metacall(param_2,2,(long)*(short *)(param_3 + 4),&local_20);
          QJsonValue::~QJsonValue((QJsonValue *)&local_38);
          goto LAB_00256914;
        }
        if (this_01 == (QQmlBinding *)0x0) goto LAB_00256e98;
LAB_002569e4:
        uVar1 = *(ushort *)(param_3 + 6);
        uVar8 = FUN_0020fdfc();
        if (uVar8 != uVar1) {
          pcVar19 = "Cannot assign [undefined] to ";
          goto LAB_00256684;
        }
        goto LAB_00256eb0;
      }
      local_30 = (undefined8 *)CONCAT44(local_30._4_4_,0x80000000);
      local_58._0_4_ = -NAN;
      local_10 = (undefined1 *****)&local_58;
      local_8 = &local_48;
      this = (Private *)&local_38;
      local_48 = (undefined8 ****)((ulong)local_48 & 0xffffffff00000000);
      local_38 = (undefined1 *****)0x0;
      local_18 = (undefined8 *****)0x0;
      local_20 = (QVariant *)this;
      QMetaObject::metacall(param_2,2,(long)*(short *)(param_3 + 4),&local_20);
    }
    else {
LAB_00256e30:
      if (this_01 == (QQmlBinding *)0x0) {
LAB_00256e98:
        uVar1 = *(ushort *)(param_3 + 6);
        uVar8 = FUN_001b9f00();
        if (uVar8 == uVar1) {
          QJSValue::QJSValue((QJSValue *)&local_38,param_1,*(ulonglong *)param_4);
          local_48 = (undefined8 ****)((ulong)local_48 & 0xffffffff00000000);
          local_58._0_4_ = -NAN;
          local_10 = (undefined1 *****)&local_58;
          local_8 = &local_48;
          local_18 = (undefined8 *****)0x0;
          local_20 = (QVariant *)&local_38;
          QMetaObject::metacall(param_2,2,(long)*(short *)(param_3 + 4),&local_20);
          QJSValue::~QJSValue((QJSValue *)&local_38);
          goto LAB_00256914;
        }
        if (*(long *)param_4 == 0) goto LAB_002569e4;
      }
LAB_00256eb0:
      pFVar10 = Value::as<QV4::FunctionObject>(param_4);
      if (pFVar10 != (FunctionObject *)0x0) goto LAB_00256914;
      uVar1 = *(ushort *)(param_3 + 6);
      if (uVar1 == 2) {
        if (6 < *(ulong *)param_4 >> 0x2f) {
          dVar3 = (double)FUN_00259d84(param_4);
          local_58._0_4_ = (float)(int)dVar3;
LAB_00256ee8:
          local_48 = (undefined8 ****)CONCAT44(local_48._4_4_,0xffffffff);
          local_20 = (QVariant *)&local_58;
          local_10 = (undefined1 *****)&local_48;
          local_38 = (undefined1 *****)((ulong)local_38 & 0xffffffff00000000);
          local_8 = &local_38;
          goto LAB_002568fc;
        }
      }
      else if (uVar1 == 6) {
        if (6 < *(ulong *)param_4 >> 0x2f) {
          local_38 = (undefined1 *****)FUN_00259d84(param_4);
          goto LAB_002568d8;
        }
      }
      else if (uVar1 == 0x26) {
        if (6 < *(ulong *)param_4 >> 0x2f) {
          dVar3 = (double)FUN_00259d84(param_4);
          local_58._0_4_ = (float)dVar3;
          goto LAB_00256ee8;
        }
      }
      else if ((uVar1 == 10) && (cVar6 = FUN_00214ad8(param_4), cVar6 != '\0')) {
        Value::toQStringNoThrow();
        local_58._0_4_ = -NAN;
        local_10 = (undefined1 *****)&local_58;
        local_8 = &local_48;
        local_48 = (undefined8 ****)((ulong)local_48 & 0xffffffff00000000);
        local_18 = (undefined8 *****)0x0;
        local_20 = (QVariant *)&local_38;
        QMetaObject::metacall(param_2,2,(long)*(short *)(param_3 + 4),&local_20);
        goto LAB_002566d4;
      }
      if (((byte)param_3[2] & 0x1e) == 0x10) goto LAB_00256f40;
      uVar8 = FUN_0020fdfc();
      if ((uVar1 == uVar8) &&
         ((*(long *)param_4 == 0 || (cVar6 = FUN_00212538(param_4), cVar6 == '\0')))) {
        Value::toQStringNoThrow();
        QQmlScriptString::QQmlScriptString
                  ((QQmlScriptString *)&local_48,(QString *)&local_20,(QQmlContext *)0x0,param_2);
        FUN_001be5ec((QString *)&local_20);
        if (*(ulong *)param_4 >> 0x2f < 7) {
          cVar6 = FUN_00214ad8(param_4);
          if (cVar6 != '\0') {
            FUN_0025b6dc((QQmlScriptString *)&local_48);
            ppppuVar4 = local_48;
            FUN_0025b6dc((QQmlScriptString *)&local_48);
            CompiledData::Binding::escapedString((Binding *)(local_48 + 3),extraout_x1);
            pQVar17 = (QVariant *)ppppuVar4[3];
            ppppuVar4[3] = (undefined8 ***)local_20;
            local_20 = pQVar17;
            FUN_001be5ec((QString *)&local_20);
            FUN_0025b6dc((QQmlScriptString *)&local_48);
            *(undefined1 *)(local_48 + 6) = 1;
          }
        }
        else {
          FUN_0025b6dc((QQmlScriptString *)&local_48);
          ppppuVar4 = local_48;
          pppuVar21 = (undefined8 ***)FUN_00212568(param_4);
          ppppuVar4[5] = pppuVar21;
          FUN_0025b6dc((QQmlScriptString *)&local_48);
          *(undefined1 *)((long)local_48 + 0x31) = 1;
        }
        QQmlScriptString::QQmlScriptString
                  ((QQmlScriptString *)&local_38,(QQmlScriptString *)&local_48);
        local_68 = (undefined8 ***)CONCAT44(local_68._4_4_,0xffffffff);
        local_10 = (undefined1 *****)&local_68;
        local_8 = (undefined8 *****)&local_58;
        local_58._0_4_ = 0.0;
        local_18 = (undefined8 *****)0x0;
        local_20 = (QVariant *)&local_38;
        QMetaObject::metacall(param_2,2,(long)*(short *)(param_3 + 4),(QString *)&local_20);
        QQmlScriptString::~QQmlScriptString((QQmlScriptString *)&local_38);
        QQmlScriptString::~QQmlScriptString((QQmlScriptString *)&local_48);
        goto LAB_00256914;
      }
      local_90 = 0x80000000;
      this = (Private *)&local_98;
      local_98 = 0;
      if (((byte)param_3[2] & 0x1e) == 8) {
        uVar7 = FUN_00242998();
      }
      else {
        uVar7 = (undefined1)*(undefined2 *)(param_3 + 6);
      }
      ExecutionEngine::toVariant((Value *)param_1,(int)param_4,(bool)uVar7);
      std::swap<QVariant::Private>(this,(Private *)&local_20);
      ::QVariant::~QVariant((QVariant *)&local_20);
      uVar15 = ExecutionEngine::callingQmlContext(param_1);
      cVar6 = QQmlPropertyPrivate::write(param_2,param_3,this,uVar15,0);
      if (cVar6 == '\0') {
        iVar9 = ::QVariant::userType();
        if (iVar9 == 0) {
          pcVar19 = "an unknown type";
        }
        else {
          iVar9 = ::QVariant::userType();
          pcVar19 = (char *)QMetaType::typeName(iVar9);
        }
        pcVar16 = (char *)QMetaType::typeName((uint)*(ushort *)(param_3 + 6));
        if (pcVar16 == (char *)0x0) {
          pcVar16 = "an unregistered type";
        }
        FUN_001d5efc(appuStack_88,"Cannot assign ");
        FUN_001d5efc(&local_78,pcVar19);
        local_68 = appuStack_88;
        puStack_60 = &local_78;
        FUN_001d5efc(&local_58," to ");
        local_48 = &local_68;
        puStack_40 = &local_58;
        FUN_001d5efc(&local_38,pcVar16);
        local_20 = (QVariant *)&local_48;
        local_18 = &local_38;
        FUN_0025b7c4(aQStack_a0,(QString *)&local_20);
        ExecutionEngine::throwError(param_1,aQStack_a0);
        FUN_001be5ec(aQStack_a0);
      }
    }
    ::QVariant::~QVariant((QVariant *)this);
  }
LAB_00256914:
  *(undefined8 **)(param_1 + 8) = puVar24;
  return;
}

