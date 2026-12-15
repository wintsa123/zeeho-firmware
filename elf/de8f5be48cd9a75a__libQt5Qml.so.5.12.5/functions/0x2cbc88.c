// 功能：QQmlPropertyPrivate：初始化 Property。
// rea decompile_all
// name: QQmlPropertyPrivate::initProperty
// address: 0x2cbc88
// body: available
// range: 0x2cbc88-0x2cc3b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlPropertyPrivate::initProperty(QObject*, QString const&) */

void __thiscall
QQmlPropertyPrivate::initProperty(QQmlPropertyPrivate *this,QObject *param_1,QString *param_2)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  QObject *pQVar5;
  char cVar6;
  undefined2 uVar7;
  int iVar9;
  short sVar8;
  undefined4 uVar10;
  QJSEngine *pQVar11;
  undefined8 *puVar12;
  long lVar13;
  _func_QObject_ptr_QObject_ptr *p_Var14;
  char *pcVar15;
  QQmlPropertyData *pQVar16;
  QMetaObject *pQVar17;
  QString *pQVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  QHashedStringRef *pQVar21;
  long lVar22;
  ulong *puVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  undefined1 auVar27 [16];
  QObject *local_70;
  QString *local_68;
  QString *local_60;
  undefined4 local_58;
  int local_54;
  long local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  QString *local_40;
  ulong local_38;
  int local_30;
  undefined1 local_20 [16];
  int local_10;
  
  if (param_1 == (QObject *)0x0) {
    return;
  }
  if (*(long *)(this + 0x10) == 0) {
    pQVar21 = (QHashedStringRef *)0x0;
  }
  else {
    pQVar21 = *(QHashedStringRef **)(*(long *)(this + 0x10) + 0x60);
    if (pQVar21 != (QHashedStringRef *)0x0) {
      FUN_001c0a20(pQVar21 + 8);
    }
  }
  local_54 = *(int *)(*(long *)param_2 + 4);
  local_68 = (QString *)&QArrayData::shared_null;
  local_58 = 0;
  local_70 = param_1;
  local_60 = param_2;
  iVar9 = QString::indexOf(param_2,0x2e,0,1);
  if (iVar9 != -1) {
    QString::splitRef((QQmlType *)&local_40,param_2,0x2e,0,1);
    local_20._0_8_ = local_68;
    local_68 = local_40;
    local_40 = (QString *)&QArrayData::shared_null;
    FUN_002cdebc((QQmlType *)local_20);
    FUN_002cdebc((QQmlType *)&local_40);
    if (*(int *)(local_68 + 4) == 0) goto LAB_002cbf44;
    for (uVar24 = 0; iVar9 = (int)uVar24, iVar9 < *(int *)(local_68 + 4) + -1;
        uVar24 = (ulong)((int)uVar24 + 1)) {
      uVar26 = -(uVar24 >> 0x1f) & 0xfffffff000000000 | uVar24 << 4;
      pQVar18 = local_68 + uVar26 + *(long *)(local_68 + 0x10);
      if ((pQVar21 == (QHashedStringRef *)0x0) || (*(int *)(pQVar18 + 0xc) == 0)) {
LAB_002cbdfc:
        FUN_00259f00((QQmlType *)&local_40);
        pQVar11 = (QJSEngine *)FUN_001c2f98(this + 0x18);
        puVar12 = (undefined8 *)
                  QQmlPropertyCache::property
                            (pQVar11,local_70,pQVar18,*(QQmlContextData **)(this + 0x10),
                             (QQmlPropertyData *)&local_40);
        auVar27._8_8_ = local_20._8_8_;
        auVar27._0_8_ = local_20._0_8_;
        if ((puVar12 == (undefined8 *)0x0) ||
           (local_20 = auVar27, (*(byte *)((long)puVar12 + 2) & 0x1e) == 2)) goto LAB_002cbf44;
        if ((*(int *)(local_68 + 4) + -2 == iVar9) &&
           (cVar6 = QQmlValueTypeFactory::isValueType((uint)*(ushort *)((long)puVar12 + 6)),
           cVar6 != '\0')) {
          pcVar15 = (char *)QQmlValueTypeFactory::metaObjectForMetaType
                                      ((uint)*(ushort *)((long)puVar12 + 6));
          if (pcVar15 != (char *)0x0) {
            FUN_002ce47c(&local_68);
            QStringRef::toUtf8();
            iVar9 = QMetaObject::indexOfProperty(pcVar15);
            FUN_001b9960((QQmlType *)local_20);
            if (iVar9 != -1) {
              QMetaObject::property((int)pcVar15);
              FUN_002ce134(this + 0x28,local_70);
              uVar19 = puVar12[1];
              *(undefined8 *)(this + 0x38) = *puVar12;
              *(undefined8 *)(this + 0x40) = uVar19;
              uVar19 = puVar12[3];
              *(undefined8 *)(this + 0x48) = puVar12[2];
              *(undefined8 *)(this + 0x50) = uVar19;
              uVar10 = FUN_002f75a8((QQmlType *)local_20);
              uVar2 = *(ushort *)(this + 0x58);
              *(undefined4 *)(this + 0x58) = uVar10;
              *(ushort *)(this + 0x58) = (ushort)uVar10 & 0xfc00 | uVar2 & 0x3ff;
              uVar7 = QMetaProperty::userType();
              *(short *)(this + 0x5c) = (short)iVar9;
              *(undefined2 *)(this + 0x5e) = uVar7;
            }
          }
          goto LAB_002cbf44;
        }
        if ((*(byte *)((long)puVar12 + 2) & 0x1e) != 4) goto LAB_002cbf44;
        FUN_00259e98(puVar12,local_70,&local_70);
        if (local_70 == (QObject *)0x0) goto LAB_002cbf44;
      }
      else {
        uVar7 = FUN_002cdc78(pQVar18,0);
        local_20._0_2_ = uVar7;
        cVar6 = FUN_001f58e0((QQmlType *)local_20);
        if (cVar6 == '\0') goto LAB_002cbdfc;
        local_20._0_8_ = FUN_001f5a98(pQVar18);
        local_20._12_4_ = 0;
        local_20._8_4_ = *(uint *)(pQVar18 + 0xc);
        QQmlTypeNameCache::query(pQVar21);
        if (local_40 == (QString *)0x0) {
          if (local_38 == 0) {
            if (local_30 == -1) {
              QQmlType::~QQmlType((QQmlType *)&local_40);
              goto LAB_002cbdfc;
            }
          }
          else {
            uVar24 = (ulong)(iVar9 + 1U);
            if (iVar9 + 1U != *(uint *)(local_68 + 4)) {
              pQVar18 = local_68 + uVar26 + 0x10 + *(long *)(local_68 + 0x10);
              local_50 = FUN_001f5a98(pQVar18);
              local_48 = *(undefined4 *)(pQVar18 + 0xc);
              uStack_44 = 0;
              QQmlTypeNameCache::query(pQVar21,(QQmlImportRef *)&local_50);
              QQmlType::operator=((QQmlType *)&local_40,(QQmlType *)local_20);
              local_38 = local_20._8_8_;
              local_30 = local_10;
              QQmlType::~QQmlType((QQmlType *)local_20);
              if (local_40 != (QString *)0x0) goto LAB_002cbefc;
            }
          }
LAB_002cbf3c:
          QQmlType::~QQmlType((QQmlType *)&local_40);
          goto LAB_002cbf44;
        }
LAB_002cbefc:
        lVar13 = FUN_001c2f98(this + 0x18);
        p_Var14 = (_func_QObject_ptr_QObject_ptr *)
                  QQmlType::attachedPropertiesFunction
                            ((QQmlType *)&local_40,*(QQmlEnginePrivate **)(lVar13 + 8));
        if ((p_Var14 == (_func_QObject_ptr_QObject_ptr *)0x0) ||
           (local_70 = (QObject *)QtQml::qmlAttachedPropertiesObject(local_70,p_Var14,true),
           local_70 == (QObject *)0x0)) goto LAB_002cbf3c;
        QQmlType::~QQmlType((QQmlType *)&local_40);
      }
    }
    puVar12 = (undefined8 *)FUN_002ce47c(&local_68);
    local_60 = (QString *)*puVar12;
    local_58 = *(undefined4 *)(puVar12 + 1);
    local_54 = *(int *)((long)puVar12 + 0xc);
  }
  if (2 < local_54) {
    sVar8 = FUN_002cdc78(&local_60,0);
    if (sVar8 == 0x6f) {
      sVar8 = FUN_002cdc78(&local_60,1);
      if (sVar8 == 0x6e) {
        uVar7 = FUN_002cdc78(&local_60,2);
        local_20._0_2_ = uVar7;
        cVar6 = FUN_001f58e0((QQmlType *)local_20);
        if (cVar6 != '\0') {
          QStringRef::mid((int)&local_60,2);
          QStringRef::toString();
          local_20._8_8_ = local_20._8_8_ & 0xffffffff00000000;
          local_20._0_8_ = (QString *)&local_50;
          uVar10 = QChar::toLower((uint)*(ushort *)(local_50 + *(long *)(local_50 + 0x10)));
          FUN_002cdbd8((QQmlType *)local_20,uVar10);
          lVar13 = FUN_001c05e8(local_70,0);
          if ((lVar13 == 0) || (*(QQmlPropertyCache **)(lVar13 + 0x78) == (QQmlPropertyCache *)0x0))
          {
            pQVar17 = (QMetaObject *)(*(code *)**(undefined8 **)local_70)();
            QString::toLatin1_helper((QString *)&local_50);
            local_20 = findSignalByName(pQVar17,(QByteArray *)&local_40);
            FUN_001b9960((QByteArray *)&local_40);
            if (local_20._0_8_ != 0) {
              FUN_002ce134(this + 0x28,local_70);
              FUN_002f84b0(this + 0x38,(QQmlType *)local_20);
LAB_002cc1e4:
              FUN_001be5ec((QString *)&local_50);
              goto LAB_002cbf44;
            }
          }
          else {
            for (pQVar16 = QQmlPropertyCache::property<QString>
                                     (*(QQmlPropertyCache **)(lVar13 + 0x78),(QString *)&local_50,
                                      local_70,*(QQmlContextData **)(this + 0x10));
                pQVar16 != (QQmlPropertyData *)0x0;
                pQVar16 = (QQmlPropertyData *)FUN_001f5af8(*(undefined8 *)(lVar13 + 0x78),pQVar16))
            {
              if (((byte)pQVar16[2] & 0x1e) == 2) {
                FUN_002ce134(this + 0x28,local_70);
                uVar19 = *(undefined8 *)(pQVar16 + 8);
                *(undefined8 *)(this + 0x38) = *(undefined8 *)pQVar16;
                *(undefined8 *)(this + 0x40) = uVar19;
                uVar19 = *(undefined8 *)(pQVar16 + 0x10);
                uVar20 = *(undefined8 *)(pQVar16 + 0x18);
                goto LAB_002cc3a8;
              }
            }
            cVar6 = QString::endsWith((QString *)&local_50,7,"Changed",1);
            if (cVar6 != '\0') {
              QString::midRef((int)(QString *)&local_50,0);
              pQVar5 = local_70;
              lVar25 = *(long *)(lVar13 + 0x78);
              uVar19 = *(undefined8 *)(this + 0x10);
              if (*(int *)(lVar25 + 0x48) == 0) {
                puVar23 = (ulong *)0x0;
              }
              else {
                local_20._0_8_ = FUN_001f5a98(&local_40);
                lVar22 = *(long *)(lVar25 + 0x40);
                local_20._8_8_ = local_38 >> 0x20;
                FUN_002ce018((QQmlType *)local_20);
                uVar1 = *(uint *)(lVar25 + 0x48);
                uVar3 = 0;
                if (uVar1 != 0) {
                  uVar3 = (uint)local_20._12_4_ / uVar1;
                }
                puVar23 = *(ulong **)(lVar22 + (ulong)(local_20._12_4_ - uVar3 * uVar1) * 8);
              }
              local_20._0_8_ = FUN_001f5a98(&local_40);
              local_20._8_8_ = local_38 >> 0x20;
              while ((puVar23 != (ulong *)0x0 &&
                     (cVar6 = FUN_002ce078(puVar23,(QQmlType *)local_20), cVar6 == '\0'))) {
                puVar23 = (ulong *)(*puVar23 & 0xfffffffffffffffc);
              }
              auVar27 = FUN_002ce27c(lVar25 + 0x40,puVar23);
              lVar25 = QQmlPropertyCache::findProperty
                                 (lVar25,auVar27._0_8_,auVar27._8_8_,pQVar5,uVar19);
LAB_002cc160:
              auVar4._8_8_ = local_20._8_8_;
              auVar4._0_8_ = local_20._0_8_;
              if (lVar25 != 0) {
                if ((*(byte *)(lVar25 + 2) & 0x1e) == 2) goto code_r0x002cc178;
                local_20 = auVar4;
                if (*(short *)(lVar25 + 8) != -1) {
                  FUN_002ce134(this + 0x28,local_70);
                  puVar12 = (undefined8 *)
                            QQmlPropertyCache::signal
                                      (*(QQmlPropertyCache **)(lVar13 + 0x78),
                                       (int)*(short *)(lVar25 + 8));
                  uVar19 = puVar12[1];
                  *(undefined8 *)(this + 0x38) = *puVar12;
                  *(undefined8 *)(this + 0x40) = uVar19;
                  uVar19 = puVar12[2];
                  uVar20 = puVar12[3];
LAB_002cc3a8:
                  *(undefined8 *)(this + 0x48) = uVar19;
                  *(undefined8 *)(this + 0x50) = uVar20;
                  goto LAB_002cc1e4;
                }
              }
            }
          }
          FUN_001be5ec((QString *)&local_50);
        }
      }
    }
  }
  FUN_00259f00((QQmlType *)local_20);
  pQVar11 = (QJSEngine *)FUN_001c2f98(this + 0x18);
  puVar12 = (undefined8 *)
            QQmlPropertyCache::property
                      (pQVar11,local_70,(QStringRef *)&local_60,*(QQmlContextData **)(this + 0x10),
                       (QQmlPropertyData *)local_20);
  if ((puVar12 != (undefined8 *)0x0) && ((*(byte *)((long)puVar12 + 2) & 0x1e) != 2)) {
    FUN_002ce134(this + 0x28,local_70);
    uVar19 = puVar12[1];
    *(undefined8 *)(this + 0x38) = *puVar12;
    *(undefined8 *)(this + 0x40) = uVar19;
    uVar19 = puVar12[3];
    *(undefined8 *)(this + 0x48) = puVar12[2];
    *(undefined8 *)(this + 0x50) = uVar19;
    QStringRef::toString();
    pQVar18 = *(QString **)(this + 0x80);
    *(QString **)(this + 0x80) = local_40;
    local_40 = pQVar18;
    FUN_001be5ec(&local_40);
    this[0x78] = (QQmlPropertyPrivate)((byte)this[0x78] | 1);
  }
LAB_002cbf44:
  FUN_002cdebc(&local_68);
  if (pQVar21 != (QHashedStringRef *)0x0) {
    FUN_001c03c0(pQVar21);
  }
  return;
code_r0x002cc178:
  lVar25 = FUN_001f5af8(*(undefined8 *)(lVar13 + 0x78),lVar25);
  goto LAB_002cc160;
}

