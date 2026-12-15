// 功能：功能未能确认；可见对 QQmlMetaType::isInterface、QQmlValueTypeFactory::isValueType 的调用。
// rea decompile_all
// name: FUN_0020d064
// address: 0x20d064
// body: available
// range: 0x20d064-0x20d50f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_0020d064(undefined4 *param_1,long *param_2,uint *param_3,undefined8 param_4,long param_5)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  long lVar9;
  QQmlMetaType *this;
  QQmlPropertyCache **ppQVar10;
  undefined8 uVar11;
  long lVar12;
  char *__s;
  ulong uVar13;
  QMetaObject *extraout_x1;
  QMetaObject *pQVar14;
  QMetaObject *extraout_x1_00;
  QQmlPropertyCache **ppQVar15;
  QQmlPropertyCache *pQStack_30;
  QQmlPropertyCache *local_28;
  QQmlPropertyCache *local_20;
  QQmlPropertyCache *local_18;
  undefined4 local_10;
  undefined8 *local_8;
  
  local_10 = 0;
  local_8 = &QArrayData::shared_null;
  if ((*(uint *)(param_5 + 4) >> 2 & 1) == 0) {
    cVar4 = QQmlMetaType::isInterface((uint)*(ushort *)((long)param_3 + 6));
    if (cVar4 != '\0') {
LAB_0020d250:
      *param_1 = local_10;
      *(undefined8 **)(param_1 + 2) = local_8;
      local_8 = &QArrayData::shared_null;
      goto LAB_0020d208;
    }
    uVar1 = *(ushort *)((long)param_3 + 6);
    if ((uVar1 != 0x29) && (uVar6 = FUN_001b9f00(), uVar6 != uVar1)) {
      uVar6 = *param_3;
      if ((uVar6 >> 0x10 & 0x1e) != 8) {
        lVar9 = FUN_0020f8d8(*(undefined8 *)(param_2[1] + 0x30),*(undefined4 *)(param_5 + 8));
        if (((*(uint *)(lVar9 + 8) & 1) == 0) &&
           (((*(uint *)(param_5 + 4) >> 1 & 1) == 0 || ((uVar6 >> 0x10 & 0x1e) != 2)))) {
          cVar4 = QQmlValueTypeFactory::isValueType((uint)*(ushort *)((long)param_3 + 6));
          if (cVar4 != '\0') {
            FUN_0020f8ec(&local_20,"Unexpected object assignment for property \"%1\"",0,0xffffffff);
            QString::arg(&local_18,&local_20,param_4,0,0x20);
            uVar7 = *(undefined4 *)(param_5 + 0x10);
            goto LAB_0020d310;
          }
          uVar1 = *(ushort *)((long)param_3 + 6);
          uVar6 = FUN_0020fdfc();
          if (uVar6 != uVar1) {
            lVar9 = QQmlEnginePrivate::rawPropertyCacheForType
                              ((QQmlEnginePrivate *)*param_2,(uint)*(ushort *)((long)param_3 + 6),-1
                              );
            if (lVar9 != 0) {
              lVar12 = FUN_002091d0(param_2[4],*(undefined4 *)(param_5 + 8));
              bVar2 = false;
              for (; lVar12 != 0 && !bVar2; lVar12 = *(long *)(lVar12 + 0x10)) {
                bVar2 = lVar12 == lVar9;
              }
              if (bVar2) goto LAB_0020d4f4;
            }
            ppQVar15 = &pQStack_30;
            FUN_0020f8ec(ppQVar15,
                         "Cannot assign object of type \"%1\" to property of type \"%2\" as the former is neither the same as the latter nor a sub-class of it."
                         ,0,0xffffffff);
            ppQVar10 = &local_28;
            puVar8 = (undefined4 *)
                     FUN_0020f8d8(*(undefined8 *)(param_2[1] + 0x30),*(undefined4 *)(param_5 + 8));
            FUN_0020f9fc(ppQVar10,param_2,*puVar8);
            QString::arg(&local_20,ppQVar15,ppQVar10,0,0x20);
            __s = (char *)QMetaType::typeName((uint)*(ushort *)((long)param_3 + 6));
            if (__s == (char *)0x0) {
              uVar13 = 0;
            }
            else {
              uVar13 = strlen(__s);
            }
            QString::arg(&local_18,&local_20,uVar13 & 0xffffffff,__s,0,0x20);
            *param_1 = *(undefined4 *)(param_5 + 0x14);
            *(QQmlPropertyCache **)(param_1 + 2) = local_18;
            FUN_001b9930();
            FUN_001be5ec(&local_18);
            FUN_001be5ec(&local_20);
            goto LAB_0020d1fc;
          }
          ppQVar15 = &local_18;
          FUN_0020f8ec(ppQVar15,"Invalid property assignment: script expected",0,0xffffffff);
          *param_1 = *(undefined4 *)(param_5 + 0x14);
          *(QQmlPropertyCache **)(param_1 + 2) = local_18;
          FUN_001b9930();
          goto LAB_0020d200;
        }
        goto LAB_0020d250;
      }
      iVar5 = QQmlEnginePrivate::listType
                        ((QQmlEnginePrivate *)*param_2,(uint)*(ushort *)((long)param_3 + 6));
      cVar4 = QQmlMetaType::isInterface(iVar5);
      if (cVar4 == '\0') {
        uVar11 = FUN_002091d0(param_2[4],*(undefined4 *)(param_5 + 8));
        cVar4 = FUN_0020cfc4(param_2,iVar5,uVar11);
        if (cVar4 == '\0') {
          FUN_0020f8ec(&local_20,"Cannot assign object to list property \"%1\"",0,0xffffffff);
          QString::arg(&local_18,&local_20,param_4,0,0x20);
          uVar7 = *(undefined4 *)(param_5 + 0x14);
LAB_0020d310:
          ppQVar15 = &local_20;
          *param_1 = uVar7;
          ppQVar10 = &local_18;
          *(QQmlPropertyCache **)(param_1 + 2) = local_18;
          FUN_001b9930();
          goto LAB_0020d1fc;
        }
      }
    }
  }
  else {
    puVar8 = (undefined4 *)
             FUN_0020f8d8(*(undefined8 *)(param_2[1] + 0x30),*(undefined4 *)(param_5 + 8));
    lVar9 = FUN_0020f924(param_2,*puVar8);
    if (lVar9 == 0) {
      bVar3 = false;
      bVar2 = false;
    }
    else {
      FUN_001d2a70(&local_28,lVar9,*(undefined8 *)(*param_2 + 8));
      this = (QQmlMetaType *)QQmlPropertyCache::firstCppMetaObject(local_28);
      QQmlType::QQmlType((QQmlType *)&local_20);
      pQVar14 = extraout_x1;
      while ((this != (QQmlMetaType *)0x0 && (local_20 == (QQmlPropertyCache *)0x0))) {
        QQmlMetaType::qmlType(this,pQVar14);
        QQmlType::operator=((QQmlType *)&local_20,(QQmlType *)&local_18);
        QQmlType::~QQmlType((QQmlType *)&local_18);
        this = *(QQmlMetaType **)this;
        pQVar14 = extraout_x1_00;
      }
      iVar5 = QQmlType::propertyValueSourceCast((QQmlType *)&local_20);
      bVar2 = iVar5 != -1;
      iVar5 = QQmlType::propertyValueInterceptorCast((QQmlType *)&local_20);
      bVar3 = iVar5 != -1;
      QQmlType::~QQmlType((QQmlType *)&local_20);
      FUN_001d62d8(&local_28);
    }
    if (!bVar2 && !bVar3) {
      ppQVar15 = &pQStack_30;
      FUN_0020f8ec(ppQVar15,"\"%1\" cannot operate on \"%2\"",0,0xffffffff);
      ppQVar10 = &local_28;
      FUN_0020f9fc(ppQVar10,param_2,*puVar8);
      QString::arg(&local_20,ppQVar15,ppQVar10,0,0x20);
      QString::arg(&local_18,&local_20,param_4,0,0x20);
      *param_1 = *(undefined4 *)(param_5 + 0x14);
      *(QQmlPropertyCache **)(param_1 + 2) = local_18;
      FUN_001b9930();
      FUN_001be5ec(&local_18);
      FUN_001be5ec(&local_20);
LAB_0020d1fc:
      FUN_001be5ec(ppQVar10);
LAB_0020d200:
      FUN_001be5ec(ppQVar15);
      goto LAB_0020d208;
    }
  }
LAB_0020d4f4:
  *param_1 = local_10;
  *(undefined8 **)(param_1 + 2) = local_8;
  local_8 = &QArrayData::shared_null;
LAB_0020d208:
  FUN_001be5ec(&local_8);
  return param_1;
}

