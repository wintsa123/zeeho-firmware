// 功能：功能未能确认；可见对 QQmlPropertyCache::defaultProperty、QQmlPropertyCache::firstCppMetaObject 的调用。
// rea decompile_all
// name: FUN_002057d4
// address: 0x2057d4
// body: available
// range: 0x2057d4-0x205baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_002057d4(long param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  undefined8 *puVar7;
  QQmlPropertyCache *this;
  long lVar8;
  long lVar9;
  char *pcVar10;
  undefined8 uVar11;
  long lVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  QQmlPropertyCache *this_00;
  undefined8 *local_40;
  PropertyResolver aPStack_38 [8];
  undefined8 *local_30;
  undefined1 auStack_28 [8];
  undefined8 *local_20;
  undefined8 *local_18;
  undefined1 local_10 [16];
  
  puVar7 = (undefined8 *)FUN_0020941c(*(undefined8 *)(param_1 + 8));
  puVar13 = (undefined4 *)*puVar7;
  if (puVar13[1] != 0) {
    *(undefined1 *)(param_1 + 0x20) = 1;
  }
  if ((puVar13[5] & 1) == 0) {
    this = (QQmlPropertyCache *)FUN_002091d0(*(undefined8 *)(param_1 + 0x10),param_2);
    if (this == (QQmlPropertyCache *)0x0) {
      uVar3 = 1;
    }
    else {
      local_40 = &QArrayData::shared_null;
      if (puVar13[3] == -1) {
        local_10._0_8_ = *(undefined8 *)(this + 0xa0);
        FUN_001b9930();
        puVar7 = local_40;
        local_40 = (undefined8 *)local_10._0_8_;
        local_10._0_8_ = puVar7;
        FUN_001be5ec((QString *)local_10);
        this_00 = this;
      }
      else {
        this_00 = *(QQmlPropertyCache **)(this + 0x10);
        local_10._0_8_ = *(undefined8 *)(this_00 + 0xa0);
        FUN_001b9930();
        puVar7 = local_40;
        local_40 = (undefined8 *)local_10._0_8_;
        local_10._0_8_ = puVar7;
        FUN_001be5ec((QString *)local_10);
      }
      lVar8 = QQmlPropertyCache::defaultProperty(this_00);
      local_10._0_4_ = *puVar13;
      lVar9 = FUN_00209850(*(undefined8 *)(param_1 + 0x18),(QString *)local_10);
      FUN_002093d8((QString *)local_10,this,0);
      FUN_002093f4(aPStack_38,(QString *)local_10);
      FUN_001d62d8((QString *)local_10);
      local_30 = &QListData::shared_null;
      pcVar10 = (char *)QQmlPropertyCache::firstCppMetaObject(this);
      iVar6 = QMetaObject::indexOfClassInfo(pcVar10);
      if (iVar6 != -1) {
        local_10 = QMetaObject::classInfo((int)pcVar10);
        uVar11 = QMetaClassInfo::value();
        FUN_001be5a8(auStack_28,uVar11,0xffffffff);
        QString::split(&local_20,auStack_28,0x2c,0,1);
        local_18 = local_30;
        local_30 = local_20;
        local_20 = &QListData::shared_null;
        FUN_001b9f7c();
        FUN_001b9f7c(&local_20);
        FUN_001be5ec(auStack_28);
      }
      for (puVar14 = (undefined4 *)**(undefined8 **)(puVar13 + 0x1c); puVar14 != (undefined4 *)0x0;
          puVar14 = *(undefined4 **)(puVar14 + 8)) {
        FUN_002092a8((QString *)local_10,param_1,*puVar14);
        if (lVar9 == 0) {
LAB_00205a60:
          if (*(int *)(local_10._0_8_ + 4) == 0) {
            QString::operator=((QString *)local_10,(QString *)&local_40);
            lVar12 = lVar8;
          }
          else {
            cVar5 = FUN_001f58e0(local_10._0_8_ + *(long *)(local_10._0_8_ + 0x10));
            if (cVar5 != '\0') goto LAB_002059f0;
            local_18 = (undefined8 *)((ulong)local_18 & 0xffffffffffffff00);
            lVar12 = QmlIR::PropertyResolver::property(aPStack_38,(QString *)local_10,&local_18,0);
          }
          if ((*(ushort *)((long)puVar14 + 6) < 7) ||
             ((lVar12 == 0 && (*(ushort *)((long)puVar14 + 6) != 8)))) {
LAB_00205a88:
            if ((*(short *)((long)puVar14 + 6) != 9) &&
               (*(int *)((long)local_30 + 0xc) != *(int *)(local_30 + 1))) {
              cVar5 = QtPrivate::QStringList_contains(&local_30,(QString *)local_10,1);
              if (cVar5 != '\0') {
                FUN_001f6034(puVar14 + 1,0x80);
                puVar13[5] = puVar13[5] | 2;
              }
            }
          }
          else {
            cVar5 = *(char *)(param_1 + 0x20);
            uVar1 = puVar14[2];
            *(undefined1 *)(param_1 + 0x20) = 0;
            cVar4 = FUN_002057d4(param_1,uVar1);
            cVar2 = *(char *)(param_1 + 0x20);
            *(char *)(param_1 + 0x20) = cVar5;
            if (cVar4 == '\0') {
              uVar3 = 0;
              FUN_001be5ec((QString *)local_10);
              goto LAB_00205b24;
            }
            *(bool *)(param_1 + 0x20) = cVar2 != '\0' || cVar5 != '\0';
            if (cVar2 == '\0') goto LAB_00205a88;
          }
          if ((((puVar14[1] & 3) == 0) && (lVar12 == 0)) && (lVar9 != 0)) {
LAB_00205a44:
            puVar13[5] = puVar13[5] | 4;
            FUN_001f6034(puVar14 + 1,0x100);
          }
        }
        else {
          if (*(short *)((long)puVar14 + 6) != 8) {
            cVar5 = QmlIR::IRBuilder::isSignalPropertyName((QString *)local_10);
            if ((cVar5 == '\0') || ((*(uint *)(lVar9 + 0x20) >> 1 & 1) != 0)) goto LAB_00205a60;
            goto LAB_00205a44;
          }
          if ((*(uint *)(lVar9 + 0x20) & 1) == 0) goto LAB_00205a60;
          FUN_001f6034(puVar14 + 1,0x100);
          puVar13[5] = puVar13[5] | 4;
        }
LAB_002059f0:
        FUN_001be5ec((QString *)local_10);
      }
      uVar3 = 1;
LAB_00205b24:
      FUN_001b9f7c(&local_30);
      FUN_001d62d8(aPStack_38);
      FUN_001be5ec(&local_40);
    }
  }
  else {
    uVar3 = FUN_002057d4(param_1,*(undefined4 *)(**(long **)(puVar13 + 0x1c) + 8));
  }
  return uVar3;
}

