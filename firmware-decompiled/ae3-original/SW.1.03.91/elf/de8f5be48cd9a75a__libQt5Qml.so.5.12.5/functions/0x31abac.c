// 功能：QQmlObjectCreator：设置 PropertyValue。
// rea decompile_all
// name: QQmlObjectCreator::setPropertyValue
// address: 0x31abac
// body: available
// range: 0x31abac-0x31ba83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlObjectCreator::setPropertyValue(QQmlPropertyData const*, QV4::CompiledData::Binding const*)
    */

void QQmlObjectCreator::setPropertyValue(QQmlPropertyData *param_1,Binding *param_2)

{
  ushort uVar1;
  short sVar2;
  char cVar3;
  CompilationUnit CVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 *puVar9;
  QQmlValueTypeProvider *this;
  QQmlVMEMetaObject *this_00;
  QString *pQVar10;
  long *plVar11;
  long lVar12;
  uint *puVar13;
  ulong *puVar14;
  undefined1 *puVar15;
  QUrl *this_01;
  double *pdVar16;
  code *pcVar17;
  uint uVar18;
  CompilationUnit *in_x2;
  Value *pVVar19;
  QString *pQVar20;
  undefined8 uVar21;
  ulong uVar22;
  long lVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  double dVar26;
  double in_d1;
  double in_d2;
  double in_d3;
  QString aQStack_58 [8];
  undefined1 auStack_50 [8];
  QString local_48 [8];
  uint local_40;
  undefined4 uStack_3c;
  undefined8 *local_38;
  undefined8 local_30;
  int local_28;
  int iStack_24;
  undefined8 *local_20 [4];
  
  uVar5 = *(uint *)param_2;
  lVar23 = *(long *)(param_1 + 0x18);
  uVar1 = *(ushort *)(param_2 + 6);
  uVar24 = *(undefined8 *)(lVar23 + 8);
  if ((uVar5 >> 0x10 & 0x1e) == 6) {
    if ((*(uint *)(in_x2 + 4) >> 4 & 1) != 0) {
LAB_0031b2c0:
      dVar26 = (double)FUN_0020f8b0();
LAB_0031b2a4:
      local_20[0] = (undefined8 *)CONCAT44(local_20[0]._4_4_,(int)dVar26);
      goto LAB_0031b2ac;
    }
    QV4::CompiledData::Binding::valueAsString(in_x2);
    ::QVariant::QVariant((QVariant *)local_20,(QString *)&local_30);
    FUN_001be5ec((QString *)&local_30);
    QQmlPropertyPrivate::write
              (*(undefined8 *)(param_1 + 0x70),param_2,(QVariant *)local_20,
               *(undefined8 *)(param_1 + 0x48),0);
LAB_0031ac48:
    ::QVariant::~QVariant((QVariant *)local_20);
    goto LAB_0031ae74;
  }
  if (uVar1 == 0x14) {
    local_38 = (undefined8 *)((ulong)local_38._1_7_ << 8);
    QV4::CompiledData::Binding::valueAsString(in_x2);
    local_20[0] = (undefined8 *)
                  QQmlStringConverters::rectFFromString((QString *)&local_30,(bool *)&local_38);
    goto LAB_0031b48c;
  }
  uVar18 = (uint)uVar1;
  if (uVar1 < 0x15) {
    if (uVar1 == 0xb) {
      QV4::CompiledData::Binding::valueAsString(in_x2);
      local_30 = &QListData::shared_null;
      FUN_001cc110(&local_30,local_20);
      FUN_001be5ec(local_20);
      FUN_002cdd70(param_2,*(undefined8 *)(param_1 + 0x70),&local_30,5);
      FUN_001b9f7c(&local_30);
      goto LAB_0031ae74;
    }
    if (uVar1 < 0xc) {
      if (uVar1 == 3) {
        dVar26 = (double)FUN_0020f8b0();
        goto LAB_0031b2a4;
      }
      if (uVar1 < 4) {
        if (uVar1 == 1) {
          if (*(short *)(in_x2 + 6) == 1) {
            CVar4 = in_x2[8];
          }
          else {
            CVar4 = (CompilationUnit)0x0;
          }
          local_20[0] = (undefined8 *)CONCAT71(local_20[0]._1_7_,CVar4);
          goto LAB_0031b2ac;
        }
        if (uVar1 == 2) goto LAB_0031b2c0;
      }
      else {
        if (uVar1 == 6) {
          local_20[0] = (undefined8 *)FUN_0020f8b0();
LAB_0031b2ac:
          pQVar20 = (QString *)local_20;
          goto LAB_0031b2b0;
        }
        if (uVar1 == 10) {
          pQVar10 = (QString *)local_20;
          QV4::CompiledData::Binding::valueAsString(in_x2);
          FUN_002cdd70(param_2,*(undefined8 *)(param_1 + 0x70),pQVar10,5);
          goto LAB_0031b0b0;
        }
      }
      goto LAB_0031ac88;
    }
    if (uVar1 == 0xf) {
      pQVar10 = (QString *)local_20;
      local_38 = (undefined8 *)((ulong)local_38._1_7_ << 8);
      QV4::CompiledData::Binding::valueAsString(in_x2);
      uVar6 = QQmlStringConverters::timeFromString(pQVar10,(bool *)&local_38);
      pQVar20 = (QString *)&local_30;
      local_30 = (undefined8 *)CONCAT44(local_30._4_4_,uVar6);
    }
    else {
      if (0xf < uVar1) {
        if (uVar1 != 0x11) {
          if (uVar1 < 0x11) {
            local_48[0] = (QString)0x0;
            QV4::CompiledData::Binding::valueAsString(in_x2);
            QQmlStringConverters::dateTimeFromString
                      ((QQmlStringConverters *)local_20,local_48,(bool *)in_x2);
            FUN_001be5ec((QQmlStringConverters *)local_20);
            lVar12 = QDateTime::date();
            local_40 = QDateTime::time();
            if (local_40 == 0xffffffff) {
              local_40 = 0;
            }
            if (0x16d3e147973 < lVar12 + 0xb69eeff91fU) {
              lVar12 = -0x8000000000000000;
            }
            local_30 = (undefined8 *)lVar12;
            QDateTime::QDateTime((QDateTime *)local_20,&local_30,&local_40,0);
            puVar9 = local_38;
            local_38 = local_20[0];
            local_20[0] = puVar9;
            QDateTime::~QDateTime((QDateTime *)local_20);
            FUN_002cdd70(param_2,*(undefined8 *)(param_1 + 0x70),(QDateTime *)&local_38,5);
            QDateTime::~QDateTime((QDateTime *)&local_38);
            goto LAB_0031ae74;
          }
          if (uVar18 != 0x13) goto LAB_0031ac88;
          pQVar10 = (QString *)&local_38;
          local_40 = local_40 & 0xffffff00;
          QV4::CompiledData::Binding::valueAsString(in_x2);
          puVar9 = (undefined8 *)QQmlStringConverters::rectFFromString(pQVar10,(bool *)&local_40);
          local_20[0] = puVar9;
          uVar6 = FUN_002e3ab4();
          uVar7 = FUN_002e3ab4(in_d1);
          iVar8 = FUN_002e3ab4((double)puVar9 + in_d2);
          iStack_24 = FUN_002e3ab4(in_d1 + in_d3);
          local_30 = (undefined8 *)CONCAT44(uVar7,uVar6);
          iStack_24 = iStack_24 + -1;
          local_28 = iVar8 + -1;
          goto LAB_0031b450;
        }
        pQVar10 = (QString *)&local_40;
        QV4::CompiledData::Binding::valueAsString(in_x2);
        QString::replace(pQVar10,3,&DAT_00395e64,1,"/",0);
        if (*(int *)(CONCAT44(uStack_3c,local_40) + 4) == 0) {
          QUrl::QUrl((QUrl *)&local_38);
        }
        else {
          FUN_002a423c((QUrl *)&local_30,*(undefined8 *)(param_1 + 0x20));
          QUrl::QUrl((QUrl *)local_20,pQVar10,0);
          QUrl::resolved((QUrl *)&local_30);
          QUrl::~QUrl((QUrl *)local_20);
          QUrl::~QUrl((QUrl *)&local_30);
        }
        lVar12 = QQmlEngine::urlInterceptor(*(QQmlEngine **)(param_1 + 0x10));
        if (lVar12 != 0) {
          plVar11 = (long *)QQmlEngine::urlInterceptor(*(QQmlEngine **)(param_1 + 0x10));
          (**(code **)(*plVar11 + 0x10))((QUrl *)local_20,plVar11,(QUrl *)&local_38,0x1000);
          puVar9 = local_38;
          local_38 = local_20[0];
          local_20[0] = puVar9;
          QUrl::~QUrl((QUrl *)local_20);
        }
        FUN_002cdd70(param_2,*(undefined8 *)(param_1 + 0x70),(QUrl *)&local_38,5);
        QUrl::~QUrl((QUrl *)&local_38);
        goto LAB_0031b0b0;
      }
      if (uVar18 == 0xc) {
        QV4::CompiledData::Binding::valueAsString(in_x2);
        QString::toUtf8_helper((QString *)local_20);
        FUN_001be5ec((QString *)local_20);
        FUN_002cdd70(param_2,*(undefined8 *)(param_1 + 0x70),&local_30,5);
        FUN_001b9960(&local_30);
        goto LAB_0031ae74;
      }
      if (uVar1 != 0xe) goto LAB_0031ac88;
      pQVar10 = (QString *)local_20;
      local_38 = (undefined8 *)((ulong)local_38._1_7_ << 8);
      QV4::CompiledData::Binding::valueAsString(in_x2);
      local_30 = (undefined8 *)QQmlStringConverters::dateFromString(pQVar10,(bool *)&local_38);
      pQVar20 = (QString *)&local_30;
    }
LAB_0031b54c:
    FUN_001be5ec(pQVar10);
LAB_0031b2b0:
    FUN_002cdd70(param_2,*(undefined8 *)(param_1 + 0x70),pQVar20,5);
    goto LAB_0031ae74;
  }
  if (uVar1 == 0x26) {
    dVar26 = (double)FUN_0020f8b0();
    local_20[0] = (undefined8 *)CONCAT44(local_20[0]._4_4_,(float)dVar26);
    goto LAB_0031b2ac;
  }
  if (0x26 < uVar1) {
    if (uVar1 == 0x52) {
      pQVar10 = (QString *)local_20;
      pQVar20 = (QString *)&local_30;
      QV4::CompiledData::Binding::valueAsString(in_x2);
      uVar22 = 8;
    }
    else {
      if (uVar1 < 0x53) {
        if (uVar18 != 0x29) {
          if (uVar18 != 0x43) goto LAB_0031ac88;
          pQVar20 = (QString *)local_20;
          local_38 = (undefined8 *)((ulong)local_38._1_7_ << 8);
          QV4::CompiledData::Binding::valueAsString(in_x2);
          uVar6 = QQmlStringConverters::rgbaFromString(pQVar20,(bool *)&local_38);
          local_30 = (undefined8 *)CONCAT44(local_30._4_4_,uVar6);
          FUN_001be5ec(pQVar20);
          this = (QQmlValueTypeProvider *)FUN_0030f894();
          cVar3 = QQmlValueTypeProvider::storeValueType
                            (this,(uint)*(ushort *)(param_2 + 6),&local_30,pQVar20,0x20);
          if (cVar3 == '\0') goto LAB_0031ae74;
          goto LAB_0031b2b0;
        }
        if (*(short *)(in_x2 + 6) == 2) {
          uVar5 = uVar5 >> 0x10 & 0x1e;
          dVar26 = (double)FUN_0020f8b0();
          uVar18 = (uint)dVar26;
          if ((double)(int)uVar18 == dVar26) {
            if (uVar5 == 0x10) {
              sVar2 = *(short *)(param_2 + 4);
              local_20[0] = (undefined8 *)((ulong)uVar18 | 0x3800000000000);
              this_00 = *(QQmlVMEMetaObject **)(param_1 + 0xb0);
              goto LAB_0031afb4;
            }
            ::QVariant::QVariant((QVariant *)local_20,uVar18);
          }
          else {
            if (uVar5 == 0x10) {
              sVar2 = *(short *)(param_2 + 4);
              this_00 = *(QQmlVMEMetaObject **)(param_1 + 0xb0);
              if (NAN(dVar26)) {
                dVar26 = NAN;
              }
              local_20[0] = (undefined8 *)((ulong)dVar26 ^ 0xfffc000000000000);
LAB_0031afb4:
              QQmlVMEMetaObject::setVMEProperty(this_00,(int)sVar2,(Value *)local_20);
              goto LAB_0031ae74;
            }
            ::QVariant::QVariant((QVariant *)local_20,dVar26);
          }
        }
        else {
          if (*(short *)(in_x2 + 6) != 1) {
            pQVar10 = (QString *)&local_30;
            QV4::CompiledData::Binding::valueAsString(in_x2);
            if (((byte)param_2[2] & 0x1e) == 0x10) {
              uVar25 = QV4::ExecutionEngine::newString
                                 (*(ExecutionEngine **)(param_1 + 0x18),pQVar10);
              pVVar19 = *(Value **)(lVar23 + 8);
              *(Value **)(lVar23 + 8) = pVVar19 + 8;
              *(undefined8 *)pVVar19 = uVar25;
              QQmlVMEMetaObject::setVMEProperty
                        (*(QQmlVMEMetaObject **)(param_1 + 0xb0),(int)*(short *)(param_2 + 4),
                         pVVar19);
            }
            else {
              QQmlStringConverters::variantFromString(pQVar10);
              FUN_002cdd70(param_2,*(undefined8 *)(param_1 + 0x70),(QVariant *)local_20,5);
              ::QVariant::~QVariant((QVariant *)local_20);
            }
            goto LAB_0031b0b0;
          }
          if ((uVar5 >> 0x10 & 0x1e) == 0x10) {
            sVar2 = *(short *)(param_2 + 4);
            local_20[0] = (undefined8 *)((ulong)(byte)in_x2[8] | 0x3000000000000);
            this_00 = *(QQmlVMEMetaObject **)(param_1 + 0xb0);
            goto LAB_0031afb4;
          }
          ::QVariant::QVariant((QVariant *)local_20,(bool)in_x2[8]);
        }
        FUN_002cdd70(param_2,*(undefined8 *)(param_1 + 0x70),local_20,5);
        goto LAB_0031ac48;
      }
      if (uVar1 != 0x54) {
        if (uVar1 < 0x54) {
          QV4::CompiledData::Binding::valueAsString(in_x2);
          uVar22 = 0xc;
          iVar8 = 0x53;
        }
        else {
          if (uVar18 != 0x55) goto LAB_0031ac88;
          QV4::CompiledData::Binding::valueAsString(in_x2);
          uVar22 = 0x10;
          iVar8 = 0x55;
        }
        pQVar20 = (QString *)local_20;
        pQVar10 = (QString *)&local_30;
        QQmlStringConverters::createFromString(iVar8,pQVar10,pQVar20,uVar22);
        goto LAB_0031b54c;
      }
      pQVar10 = (QString *)&local_30;
      pQVar20 = (QString *)local_20;
      QV4::CompiledData::Binding::valueAsString(in_x2);
      uVar22 = 0x10;
    }
    QQmlStringConverters::createFromString(uVar18,pQVar10,pQVar20,uVar22);
    goto LAB_0031b54c;
  }
  if (uVar1 == 0x19) {
    local_38 = (undefined8 *)((ulong)local_38._1_7_ << 8);
    QV4::CompiledData::Binding::valueAsString(in_x2);
    QQmlStringConverters::pointFFromString((QString *)local_20,(bool *)&local_38);
LAB_0031b438:
    pQVar10 = (QString *)local_20;
    uVar6 = FUN_002e3ab4();
    uVar7 = FUN_002e3ab4(in_d1);
    local_30 = (undefined8 *)CONCAT44(uVar7,uVar6);
LAB_0031b450:
    FUN_001be5ec(pQVar10);
    pQVar20 = (QString *)&local_30;
    goto LAB_0031b2b0;
  }
  if (uVar1 < 0x1a) {
    if (uVar1 == 0x15) {
      local_38 = (undefined8 *)((ulong)local_38._1_7_ << 8);
      QV4::CompiledData::Binding::valueAsString(in_x2);
      QQmlStringConverters::sizeFFromString((QString *)local_20,(bool *)&local_38);
      goto LAB_0031b438;
    }
    if (uVar1 == 0x16) {
      local_38 = (undefined8 *)((ulong)local_38._1_7_ << 8);
      QV4::CompiledData::Binding::valueAsString(in_x2);
      local_20[0] = (undefined8 *)
                    QQmlStringConverters::sizeFFromString((QString *)&local_30,(bool *)&local_38);
      goto LAB_0031b48c;
    }
  }
  else {
    if (uVar1 == 0x1a) {
      local_38 = (undefined8 *)((ulong)local_38._1_7_ << 8);
      QV4::CompiledData::Binding::valueAsString(in_x2);
      local_20[0] = (undefined8 *)
                    QQmlStringConverters::pointFFromString((QString *)&local_30,(bool *)&local_38);
LAB_0031b48c:
      FUN_001be5ec(&local_30);
      pQVar20 = (QString *)local_20;
      goto LAB_0031b2b0;
    }
    if (uVar1 == 0x1b) goto LAB_0031ae74;
  }
LAB_0031ac88:
  uVar5 = FUN_0021085c();
  if (uVar1 == uVar5) {
    local_20[0] = &QListData::shared_null;
    uVar25 = FUN_0020f8b0();
    cVar3 = FUN_001bd1f8(&QListData::shared_null);
    if (cVar3 == '\0') {
      puVar9 = (undefined8 *)QListData::append();
    }
    else {
      puVar9 = (undefined8 *)FUN_002846a0(local_20,0x7fffffff,1);
    }
    *puVar9 = uVar25;
    FUN_002cdd70(param_2,*(undefined8 *)(param_1 + 0x70),local_20,5);
    FUN_00275100(local_20);
    goto LAB_0031ae74;
  }
  uVar1 = *(ushort *)(param_2 + 6);
  uVar5 = FUN_00210a48();
  if (uVar5 == uVar1) {
    dVar26 = (double)FUN_0020f8b0();
    local_20[0] = &QListData::shared_null;
    cVar3 = FUN_001bd1f8();
    if (cVar3 == '\0') {
      puVar14 = (ulong *)QListData::append();
      *puVar14 = (ulong)(uint)(int)dVar26;
    }
    else {
      puVar13 = (uint *)FUN_001c14d0(local_20,0x7fffffff,1);
      *puVar13 = (int)dVar26;
    }
    FUN_002cdd70(param_2,*(undefined8 *)(param_1 + 0x70),local_20,5);
    FUN_001c0ac0(local_20);
    goto LAB_0031ae74;
  }
  uVar1 = *(ushort *)(param_2 + 6);
  uVar5 = FUN_00210c34();
  if (uVar5 == uVar1) {
    local_20[0] = &QListData::shared_null;
    if (*(short *)(in_x2 + 6) == 1) {
      uVar22 = (ulong)(byte)in_x2[8];
    }
    else {
      uVar22 = 0;
    }
    cVar3 = FUN_001bd1f8(&QListData::shared_null);
    if (cVar3 == '\0') {
      puVar14 = (ulong *)QListData::append();
      *puVar14 = uVar22;
    }
    else {
      puVar15 = (undefined1 *)FUN_00284cb8(local_20,0x7fffffff,1);
      *puVar15 = (char)uVar22;
    }
    FUN_002cdd70(param_2,*(undefined8 *)(param_1 + 0x70),local_20,5);
    FUN_0027513c(local_20);
    goto LAB_0031ae74;
  }
  uVar1 = *(ushort *)(param_2 + 6);
  uVar5 = FUN_00210e20();
  if (uVar5 == uVar1) {
    pQVar10 = (QString *)&local_40;
    QV4::CompiledData::Binding::valueAsString(in_x2);
    if (*(int *)(CONCAT44(uStack_3c,local_40) + 4) == 0) {
      QUrl::QUrl((QUrl *)&local_38);
    }
    else {
      FUN_002a423c((QUrl *)&local_30,*(undefined8 *)(param_1 + 0x20));
      QUrl::QUrl((QUrl *)local_20,pQVar10,0);
      QUrl::resolved((QUrl *)&local_30);
      QUrl::~QUrl((QUrl *)local_20);
      QUrl::~QUrl((QUrl *)&local_30);
    }
    local_30 = &QListData::shared_null;
    cVar3 = FUN_001bd1f8();
    if (cVar3 == '\0') {
      QUrl::QUrl((QUrl *)local_20,(QUrl *)&local_38);
      pdVar16 = (double *)QListData::append();
      *pdVar16 = (double)local_20[0];
    }
    else {
      this_01 = (QUrl *)FUN_002852c0((QUrl *)&local_30,0x7fffffff,1);
      if (this_01 != (QUrl *)0x0) {
        QUrl::QUrl(this_01,(QUrl *)&local_38);
      }
    }
    FUN_002cdd70(param_2,*(undefined8 *)(param_1 + 0x70),(QUrl *)&local_30,5);
    FUN_00275178((QUrl *)&local_30);
    QUrl::~QUrl((QUrl *)&local_38);
LAB_0031b0b0:
    FUN_001be5ec(pQVar10);
    goto LAB_0031ae74;
  }
  uVar1 = *(ushort *)(param_2 + 6);
  uVar5 = FUN_0021100c();
  if (uVar5 == uVar1) {
    local_30 = &QListData::shared_null;
    QV4::CompiledData::Binding::valueAsString(in_x2);
    FUN_001cc110(&local_30,(QJSValue *)local_20);
    FUN_001be5ec((QJSValue *)local_20);
    FUN_002cdd70(param_2,*(undefined8 *)(param_1 + 0x70),&local_30,5);
    FUN_001b9f7c(&local_30);
    goto LAB_0031ae74;
  }
  uVar1 = *(ushort *)(param_2 + 6);
  uVar5 = FUN_001b9f00();
  if (uVar5 != uVar1) {
    pQVar10 = aQStack_58;
    QV4::CompiledData::Binding::valueAsString(in_x2);
    pcVar17 = (code *)QQmlMetaType::customStringConverter((uint)*(ushort *)(param_2 + 6));
    (*pcVar17)((QVariant *)&local_30,pQVar10);
    iVar8 = (**(code **)**(undefined8 **)(param_1 + 0x70))();
    QMetaObject::property(iVar8);
    cVar3 = ::QVariant::isNull();
    if ((cVar3 == '\0') &&
       ((uVar5 = QMetaProperty::type(), uVar5 == *(ushort *)(param_2 + 6) ||
        (uVar5 = QMetaProperty::userType(), uVar5 == *(ushort *)(param_2 + 6))))) {
      uVar21 = *(undefined8 *)(param_1 + 0x70);
      uVar25 = ::QVariant::data();
      FUN_002cdd70(param_2,uVar21,uVar25,5);
    }
    else {
      FUN_0031e21c(auStack_50,"Cannot assign value %1 to property %2",0,0xffffffff);
      QString::arg(local_48,auStack_50,pQVar10,0,0x20);
      uVar25 = QMetaProperty::name();
      FUN_001be5a8(&local_40,uVar25,0xffffffff);
      QString::arg((QString *)&local_38,local_48,&local_40,0,0x20);
      recordError((QQmlObjectCreator *)param_1,(Location *)(in_x2 + 0x10),(QString *)&local_38);
      FUN_001be5ec((QString *)&local_38);
      FUN_001be5ec(&local_40);
      FUN_001be5ec(local_48);
      FUN_001be5ec(auStack_50);
    }
    ::QVariant::~QVariant((QVariant *)&local_30);
    goto LAB_0031b0b0;
  }
  QJSValue::QJSValue((QJSValue *)&local_38,1);
  if (*(short *)(in_x2 + 6) == 1) {
    QJSValue::QJSValue((QJSValue *)local_20,(bool)in_x2[8]);
LAB_0031b880:
    puVar9 = local_38;
    local_38 = local_20[0];
    local_20[0] = puVar9;
    QJSValue::~QJSValue((QJSValue *)local_20);
  }
  else {
    if (*(short *)(in_x2 + 6) == 2) {
      dVar26 = (double)FUN_0020f8b0();
      if ((double)(int)dVar26 == dVar26) {
        QJSValue::QJSValue((QJSValue *)local_20,(int)dVar26);
      }
      else {
        QJSValue::QJSValue((QJSValue *)local_20,dVar26);
      }
      goto LAB_0031b880;
    }
    QV4::CompiledData::Binding::valueAsString(in_x2);
    QJSValue::QJSValue((QJSValue *)local_20,(QString *)&local_30);
    puVar9 = local_38;
    local_38 = local_20[0];
    local_20[0] = puVar9;
    QJSValue::~QJSValue((QJSValue *)local_20);
    FUN_001be5ec((QString *)&local_30);
  }
  FUN_002cdd70(param_2,*(undefined8 *)(param_1 + 0x70),(QJSValue *)&local_38,5);
  QJSValue::~QJSValue((QJSValue *)&local_38);
LAB_0031ae74:
  *(undefined8 *)(lVar23 + 8) = uVar24;
  return;
}

