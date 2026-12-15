// 功能：功能未能确认；可见对 QJSValue::QJSValue、QV4::Value::toBooleanImpl 的调用。
// rea decompile_all
// name: FUN_002573e8
// address: 0x2573e8
// body: available
// range: 0x2573e8-0x258037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002573e8(undefined8 param_1,undefined4 param_2,int param_3,int param_4,long param_5,
            ExecutionEngine *param_6,long param_7,undefined4 param_8)

{
  int iVar1;
  long lVar2;
  QJSValue *this;
  QArrayData *pQVar3;
  double dVar4;
  bool bVar5;
  QTextStream *this_00;
  undefined1 uVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined1 *puVar11;
  QObjectWrapper *pQVar12;
  undefined8 uVar13;
  QQmlTypeWrapper *this_01;
  undefined8 *puVar14;
  QVariant *this_02;
  long lVar15;
  undefined1 *puVar16;
  Private *pPVar17;
  long lVar18;
  QArrayData *pQVar19;
  undefined8 *puVar20;
  QDebug *pQVar21;
  Value *this_03;
  long lVar22;
  ulong uVar23;
  QQmlEnginePrivate *this_04;
  QArrayData *pQVar24;
  undefined8 uVar25;
  undefined1 local_230 [8];
  QArrayData *local_228;
  QTextStream *local_220;
  long local_218;
  undefined8 *local_210;
  undefined1 auStack_208 [8];
  QArrayData *local_200;
  undefined1 *local_1f8;
  QDebug *local_1f0;
  QArrayData *pQStack_1e8;
  QDebug *local_1e0;
  QString *local_1d8;
  undefined8 local_1d0;
  undefined8 *local_1c8;
  undefined8 local_1c0;
  char *local_1b8;
  undefined8 local_178;
  undefined1 *local_170;
  undefined1 auStack_168 [16];
  undefined4 local_158;
  
  if (param_4 < 1) {
    if (param_3 == 0x2b) {
      uVar25 = 0;
      local_178 = 0;
      FUN_002f8360(param_1,param_8,param_2,&local_178);
    }
    else {
      local_158 = 0;
      FUN_00255744(&local_178,param_3);
      local_1d0 = (undefined8 *)FUN_00257340(&local_178);
      FUN_002f8360(param_1,param_8,param_2,&local_1d0);
      uVar25 = FUN_002558a4(&local_178,param_6);
      FUN_00255650(&local_178);
    }
  }
  else {
    iVar1 = param_4 + 1;
    if (iVar1 < 10) {
      local_170 = auStack_168;
      local_178 = CONCAT44(iVar1,9);
    }
    else {
      local_178._4_4_ = iVar1;
      local_170 = malloc((long)iVar1 * 0x28);
      local_178 = CONCAT44(local_178._4_4_,iVar1);
    }
    puVar16 = local_170 + (long)iVar1 * 0x28;
    while (puVar11 = puVar16, local_170 != puVar11) {
      puVar16 = puVar11 + -0x28;
      if (puVar16 != (undefined1 *)0x0) {
        *(undefined4 *)(puVar11 + -8) = 0;
      }
    }
    FUN_00255744(puVar11,param_3);
    this_03 = (Value *)(param_7 + 0x30);
    lVar18 = 0;
    do {
      puVar16 = local_170;
      lVar2 = lVar18 + 1;
      lVar22 = lVar2 * 0x28;
      this = (QJSValue *)(local_170 + lVar22);
      iVar1 = *(int *)(param_5 + lVar18 * 4);
      if (*(int *)(this + 0x20) != 0) {
        FUN_00255650(this);
        *(undefined4 *)(this + 0x20) = 0;
      }
      uVar25 = *(undefined8 *)(param_6 + 8);
      iVar8 = FUN_001b9f00();
      if (iVar1 == iVar8) {
        QJSValue::QJSValue(this,param_6,*(ulonglong *)this_03);
        *(QJSValue **)(this + 0x18) = this;
        uVar9 = FUN_001b9f00();
LAB_0025751c:
        *(undefined4 *)(this + 0x20) = uVar9;
        goto LAB_00257624;
      }
      if ((iVar1 == 2) || (iVar1 == 3)) {
        uVar9 = FUN_001ebd34(this_03);
        *(undefined4 *)(puVar16 + lVar22) = uVar9;
        goto LAB_00257538;
      }
      if (iVar1 == 1) {
        if (*(ulong *)this_03 >> 0x31 == 1) {
          uVar6 = (int)*(ulong *)this_03 != 0;
        }
        else {
          uVar6 = QV4::Value::toBooleanImpl();
        }
        puVar16[lVar22] = uVar6;
        uVar9 = 1;
        goto LAB_0025751c;
      }
      if (iVar1 == 6) {
        uVar13 = FUN_00212568(this_03);
        *(undefined8 *)(puVar16 + lVar22) = uVar13;
LAB_00257538:
        *(int *)(this + 0x20) = iVar1;
LAB_00257624:
        *(undefined8 *)(param_6 + 8) = uVar25;
      }
      else {
        if (iVar1 == 0x26) {
          dVar4 = (double)FUN_00212568(this_03);
          *(float *)(puVar16 + lVar22) = (float)dVar4;
          goto LAB_00257538;
        }
        if (iVar1 == 10) {
          if ((*(ulong *)this_03 >> 0x20 == 0x28000) || (*(ulong *)this_03 == 0)) {
            *(undefined8 **)(puVar16 + lVar22) = &QArrayData::shared_null;
          }
          else {
            QV4::Value::toQStringNoThrow();
          }
          uVar9 = 10;
          *(QJSValue **)(this + 0x18) = this;
          goto LAB_0025751c;
        }
        if (iVar1 != 0x27) {
          if (iVar1 == 0x29) {
            QV4::ExecutionEngine::toVariant((Value *)param_6,(int)this_03,true);
          }
          else {
            iVar8 = FUN_00242998();
            if (iVar1 == iVar8) {
              *(undefined8 **)(puVar16 + lVar22) = &QListData::shared_null;
              *(QJSValue **)(this + 0x18) = this;
              *(int *)(this + 0x20) = iVar1;
              puVar20 = *(undefined8 **)(param_6 + 8);
              *(undefined8 **)(param_6 + 8) = puVar20 + 1;
              puVar14 = (undefined8 *)FUN_0022366c(this_03);
              if (puVar14 == (undefined8 *)0x0) {
                uVar13 = 0;
              }
              else {
                uVar13 = *puVar14;
              }
              *puVar20 = uVar13;
              cVar7 = FUN_001c05cc(puVar20);
              if (cVar7 == '\0') {
                pQVar12 = QV4::Value::as<QV4::QObjectWrapper>(this_03);
                uVar13 = *(undefined8 *)(this + 0x18);
                if (pQVar12 == (QObjectWrapper *)0x0) {
                  local_1d0 = (undefined8 *)0x0;
                  FUN_0025ae20(uVar13,&local_1d0);
                  goto LAB_00257820;
                }
                local_1d0 = (undefined8 *)FUN_002427c4(*(long *)pQVar12 + 0x18);
                FUN_0025ae20(uVar13,&local_1d0);
              }
              else {
                local_1e0 = *(QDebug **)(param_6 + 8);
                *(QDebug **)(param_6 + 8) = local_1e0 + 8;
                *(undefined8 *)local_1e0 = 0;
                uVar10 = (**(code **)(*(long *)(*(long *)*puVar20 + 0x10) + 0x88))(puVar20);
                for (uVar23 = 0; (uint)uVar23 < uVar10; uVar23 = uVar23 + 1) {
                  local_1d0 = (undefined8 *)0x0;
                  uVar13 = (**(code **)(*(long *)(*(long *)*puVar20 + 0x10) + 0x38))
                                     (puVar20,uVar23 | 0x3800000000000,puVar20,0);
                  FUN_00253030(&local_1e0,uVar13);
                  lVar18 = FUN_0025a0fc(&local_1e0);
                  if (lVar18 != 0) {
                    local_1d0 = (undefined8 *)FUN_002427c4(*(long *)local_1e0 + 0x18);
                  }
                  FUN_0025ae20(*(undefined8 *)(this + 0x18),&local_1d0);
                }
              }
              goto LAB_00257624;
            }
            iVar8 = FUN_0025a5f8();
            if (iVar1 != iVar8) {
              if (iVar1 == 0x2f) {
                puVar14 = *(undefined8 **)(param_6 + 8);
                *(undefined8 **)(param_6 + 8) = puVar14 + 1;
                puVar20 = (undefined8 *)FUN_0022366c(this_03);
                if (puVar20 == (undefined8 *)0x0) {
                  uVar13 = 0;
                }
                else {
                  uVar13 = *puVar20;
                }
                *puVar14 = uVar13;
                cVar7 = FUN_001c05cc(puVar14);
                local_1d0 = &QHashData::shared_null;
                if (cVar7 == '\0') {
                  puVar14 = (undefined8 *)0x0;
                }
                FUN_00233424(this,puVar14,&local_1d0);
                FUN_0025a3c8(&local_1d0);
                uVar9 = 0x2f;
                *(QJSValue **)(this + 0x18) = this;
              }
              else {
                if (iVar1 != 0x2e) {
                  if (iVar1 == 0x2d) {
                    local_1d0 = &QHashData::shared_null;
                    FUN_0023355c(this,this_03,&local_1d0);
                    FUN_0025a3c8(&local_1d0);
                    goto LAB_002576d0;
                  }
                  if (iVar1 == 0x2b) {
                    this_02 = (QVariant *)&local_1d0;
                    local_1d0 = (undefined8 *)0x0;
                    local_1c8 = (undefined8 *)CONCAT44(local_1c8._4_4_,0x80000000);
                    std::swap<QVariant::Private>(*(Private **)(this + 0x18),(Private *)this_02);
                  }
                  else {
                    iVar8 = FUN_0025b930();
                    if (((((iVar1 == iVar8) || (iVar8 = FUN_0025bb1c(), iVar1 == iVar8)) ||
                         (iVar8 = FUN_0025bd08(), iVar1 == iVar8)) ||
                        ((iVar8 = FUN_0025bef4(), iVar1 == iVar8 ||
                         (iVar8 = FUN_0025c0e0(), iVar1 == iVar8)))) ||
                       (iVar8 = FUN_0025c2cc(), iVar1 == iVar8)) {
                      lVar15 = FUN_00214b08(this_03);
                      iVar8 = FUN_0025b930();
                      if ((((iVar1 == iVar8) || (iVar8 = FUN_0025bb1c(), iVar1 == iVar8)) ||
                          ((iVar8 = FUN_0025bd08(), iVar1 == iVar8 ||
                           (((iVar8 = FUN_0025bef4(), iVar1 == iVar8 ||
                             (iVar8 = FUN_0025c0e0(), iVar1 == iVar8)) ||
                            (iVar8 = FUN_0025c2cc(), iVar1 == iVar8)))))) &&
                         (((*(undefined8 *)(puVar16 + lVar22) = 0, lVar15 != 0 &&
                           (cVar7 = FUN_00259da8(lVar15), cVar7 != '\0')) &&
                          (lVar15 = FUN_0026fe48(lVar15,iVar1), lVar15 != 0)))) {
                        *(long *)(puVar16 + lVar22) = lVar15;
                        goto LAB_00257538;
                      }
                    }
                    else {
                      uVar10 = QMetaType::typeFlags(iVar1);
                      if (((uVar10 & 0x408) != 0) &&
                         ((*(ulong *)this_03 >> 0x20 == 0x28000 || (*(ulong *)this_03 == 0)))) {
                        QVariant::QVariant((QVariant *)this,iVar1,(void *)0x0);
                        goto LAB_002576d0;
                      }
                    }
LAB_00257644:
                    *(undefined8 *)(puVar16 + lVar22) = 0;
                    *(undefined4 *)(this + 8) = 0x80000000;
                    *(QJSValue **)(this + 0x18) = this;
                    *(undefined4 *)(this + 0x20) = 0xffffffff;
                    if ((*(long *)(param_6 + 0x3f8) == 0) ||
                       (lVar22 = *(long *)(*(long *)(param_6 + 0x3f8) + 8), lVar22 == 0)) {
                      this_04 = (QQmlEnginePrivate *)0x0;
                    }
                    else {
                      this_04 = *(QQmlEnginePrivate **)(lVar22 + 8);
                    }
                    this_02 = (QVariant *)&local_1e0;
                    QV4::ExecutionEngine::toVariant((Value *)param_6,(int)this_03,SUB41(iVar1,0));
                    iVar8 = QVariant::userType();
                    if (iVar1 == iVar8) {
                      QVariant::operator=(*(QVariant **)(this + 0x18),this_02);
                    }
                    else {
                      cVar7 = QVariant::canConvert((int)this_02);
                      if (cVar7 == '\0') {
                        if (this_04 == (QQmlEnginePrivate *)0x0) {
                          local_200 = (QArrayData *)0x0;
                        }
                        else {
                          QQmlEnginePrivate::rawMetaObjectForType((int)this_04);
                        }
                        if (((ulong)local_200 & 0xfffffffffffffffc) == 0) {
LAB_00257de8:
                          bVar5 = false;
                          pPVar17 = *(Private **)(this + 0x18);
                          QVariant::QVariant((QVariant *)&local_1d0,iVar1,(void *)0x0);
                          std::swap<QVariant::Private>(pPVar17,(Private *)&local_1d0);
                          QVariant::~QVariant((QVariant *)&local_1d0);
                        }
                        else {
                          local_1f0 = (QDebug *)
                                      QQmlEnginePrivate::toQObject(this_04,this_02,(bool *)0x0);
                          if (local_1f0 != (QDebug *)0x0) {
                            FUN_00259f64((QVariant *)&local_1d0,local_1f0);
                            cVar7 = QQmlMetaObject::canConvert
                                              ((QQmlMetaObject *)&local_1d0,
                                               (QQmlMetaObject *)&local_200);
                            if (cVar7 == '\0') goto LAB_00257de8;
                          }
                          pPVar17 = *(Private **)(this + 0x18);
                          QVariant::QVariant((QVariant *)&local_1d0,iVar1,&local_1f0);
                          std::swap<QVariant::Private>(pPVar17,(Private *)&local_1d0);
                          QVariant::~QVariant((QVariant *)&local_1d0);
                          bVar5 = true;
                        }
                        QVariant::~QVariant(this_02);
                        *(undefined8 *)(param_6 + 8) = uVar25;
                        if (!bVar5) goto LAB_00257838;
                        goto LAB_00257d54;
                      }
                      QVariant::operator=(*(QVariant **)(this + 0x18),this_02);
                      QVariant::convert((int)*(undefined8 *)(this + 0x18));
                    }
                  }
                  QVariant::~QVariant(this_02);
                  goto LAB_00257624;
                }
                pQVar21 = *(QDebug **)(param_6 + 8);
                *(QDebug **)(param_6 + 8) = pQVar21 + 8;
                local_1e0 = pQVar21;
                puVar14 = (undefined8 *)FUN_00214b08(this_03);
                if (puVar14 == (undefined8 *)0x0) {
                  uVar13 = 0;
                }
                else {
                  uVar13 = *puVar14;
                }
                *(undefined8 *)pQVar21 = uVar13;
                uVar13 = FUN_002127a0(&local_1e0);
                local_1d0 = &QHashData::shared_null;
                FUN_0023373c(this,uVar13,&local_1d0);
                FUN_0025a3c8(&local_1d0);
                *(QJSValue **)(this + 0x18) = this;
                uVar9 = 0x2e;
              }
              goto LAB_0025751c;
            }
            *(undefined8 *)(puVar16 + lVar22) = *(undefined8 *)this_03;
          }
LAB_002576d0:
          *(QJSValue **)(this + 0x18) = this;
          goto LAB_00257538;
        }
        *(undefined8 *)(puVar16 + lVar22) = 0;
        *(undefined4 *)(this + 0x20) = 0x27;
        pQVar12 = QV4::Value::as<QV4::QObjectWrapper>(this_03);
        if (pQVar12 != (QObjectWrapper *)0x0) {
          uVar13 = FUN_002427c4(*(long *)pQVar12 + 0x18);
          *(undefined8 *)(puVar16 + lVar22) = uVar13;
          goto LAB_00257624;
        }
        this_01 = QV4::Value::as<QV4::QQmlTypeWrapper>(this_03);
        if (this_01 != (QQmlTypeWrapper *)0x0) {
          cVar7 = QV4::QQmlTypeWrapper::isSingleton(this_01);
          if (cVar7 != '\0') goto LAB_00257644;
          goto LAB_00257624;
        }
LAB_00257820:
        if ((*(ulong *)this_03 >> 0x20 == 0x28000) || (*(ulong *)this_03 == 0)) goto LAB_00257624;
        *(undefined8 *)(param_6 + 8) = uVar25;
LAB_00257838:
        local_1d0 = (undefined8 *)0x2;
        local_1c8 = (undefined8 *)0x0;
        local_1b8 = "default";
        local_1c0 = 0;
        QMessageLogger::warning();
        local_1f0 = (QDebug *)QString::fromLatin1_helper("Could not convert argument %1 at",0x20);
        QString::arg((QString *)&local_1e0,(QDebug *)&local_1f0,lVar18,0,10,0x20);
        FUN_001d5f84((QDebug *)&local_200,(QString *)&local_1e0);
        FUN_001be5ec((QString *)&local_1e0);
        FUN_001be5ec((QDebug *)&local_1f0);
        QDebug::~QDebug((QDebug *)&local_200);
        QV4::ExecutionEngine::stackTrace((int)param_6);
        pQVar19 = local_228 + *(long *)(local_228 + 0x10) + (long)*(int *)(local_228 + 4) * 0x18;
        pQVar24 = local_228 + *(long *)(local_228 + 0x10);
        while( true ) {
          local_1d0 = (undefined8 *)0x2;
          local_1c8 = (undefined8 *)0x0;
          local_1c0 = 0;
          local_1b8 = "default";
          if (pQVar19 == pQVar24) break;
          QMessageLogger::warning();
          this_00 = local_220;
          FUN_001be5a8((QString *)&local_1e0,&DAT_0038f242,0xffffffff);
          QTextStream::operator<<(this_00,(QString *)&local_1e0);
          FUN_001be5ec((QString *)&local_1e0);
          uVar25 = FUN_001b8924((QDebug *)&local_220);
          local_230[0] = 0x40;
          local_200 = pQVar24 + 8;
          iVar1 = *(int *)(pQVar24 + 0x10);
          local_1f8 = local_230;
          local_1f0 = (QDebug *)&local_200;
          pQStack_1e8 = pQVar24;
          if (iVar1 < 1) {
            local_210 = &QArrayData::shared_null;
          }
          else {
            QString::number(iVar1,10);
            QString::QString((QString *)&local_210,*(int *)(local_218 + 4) + 1,0);
            local_1e0 = (QDebug *)((long)local_210 + local_210[2] + 2);
            *(undefined2 *)((long)local_210 + local_210[2]) = 0x3a;
            FUN_001d5f3c(&local_218,(QString *)&local_1e0);
          }
          local_1e0 = (QDebug *)&local_1f0;
          local_1d8 = (QString *)&local_210;
          FUN_0025abe8(auStack_208,(QString *)&local_1e0);
          FUN_001d5f84(uVar25,auStack_208);
          FUN_001be5ec(auStack_208);
          FUN_001be5ec((QString *)&local_210);
          if (0 < iVar1) {
            FUN_001be5ec(&local_218);
          }
          pQVar24 = pQVar24 + 0x18;
          QDebug::~QDebug((QDebug *)&local_220);
        }
        QMessageLogger::warning();
        FUN_001d5efc((QString *)&local_1e0,
                     "Passing incompatible arguments to C++ functions from JavaScript is dangerous and deprecated."
                    );
        QDebug::putByteArray((QDebug *)&local_1f0,local_1d8,(long)(int)local_1e0,1);
        FUN_001b8924((QDebug *)&local_1f0);
        QDebug::~QDebug((QDebug *)&local_1f0);
        local_1d0 = (undefined8 *)0x2;
        local_1c8 = (undefined8 *)0x0;
        local_1c0 = 0;
        local_1b8 = "default";
        QMessageLogger::warning();
        FUN_001d5efc((QString *)&local_1e0,
                     "This will throw a JavaScript TypeError in future releases of Qt!");
        QDebug::putByteArray((QDebug *)&local_1f0,local_1d8,(long)(int)local_1e0,1);
        FUN_001b8924((QDebug *)&local_1f0);
        QDebug::~QDebug((QDebug *)&local_1f0);
        cVar7 = FUN_001b88e8(local_228);
        pQVar24 = local_228;
        if (cVar7 == '\0') {
          pQVar3 = local_228 + *(long *)(local_228 + 0x10) + (long)*(int *)(local_228 + 4) * 0x18;
          for (pQVar19 = local_228 + *(long *)(local_228 + 0x10); pQVar19 != pQVar3;
              pQVar19 = pQVar19 + 0x18) {
            FUN_001be5ec(pQVar19 + 8);
            FUN_001be5ec(pQVar19);
          }
          QArrayData::deallocate(pQVar24,0x18,8);
        }
      }
LAB_00257d54:
      this_03 = this_03 + 8;
      lVar18 = lVar2;
    } while (lVar2 != (ulong)(param_4 - 1) + 1);
    uVar10 = local_178._4_4_;
    local_1d0._4_4_ = local_178._4_4_;
    if ((int)local_178._4_4_ < 10) {
      local_1c8 = &local_1c0;
      local_1d0 = (undefined8 *)CONCAT44(local_178._4_4_,9);
    }
    else {
      local_1c8 = malloc(-(ulong)(local_178._4_4_ >> 0x1f) & 0xfffffff800000000 |
                         (ulong)local_178._4_4_ << 3);
      local_1d0 = (undefined8 *)CONCAT44(local_1d0._4_4_,uVar10);
    }
    lVar18 = 0;
    while( true ) {
      puVar14 = local_1c8;
      if ((int)local_178._4_4_ <= (int)lVar18) break;
      uVar25 = FUN_00257340(local_170 + lVar18 * 0x28);
      puVar14[lVar18] = uVar25;
      lVar18 = lVar18 + 1;
    }
    FUN_002f8360(param_1,param_8,param_2,local_1c8);
    uVar25 = FUN_002558a4(local_170,param_6);
    if (local_1c8 != &local_1c0) {
      free(local_1c8);
    }
    for (puVar16 = local_170 + (long)(int)local_178._4_4_ * 0x28; puVar16 != local_170;
        puVar16 = puVar16 + -0x28) {
      FUN_00255650(puVar16 + -0x28);
    }
    if (puVar16 != auStack_168) {
      free(puVar16);
    }
  }
  return uVar25;
}

