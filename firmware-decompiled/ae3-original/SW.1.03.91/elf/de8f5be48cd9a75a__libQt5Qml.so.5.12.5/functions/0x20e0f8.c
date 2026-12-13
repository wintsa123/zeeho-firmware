// 功能：功能未能确认；可见对 QQmlType::customParser、memcpy 的调用。
// rea decompile_all
// name: FUN_0020e0f8
// address: 0x20e0f8
// body: available
// range: 0x20e0f8-0x20f04f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_0020e0f8(undefined8 *param_1,undefined8 *param_2,int param_3,long param_4,char param_5)

{
  bool bVar1;
  ushort uVar2;
  uint *puVar3;
  QQmlPropertyCache *pQVar4;
  uint uVar5;
  undefined1 *puVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  QQmlPropertyCache *pQVar12;
  QQmlType *this;
  QQmlCustomParser *this_00;
  long lVar13;
  ulong uVar14;
  uint *puVar15;
  uint *puVar16;
  long *plVar17;
  long *plVar18;
  QString *pQVar19;
  char *pcVar20;
  QQmlPropertyCache **ppQVar21;
  QString *pQVar22;
  QString *pQVar23;
  undefined8 uVar24;
  uint extraout_w8;
  long *extraout_x9;
  ulong uVar25;
  long lVar26;
  QQmlImports *pQVar27;
  QQmlPropertyCache *pQVar28;
  uint uVar29;
  uint local_e8;
  long local_e0;
  uint local_d8;
  bool local_c9;
  Data *local_c8;
  uint *local_c0;
  QQmlPropertyCache *local_b8;
  QQmlPropertyCache *local_b0;
  undefined8 *local_a8;
  long local_a0;
  QString aQStack_98 [8];
  long lStack_90;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  QQmlType aQStack_78 [8];
  long local_70;
  QQmlPropertyCache *local_68;
  QQmlPropertyCache *local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined1 *local_48;
  undefined1 auStack_40 [64];
  
  puVar11 = (undefined4 *)FUN_0020f8d8(*(undefined8 *)(param_2[1] + 0x30));
  if ((puVar11[2] & 1) != 0) {
    FUN_0020e0f8(param_1,param_2,*(undefined4 *)((long)puVar11 + (ulong)(uint)puVar11[0xc] + 8),
                 (long)puVar11 + (ulong)(uint)puVar11[0xc],0);
    return param_1;
  }
  pQVar12 = (QQmlPropertyCache *)FUN_002091d0(param_2[4],param_3);
  if (pQVar12 == (QQmlPropertyCache *)0x0) {
    *param_1 = &QArrayData::shared_null;
    return param_1;
  }
  this = (QQmlType *)FUN_0020f924(param_2,*puVar11);
  if ((this == (QQmlType *)0x0) || (*(long *)this == 0)) {
    this_00 = (QQmlCustomParser *)0x0;
  }
  else {
    this_00 = (QQmlCustomParser *)QQmlType::customParser(this);
  }
  local_c8 = (Data *)&QListData::shared_null;
  local_c0 = (uint *)((long)puVar11 + (ulong)(uint)puVar11[0xc]);
  local_50 = 8;
  uVar10 = 0;
  local_48 = auStack_40;
  while( true ) {
    puVar6 = local_48;
    puVar15 = local_c0;
    if (*(ushort *)((long)puVar11 + 0x2e) <= uVar10) break;
    if ((local_c0[1] >> 0x10 == 9) && ((local_c0[1] >> 2 & 1) == 0)) {
      if (param_5 != '\0') {
        FUN_0020f8ec(&local_60,"Property assignment expected",0,0xffffffff);
        FUN_0020d5f0(param_1,puVar15 + 4,&local_60);
        FUN_001be5ec(&local_60);
        goto LAB_0020e264;
      }
      uVar5 = local_50._4_4_;
      uVar25 = (ulong)local_50._4_4_;
      uVar29 = local_50._4_4_ + 1;
      lVar13 = FUN_0020cf78(local_48,local_48 +
                                     (-(ulong)(local_50._4_4_ >> 0x1f) & 0xfffffff800000000 |
                                     uVar25 << 3),local_c0);
      uVar14 = lVar13 - (long)puVar6 >> 3;
      if ((int)local_50 < (int)uVar29) {
        if ((int)uVar29 < 9) {
          local_e8 = 8;
          local_48 = auStack_40;
        }
        else {
          local_48 = malloc(-(ulong)(uVar29 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar29 << 3);
          local_e8 = uVar29;
        }
        local_50 = (ulong)local_e8;
        memcpy(local_48,puVar6,-(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 | uVar25 << 3);
      }
      local_50 = CONCAT44(uVar5,(int)local_50);
      if ((puVar6 != auStack_40) && (puVar6 != local_48)) {
        free(puVar6);
      }
      puVar6 = local_48;
      puVar15 = local_c0;
      local_d8 = (uint)uVar14;
      local_50 = CONCAT44(uVar29,(int)local_50);
      uVar14 = -(ulong)(local_d8 >> 0x1f) & 0xfffffff800000000 | (uVar14 & 0xffffffff) << 3;
      uVar29 = (uVar29 - local_d8) - 1;
      memmove(local_48 + uVar14 + 8,local_48 + uVar14,
              -(ulong)(uVar29 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar29 << 3);
      *(uint **)(puVar6 + uVar14) = puVar15;
    }
    local_c0 = local_c0 + 6;
    uVar10 = uVar10 + 1;
  }
  local_60 = pQVar12;
  FUN_001c0a20(pQVar12 + 8);
  local_b8 = local_60;
  if (local_60 != (QQmlPropertyCache *)0x0) {
    FUN_001c0a20(local_60 + 8);
  }
  pQVar22 = (QString *)&local_60;
  FUN_001d62d8(pQVar22);
  local_b0 = (QQmlPropertyCache *)&QArrayData::shared_null;
  if (puVar11[3] == -1) {
    local_60 = *(QQmlPropertyCache **)(pQVar12 + 0xa0);
    FUN_001b9930();
    pQVar28 = local_b0;
    local_b0 = local_60;
    local_60 = pQVar28;
    FUN_001be5ec(pQVar22);
    pQVar28 = pQVar12;
  }
  else {
    pQVar28 = *(QQmlPropertyCache **)(pQVar12 + 0x10);
    local_60 = *(QQmlPropertyCache **)(pQVar28 + 0xa0);
    FUN_001b9930();
    pQVar4 = local_b0;
    local_b0 = local_60;
    local_60 = pQVar4;
    FUN_001be5ec(pQVar22);
  }
  puVar15 = (uint *)QQmlPropertyCache::defaultProperty(pQVar28);
  uVar2 = *(ushort *)((long)puVar11 + 0x2e);
  if (uVar2 == 0) {
    local_a8 = &QArrayData::shared_null;
  }
  else {
    local_a8 = (undefined8 *)FUN_0020fe80((ulong)uVar2,0);
    *(uint *)((long)local_a8 + 4) = (uint)uVar2;
    memset((void *)((long)local_a8 + local_a8[2]),0,(ulong)uVar2 << 3);
  }
  local_c0 = (uint *)((long)puVar11 + (ulong)(uint)puVar11[0xc]);
  for (local_e0 = 0; (uint)local_e0 < *(ushort *)((long)puVar11 + 0x2e); local_e0 = local_e0 + 1) {
    FUN_0020f9fc((QString *)&local_a0,param_2,*local_c0);
    if (this_00 != (QQmlCustomParser *)0x0) {
      if (*(short *)((long)local_c0 + 6) == 8) {
        if ((*(uint *)(this_00 + 0x20) & 1) == 0) goto LAB_0020e524;
      }
      else {
        cVar8 = QmlIR::IRBuilder::isSignalPropertyName((QString *)&local_a0);
        if ((cVar8 == '\0') || ((*(uint *)(this_00 + 0x20) >> 1 & 1) != 0)) goto LAB_0020e524;
      }
LAB_0020e4a4:
      FUN_002105d8(&local_c8,&local_c0);
      goto LAB_0020e4b0;
    }
LAB_0020e524:
    if (param_4 == 0) {
      bVar7 = false;
    }
    else {
      bVar7 = *(short *)(param_4 + 6) == 9;
    }
    local_c9 = false;
    pQVar19 = pQVar22;
    if (*(int *)(local_a0 + 4) == 0) {
      if (!bVar7) {
        QString::operator=((QString *)&local_a0,(QString *)&local_b0);
        bVar7 = true;
        puVar16 = puVar15;
        goto LAB_0020e7a4;
      }
      ppQVar21 = (QQmlPropertyCache **)(local_c0 + 4);
LAB_0020e770:
      pcVar20 = "Cannot assign a value directly to a grouped property";
LAB_0020e778:
      FUN_0020f8ec(pQVar22,pcVar20,0,0xffffffff);
LAB_0020e950:
      FUN_0020d5f0(param_1,ppQVar21,pQVar19);
LAB_0020e628:
      FUN_001be5ec(pQVar19);
LAB_0020e998:
      pQVar22 = (QString *)&local_a0;
      goto LAB_0020e99c;
    }
    if ((local_c0[1] & 3) == 0) {
      puVar16 = (uint *)QmlIR::PropertyResolver::property
                                  ((PropertyResolver *)&local_b8,(QString *)&local_a0,&local_c9,0);
    }
    else {
      puVar16 = (uint *)QmlIR::PropertyResolver::signal
                                  ((PropertyResolver *)&local_b8,(QString *)&local_a0,&local_c9);
    }
    bVar7 = false;
    if (local_c9 != false) {
      pQVar19 = aQStack_98;
      FUN_0020f9fc(pQVar19,param_2,*puVar11);
      plVar17 = (long *)FUN_0020f924(param_2,*puVar11);
      puVar15 = local_c0;
      if ((plVar17 == (long *)0x0) || (*plVar17 == 0)) {
        puVar15 = local_c0 + 4;
        FUN_0020f8ec(&local_70,"\"%1.%2\" is not available due to component versioning.",0,
                     0xffffffff);
        QString::arg(&local_68,&local_70,pQVar19,0,0x20);
        QString::arg(pQVar22,&local_68,(QString *)&local_a0,0,0x20);
        FUN_0020d5f0(param_1,puVar15,pQVar22);
        FUN_001be5ec(pQVar22);
        FUN_001be5ec(&local_68);
        plVar18 = &local_70;
      }
      else {
        plVar18 = &lStack_90;
        FUN_0020f8ec(plVar18,"\"%1.%2\" is not available in %3 %4.%5.",0,0xffffffff);
        QString::arg(auStack_88,plVar18,pQVar19,0,0x20);
        QString::arg(auStack_80,auStack_88,(QString *)&local_a0,0,0x20);
        QQmlType::module();
        QString::arg(aQStack_78,auStack_80,pQVar22,0,0x20);
        QString::arg(&local_70,aQStack_78,(long)(int)plVar17[3],0,10,0x20);
        QString::arg(&local_68,&local_70,(long)*(int *)((long)plVar17 + 0x1c),0,10,0x20);
        FUN_0020d5f0(param_1,puVar15 + 4,&local_68);
        FUN_001be5ec(&local_68);
        FUN_001be5ec(&local_70);
        FUN_001be5ec(aQStack_78);
        FUN_001be5ec(pQVar22);
        FUN_001be5ec(auStack_80);
        FUN_001be5ec(auStack_88);
      }
      FUN_001be5ec(plVar18);
      goto LAB_0020e628;
    }
LAB_0020e7a4:
    if (puVar16 != (uint *)0x0) {
      cVar8 = FUN_001bd1f8(local_a8);
      if (cVar8 != '\0') {
        if ((*(uint *)(local_a8 + 1) & 0x7fffffff) == 0) {
          local_a8 = (undefined8 *)FUN_0020fe80(0,2);
        }
        else {
          FUN_00210634(&local_a8,*(undefined4 *)((long)local_a8 + 4),
                       *(uint *)(local_a8 + 1) & 0x7fffffff,0);
        }
      }
      *(uint **)((long)local_a8 + local_a8[2] + local_e0 * 8) = puVar16;
    }
    puVar3 = local_c0;
    uVar2 = *(ushort *)(local_a0 + *(long *)(local_a0 + 0x10));
    if (((uVar2 - 0x41 < 0x1a) ||
        ((0x7f < uVar2 && (iVar9 = QChar::category((uint)uVar2), iVar9 == 0xe)))) &&
       (*(short *)((long)puVar3 + 6) != 8)) {
      QQmlType::QQmlType(aQStack_78);
      pQVar27 = (QQmlImports *)param_2[2];
      local_70 = 0;
      FUN_0020f9fc(&local_68,param_2,*local_c0);
      local_60 = local_68 + *(long *)(local_68 + 0x10);
      local_58 = *(undefined4 *)(local_68 + 4);
      uStack_54 = 0;
      QQmlImports::resolveType(pQVar27,pQVar22,aQStack_78,0,0,&local_70,0,0xff,0);
      FUN_001be5ec(&local_68);
      if (local_70 == 0) {
        pcVar20 = "Invalid attached object assignment";
      }
      else {
        pcVar20 = "Invalid use of namespace";
      }
      puVar15 = local_c0 + 4;
      FUN_0020f8ec(pQVar22,pcVar20,0,0xffffffff);
      FUN_0020d5f0(param_1,puVar15,pQVar22);
      FUN_001be5ec(pQVar22);
      QQmlType::~QQmlType(aQStack_78);
      goto LAB_0020e998;
    }
    uVar2 = *(ushort *)((long)puVar3 + 6);
    if (6 < uVar2) {
      if (puVar16 == (uint *)0x0) {
        if (uVar2 == 8) goto LAB_0020e9c8;
      }
      else {
        lVar13 = QQmlValueTypeFactory::metaObjectForMetaType((uint)*(ushort *)((long)puVar16 + 6));
        if (lVar13 == 0) {
LAB_0020e9c8:
          uVar10 = 0;
        }
        else {
          uVar10 = (local_c0[1] ^ 4) >> 2 & 1;
        }
        FUN_0020e0f8(pQVar22,param_2,local_c0[2],local_c0,uVar10);
        if (*(int *)(local_60 + 4) != 0) {
          FUN_0020fad8(param_1,pQVar22);
          FUN_0020fc88(pQVar22);
          goto LAB_0020e998;
        }
        FUN_0020fc88(pQVar22);
      }
    }
    puVar3 = local_c0;
    if ((local_c0[1] & 3) == 0) {
      uVar10 = local_c0[1] >> 0x10;
      if (uVar10 == 8) {
        if ((param_4 != 0) && (*(ushort *)(param_4 + 6) - 8 < 2)) {
          FUN_0020f8ec(pQVar22,"Attached properties cannot be used here",0,0xffffffff);
          ppQVar21 = (QQmlPropertyCache **)(puVar3 + 4);
          goto LAB_0020e950;
        }
      }
      else {
        if (puVar16 == (uint *)0x0) {
          if (this_00 != (QQmlCustomParser *)0x0) goto LAB_0020e4a4;
          ppQVar21 = (QQmlPropertyCache **)(local_c0 + 4);
          if (bVar7) {
            pcVar20 = "Cannot assign to non-existent default property";
            goto LAB_0020e778;
          }
          pQVar19 = (QString *)&local_68;
          FUN_0020f8ec(pQVar19,"Cannot assign to non-existent property \"%1\"",0,0xffffffff);
          QString::arg(pQVar22,pQVar19,(QString *)&local_a0,0,0x20);
          FUN_0020d5f0(param_1,ppQVar21,pQVar22);
          FUN_001be5ec(pQVar22);
          goto LAB_0020e628;
        }
        plVar17 = (long *)FUN_0020cf78(local_48,local_48 + (long)(int)local_50._4_4_ * 8,local_c0);
        if (plVar17 == extraout_x9) {
          bVar1 = false;
        }
        else {
          bVar1 = *(uint *)*plVar17 <= *puVar3;
        }
        uVar29 = *puVar16;
        if (((((uVar29 >> 0xb & 1) == 0) && ((uVar29 >> 0x10 & 0x1e) != 8)) && (uVar10 != 9)) &&
           ((extraout_w8 >> 3 & 1) == 0)) {
          ppQVar21 = (QQmlPropertyCache **)(puVar3 + 5);
          if ((bVar1) && (uVar10 < 7)) {
            FUN_0020f8ec(pQVar22,"Cannot assign a value directly to a grouped property",0,0xffffffff
                        );
            goto LAB_0020e950;
          }
LAB_0020eb18:
          pQVar19 = (QString *)&local_68;
          FUN_0020f8ec(pQVar19,"Invalid property assignment: \"%1\" is a read-only property",0,
                       0xffffffff);
          QString::arg(pQVar22,pQVar19,(QString *)&local_a0,0,0x20);
          FUN_0020d5f0(param_1,ppQVar21,pQVar22);
          pQVar23 = pQVar22;
LAB_0020eb60:
          FUN_001be5ec(pQVar23);
          goto LAB_0020e628;
        }
        if (((uVar29 >> 0x10 & 0x1e) != 8) && ((extraout_w8 >> 5 & 1) != 0)) {
          local_68 = (QQmlPropertyCache *)&QArrayData::shared_null;
          uVar2 = *(ushort *)((long)puVar16 + 6);
          uVar10 = FUN_0020fdfc();
          if (uVar10 == uVar2) {
            pcVar20 = "Cannot assign multiple values to a script property";
          }
          else {
            pcVar20 = "Cannot assign multiple values to a singular property";
          }
          FUN_0020f8ec(pQVar22,pcVar20,0,0xffffffff);
          pQVar12 = local_68;
          local_68 = local_60;
          local_60 = pQVar12;
          FUN_001be5ec(pQVar22);
          ppQVar21 = (QQmlPropertyCache **)(local_c0 + 5);
          pQVar19 = (QString *)&local_68;
          goto LAB_0020e950;
        }
        if (bVar7) {
LAB_0020eaa0:
          if (uVar10 < 6) {
            FUN_0020d67c(pQVar22,param_2,pQVar12,puVar16);
          }
          else {
            if (uVar10 != 7) {
              if (uVar10 != 9) goto LAB_0020e4b0;
              goto LAB_0020ec9c;
            }
            FUN_0020d064(pQVar22,param_2,puVar16,(QString *)&local_a0);
          }
          pQVar19 = (QString *)&local_58;
          if (*(int *)(CONCAT44(uStack_54,local_58) + 4) != 0) {
            *param_1 = &QArrayData::shared_null;
            FUN_002103fc(param_1,pQVar22);
            goto LAB_0020e628;
          }
          FUN_001be5ec(pQVar19);
        }
        else {
          if (uVar10 != 9) {
            if (((extraout_w8 >> 2 & 1) == 0) && (bVar1)) {
              uVar10 = puVar3[5];
              local_68 = (QQmlPropertyCache *)CONCAT44(local_68._4_4_,uVar10);
              uVar29 = *(uint *)(*plVar17 + 0x14);
              if (((uVar10 & 0xfffff) < (uVar29 & 0xfffff)) ||
                 ((((uVar10 ^ uVar29) & 0xfffff) == 0 && (uVar10 >> 0x14 < uVar29 >> 0x14)))) {
                local_68 = (QQmlPropertyCache *)
                           CONCAT44(local_68._4_4_,*(undefined4 *)(*plVar17 + 0x14));
              }
              ppQVar21 = &local_68;
              cVar8 = QQmlValueTypeFactory::isValueType((uint)*(ushort *)((long)puVar16 + 6));
              if (cVar8 == '\0') goto LAB_0020e770;
              pcVar20 = "Property has already been assigned a value";
              goto LAB_0020e778;
            }
            goto LAB_0020eaa0;
          }
LAB_0020ec9c:
          cVar8 = QQmlValueTypeFactory::isValueType((uint)*(ushort *)((long)puVar16 + 6));
          if (cVar8 == '\0') {
            lVar13 = QQmlEnginePrivate::propertyCacheForType
                               ((QQmlEnginePrivate *)*param_2,(uint)*(ushort *)((long)puVar16 + 6));
            puVar3 = local_c0;
            if (lVar13 == 0) {
              pQVar19 = (QString *)aQStack_78;
              pQVar23 = (QString *)&local_70;
              FUN_0020f8ec(pQVar19,
                           "Invalid grouped property access: Property \"%1\" with type \"%2\", which is not a value type"
                           ,0,0xffffffff);
              QString::arg(pQVar23,pQVar19,(QString *)&local_a0,0,0x20);
              uVar24 = QMetaType::typeName((uint)*(ushort *)((long)puVar16 + 6));
              FUN_001cbf34(&local_68,uVar24,0xffffffff);
              QString::arg(pQVar22,pQVar23,&local_68,0,0x20);
              FUN_0020d5f0(param_1,puVar3 + 4,pQVar22);
              FUN_001be5ec(pQVar22);
              FUN_001be5ec(&local_68);
              goto LAB_0020eb60;
            }
          }
          else {
            lVar13 = QQmlValueTypeFactory::metaObjectForMetaType
                               ((uint)*(ushort *)((long)puVar16 + 6));
            if (lVar13 == 0) {
              pcVar20 = "Invalid grouped property access";
              ppQVar21 = (QQmlPropertyCache **)(local_c0 + 4);
              goto LAB_0020e778;
            }
            if ((*(byte *)((long)puVar16 + 1) >> 3 & 1) == 0) {
              ppQVar21 = (QQmlPropertyCache **)(local_c0 + 4);
              goto LAB_0020eb18;
            }
          }
        }
      }
    }
LAB_0020e4b0:
    FUN_001be5ec((QString *)&local_a0);
    local_c0 = local_c0 + 6;
  }
  if (puVar11[1] != 0) {
    if (param_5 != '\0') {
      FUN_0020f8ec(pQVar22,"Invalid use of id property with a value type",0,0xffffffff);
      FUN_0020d5f0(param_1,puVar11 + 0x10,pQVar22);
LAB_0020e99c:
      FUN_001be5ec(pQVar22);
      goto LAB_0020e9a0;
    }
    local_68 = (QQmlPropertyCache *)((ulong)local_68 & 0xffffffffffffff00);
    local_60 = (QQmlPropertyCache *)&DAT_00387ef8;
    uVar24 = QmlIR::PropertyResolver::property((PropertyResolver *)&local_b8,pQVar22,&local_68,0);
    iVar9 = *(int *)((long)local_a8 + 4);
    uVar29 = *(uint *)(local_a8 + 1);
    cVar8 = FUN_001bd1f8();
    uVar10 = iVar9 + 1;
    uVar29 = uVar29 & 0x7fffffff;
    if (cVar8 == '\0') {
      if (uVar29 < uVar10) {
        lVar13 = 8;
        goto LAB_0020ef6c;
      }
    }
    else {
      lVar13 = (ulong)(uVar29 < uVar10) << 3;
LAB_0020ef6c:
      if (uVar29 < uVar10) {
        uVar10 = *(int *)((long)local_a8 + 4) + 1;
      }
      else {
        uVar10 = *(uint *)(local_a8 + 1) & 0x7fffffff;
      }
      FUN_00210634(&local_a8,*(int *)((long)local_a8 + 4),uVar10,lVar13);
    }
    iVar9 = *(int *)((long)local_a8 + 4);
    lVar13 = local_a8[2] + (long)iVar9 * 8;
    if ((long)local_a8 + lVar13 != 0) {
      *(undefined8 *)((long)local_a8 + lVar13) = uVar24;
    }
    *(int *)((long)local_a8 + 4) = iVar9 + 1;
    FUN_001be5ec(pQVar22);
  }
  if ((this_00 == (QQmlCustomParser *)0x0) || (*(int *)(local_c8 + 0xc) == *(int *)(local_c8 + 8)))
  {
LAB_0020efa8:
    plVar17 = (long *)param_2[5];
    cVar8 = FUN_001bd1f8(*plVar17);
    if (cVar8 != '\0') {
      uVar10 = *(uint *)(*plVar17 + 8);
      if ((uVar10 & 0x7fffffff) == 0) {
        lVar13 = QArrayData::allocate(8,8,0,2);
        *plVar17 = lVar13;
      }
      else {
        FUN_0020fe94(plVar17,*(undefined4 *)(*plVar17 + 4),uVar10 & 0x7fffffff,0);
      }
    }
    lVar26 = *plVar17;
    lVar13 = *(long *)(lVar26 + 0x10) + (long)param_3 * 8;
    if (local_a8 != *(undefined8 **)(lVar26 + lVar13)) {
      FUN_0020ab10(pQVar22,&local_a8);
      pQVar12 = *(QQmlPropertyCache **)(lVar26 + lVar13);
      *(QQmlPropertyCache **)(lVar26 + lVar13) = local_60;
      local_60 = pQVar12;
      FUN_0020fcc4(pQVar22);
    }
    *param_1 = &QArrayData::shared_null;
  }
  else {
    QQmlCustomParser::clearErrors(this_00);
    *(undefined8 *)(this_00 + 0x10) = *param_2;
    *(undefined8 **)(this_00 + 0x18) = param_2;
    *(ulong *)(this_00 + 0x28) = param_2[2] | *(ulong *)(this_00 + 0x28) & 1;
    (**(code **)(*(long *)this_00 + 0x10))(this_00,param_2 + 1,&local_c8);
    *(undefined8 *)(this_00 + 0x10) = 0;
    *(undefined8 *)(this_00 + 0x18) = 0;
    *(ulong *)(this_00 + 0x28) = *(ulong *)(this_00 + 0x28) & 1;
    FUN_0020fad8(pQVar22,this_00 + 8);
    if (*(int *)(local_60 + 4) == 0) {
      FUN_0020fc88(pQVar22);
      goto LAB_0020efa8;
    }
    *param_1 = local_60;
  }
  local_60 = (QQmlPropertyCache *)&QArrayData::shared_null;
  FUN_0020fc88(pQVar22);
LAB_0020e9a0:
  FUN_0020fcc4(&local_a8);
  FUN_001be5ec(&local_b0);
  FUN_001d62d8(&local_b8);
LAB_0020e264:
  if (local_48 != auStack_40) {
    free(local_48);
  }
  cVar8 = FUN_001b88e8(local_c8);
  if (cVar8 == '\0') {
    QListData::dispose(local_c8);
  }
  return param_1;
}

