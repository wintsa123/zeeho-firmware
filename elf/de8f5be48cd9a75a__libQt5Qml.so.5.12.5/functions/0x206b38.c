// 功能：功能未能确认；可见对 QCoreApplication::translate、QString::arg 的调用。
// rea decompile_all
// name: FUN_00206b38
// address: 0x206b38
// body: available
// range: 0x206b38-0x2070d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00206b38(long *param_1,undefined4 *param_2,QQmlPropertyCache *param_3,uint *param_4,
                 undefined4 *param_5)

{
  bool *pbVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  undefined2 uVar9;
  int iVar10;
  char cVar6;
  char cVar7;
  byte bVar8;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  long *plVar14;
  QQmlEnginePrivate *pQVar15;
  int iVar16;
  undefined1 auVar17 [16];
  bool local_81;
  long local_80;
  long local_78;
  long local_70;
  long lStack_68;
  QChar *local_60;
  int local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  uint local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [2] [16];
  
  bVar3 = *(short *)((long)param_4 + 6) == 2;
  uVar2 = *param_4;
  bVar4 = (uVar2 >> 0x10 & 0x1e) != 6;
  cVar6 = bVar3 && bVar4;
  if (((uVar2 >> 0x10 & 0x1e) != 6) && (!bVar3 || !bVar4)) {
    return '\x01';
  }
  if (((uVar2 >> 0xb & 1) == 0) && (((uint)param_5[1] >> 3 & 1) == 0)) {
    QCoreApplication::translate
              ("QQmlEnumTypeResolver","Invalid property assignment: \"%1\" is a read-only property",
               (char *)0x0,-1);
    FUN_002092a8(local_30,param_1,*param_5);
    QString::arg(local_20,auStack_40,local_30,0,0x20);
    FUN_0020a640(param_1,param_5 + 4,local_20);
    FUN_001be5ec(local_20);
    FUN_001be5ec(local_30);
    FUN_001be5ec(auStack_40);
    return '\0';
  }
  FUN_00204d98(&local_80,*param_1,param_2,param_5[2]);
  cVar5 = FUN_001f58e0(local_80 + *(long *)(local_80 + 0x10));
  if (((cVar5 == '\0') || (iVar10 = QString::indexOf(&local_80,0x2e,0,1), iVar10 == -1)) ||
     (*(int *)(local_80 + 4) + -1 == iVar10)) {
LAB_00206be0:
    cVar6 = '\x01';
    goto LAB_00206be4;
  }
  iVar16 = iVar10 + 1;
  iVar11 = QString::indexOf(&local_80,0x2e,iVar16,1);
  if ((iVar11 != -1) && (*(int *)(local_80 + 4) + -1 != iVar11)) {
    uVar9 = FUN_001f59b4(&local_80,iVar16);
    local_20[0]._0_2_ = uVar9;
    cVar7 = FUN_001f58e0((QHashedStringRef *)local_20);
    if ((cVar7 == '\0') || (iVar13 = QString::indexOf(&local_80,0x2e,iVar11 + 1), iVar13 != -1))
    goto LAB_00206be0;
  }
  uStack_54 = 0;
  local_60 = (QChar *)(local_80 + *(long *)(local_80 + 0x10));
  local_58 = iVar10;
  local_20[0]._0_8_ = QString::fromLatin1_helper("Qt",2);
  if (local_58 == *(int *)(local_20[0]._0_8_ + 4)) {
    bVar8 = QHashedString::compare
                      ((QChar *)(local_20[0]._0_8_ + *(long *)(local_20[0]._0_8_ + 0x10)),local_60,
                       local_58);
  }
  else {
    bVar8 = 0;
  }
  FUN_001be5ec((QHashedStringRef *)local_20);
  iVar10 = (int)&local_80;
  if (iVar11 == -1) {
    local_50 = 0;
    uStack_48 = 0;
  }
  else {
    QString::midRef(iVar10,iVar16);
  }
  if ((iVar11 != -1 & (bVar8 ^ 1)) != 0) {
    iVar16 = iVar11 + 1;
  }
  QString::midRef(iVar10,iVar16);
  if (bVar3 && bVar4) {
    QHashedStringRef::toString();
    uVar12 = FUN_00204e50(param_1,(QHashedStringRef *)local_20,&local_50,auStack_40,local_30);
    FUN_001be5ec((QHashedStringRef *)local_20);
    auVar17._8_8_ = local_30._8_8_;
    auVar17._0_8_ = local_30._0_8_;
    bVar3 = local_30[0] != '\0';
    local_30 = auVar17;
    if (bVar3) {
      cVar6 = FUN_002069f8(param_1,param_5,auStack_40,uVar12,bVar8);
    }
    goto LAB_00206be4;
  }
  QQmlType::QQmlType((QQmlType *)&local_78);
  QQmlImports::resolveType((QQmlImports *)param_1[3],&local_60,(QQmlType *)&local_78,0,0,0,0,0xff,0)
  ;
  if ((local_78 == 0) && (bVar8 == 0)) {
LAB_00206ea0:
    cVar6 = cVar5;
  }
  else {
    local_81 = false;
    plVar14 = (long *)FUN_002097c0(param_1,*param_2);
    if (local_78 == 0) {
      plVar14 = (long *)local_30;
      QStringRef::toUtf8();
      uVar12 = 0;
      iVar10 = QMetaObject::enumeratorCount();
      while( true ) {
        iVar10 = iVar10 + -1;
        if ((local_81 != false) || (iVar10 < 0)) break;
        auVar17 = QMetaObject::enumerator(0x43a228);
        local_20[0] = auVar17;
        uVar12 = QMetaEnum::keyToValue
                           ((char *)local_20,
                            (bool *)(local_30._0_8_ + *(long *)(local_30._0_8_ + 0x10)));
      }
LAB_00206fb4:
      FUN_001b9960(plVar14);
LAB_00206ff4:
      if (local_81 == false) goto LAB_00206ea0;
      cVar6 = FUN_002069f8(param_1,param_5,auStack_40,uVar12,bVar8);
    }
    else {
      if ((plVar14 == (long *)0x0) || (local_78 != *plVar14)) {
        pQVar15 = *(QQmlEnginePrivate **)(*param_1 + 0x10);
        if (uStack_48._4_4_ == 0) {
          local_20[0]._0_8_ = FUN_001f5a98(auStack_40);
          local_20[0]._12_4_ = 0;
          local_20[0]._8_4_ = local_34;
          uVar12 = QQmlType::enumValue((QQmlType *)&local_78,pQVar15,(QHashedStringRef *)local_20,
                                       &local_81);
        }
        else {
          uVar12 = QQmlType::scopedEnumValue
                             ((QQmlType *)&local_78,pQVar15,(QStringRef *)&local_50,auStack_40,
                              &local_81);
        }
        goto LAB_00206ff4;
      }
      plVar14 = &local_70;
      iVar10 = QQmlPropertyCache::firstCppMetaObject(param_3);
      QMetaObject::property(iVar10);
      local_30 = QMetaProperty::enumerator();
      QStringRef::toUtf8();
      cVar6 = QMetaEnum::isScoped();
      if ((cVar6 == '\0') || (uStack_48._4_4_ == 0)) {
LAB_00206f84:
        cVar6 = QMetaProperty::isFlagType();
        pbVar1 = (bool *)(local_70 + *(long *)(local_70 + 0x10));
        if (cVar6 == '\0') {
          uVar12 = QMetaEnum::keyToValue(local_30,pbVar1);
        }
        else {
          uVar12 = QMetaEnum::keysToValue(local_30,pbVar1);
        }
        goto LAB_00206fb4;
      }
      QStringRef::toUtf8();
      if (*(int *)(local_70 + 4) == *(int *)(lStack_68 + 4)) {
        iVar10 = memcmp((void *)(local_70 + *(long *)(local_70 + 0x10)),
                        (void *)(lStack_68 + *(long *)(lStack_68 + 0x10)),
                        (long)*(int *)(local_70 + 4));
        cVar6 = iVar10 != 0;
      }
      FUN_001b9960(&lStack_68);
      if (cVar6 == '\0') goto LAB_00206f84;
      FUN_001b9960(plVar14);
    }
  }
  QQmlType::~QQmlType((QQmlType *)&local_78);
LAB_00206be4:
  FUN_001be5ec(&local_80);
  return cVar6;
}

