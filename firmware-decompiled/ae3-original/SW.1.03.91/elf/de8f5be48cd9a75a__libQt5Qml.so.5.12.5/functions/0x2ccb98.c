// 功能：功能未能确认；可见对 QVariant::userType、QMetaObject::property 的调用。
// rea decompile_all
// name: QQmlPropertyPrivate::write
// address: 0x2ccb98
// body: available
// range: 0x2ccb98-0x2cd8a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlPropertyPrivate::write(QObject*, QQmlPropertyData const&, QVariant const&, QQmlContextData*,
   QFlags<QQmlPropertyData::WriteFlag>) */

undefined1
QQmlPropertyPrivate::write
          (QObject *param_1,long param_2,QVariant *param_3,QUrl *param_4,int param_5)

{
  ushort uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  QVariant *pQVar11;
  QQmlListReference *pQVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  code *pcVar17;
  uint *puVar18;
  byte *pbVar19;
  ulong *puVar20;
  long lVar21;
  uint uVar22;
  uint uVar23;
  QQmlPropertyPrivate *this;
  double dVar24;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  uint local_48;
  undefined8 *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  code *local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar1 = *(ushort *)(param_2 + 6);
  pQVar11 = param_3;
  uVar5 = ::QVariant::userType();
  if ((*(byte *)(param_2 + 2) & 0x1e) == 6) {
    pQVar11 = (QVariant *)&local_50;
    iVar6 = (*(code *)**(undefined8 **)param_1)(param_1);
    QMetaObject::property(iVar6);
    ::QVariant::QVariant(pQVar11,param_3);
    if (uVar5 == 6) {
      dVar24 = (double)::QVariant::toDouble((bool *)param_3);
      dVar24 = modf(dVar24,(double *)&local_58);
      if (dVar24 < 0.0) {
        dVar24 = -dVar24;
      }
      if (dVar24 <= 1e-12) {
        ::QVariant::convert((int)pQVar11);
      }
    }
    uVar2 = writeEnumProperty((QMetaProperty *)&local_40,(int)*(short *)(param_2 + 4),param_1,
                              pQVar11,param_5);
    goto LAB_002ccc80;
  }
  if ((param_4 == (QUrl *)0x0) || (*(long *)(param_4 + 8) == 0)) {
    this = (QQmlPropertyPrivate *)0x0;
  }
  else {
    this = *(QQmlPropertyPrivate **)(*(long *)(param_4 + 8) + 8);
  }
  uVar10 = (uint)uVar1;
  uVar22 = (uint)uVar1;
  if (((uVar10 != 0x11 && uVar5 == uVar10) && (uVar7 = FUN_00210e20(), uVar7 != uVar22)) &&
     ((*(byte *)(param_2 + 2) & 0x1e) != 8)) {
    pQVar11 = (QVariant *)::QVariant::constData();
    goto LAB_002cccd8;
  }
  if ((*(byte *)(param_2 + 2) & 0x1e) == 4) {
    rawMetaObjectForType(this,(QQmlEnginePrivate *)(ulong)uVar5,(int)pQVar11);
    iVar6 = (int)pQVar11;
    if (((ulong)local_60 & 0xfffffffffffffffc) == 0) {
      return 0;
    }
    local_58 = (undefined8 *)::QVariant::constData();
    local_58 = (undefined8 *)*local_58;
    rawMetaObjectForType(this,(QQmlEnginePrivate *)(ulong)uVar22,iVar6);
    if (local_58 != (undefined8 *)0x0) {
      FUN_00259f64(&local_40);
      local_60 = local_40;
    }
    cVar3 = QQmlMetaObject::canConvert((QQmlMetaObject *)&local_60,(QQmlMetaObject *)&local_50);
    if (cVar3 == '\0') {
      if (local_58 != (undefined8 *)0x0) {
        return 0;
      }
      cVar3 = QQmlMetaObject::canConvert((QQmlMetaObject *)&local_50,(QQmlMetaObject *)&local_60);
      if (cVar3 == '\0') {
        return 0;
      }
    }
    pQVar11 = (QVariant *)&local_58;
    goto LAB_002cccd8;
  }
  iVar6 = (int)param_3;
  cVar3 = ::QVariant::canConvert(iVar6);
  uVar7 = (uint)uVar1;
  uVar23 = (uint)uVar1;
  if ((cVar3 == '\0') || (uVar10 == 0x11 || uVar5 == 10)) {
LAB_002ccddc:
    if (uVar7 != 0x29) {
      if (uVar7 == 0x11) {
        QUrl::QUrl((QUrl *)&local_58);
        if (uVar5 == 0x11) {
          ::QVariant::toUrl();
          puVar16 = local_58;
          local_58 = local_40;
          local_40 = puVar16;
          QUrl::~QUrl((QUrl *)&local_40);
        }
        else {
          if (uVar5 == 0xc) {
            ::QVariant::toByteArray();
            FUN_00259b78(&local_50,(QUrl *)&local_40);
            FUN_001b9960((QUrl *)&local_40);
            QString::replace(&local_50,3,&DAT_00395e64,1,"/",0);
            QUrl::QUrl((QUrl *)&local_40,&local_50,0);
            puVar16 = local_58;
            local_58 = local_40;
            local_40 = puVar16;
            QUrl::~QUrl((QUrl *)&local_40);
          }
          else {
            if (uVar5 != 10) {
              uVar2 = 0;
              goto LAB_002ccfb8;
            }
            ::QVariant::toString();
            QString::replace(&local_50,3,&DAT_00395e64,1,"/",0);
            QUrl::QUrl((QUrl *)&local_40,&local_50,0);
            puVar16 = local_58;
            local_58 = local_40;
            local_40 = puVar16;
            QUrl::~QUrl((QUrl *)&local_40);
          }
          FUN_001be5ec(&local_50);
        }
        if (((param_4 != (QUrl *)0x0) && (cVar3 = QUrl::isRelative(), cVar3 != '\0')) &&
           (cVar3 = QUrl::isEmpty(), cVar3 == '\0')) {
          QQmlContextData::resolvedUrl(param_4);
          puVar16 = local_58;
          local_58 = local_40;
          local_40 = puVar16;
          QUrl::~QUrl((QUrl *)&local_40);
        }
        uVar2 = FUN_002cdd70(param_2,param_1,(QUrl *)&local_58,param_5);
LAB_002ccfb8:
        QUrl::~QUrl((QUrl *)&local_58);
        return uVar2;
      }
LAB_002cd848:
      uVar10 = FUN_00210e20();
      if (uVar7 == uVar10) {
        resolvedUrlSequence((QQmlPropertyPrivate *)param_3,(QVariant *)param_4,
                            (QQmlContextData *)pQVar11);
        FUN_002ce500(&local_50,(QVariant *)&local_40);
        ::QVariant::~QVariant((QVariant *)&local_40);
        uVar2 = FUN_002cdd70(param_2,param_1,&local_50,param_5);
        FUN_00275178(&local_50);
        return uVar2;
      }
      if ((*(byte *)(param_2 + 2) & 0x1e) == 8) {
        local_60 = (undefined8 *)0x0;
        if (this == (QQmlPropertyPrivate *)0x0) {
          uVar15 = QQmlMetaType::listType((uint)*(ushort *)(param_2 + 6));
          QQmlMetaType::qmlType((QQmlMetaType *)&local_40,uVar15,0);
          if (local_40 == (undefined8 *)0x0) {
            QQmlType::~QQmlType((QQmlType *)&local_40);
            return 0;
          }
          uVar14 = QQmlType::baseMetaObject((QQmlType *)&local_40);
          local_60 = (undefined8 *)(uVar14 | 2);
          QQmlType::~QQmlType((QQmlType *)&local_40);
        }
        else {
          QQmlEnginePrivate::listType((QQmlEnginePrivate *)this,(uint)*(ushort *)(param_2 + 6));
          QQmlEnginePrivate::rawMetaObjectForType((int)this);
          local_60 = local_40;
        }
        if (((ulong)local_60 & 0xfffffffffffffffc) != 0) {
          local_40 = (undefined8 *)0x0;
          uStack_38 = 0;
          local_30 = (code *)0x0;
          uStack_28 = 0;
          local_20 = 0;
          local_18 = (code *)0x0;
          local_10 = 0;
          uStack_8 = 0;
          FUN_00259e98(param_2,param_1,(QQmlType *)&local_40);
          if (local_18 != (code *)0x0) {
            (*local_18)((QQmlType *)&local_40);
            uVar10 = FUN_002cdf88();
            if (uVar5 == uVar10) {
              uVar5 = FUN_002cdf88();
              uVar10 = ::QVariant::userType();
              if (uVar5 == uVar10) {
                pQVar12 = (QQmlListReference *)::QVariant::constData();
                QQmlListReference::QQmlListReference((QQmlListReference *)&local_58,pQVar12);
              }
              else {
                QQmlListReference::QQmlListReference((QQmlListReference *)&local_50);
                cVar3 = ::QVariant::convert(iVar6,(void *)(ulong)uVar5);
                if (cVar3 == '\0') {
                  QQmlListReference::QQmlListReference((QQmlListReference *)&local_58);
                }
                else {
                  QQmlListReference::QQmlListReference
                            ((QQmlListReference *)&local_58,(QQmlListReference *)&local_50);
                }
                QQmlListReference::~QQmlListReference((QQmlListReference *)&local_50);
              }
              for (iVar6 = 0; iVar9 = QQmlListReference::count((QQmlListReference *)&local_58),
                  iVar6 < iVar9; iVar6 = iVar6 + 1) {
                lVar13 = QQmlListReference::at((QQmlListReference *)&local_58,iVar6);
                if (lVar13 != 0) {
                  FUN_00259f64((QQmlMetaObject *)&local_50,lVar13);
                  cVar3 = QQmlMetaObject::canConvert
                                    ((QQmlMetaObject *)&local_50,(QQmlMetaObject *)&local_60);
                  if (cVar3 == '\0') {
                    lVar13 = 0;
                  }
                }
                (*local_30)((QQmlType *)&local_40,lVar13);
              }
              QQmlListReference::~QQmlListReference((QQmlListReference *)&local_58);
            }
            else {
              uVar10 = FUN_00242998();
              if (uVar5 == uVar10) {
                uVar5 = FUN_00242998();
                uVar10 = ::QVariant::userType();
                if (uVar5 == uVar10) {
                  uVar15 = ::QVariant::constData();
                  FUN_00242a54(&local_58,uVar15);
                }
                else {
                  local_50 = &QListData::shared_null;
                  cVar3 = ::QVariant::convert(iVar6,(void *)(ulong)uVar5);
                  if (cVar3 == '\0') {
                    local_58 = &QListData::shared_null;
                  }
                  else {
                    local_58 = local_50;
                    local_50 = &QListData::shared_null;
                  }
                  FUN_0025a410(&local_50);
                }
                for (lVar13 = 0; iVar6 = FUN_001c02bc(&local_58), (int)lVar13 < iVar6;
                    lVar13 = lVar13 + 1) {
                  lVar21 = local_58[*(int *)(local_58 + 1) + lVar13 + 2];
                  if (lVar21 != 0) {
                    FUN_00259f64((QQmlMetaObject *)&local_50,lVar21);
                    cVar3 = QQmlMetaObject::canConvert
                                      ((QQmlMetaObject *)&local_50,(QQmlMetaObject *)&local_60);
                    if (cVar3 == '\0') {
                      lVar21 = 0;
                    }
                  }
                  (*local_30)((QQmlType *)&local_40,lVar21);
                }
                FUN_0025a410(&local_58);
              }
              else {
                if (this == (QQmlPropertyPrivate *)0x0) {
                  lVar13 = QQmlMetaType::toQObject(param_3,(bool *)0x0);
                }
                else {
                  lVar13 = QQmlEnginePrivate::toQObject
                                     ((QQmlEnginePrivate *)this,param_3,(bool *)0x0);
                }
                if (lVar13 != 0) {
                  FUN_00259f64((QQmlMetaObject *)&local_50,lVar13);
                  cVar3 = QQmlMetaObject::canConvert
                                    ((QQmlMetaObject *)&local_50,(QQmlMetaObject *)&local_60);
                  if (cVar3 == '\0') {
                    lVar13 = 0;
                  }
                }
                (*local_30)((QQmlType *)&local_40,lVar13);
              }
            }
            return 1;
          }
        }
        return 0;
      }
      local_60 = (undefined8 *)((ulong)local_60 & 0xffffffffffffff00);
      local_50 = (undefined8 *)0x0;
      local_48 = 0x80000000;
      pQVar11 = (QVariant *)&local_50;
      if (uVar5 == 10) {
        ::QVariant::toString();
        QQmlStringConverters::variantFromString((QString *)&local_58,uVar7,(bool *)&local_60);
        std::swap<QVariant::Private>((Private *)pQVar11,(Private *)&local_40);
        ::QVariant::~QVariant((QVariant *)&local_40);
        FUN_001be5ec((QString *)&local_58);
      }
      if (local_60._0_1_ == (QQmlMetaObject)0x0) {
        ::QVariant::operator=(pQVar11,param_3);
        cVar3 = ::QVariant::convert((int)pQVar11);
        if ((cVar3 == '\0') &&
           (((local_48 & 0x3fffffff) == 0 || (cVar3 = ::QVariant::isNull(), cVar3 == '\0')))) {
          if ((0x3ff < uVar7 && uVar5 == 10) &&
             (pcVar17 = (code *)QQmlMetaType::customStringConverter(uVar23), pcVar17 != (code *)0x0)
             ) {
            ::QVariant::toString();
            (*pcVar17)((Private *)&local_40,&local_58);
            std::swap<QVariant::Private>((Private *)pQVar11,(Private *)&local_40);
            ::QVariant::~QVariant((QVariant *)&local_40);
            FUN_001be5ec(&local_58);
            uVar10 = ::QVariant::userType();
            if (uVar10 == uVar7) goto LAB_002cd464;
          }
        }
        else {
LAB_002cd464:
          local_60 = (undefined8 *)CONCAT71(local_60._1_7_,1);
        }
      }
      if (local_60._0_1_ == (QQmlMetaObject)0x0) {
        if ((uVar5 == 2) && (uVar10 = FUN_00210a48(), uVar7 == uVar10)) {
          local_58 = &QListData::shared_null;
          uVar5 = ::QVariant::toInt((bool *)param_3);
          cVar3 = FUN_001bd1f8(local_58);
          if (cVar3 == '\0') {
            puVar20 = (ulong *)QListData::append();
            *puVar20 = (ulong)uVar5;
          }
          else {
            puVar18 = (uint *)FUN_001c14d0(&local_58,0x7fffffff,1);
            *puVar18 = uVar5;
          }
          iVar6 = FUN_00210a48();
          ::QVariant::QVariant((QVariant *)&local_40,iVar6,&local_58,0);
          std::swap<QVariant::Private>((Private *)pQVar11,(Private *)&local_40);
          ::QVariant::~QVariant((QVariant *)&local_40);
          local_60 = (undefined8 *)CONCAT71(local_60._1_7_,1);
          FUN_001c0ac0(&local_58);
        }
        else if ((uVar5 & 0xfffffffb) == 2) {
          uVar10 = FUN_0021085c();
          if (uVar23 != uVar10) goto LAB_002cd71c;
          local_58 = &QListData::shared_null;
          uVar15 = ::QVariant::toReal((bool *)param_3);
          cVar3 = FUN_001bd1f8(local_58);
          if (cVar3 == '\0') {
            puVar16 = (undefined8 *)QListData::append();
          }
          else {
            puVar16 = (undefined8 *)FUN_002846a0(&local_58,0x7fffffff,1);
          }
          *puVar16 = uVar15;
          iVar6 = FUN_0021085c();
          ::QVariant::QVariant((QVariant *)&local_40,iVar6,&local_58,0);
          std::swap<QVariant::Private>((Private *)pQVar11,(Private *)&local_40);
          ::QVariant::~QVariant((QVariant *)&local_40);
          local_60 = (undefined8 *)CONCAT71(local_60._1_7_,1);
          FUN_00275100(&local_58);
        }
        else {
          if (uVar5 == 1) {
            uVar10 = FUN_00210c34();
            if (uVar23 == uVar10) {
              local_58 = &QListData::shared_null;
              bVar4 = ::QVariant::toBool();
              cVar3 = FUN_001bd1f8(local_58);
              if (cVar3 == '\0') {
                puVar20 = (ulong *)QListData::append();
                *puVar20 = (ulong)bVar4;
              }
              else {
                pbVar19 = (byte *)FUN_00284cb8(&local_58,0x7fffffff,1);
                *pbVar19 = bVar4;
              }
              iVar6 = FUN_00210c34();
              ::QVariant::QVariant((QVariant *)&local_40,iVar6,&local_58,0);
              std::swap<QVariant::Private>((Private *)pQVar11,(Private *)&local_40);
              ::QVariant::~QVariant((QVariant *)&local_40);
              local_60 = (undefined8 *)CONCAT71(local_60._1_7_,1);
              FUN_0027513c(&local_58);
              goto LAB_002cd638;
            }
          }
          else {
LAB_002cd71c:
            if ((uVar5 == 10) && (uVar10 = FUN_0021100c(), uVar23 == uVar10)) {
              local_58 = &QListData::shared_null;
              ::QVariant::toString();
              FUN_001cc110(&local_58,(QVariant *)&local_40);
              FUN_001be5ec((QVariant *)&local_40);
              iVar6 = FUN_0021100c();
              ::QVariant::QVariant((QVariant *)&local_40,iVar6,&local_58,0);
              std::swap<QVariant::Private>((Private *)pQVar11,(Private *)&local_40);
              ::QVariant::~QVariant((QVariant *)&local_40);
              local_60 = (undefined8 *)CONCAT71(local_60._1_7_,1);
              FUN_001b9f7c(&local_58);
              goto LAB_002cd638;
            }
          }
          if (uVar5 == 10 && uVar23 == 0xb) {
            local_58 = &QListData::shared_null;
            ::QVariant::toString();
            FUN_001cc110(&local_58,(QVariant *)&local_40);
            FUN_001be5ec((QVariant *)&local_40);
            ::QVariant::QVariant((QVariant *)&local_40,0xb,&local_58,0);
            std::swap<QVariant::Private>((Private *)pQVar11,(Private *)&local_40);
            ::QVariant::~QVariant((QVariant *)&local_40);
            local_60 = (undefined8 *)CONCAT71(local_60._1_7_,1);
            FUN_001b9f7c(&local_58);
          }
        }
LAB_002cd638:
        uVar2 = 0;
        if (local_60._0_1_ == (QQmlMetaObject)0x0) goto LAB_002ccc80;
      }
      uVar15 = ::QVariant::constData();
      uVar2 = FUN_002cdd70(param_2,param_1,uVar15,param_5);
LAB_002ccc80:
      ::QVariant::~QVariant(pQVar11);
      return uVar2;
    }
  }
  else {
    uVar10 = FUN_00210e20();
    if (uVar22 != uVar10) {
      if ((*(byte *)(param_2 + 2) & 0x1e) != 8) {
        pQVar11 = (QVariant *)&local_40;
        if (uVar23 == 6) {
          local_40 = (undefined8 *)::QVariant::toDouble((bool *)param_3);
          goto LAB_002cccd8;
        }
        if (uVar22 < 7) {
          if (uVar7 == 1) {
            uVar2 = ::QVariant::toBool();
            local_40 = (undefined8 *)CONCAT71(local_40._1_7_,uVar2);
            goto LAB_002cccd8;
          }
          if (uVar7 == 2) {
            uVar8 = ::QVariant::toInt((bool *)param_3);
            local_40 = (undefined8 *)CONCAT44(local_40._4_4_,uVar8);
            goto LAB_002cccd8;
          }
        }
        else {
          if (uVar23 == 10) {
            ::QVariant::toString();
            uVar2 = FUN_002cdd70(param_2,param_1,pQVar11,param_5);
            FUN_001be5ec(pQVar11);
            return uVar2;
          }
          if (uVar7 == 0x26) {
            uVar8 = ::QVariant::toFloat((bool *)param_3);
            local_40 = (undefined8 *)CONCAT44(local_40._4_4_,uVar8);
            goto LAB_002cccd8;
          }
        }
        ::QVariant::QVariant(pQVar11,param_3);
        ::QVariant::convert((int)pQVar11);
        uVar15 = ::QVariant::constData();
        uVar2 = FUN_002cdd70(param_2,param_1,uVar15,param_5);
        goto LAB_002ccc80;
      }
      goto LAB_002ccddc;
    }
    if (uVar22 != 0x29) goto LAB_002cd848;
  }
  pQVar11 = param_3;
LAB_002cccd8:
  uVar2 = FUN_002cdd70(param_2,param_1,pQVar11,param_5);
  return uVar2;
}

