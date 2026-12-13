// 功能：功能未能确认；可见对 Object::virtualPut、QMetaObject::property 的调用。
// rea decompile_all
// name: QV4::QQmlValueTypeWrapper::virtualPut
// address: 0x316d88
// body: available
// range: 0x316d88-0x3174eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QQmlValueTypeWrapper::virtualPut(QV4::Managed*, QV4::PropertyKey, QV4::Value const&,
   QV4::Value*) */

char QV4::QQmlValueTypeWrapper::virtualPut
               (long *param_1,ulong param_2,undefined8 *param_3,undefined8 param_4)

{
  QQmlBinding *pQVar1;
  uint uVar2;
  code *pcVar3;
  char cVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  long lVar11;
  undefined8 *puVar12;
  String *pSVar13;
  undefined8 uVar14;
  QQmlPropertyData *pQVar15;
  QQmlContextData *pQVar16;
  undefined **ppuVar17;
  CppStackFrame *this;
  long lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  long lVar21;
  ulong uVar22;
  QObject *pQVar23;
  QQmlBinding *this_00;
  Value *pVVar24;
  ExecutionEngine *this_01;
  uint uVar25;
  long *plVar26;
  ExecutionContext *pEVar27;
  long *plVar28;
  long lVar29;
  QVariant *pQVar30;
  Function *pFVar31;
  undefined8 *puVar32;
  undefined2 local_a0;
  long *local_90;
  undefined1 auStack_88 [8];
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78 [2];
  long local_70 [2];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  QQmlSourceLocation aQStack_40 [32];
  undefined8 local_20;
  undefined8 local_18;
  QVariant *local_10;
  QVariant *local_8;
  
  cVar4 = FUN_0023d848();
  if (cVar4 == '\0') {
    cVar4 = Object::virtualPut(param_1,param_2,param_3,param_4);
    return cVar4;
  }
  this_01 = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  plVar28 = *(long **)(this_01 + 8);
  if (this_01[0x10] == (ExecutionEngine)0x0) {
    *(long **)(this_01 + 8) = plVar28 + 1;
    *plVar28 = *param_1;
    local_20 = (QVariant *)*param_1;
    plVar26 = *(long **)(this_01 + 8);
    *(long **)(this_01 + 8) = plVar26 + 1;
    local_90 = plVar26;
    plVar10 = (long *)FUN_00317954((Value *)&local_20);
    if (plVar10 == (long *)0x0) {
      lVar29 = 0;
    }
    else {
      lVar29 = *plVar10;
    }
    *plVar26 = lVar29;
    lVar11 = FUN_00317790(&local_90);
    if (lVar11 == 0) {
      iVar7 = -1;
    }
    else {
      puVar12 = (undefined8 *)FUN_002427c4(lVar29 + 0x30);
      iVar7 = (**(code **)*puVar12)();
      QMetaObject::property(iVar7);
      cVar5 = QMetaProperty::isWritable();
      if ((cVar5 == '\0') || (cVar5 = FUN_00315a8c(plVar26), cVar5 == '\0')) goto LAB_00316e14;
      iVar7 = QMetaProperty::userType();
    }
    if (param_2 >> 0x31 != 0) {
      param_2 = 0;
    }
    pQVar30 = *(QVariant **)(this_01 + 8);
    *(QVariant **)(this_01 + 8) = pQVar30 + 8;
    local_20 = (QVariant *)param_2;
    pSVar13 = Value::as<QV4::String>((Value *)&local_20);
    if (pSVar13 == (String *)0x0) {
      uVar14 = 0;
    }
    else {
      uVar14 = *(undefined8 *)pSVar13;
    }
    *(undefined8 *)pQVar30 = uVar14;
    uVar14 = *(undefined8 *)(*(QQmlPropertyCache **)(*plVar28 + 0x28) + 0x88);
    local_20 = pQVar30;
    pQVar15 = QQmlPropertyCache::property<QV4::String*>
                        (*(QQmlPropertyCache **)(*plVar28 + 0x28),(String **)&local_20,
                         (QObject *)0x0,(QQmlContextData *)0x0);
    if (pQVar15 != (QQmlPropertyData *)0x0) {
      lVar29 = FUN_00317790(&local_90);
      iVar9 = (int)uVar14;
      if (lVar29 != 0) {
        puVar12 = *(undefined8 **)(this_01 + 8);
        *(undefined8 **)(this_01 + 8) = puVar12 + 1;
        cVar5 = FUN_001c05cc(param_3);
        if (cVar5 == '\0') {
          plVar10 = (long *)0x0;
        }
        else {
          plVar10 = (long *)*param_3;
          if (*(char *)(*(long *)(*plVar10 + 0x10) + 0xf) == '\0') {
            plVar10 = (long *)0x0;
          }
        }
        *puVar12 = plVar10;
        lVar29 = *plVar26 + 0x30;
        uVar25 = *(uint *)(*plVar26 + 0x40);
        cVar5 = FUN_001c05cc(puVar12);
        if (cVar5 != '\0') {
          if (*(undefined ***)(*plVar10 + 0x10) == &PTR_static_vtbl_003f9d78) {
            pQVar16 = (QQmlContextData *)ExecutionEngine::callingQmlContext(this_01);
            local_18 = 0xffff0000ffffffff;
            local_10 = (QVariant *)0x0;
            local_a0 = (undefined2)iVar7;
            local_20 = (QVariant *)CONCAT26(local_a0,CONCAT24((short)uVar25,0x800));
            local_8 = (QVariant *)0x0;
            puVar32 = *(undefined8 **)(this_01 + 8);
            *(undefined8 **)(this_01 + 8) = puVar32 + 1;
            cVar4 = FUN_001c05cc(puVar12);
            if (cVar4 != '\0') {
              plVar10 = (long *)*puVar12;
              for (ppuVar17 = *(undefined ***)(*plVar10 + 0x10); ppuVar17 != (undefined **)0x0;
                  ppuVar17 = (undefined **)*ppuVar17) {
                if (ppuVar17 == &PTR_static_vtbl_003f9d78) {
                  *puVar32 = plVar10;
                  pVVar24 = *(Value **)(this_01 + 8);
                  lVar11 = plVar10[8];
                  *(Value **)(this_01 + 8) = pVVar24 + 8;
                  *(long *)pVVar24 = lVar11;
                  pEVar27 = *(ExecutionContext **)(this_01 + 8);
                  uVar14 = *(undefined8 *)(lVar11 + 0x18);
                  *(ExecutionContext **)(this_01 + 8) = pEVar27 + 8;
                  *(undefined8 *)pEVar27 = uVar14;
                  pFVar31 = *(Function **)(*(long *)pVVar24 + 0x20);
                  pQVar23 = (QObject *)FUN_002427c4(lVar29);
                  cVar5 = FUN_001c05cc(pEVar27);
                  if (cVar5 == '\0') {
                    pEVar27 = (ExecutionContext *)0x0;
                  }
                  this_00 = (QQmlBinding *)
                            QQmlBinding::create((QQmlPropertyData *)&local_20,pFVar31,pQVar23,
                                                pQVar16,pEVar27);
                  FUN_0032b388(aQStack_40,puVar32);
                  QQmlBinding::setSourceLocation(this_00,aQStack_40);
                  FUN_001be5ec(aQStack_40);
                  if (*(undefined ***)(**(long **)pVVar24 + 0x10) == &PTR_static_vtbl_003f1568) {
                    PersistentValue::set
                              ((PersistentValue *)(this_00 + 0x78),
                               *(ExecutionEngine **)(**(long **)pVVar24 + 8),pVVar24);
                  }
                  FUN_0032b388(aQStack_40,puVar32);
                  QQmlBinding::setSourceLocation(this_00,aQStack_40);
                  FUN_001be5ec(aQStack_40);
                  pQVar23 = (QObject *)FUN_002427c4(lVar29);
                  QQmlBinding::setTarget(this_00,pQVar23,(QQmlPropertyData *)&local_20,pQVar15);
                  pQVar1 = this_00 + 0x50;
                  if (this_00 == (QQmlBinding *)0x0) {
                    pQVar1 = (QQmlBinding *)0x0;
                  }
                  QQmlPropertyPrivate::setBinding(pQVar1,0,2);
                  goto LAB_00316e18;
                }
              }
            }
            *puVar32 = 0;
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0x3174ec);
            (*pcVar3)();
          }
          local_20 = (QVariant *)&DAT_0039a250;
          uVar14 = ExecutionEngine::newString(this_01,(QString *)&local_20);
          pVVar24 = *(Value **)(this_01 + 8);
          *(Value **)(this_01 + 8) = pVVar24 + 8;
          *(undefined8 *)pVVar24 = uVar14;
          ExecutionEngine::throwError(this_01,pVVar24);
          FUN_001be5ec((Value *)&local_20);
          goto LAB_00316e14;
        }
        lVar11 = FUN_00252e58();
        if (*(char *)(lVar11 + 0x13) != '\0') {
          uVar14 = FUN_002427c4(lVar29);
          if (uVar25 == 0xffffffff) {
            uVar2 = 0xffffffff;
          }
          else {
            uVar2 = uVar25 | (*(short *)(pQVar15 + 4) + 1) * 0x10000;
          }
          lVar11 = QQmlPropertyPrivate::binding(uVar14,uVar2);
          if (lVar11 != 0) {
            this = *(CppStackFrame **)this_01;
            lVar18 = FUN_00252e58();
            if (*(char *)(lVar18 + 0x13) != '\0') {
              lVar18 = FUN_00252e58();
              uStack_48 = *(undefined8 *)(lVar18 + 8);
              local_60 = 2;
              uStack_58 = 0;
              local_50 = 0;
              puVar12 = (undefined8 *)FUN_002427c4(lVar29);
              (**(code **)*puVar12)();
              uVar14 = QMetaObject::className();
              puVar12 = (undefined8 *)FUN_002427c4(lVar29);
              iVar8 = (**(code **)*puVar12)();
              QMetaObject::property(iVar8);
              uVar19 = QMetaProperty::name();
              (**(code **)(*(long *)(lVar11 + -0x50) + 0x10))(auStack_88,lVar11 + -0x50);
              FUN_00259b28(&local_80,auStack_88);
              lVar11 = CONCAT44(uStack_7c,local_80);
              lVar18 = *(long *)(lVar11 + 0x10);
              QMetaObject::property(iVar9);
              uVar20 = QMetaProperty::name();
              CppStackFrame::source();
              FUN_00259b28(local_70,local_78);
              lVar21 = *(long *)(local_70[0] + 0x10);
              uVar22 = CppStackFrame::lineNumber(this);
              QMessageLogger::info
                        ((char *)&local_60,
                         "Overwriting binding on %s::%s which was initially bound at %s by setting \"%s\" at %s:%d"
                         ,uVar14,uVar19,lVar11 + lVar18,uVar20,local_70[0] + lVar21,
                         uVar22 & 0xffffffff);
              FUN_001b9960(local_70);
              FUN_001be5ec(local_78);
              FUN_001b9960(&local_80);
              FUN_001be5ec(auStack_88);
            }
          }
        }
        uVar14 = FUN_002427c4(lVar29);
        if (uVar25 != 0xffffffff) {
          uVar25 = uVar25 | (*(short *)(pQVar15 + 4) + 1) * 0x10000;
        }
        QQmlPropertyPrivate::removeBinding(uVar14,uVar25);
      }
      QMetaObject::property(iVar9);
      bVar6 = (bool)QMetaProperty::userType();
      ExecutionEngine::toVariant((Value *)this_01,(int)param_3,bVar6);
      cVar5 = QMetaProperty::isEnumType();
      if ((cVar5 != '\0') && (iVar9 = ::QVariant::type(), iVar9 == 6)) {
        iVar9 = ::QVariant::toInt((bool *)local_70);
        ::QVariant::QVariant((QVariant *)&local_20,iVar9);
        std::swap<QVariant::Private>((Private *)local_70,(Private *)&local_20);
        ::QVariant::~QVariant((QVariant *)&local_20);
      }
      QMetaProperty::writeOnGadget(aQStack_40,*(QVariant **)(*plVar28 + 0x18));
      lVar29 = FUN_00317790(&local_90);
      plVar10 = local_90;
      if (lVar29 != 0) {
        local_8 = (QVariant *)local_78;
        if (iVar7 == 0x29) {
          FUN_00315994((QVariant *)&local_60,*plVar28);
          local_80 = 0;
          local_78[0] = 0xffffffff;
          local_18 = 0;
          local_20 = (QVariant *)&local_60;
          local_10 = local_8;
          local_8 = (QVariant *)&local_80;
          uVar14 = FUN_002427c4(*plVar10 + 0x30);
          QMetaObject::metacall(uVar14,2,*(undefined4 *)(*plVar10 + 0x40),(Value *)&local_20);
          ::QVariant::~QVariant((QVariant *)&local_60);
        }
        else {
          local_60 = CONCAT44(local_60._4_4_,0xffffffff);
          local_78[0] = 0;
          local_18 = 0;
          local_20 = *(QVariant **)(*plVar28 + 0x18);
          local_10 = (QVariant *)&local_60;
          uVar14 = FUN_002427c4(*local_90 + 0x30);
          QMetaObject::metacall(uVar14,2,*(undefined4 *)(*plVar10 + 0x40),(Value *)&local_20);
        }
      }
      ::QVariant::~QVariant((QVariant *)local_70);
      goto LAB_00316e18;
    }
  }
LAB_00316e14:
  cVar4 = '\0';
LAB_00316e18:
  *(long **)(this_01 + 8) = plVar28;
  return cVar4;
}

