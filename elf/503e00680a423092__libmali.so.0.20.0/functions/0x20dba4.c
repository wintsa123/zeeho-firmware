// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0020dba4
// address: 0x20dba4
// body: available
// range: 0x20dba4-0x20f14b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0020dba4(void *param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  uint *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  int local_c0;
  uint local_bc;
  int local_b8;
  uint local_b4;
  int local_b0;
  undefined4 uStack_ac;
  code *local_a8 [2];
  code *local_98;
  undefined8 local_90;
  long local_88;
  uint local_7c;
  uint local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  code *local_60;
  undefined8 local_58;
  long local_50;
  uint local_44;
  uint local_40;
  code *local_38 [2];
  code *local_28;
  undefined8 local_20;
  long local_18;
  uint local_c;
  uint local_8;
  
  local_bc = 0;
  memcpy(local_a8,param_1,0x38);
  uVar10 = *(uint *)((long)param_1 + 0x30);
  local_7c = param_3 + uVar10;
  *(uint *)((long)param_1 + 0x30) = local_7c;
  if (local_7c <= uVar10 + 3) {
    return 3;
  }
  *param_2 = *(undefined4 *)(local_88 + (ulong)uVar10);
  if (local_7c <= uVar10 + 7) {
    return 3;
  }
  param_2[1] = *(undefined4 *)(local_88 + (ulong)(uVar10 + 4));
  if (local_7c <= uVar10 + 0xb) {
    return 3;
  }
  uVar1 = *(uint *)(local_88 + (ulong)(uVar10 + 8));
  param_2[2] = uVar1;
  if (local_7c <= uVar10 + 0xf) {
    return 3;
  }
  local_78 = uVar10 + 0x10;
  param_2[3] = *(undefined4 *)(local_88 + (ulong)(uVar10 + 0xc));
  if (uVar1 == 0) {
    *(undefined8 *)(param_2 + 4) = 0;
  }
  else {
    uVar8 = 0;
    lVar3 = (*local_a8[0])(local_90,(ulong)uVar1 << 3);
    *(long *)(param_2 + 4) = lVar3;
    if (lVar3 == 0) {
      (*local_98)(local_a8,2,"Could not allocate memory for block RLOC");
      return 2;
    }
    while ((uint)uVar8 < (uint)param_2[2]) {
      lVar3 = uVar8 * 8;
      uVar8 = (ulong)((uint)uVar8 + 1);
      iVar2 = FUN_0020d620(local_a8,*(long *)(param_2 + 4) + lVar3);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
  }
  if (param_2[3] == 0) {
    *(undefined8 *)(param_2 + 6) = 0;
  }
  else {
    uVar10 = 0;
    lVar3 = (*local_a8[0])(local_90,(ulong)(uint)param_2[3] * 0x30);
    *(long *)(param_2 + 6) = lVar3;
    if (lVar3 == 0) {
      (*local_98)(local_a8,2,"Could not allocate memory for block EPTA");
      return 2;
    }
    for (; uVar10 < (uint)param_2[3]; uVar10 = uVar10 + 1) {
      lVar3 = *(long *)(param_2 + 6);
      local_b4 = 0;
      iVar2 = FUN_005432a0(local_a8,&local_b8,&local_b4);
      uVar1 = local_b4;
      if (iVar2 != 0) {
        return iVar2;
      }
      if (local_b8 != 0x41545045) {
        (*local_98)(local_a8,3,"Unexpected block type (was expecting EPTA)");
        return 3;
      }
      if (local_b4 < 0x18) {
        (*local_98)(local_a8,3,"Reported size for block EPTA is smaller than expected");
        return 3;
      }
      local_70 = 0;
      memcpy(local_38,local_a8,0x38);
      local_78 = uVar1 + local_78;
      local_c = local_78;
      iVar2 = FUN_005432a0(local_38,&local_b0,&local_70);
      if (iVar2 != 0) goto LAB_0020dedc;
      if (local_b0 != 0x49525453) {
LAB_0020de88:
        (*local_28)(local_38,3,"Unexpected block type (was expecting STRI)");
        return 3;
      }
      lVar3 = lVar3 + (ulong)uVar10 * 0x30;
      iVar2 = FUN_00543b60(local_38,lVar3,local_70);
      if (iVar2 == 0) {
        if (local_c <= local_8 + 3) {
          return 3;
        }
        *(undefined4 *)(lVar3 + 0x10) = *(undefined4 *)(local_18 + (ulong)local_8);
        local_8 = local_8 + 4;
        iVar2 = FUN_005432a0(local_38,&local_b0,&local_70);
        if (iVar2 != 0) goto LAB_0020dedc;
        if (local_b0 != 0x49525453) goto LAB_0020de88;
        iVar2 = FUN_00543b60(local_38,lVar3 + 0x18,local_70);
        if (iVar2 != 0) goto LAB_0020dedc;
        if (local_c <= local_8 + 3) {
          return 3;
        }
        *(undefined4 *)(lVar3 + 0x28) = *(undefined4 *)(local_18 + (ulong)local_8);
      }
      else {
LAB_0020dedc:
        if (iVar2 != 0) {
          return iVar2;
        }
      }
    }
  }
  if (local_7c <= local_78 + 3) {
    return 3;
  }
  uVar8 = (ulong)local_78;
  local_78 = local_78 + 4;
  param_2[8] = *(undefined4 *)(local_88 + uVar8);
  iVar2 = FUN_005432a0(local_a8,&local_c0,&local_bc);
  uVar10 = local_bc;
  if (iVar2 != 0) {
    return iVar2;
  }
  if (local_c0 != 0x41485346) {
    (*local_98)(local_a8,3,"Unexpected block type (was expecting FSHA)");
    return 3;
  }
  if (local_bc < 0x18) {
    (*local_98)(local_a8,3,"Reported size for block FSHA is smaller than expected");
    return 3;
  }
  memcpy(local_38,local_a8,0x38);
  local_c = local_78 + uVar10;
  if (local_c <= local_78 + 3) {
    return 3;
  }
  param_2[9] = *(undefined4 *)(local_18 + (ulong)local_78);
  if (local_c <= local_78 + 7) {
    return 3;
  }
  param_2[10] = *(undefined4 *)(local_18 + (ulong)(local_78 + 4));
  if (local_c <= local_78 + 0xb) {
    return 3;
  }
  param_2[0xb] = *(undefined4 *)(local_18 + (ulong)(local_78 + 8));
  if (local_c <= local_78 + 0xf) {
    return 3;
  }
  param_2[0xc] = *(undefined4 *)(local_18 + (ulong)(local_78 + 0xc));
  if (local_c <= local_78 + 0x13) {
    return 3;
  }
  uVar10 = *(uint *)(local_18 + (ulong)(local_78 + 0x10));
  local_8 = local_78 + 0x14;
  param_2[0xd] = uVar10;
  if (0x33fd05ff < uVar10) {
    local_78 = local_c;
    (*local_28)(local_38,3,"Value read for \'flags\' larger than FSHA_flags_MAX_VALUE_ALLOWED");
    return 3;
  }
  if (local_c <= local_78 + 0x17) {
    return 3;
  }
  uVar10 = *(uint *)(local_18 + (ulong)local_8);
  local_8 = local_78 + 0x18;
  param_2[0xe] = uVar10;
  if (0x3de7 < uVar10) {
    local_78 = local_c;
    (*local_28)(local_38,3,"Value read for \'variant\' larger than FSHA_variant_MAX_VALUE_ALLOWED");
    return 3;
  }
  local_78 = local_c;
  iVar2 = FUN_005432a0(local_a8,&local_c0,&local_bc);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (local_c0 == 0x49525453) {
    lVar3 = (*local_a8[0])(local_90,0x10);
    *(long *)(param_2 + 0x10) = lVar3;
    if (lVar3 == 0) {
      (*local_98)(local_a8,2,"Could not allocate memory for block STRI");
      return 2;
    }
    iVar2 = FUN_00543b60(local_a8,lVar3,local_bc);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = FUN_005432a0(local_a8,&local_c0,&local_bc);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  else {
    *(undefined8 *)(param_2 + 0x10) = 0;
  }
  if (local_c0 == 0x47554244) {
    puVar4 = (uint *)(*local_a8[0])(local_90,0x10);
    uVar10 = local_bc;
    *(uint **)(param_2 + 0x12) = puVar4;
    if (puVar4 == (uint *)0x0) {
      (*local_98)(local_a8,2,"Could not allocate memory for block DBUG");
      return 2;
    }
    iVar2 = FUN_0020d8b4(local_a8,local_bc,local_bc,local_38);
    if (iVar2 != 0) {
      return iVar2;
    }
    *(code **)(puVar4 + 2) = local_38[0];
    *puVar4 = uVar10;
    iVar2 = FUN_005432a0(local_a8,&local_c0,&local_bc);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  else {
    *(undefined8 *)(param_2 + 0x12) = 0;
  }
  if (local_c0 == 0x4c455247) {
    puVar4 = (uint *)(*local_a8[0])(local_90,0x10);
    uVar10 = local_bc;
    *(uint **)(param_2 + 0x14) = puVar4;
    if (puVar4 == (uint *)0x0) {
      (*local_98)(local_a8,2,"Could not allocate memory for block GREL");
      return 2;
    }
    if (local_bc < 4) {
      (*local_98)(local_a8,3,"Reported size for block GREL is smaller than expected");
      return 3;
    }
    memcpy(local_38,local_a8,0x38);
    local_c = local_78 + uVar10;
    if (local_c <= local_78 + 3) {
      return 3;
    }
    local_8 = local_78 + 4;
    *puVar4 = *(uint *)(local_18 + (ulong)local_78);
    local_78 = local_c;
    if (*puVar4 == 0) {
      puVar4[2] = 0;
      puVar4[3] = 0;
    }
    else {
      uVar8 = 0;
      lVar3 = (*local_38[0])(local_20,(ulong)*puVar4 * 0xc);
      *(long *)(puVar4 + 2) = lVar3;
      if (lVar3 == 0) {
        (*local_28)(local_38,2,"Could not allocate memory for block RELO");
        return 2;
      }
      while( true ) {
        lVar3 = uVar8 * 0xc;
        uVar10 = (uint)uVar8;
        uVar8 = (ulong)(uVar10 + 1);
        if (*puVar4 <= uVar10) break;
        iVar2 = FUN_0020d748(local_38,*(long *)(puVar4 + 2) + lVar3);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
    }
    iVar2 = FUN_005432a0(local_a8,&local_c0,&local_bc);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  else {
    *(undefined8 *)(param_2 + 0x14) = 0;
  }
  if (local_c0 != 0x45524642) {
    *(undefined8 *)(param_2 + 0x16) = 0;
    goto LAB_0020ec30;
  }
  puVar5 = (undefined1 *)(*local_a8[0])(local_90,0x30);
  uVar10 = local_bc;
  *(undefined1 **)(param_2 + 0x16) = puVar5;
  if (puVar5 == (undefined1 *)0x0) {
    (*local_98)(local_a8,2,"Could not allocate memory for block BFRE");
    return 2;
  }
  if (local_bc < 0xc) {
    (*local_98)(local_a8,3,"Reported size for block BFRE is smaller than expected");
    return 3;
  }
  local_b4 = 0;
  memcpy(&local_70,local_a8,0x38);
  local_44 = local_78 + uVar10;
  if (local_44 <= local_78) {
    return 3;
  }
  *puVar5 = *(undefined1 *)(local_50 + (ulong)local_78);
  if (local_44 <= local_78 + 1) {
    return 3;
  }
  puVar5[1] = *(undefined1 *)(local_50 + (ulong)(local_78 + 1));
  if (local_44 <= local_78 + 3) {
    return 3;
  }
  local_40 = local_78 + 4;
  if (*(short *)(local_50 + (ulong)(local_78 + 2)) != 0) {
    local_78 = local_44;
    (*local_60)(&local_70,3,"Padding is not set to zero in field \'reserved\'");
    return 3;
  }
  local_78 = local_44;
  iVar2 = FUN_005432a0(&local_70,&local_b8,&local_b4);
  if (iVar2 == 0) {
    if (local_b8 == 0x62445053) {
      if (local_b4 < 8) {
        (*local_60)(&local_70,3,"Reported size for block SPDb is smaller than expected");
        return 3;
      }
      puVar6 = (undefined4 *)(*(code *)CONCAT44(uStack_6c,local_70))(local_58,8);
      *(undefined4 **)(puVar5 + 8) = puVar6;
      if (puVar6 == (undefined4 *)0x0) {
        (*local_60)(&local_70,2,"Could not allocate memory for optional_block SPDb");
        return 2;
      }
      uVar10 = local_40 + local_b4;
      if (local_40 + 3 < uVar10) {
        *puVar6 = *(undefined4 *)(local_50 + (ulong)local_40);
        if (uVar10 <= local_40 + 7) goto LAB_0020e51c;
        puVar6[1] = *(undefined4 *)(local_50 + (ulong)(local_40 + 4));
      }
      else {
LAB_0020e51c:
        iVar2 = 3;
      }
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 *)(puVar5 + 0x18) = 0;
      *(undefined8 *)(puVar5 + 0x20) = 0;
      local_40 = uVar10;
    }
    else if (local_b8 == 0x63445053) {
      if (local_b4 < 4) {
        (*local_60)(&local_70,3,"Reported size for block SPDc is smaller than expected");
        return 3;
      }
      puVar7 = (undefined2 *)(*(code *)CONCAT44(uStack_6c,local_70))(local_58,2);
      uVar10 = local_b4;
      *(undefined2 **)(puVar5 + 0x10) = puVar7;
      if (puVar7 == (undefined2 *)0x0) {
        (*local_60)(&local_70,2,"Could not allocate memory for optional_block SPDc");
        return 2;
      }
      memcpy(local_38,&local_70,0x38);
      local_c = local_40 + uVar10;
      if (local_40 + 1 < local_c) {
        uVar10 = local_40 + 2;
        *puVar7 = *(undefined2 *)(local_18 + (ulong)local_40);
        local_8 = uVar10;
        if (local_c <= local_40 + 3) goto LAB_0020e600;
        local_8 = local_40 + 4;
        local_40 = local_c;
        if (*(short *)(local_18 + (ulong)uVar10) != 0) {
          iVar2 = 3;
          (*local_28)(local_38,3,"Padding is not set to zero in field \'reserved\'");
        }
      }
      else {
LAB_0020e600:
        iVar2 = 3;
        local_40 = local_c;
      }
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)(puVar5 + 0x18) = 0;
      *(undefined8 *)(puVar5 + 0x20) = 0;
    }
    else if (local_b8 == 0x66445053) {
      if (local_b4 < 8) {
        (*local_60)(&local_70,3,"Reported size for block SPDf is smaller than expected");
        return 3;
      }
      puVar7 = (undefined2 *)(*(code *)CONCAT44(uStack_6c,local_70))(local_58,0x28);
      uVar10 = local_b4;
      *(undefined2 **)(puVar5 + 0x18) = puVar7;
      if (puVar7 == (undefined2 *)0x0) {
        (*local_60)(&local_70,2,"Could not allocate memory for optional_block SPDf");
        return 2;
      }
      memcpy(local_38,&local_70,0x38);
      local_c = local_40 + uVar10;
      uVar10 = local_c;
      if (local_40 + 1 < local_c) {
        *puVar7 = *(undefined2 *)(local_18 + (ulong)local_40);
        local_8 = local_40 + 2;
        if (local_c <= local_40 + 3) goto LAB_0020e950;
        local_8 = local_40 + 4;
        if (*(short *)(local_18 + (ulong)(local_40 + 2)) == 0) {
          if (local_c <= local_40 + 7) goto LAB_0020e950;
          uVar8 = (ulong)local_8;
          local_8 = local_40 + 8;
          *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(local_18 + uVar8);
          local_40 = local_c;
          iVar2 = FUN_0020d8b4(local_38,*(undefined4 *)(puVar7 + 2),*(undefined4 *)(puVar7 + 2),
                               &local_b0);
          if (iVar2 == 0) {
            *(ulong *)(puVar7 + 4) = CONCAT44(uStack_ac,local_b0);
LAB_0020e7b4:
            uVar1 = local_8 + 1;
            if ((local_8 & 3) != 0) {
              uVar10 = local_40;
              if (local_8 < local_c) goto code_r0x0020e7cc;
              goto LAB_0020e950;
            }
            iVar2 = FUN_0020d8b4(local_38,*(int *)(puVar7 + 2) << 2,*(int *)(puVar7 + 2),&local_b0);
            if (iVar2 != 0) goto LAB_0020e954;
            uVar8 = (ulong)*(uint *)(puVar7 + 2);
            while( true ) {
              lVar3 = CONCAT44(uStack_ac,local_b0);
              if ((int)uVar8 == 0) break;
              uVar8 = (ulong)((int)uVar8 - 1);
              *(uint *)(lVar3 + uVar8 * 4) = (uint)*(byte *)(lVar3 + uVar8);
            }
            *(long *)(puVar7 + 8) = lVar3;
            while( true ) {
              uVar1 = local_8 + 1;
              if ((local_8 & 3) == 0) break;
              uVar10 = local_40;
              if (local_c <= local_8) goto LAB_0020e950;
              uVar8 = (ulong)local_8;
              local_8 = uVar1;
              if (*(char *)(local_18 + uVar8) != '\0') {
                iVar2 = 3;
                (*local_28)(local_38,3,"Padding is not set to zero in field \'size\'");
                goto LAB_0020e954;
              }
            }
            iVar2 = FUN_0020d8b4(local_38,*(int *)(puVar7 + 2) << 2,*(int *)(puVar7 + 2),&local_b0);
            if (iVar2 != 0) goto LAB_0020e954;
            uVar8 = (ulong)*(uint *)(puVar7 + 2);
            while( true ) {
              lVar3 = CONCAT44(uStack_ac,local_b0);
              if ((int)uVar8 == 0) break;
              uVar8 = (ulong)((int)uVar8 - 1);
              *(uint *)(lVar3 + uVar8 * 4) = (uint)*(byte *)(lVar3 + uVar8);
            }
            *(long *)(puVar7 + 0xc) = lVar3;
            do {
              uVar1 = local_8 + 1;
              if ((local_8 & 3) == 0) {
                iVar2 = FUN_0020d8b4(local_38,*(int *)(puVar7 + 2) << 2,*(int *)(puVar7 + 2) << 2,
                                     &local_b0);
                if (iVar2 == 0) {
                  *(ulong *)(puVar7 + 0x10) = CONCAT44(uStack_ac,local_b0);
                }
                goto LAB_0020e954;
              }
              uVar10 = local_40;
              if (local_c <= local_8) goto LAB_0020e950;
              uVar8 = (ulong)local_8;
              local_8 = uVar1;
            } while (*(char *)(local_18 + uVar8) == '\0');
            iVar2 = 3;
            (*local_28)(local_38,3,"Padding is not set to zero in field \'type\'");
          }
        }
        else {
          iVar2 = 3;
          local_40 = local_c;
          (*local_28)(local_38,3,"Padding is not set to zero in field \'reserved\'");
        }
      }
      else {
LAB_0020e950:
        local_40 = uVar10;
        iVar2 = 3;
      }
LAB_0020e954:
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 *)(puVar5 + 0x20) = 0;
    }
    else {
      if (local_b8 != 0x76445053) {
        (*local_60)(&local_70,3,"Expected chunk not found");
        return 3;
      }
      if (local_b4 < 4) {
        (*local_60)(&local_70,3,"Reported size for block SPDv is smaller than expected");
        return 3;
      }
      puVar7 = (undefined2 *)(*(code *)CONCAT44(uStack_6c,local_70))(local_58,2);
      uVar10 = local_b4;
      *(undefined2 **)(puVar5 + 0x20) = puVar7;
      if (puVar7 == (undefined2 *)0x0) {
        (*local_60)(&local_70,2,"Could not allocate memory for optional_block SPDv");
        return 2;
      }
      memcpy(local_38,&local_70,0x38);
      local_c = local_40 + uVar10;
      if (local_40 + 1 < local_c) {
        uVar10 = local_40 + 2;
        *puVar7 = *(undefined2 *)(local_18 + (ulong)local_40);
        local_8 = uVar10;
        if (local_c <= local_40 + 3) goto LAB_0020ea10;
        local_8 = local_40 + 4;
        local_40 = local_c;
        if (*(short *)(local_18 + (ulong)uVar10) != 0) {
          iVar2 = 3;
          (*local_28)(local_38,3,"Padding is not set to zero in field \'reserved\'");
        }
      }
      else {
LAB_0020ea10:
        iVar2 = 3;
        local_40 = local_c;
      }
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 *)(puVar5 + 0x18) = 0;
    }
    if ((iVar2 != 0) || (iVar2 = FUN_005432a0(&local_70,&local_b8,&local_b4), iVar2 != 0))
    goto LAB_0020ec10;
    if (local_b8 == 0x43534450) {
      puVar7 = (undefined2 *)(*(code *)CONCAT44(uStack_6c,local_70))(local_58,6);
      uVar10 = local_b4;
      *(undefined2 **)(puVar5 + 0x28) = puVar7;
      if (puVar7 == (undefined2 *)0x0) {
        (*local_60)(&local_70,2,"Could not allocate memory for block PDSC");
        return 2;
      }
      if (local_b4 < 8) {
        (*local_60)(&local_70,3,"Reported size for block PDSC is smaller than expected");
        return 3;
      }
      memcpy(local_38,&local_70,0x38);
      local_c = local_40 + uVar10;
      if (local_c <= local_40 + 1) {
        return 3;
      }
      *puVar7 = *(undefined2 *)(local_18 + (ulong)local_40);
      if (local_c <= local_40 + 3) {
        return 3;
      }
      puVar7[1] = *(undefined2 *)(local_18 + (ulong)(local_40 + 2));
      if (local_c <= local_40 + 4) {
        return 3;
      }
      *(undefined1 *)(puVar7 + 2) = *(undefined1 *)(local_18 + (ulong)(local_40 + 4));
      if (local_c <= local_40 + 5) {
        return 3;
      }
      local_8 = local_40 + 6;
      if (*(char *)(local_18 + (ulong)(local_40 + 5)) != '\0') {
LAB_0020ebe0:
        local_40 = local_c;
        (*local_28)(local_38,3,"Padding is not set to zero in field \'reserved\'");
        return 3;
      }
      if (local_c <= local_40 + 7) {
        return 3;
      }
      uVar8 = (ulong)local_8;
      local_8 = local_40 + 8;
      local_40 = local_c;
      if (*(short *)(local_18 + uVar8) != 0) goto LAB_0020ebe0;
    }
    else {
      *(undefined8 *)(puVar5 + 0x28) = 0;
    }
  }
  else {
LAB_0020ec10:
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  iVar2 = FUN_005432a0(local_a8,&local_c0,&local_bc);
  if (iVar2 != 0) {
    return iVar2;
  }
LAB_0020ec30:
  if (local_c0 == 0x4e4b4c56) {
    puVar7 = (undefined2 *)(*local_a8[0])(local_90,2);
    uVar10 = local_bc;
    *(undefined2 **)(param_2 + 0x18) = puVar7;
    if (puVar7 == (undefined2 *)0x0) {
      (*local_98)(local_a8,2,"Could not allocate memory for block VLKN");
      return 2;
    }
    if (local_bc < 4) {
      (*local_98)(local_a8,3,"Reported size for block VLKN is smaller than expected");
      return 3;
    }
    memcpy(local_38,local_a8,0x38);
    local_c = local_78 + uVar10;
    if (local_c <= local_78 + 1) {
      return 3;
    }
    *puVar7 = *(undefined2 *)(local_18 + (ulong)local_78);
    if (local_c <= local_78 + 3) {
      return 3;
    }
    local_8 = local_78 + 4;
    if (*(short *)(local_18 + (ulong)(local_78 + 2)) != 0) {
      local_78 = local_c;
      (*local_28)(local_38,3,"Padding is not set to zero in field \'reserved\'");
      return 3;
    }
    local_78 = local_c;
    iVar2 = FUN_005432a0(local_a8,&local_c0,&local_bc);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  else {
    *(undefined8 *)(param_2 + 0x18) = 0;
  }
  uVar10 = local_bc;
  if (local_c0 != 0x434a424f) {
    (*local_98)(local_a8,3,"Unexpected block type (was expecting OBJC)");
    return 3;
  }
  iVar2 = FUN_0020d8b4(local_a8,local_bc,local_bc,local_38);
  if (iVar2 == 0) {
    *(code **)(param_2 + 0x1c) = local_38[0];
    param_2[0x1a] = uVar10;
    iVar2 = FUN_005432a0(local_a8,&local_c0,&local_bc);
    if (iVar2 == 0) {
      if (local_c0 != 0x444d4e46) {
        *(undefined8 *)(param_2 + 0x1e) = 0;
        return 0;
      }
      puVar6 = (undefined4 *)(*local_a8[0])(local_90,0x50);
      uVar10 = local_bc;
      *(undefined4 **)(param_2 + 0x1e) = puVar6;
      if (puVar6 == (undefined4 *)0x0) {
        (*local_98)(local_a8,2,"Could not allocate memory for block FNMD");
        return 2;
      }
      if (local_bc < 0x28) {
        (*local_98)(local_a8,3,"Reported size for block FNMD is smaller than expected");
        return 3;
      }
      local_b4 = 0;
      memcpy(local_38,local_a8,0x38);
      local_c = local_78 + uVar10;
      if (local_78 + 3 < local_c) {
        *puVar6 = *(undefined4 *)(local_18 + (ulong)local_78);
        if (local_78 + 7 < local_c) {
          puVar6[1] = *(undefined4 *)(local_18 + (ulong)(local_78 + 4));
          if (local_78 + 0xb < local_c) {
            local_8 = local_78 + 0xc;
            puVar6[2] = *(undefined4 *)(local_18 + (ulong)(local_78 + 8));
            local_78 = local_c;
            iVar2 = FUN_0020d8b4(local_38,puVar6[2] << 2,puVar6[2] << 2,&local_70);
            if (iVar2 != 0) {
              return iVar2;
            }
            *(ulong *)(puVar6 + 4) = CONCAT44(uStack_6c,local_70);
            if (local_8 < local_c) {
              *(undefined1 *)(puVar6 + 6) = *(undefined1 *)(local_18 + (ulong)local_8);
              if (local_8 + 1 < local_c) {
                uVar10 = local_8 + 2;
                *(undefined1 *)((long)puVar6 + 0x19) =
                     *(undefined1 *)(local_18 + (ulong)(local_8 + 1));
                if (local_8 + 3 < local_c) {
                  local_8 = local_8 + 4;
                  if (*(short *)(local_18 + (ulong)uVar10) != 0) {
                    (*local_28)(local_38,3,"Padding is not set to zero in field \'reserved\'");
                    return 3;
                  }
                  iVar2 = FUN_005432a0(local_38,&local_b8,&local_b4);
                  if (iVar2 != 0) {
                    return iVar2;
                  }
                  if (local_b8 == 0x49525453) {
                    iVar2 = FUN_00543b60(local_38,puVar6 + 8,local_b4);
                    if (iVar2 != 0) {
                      return iVar2;
                    }
                    iVar2 = FUN_005432a0(local_38,&local_b8,&local_b4);
                    if (iVar2 != 0) {
                      return iVar2;
                    }
                    if (local_b8 == 0x49525453) {
                      iVar2 = FUN_00543b60(local_38,puVar6 + 0xc,local_b4);
                      if (iVar2 != 0) {
                        return iVar2;
                      }
                      if (local_c <= local_8 + 3) {
                        return 3;
                      }
                      puVar6[0x10] = *(undefined4 *)(local_18 + (ulong)local_8);
                      if (local_c <= local_8 + 7) {
                        return 3;
                      }
                      uVar10 = *(uint *)(local_18 + (ulong)(local_8 + 4));
                      local_8 = local_8 + 8;
                      puVar6[0x11] = uVar10;
                      if (uVar10 == 0) {
                        *(undefined8 *)(puVar6 + 0x12) = 0;
                        return 0;
                      }
                      uVar8 = 0;
                      lVar3 = (*local_38[0])(local_20,(ulong)uVar10 << 4);
                      *(long *)(puVar6 + 0x12) = lVar3;
                      if (lVar3 == 0) {
                        (*local_28)(local_38,2,"Could not allocate memory for block STRI");
                        return 2;
                      }
                      do {
                        lVar3 = uVar8 * 0x10;
                        if ((uint)puVar6[0x11] <= (uint)uVar8) {
                          return 0;
                        }
                        lVar9 = *(long *)(puVar6 + 0x12);
                        local_70 = 0;
                        iVar2 = FUN_005432a0(local_38,&local_b0,&local_70);
                        if (iVar2 != 0) {
                          return iVar2;
                        }
                        if (local_b0 != 0x49525453) {
                          (*local_28)(local_38,3,"Unexpected block type (was expecting STRI)");
                          return 3;
                        }
                        uVar8 = (ulong)((uint)uVar8 + 1);
                        iVar2 = FUN_00543b60(local_38,lVar9 + lVar3,local_70);
                      } while (iVar2 == 0);
                      return iVar2;
                    }
                  }
                  (*local_28)(local_38,3,"Unexpected block type (was expecting STRI)");
                  return 3;
                }
              }
            }
          }
        }
      }
      return 3;
    }
  }
  return iVar2;
code_r0x0020e7cc:
  uVar8 = (ulong)local_8;
  local_8 = uVar1;
  if (*(char *)(local_18 + uVar8) != '\0') goto code_r0x0020e7d8;
  goto LAB_0020e7b4;
code_r0x0020e7d8:
  iVar2 = 3;
  (*local_28)(local_38,3,"Padding is not set to zero in field \'rt_index\'");
  goto LAB_0020e954;
}

