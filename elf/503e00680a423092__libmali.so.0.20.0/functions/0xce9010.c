// 功能：功能未能确认；可见将 0 写入 plVar12 偏移 7 处的操作。
// rea decompile_all
// name: FUN_00ce9010
// address: 0xce9010
// body: available
// range: 0xce9010-0xce9fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ce9010(long param_1,long *param_2,undefined8 *param_3,long *param_4,undefined1 param_5)

{
  char **ppcVar1;
  long *plVar2;
  byte bVar3;
  char *pcVar4;
  code *pcVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  void *pvVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  ulong uVar13;
  long *plVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long *local_d0;
  char *local_c8;
  char *local_c0 [2];
  undefined1 local_b0;
  undefined1 local_af;
  long *local_a8 [2];
  undefined1 local_98;
  undefined1 local_97;
  char *local_90;
  long local_88;
  long *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 local_58;
  char *local_48;
  void *local_40;
  long *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  lVar17 = *(long *)(param_1 + 0x28);
  uVar18 = *(undefined8 *)(lVar17 + 0x38);
  local_48 = "split";
  uVar19 = *param_3;
  local_38._0_2_ = 0x103;
  uVar7 = FUN_00e7e470(lVar17,param_1 + 0x18,&local_48);
  uVar8 = FUN_00ec4f80(uVar18);
  local_48 = "loadstoreloop";
  local_38 = (long *)CONCAT62(local_38._2_6_,0x103);
  pvVar9 = operator_new(0x40);
  FUN_00e7e364(pvVar9,uVar8,&local_48,uVar18,uVar7);
  lVar10 = FUN_00e7d0bc(lVar17);
  local_78 = FUN_00f0e9b0();
  local_60 = 0;
  local_58 = 0;
  local_80 = (long *)(lVar10 + 0x18);
  local_68 = 0;
  local_48 = *(char **)(lVar10 + 0x30);
  local_88 = *(long *)(lVar10 + 0x28);
  local_90 = (char *)0x0;
  local_70 = 0;
  if (local_48 == (char *)0x0) {
    local_90 = (char *)0x0;
  }
  else {
    FUN_00ef4498(&local_48,local_48,2);
    if (local_90 != (char *)0x0) {
      FUN_00ef1b74(&local_90);
    }
    local_90 = local_48;
    if (local_48 != (char *)0x0) {
      FUN_00ef4ba0(&local_48,local_48,&local_90);
    }
  }
  lVar10 = FUN_00f09308(*param_4,*(uint *)(*param_2 + 8) >> 8);
  local_98 = 1;
  local_97 = 1;
  if (lVar10 != *param_2) {
    if (*(byte *)(param_2 + 2) < 0x11) {
      param_2 = (long *)FUN_00e9acd4(0x30,param_2,lVar10,0);
    }
    else {
      local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
      param_2 = (long *)FUN_00ed54bc(0x30,param_2,lVar10,&local_48,0);
      plVar14 = local_80;
      if (local_88 != 0) {
        FUN_00e7cee0(local_88 + 0x28,param_2);
        if (param_2 == (long *)0x0) {
          _DAT_00000008 = plVar14;
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0xce9f38);
          (*pcVar5)();
        }
        lVar10 = *plVar14;
        param_2[4] = (long)plVar14;
        param_2[3] = lVar10;
        *(long **)(lVar10 + 8) = param_2 + 3;
        *plVar14 = (long)(param_2 + 3);
      }
      FUN_00f115ec(param_2,local_a8,1);
      if (local_90 != (char *)0x0) {
        ppcVar1 = (char **)(param_2 + 6);
        local_c0[0] = local_90;
        FUN_00ef4498(local_c0,local_90,2);
        if (ppcVar1 == local_c0) {
          if (local_c0[0] != (char *)0x0) {
            FUN_00ef1b74(local_c0);
          }
        }
        else {
          if (param_2[6] != 0) {
            FUN_00ef1b74(ppcVar1);
          }
          param_2[6] = (long)local_c0[0];
          if (local_c0[0] != (char *)0x0) {
            FUN_00ef4ba0(local_c0,local_c0[0],ppcVar1);
          }
        }
      }
    }
  }
  puVar11 = (undefined8 *)FUN_00e985c8(uVar19,0,0);
  local_98 = 1;
  local_97 = 1;
  if ((*(byte *)(puVar11 + 2) < 0x11) && (*(byte *)(param_3 + 2) < 0x11)) {
    lVar10 = FUN_00e9ba8c(0x20,puVar11,param_3,0);
  }
  else {
    local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
    lVar10 = FUN_00f0bbf8(0x38,2);
    puVar15 = (undefined8 *)*puVar11;
    if (*(char *)(puVar15 + 1) == '\x10') {
      uVar8 = FUN_00f04f18(*puVar15);
      uVar8 = FUN_00f08c08(uVar8,*(undefined4 *)(puVar15 + 4));
    }
    else {
      uVar8 = FUN_00f04f18(*puVar15);
    }
    FUN_00ed5bb0(lVar10,uVar8,0x34,0x20,puVar11,param_3,&local_48,0,0);
    plVar14 = local_80;
    if (local_88 == 0) {
      FUN_00f115ec(lVar10,local_a8,1);
      if (local_90 != (char *)0x0) goto LAB_00ce9de8;
    }
    else {
      FUN_00e7cee0(local_88 + 0x28,lVar10);
      lVar16 = *plVar14;
      *(long *)(lVar10 + 0x18) = lVar16;
      *(long **)(lVar10 + 0x20) = plVar14;
      *(long *)(lVar16 + 8) = lVar10 + 0x18;
      *plVar14 = lVar10 + 0x18;
      FUN_00f115ec(lVar10,local_a8,1);
      if (local_90 != (char *)0x0) {
LAB_00ce9de8:
        ppcVar1 = (char **)(lVar10 + 0x30);
        local_c0[0] = local_90;
        FUN_00ef4498(local_c0,local_90,2);
        if (ppcVar1 == local_c0) {
          if (local_c0[0] != (char *)0x0) {
            FUN_00ef1b74(local_c0);
          }
        }
        else {
          if (*(long *)(lVar10 + 0x30) != 0) {
            FUN_00ef1b74(ppcVar1);
          }
          *(char **)(lVar10 + 0x30) = local_c0[0];
          if (local_c0[0] != (char *)0x0) {
            FUN_00ef4ba0(local_c0,local_c0[0],ppcVar1);
          }
        }
      }
    }
  }
  lVar16 = FUN_00f0bbf8(0x38,3);
  FUN_00ed2624(lVar16,uVar7,pvVar9,lVar10,0);
  plVar14 = local_80;
  local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
  if (local_88 == 0) {
    FUN_00f115ec(lVar16,&local_48,1);
    pcVar4 = local_c0[0];
    local_c0[0] = local_90;
  }
  else {
    FUN_00e7cee0(local_88 + 0x28,lVar16);
    lVar10 = *plVar14;
    *(long *)(lVar16 + 0x18) = lVar10;
    *(long **)(lVar16 + 0x20) = plVar14;
    *(long *)(lVar10 + 8) = lVar16 + 0x18;
    *plVar14 = lVar16 + 0x18;
    FUN_00f115ec(lVar16,&local_48,1);
    pcVar4 = local_c0[0];
    local_c0[0] = local_90;
  }
  local_90 = local_c0[0];
  if (local_c0[0] != (char *)0x0) {
    ppcVar1 = (char **)(lVar16 + 0x30);
    FUN_00ef4498(local_c0,local_c0[0],2);
    if (ppcVar1 == local_c0) {
      pcVar4 = local_c0[0];
      if (local_c0[0] != (char *)0x0) {
        FUN_00ef1b74(local_c0);
        pcVar4 = local_c0[0];
      }
    }
    else {
      if (*(long *)(lVar16 + 0x30) != 0) {
        FUN_00ef1b74(ppcVar1);
      }
      *(char **)(lVar16 + 0x30) = local_c0[0];
      pcVar4 = local_c0[0];
      if (local_c0[0] != (char *)0x0) {
        FUN_00ef4ba0(local_c0,local_c0[0],ppcVar1);
        pcVar4 = local_c0[0];
      }
    }
  }
  local_c0[0] = pcVar4;
  FUN_00e7d0bc(lVar17);
  FUN_00ecdbac();
  local_30 = FUN_00e7ced4(pvVar9);
  local_38 = (long *)((long)pvVar9 + 0x28);
  local_b0 = 1;
  local_af = 1;
  local_98 = 1;
  local_97 = 1;
  local_48 = (char *)0x0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_40 = pvVar9;
  plVar12 = (long *)FUN_00f0bd04(0x40);
  FUN_00ecda34(plVar12,uVar19,0x36,0,0,0);
  *(undefined4 *)(plVar12 + 7) = 0;
  FUN_00f115ec(plVar12,local_a8,1);
  FUN_00f0b9ec(plVar12,(int)plVar12[7],1);
  plVar14 = local_38;
  if (local_40 != (void *)0x0) {
    FUN_00e7cee0((long)local_40 + 0x28,plVar12);
    lVar10 = *plVar14;
    plVar12[3] = lVar10;
    plVar12[4] = (long)plVar14;
    *(long **)(lVar10 + 8) = plVar12 + 3;
    *plVar14 = (long)(plVar12 + 3);
  }
  FUN_00f115ec(plVar12,local_c0,1);
  if (local_48 != (char *)0x0) {
    ppcVar1 = (char **)(plVar12 + 6);
    local_c8 = local_48;
    FUN_00ef4498(&local_c8,local_48,2);
    if (ppcVar1 == &local_c8) {
      if (local_c8 != (char *)0x0) {
        FUN_00ef1b74(ppcVar1);
      }
    }
    else {
      if (plVar12[6] != 0) {
        FUN_00ef1b74(ppcVar1);
      }
      plVar12[6] = (long)local_c8;
      if (local_c8 != (char *)0x0) {
        FUN_00ef4ba0(&local_c8,local_c8,ppcVar1);
      }
    }
  }
  lVar10 = FUN_00e985c8(uVar19,0,0);
  uVar6 = *(uint *)((long)plVar12 + 0x14) & 0xfffffff;
  if (uVar6 == *(uint *)(plVar12 + 7)) {
    FUN_00ed10c4(plVar12);
    uVar6 = *(uint *)((long)plVar12 + 0x14) & 0xfffffff;
  }
  uVar6 = uVar6 + 1 & 0xfffffff;
  *(uint *)((long)plVar12 + 0x14) = *(uint *)((long)plVar12 + 0x14) & 0xf0000000 | uVar6;
  if ((*(byte *)((long)plVar12 + 0x17) >> 6 & 1) == 0) {
    plVar14 = plVar12 + (ulong)uVar6 * -3;
  }
  else {
    plVar14 = (long *)plVar12[-1];
  }
  plVar2 = plVar14 + (ulong)(uVar6 - 1) * 3;
  if (plVar14[(ulong)(uVar6 - 1) * 3] != 0) {
    uVar13 = plVar2[2];
    *(long *)(uVar13 & 0xfffffffffffffffc) = plVar2[1];
    lVar16 = plVar2[1];
    if (lVar16 != 0) {
      *(ulong *)(lVar16 + 0x10) = *(ulong *)(lVar16 + 0x10) & 3 | uVar13 & 0xfffffffffffffffc;
    }
  }
  *plVar2 = lVar10;
  if (lVar10 != 0) {
    lVar16 = *(long *)(lVar10 + 8);
    plVar2[1] = lVar16;
    if (lVar16 != 0) {
      *(ulong *)(lVar16 + 0x10) = *(ulong *)(lVar16 + 0x10) & 3 | (ulong)(plVar2 + 1);
    }
    plVar2[2] = lVar10 + 8U | plVar2[2] & 3U;
    *(long **)(lVar10 + 8) = plVar2;
  }
  uVar13 = (ulong)*(uint *)((long)plVar12 + 0x14) & 0xfffffff;
  if ((*(byte *)((long)plVar12 + 0x17) >> 6 & 1) == 0) {
    plVar14 = plVar12 + uVar13 * -3;
  }
  else {
    plVar14 = (long *)plVar12[-1];
  }
  plVar14[(ulong)((int)uVar13 - 1) + (ulong)*(uint *)(plVar12 + 7) * 3 + 1] = lVar17;
  local_b0 = 1;
  local_af = 1;
  lVar10 = *param_4;
  local_d0 = plVar12;
  if ((*(byte *)(param_2 + 2) < 0x11) && (*(byte *)(plVar12 + 2) < 0x11)) {
    local_c8._0_5_ = (uint5)(uint)local_c8;
    local_a8[0] = plVar12;
    lVar17 = FUN_00e9b3a8(lVar10,param_2,local_a8,1,1,&local_c8,0);
  }
  else {
    local_98 = 1;
    local_97 = 1;
    if (lVar10 == 0) {
      lVar10 = *param_2;
      if (*(char *)(lVar10 + 8) == '\x10') {
        lVar10 = *(long *)(**(long **)(lVar10 + 0x10) + 0x18);
      }
      else {
        lVar10 = *(long *)(lVar10 + 0x18);
      }
    }
    lVar17 = FUN_00f0bbf8(0x48,2);
    uVar8 = FUN_00ed321c(lVar10,&local_d0,1);
    lVar16 = *param_2;
    if (*(char *)(lVar16 + 8) == '\x10') {
      lVar16 = **(long **)(lVar16 + 0x10);
    }
    uVar8 = FUN_00f09308(uVar8,*(uint *)(lVar16 + 8) >> 8);
    lVar16 = *param_2;
    if ((*(char *)(lVar16 + 8) == '\x10') || (lVar16 = *local_d0, *(char *)(lVar16 + 8) == '\x10'))
    {
      uVar8 = FUN_00f08c08(uVar8,*(undefined4 *)(lVar16 + 0x20));
    }
    FUN_00ecda34(lVar17,uVar8,0x21,lVar17 + -0x30,2,0);
    *(long *)(lVar17 + 0x38) = lVar10;
    uVar8 = FUN_00ed321c(lVar10,&local_d0,1);
    *(undefined8 *)(lVar17 + 0x40) = uVar8;
    FUN_00ed2fec(lVar17,param_2,&local_d0,1,local_a8);
    FUN_00ed3554(lVar17,1);
    plVar14 = local_38;
    if (local_40 != (void *)0x0) {
      FUN_00e7cee0((long)local_40 + 0x28,lVar17);
      lVar10 = *plVar14;
      *(long *)(lVar17 + 0x18) = lVar10;
      *(long **)(lVar17 + 0x20) = plVar14;
      *(long *)(lVar10 + 8) = lVar17 + 0x18;
      *plVar14 = lVar17 + 0x18;
    }
    FUN_00f115ec(lVar17,local_c0,1);
    if (local_48 != (char *)0x0) {
      ppcVar1 = (char **)(lVar17 + 0x30);
      local_c8 = local_48;
      FUN_00ef4498(&local_c8,local_48,2);
      if (ppcVar1 == &local_c8) {
        if (local_c8 != (char *)0x0) {
          FUN_00ef1b74(ppcVar1);
        }
      }
      else {
        if (*(long *)(lVar17 + 0x30) != 0) {
          FUN_00ef1b74(ppcVar1);
        }
        *(char **)(lVar17 + 0x30) = local_c8;
        if (local_c8 != (char *)0x0) {
          FUN_00ef4ba0(&local_c8,local_c8,ppcVar1);
        }
      }
    }
  }
  lVar10 = FUN_00f0bbf8(0x40,2);
  FUN_00ed2c5c(lVar10,param_4,lVar17,param_5,0);
  plVar14 = local_38;
  local_98 = 1;
  local_97 = 1;
  if (local_40 == (void *)0x0) {
    FUN_00f115ec(lVar10,local_a8,1);
    pcVar4 = local_c8;
    local_c8 = local_48;
  }
  else {
    FUN_00e7cee0((long)local_40 + 0x28,lVar10);
    lVar17 = *plVar14;
    *(long *)(lVar10 + 0x18) = lVar17;
    *(long **)(lVar10 + 0x20) = plVar14;
    *(long *)(lVar17 + 8) = lVar10 + 0x18;
    *plVar14 = lVar10 + 0x18;
    FUN_00f115ec(lVar10,local_a8,1);
    pcVar4 = local_c8;
    local_c8 = local_48;
  }
  local_48 = local_c8;
  if (local_c8 != (char *)0x0) {
    ppcVar1 = (char **)(lVar10 + 0x30);
    FUN_00ef4498(&local_c8,local_c8,2);
    if (ppcVar1 == &local_c8) {
      pcVar4 = local_c8;
      if (local_c8 != (char *)0x0) {
        FUN_00ef1b74(ppcVar1);
        pcVar4 = local_c8;
      }
    }
    else {
      if (*(long *)(lVar10 + 0x30) != 0) {
        FUN_00ef1b74(ppcVar1);
      }
      *(char **)(lVar10 + 0x30) = local_c8;
      pcVar4 = local_c8;
      if (local_c8 != (char *)0x0) {
        FUN_00ef4ba0(&local_c8,local_c8,ppcVar1);
        pcVar4 = local_c8;
      }
    }
  }
  local_c8 = pcVar4;
  lVar10 = FUN_00e985c8(uVar19,1,0);
  local_b0 = 1;
  local_af = 1;
  if ((*(byte *)(plVar12 + 2) < 0x11) && (*(byte *)(lVar10 + 0x10) < 0x11)) {
    puVar11 = (undefined8 *)FUN_00e9b090(plVar12,lVar10,0,0);
    uVar6 = *(uint *)((long)plVar12 + 0x14) & 0xfffffff;
    if (uVar6 != *(uint *)(plVar12 + 7)) goto LAB_00ce99e4;
  }
  else {
    local_98 = 1;
    local_97 = 1;
    puVar11 = (undefined8 *)FUN_00ed403c(0xc,plVar12,lVar10,local_a8,0);
    plVar14 = local_38;
    if (local_40 != (void *)0x0) {
      FUN_00e7cee0((long)local_40 + 0x28,puVar11);
      if (puVar11 == (undefined8 *)0x0) {
        _DAT_00000008 = plVar14;
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xce9f20);
        (*pcVar5)();
      }
      lVar10 = *plVar14;
      puVar11[4] = plVar14;
      puVar11[3] = lVar10;
      *(undefined8 **)(lVar10 + 8) = puVar11 + 3;
      *plVar14 = (long)(puVar11 + 3);
    }
    FUN_00f115ec(puVar11,local_c0,1);
    if (local_48 != (char *)0x0) {
      ppcVar1 = (char **)(puVar11 + 6);
      local_c8 = local_48;
      FUN_00ef4498(&local_c8,local_48,2);
      if (ppcVar1 == &local_c8) {
        if (local_c8 != (char *)0x0) {
          FUN_00ef1b74(ppcVar1);
        }
      }
      else {
        if (puVar11[6] != 0) {
          FUN_00ef1b74(ppcVar1);
        }
        puVar11[6] = local_c8;
        if (local_c8 != (char *)0x0) {
          FUN_00ef4ba0(&local_c8,local_c8,ppcVar1);
        }
      }
    }
    uVar6 = *(uint *)((long)plVar12 + 0x14) & 0xfffffff;
    if (uVar6 != *(uint *)(plVar12 + 7)) {
LAB_00ce99e4:
      uVar6 = uVar6 + 1 & 0xfffffff;
      *(uint *)((long)plVar12 + 0x14) = *(uint *)((long)plVar12 + 0x14) & 0xf0000000 | uVar6;
      bVar3 = *(byte *)((long)plVar12 + 0x17);
      goto joined_r0x00ce9d28;
    }
  }
  FUN_00ed10c4(plVar12);
  uVar6 = (*(uint *)((long)plVar12 + 0x14) & 0xfffffff) + 1 & 0xfffffff;
  *(uint *)((long)plVar12 + 0x14) = *(uint *)((long)plVar12 + 0x14) & 0xf0000000 | uVar6;
  bVar3 = *(byte *)((long)plVar12 + 0x17);
joined_r0x00ce9d28:
  if ((bVar3 >> 6 & 1) == 0) {
    plVar14 = plVar12 + (ulong)uVar6 * -3;
  }
  else {
    plVar14 = (long *)plVar12[-1];
  }
  plVar2 = plVar14 + (ulong)(uVar6 - 1) * 3;
  if (plVar14[(ulong)(uVar6 - 1) * 3] != 0) {
    uVar13 = plVar2[2];
    *(long *)(uVar13 & 0xfffffffffffffffc) = plVar2[1];
    lVar10 = plVar2[1];
    if (lVar10 != 0) {
      *(ulong *)(lVar10 + 0x10) = *(ulong *)(lVar10 + 0x10) & 3 | uVar13 & 0xfffffffffffffffc;
    }
  }
  *plVar2 = (long)puVar11;
  if (puVar11 != (undefined8 *)0x0) {
    lVar10 = puVar11[1];
    plVar2[1] = lVar10;
    if (lVar10 != 0) {
      *(ulong *)(lVar10 + 0x10) = *(ulong *)(lVar10 + 0x10) & 3 | (ulong)(plVar2 + 1);
    }
    plVar2[2] = (ulong)(puVar11 + 1) | plVar2[2] & 3U;
    puVar11[1] = plVar2;
  }
  uVar13 = (ulong)*(uint *)((long)plVar12 + 0x14) & 0xfffffff;
  if ((*(byte *)((long)plVar12 + 0x17) >> 6 & 1) == 0) {
    plVar14 = plVar12 + uVar13 * -3;
  }
  else {
    plVar14 = (long *)plVar12[-1];
  }
  plVar14[(ulong)((int)uVar13 - 1) + (ulong)*(uint *)(plVar12 + 7) * 3 + 1] = (long)pvVar9;
  local_b0 = 1;
  local_af = 1;
  if ((*(byte *)(puVar11 + 2) < 0x11) && (*(byte *)(param_3 + 2) < 0x11)) {
    lVar10 = FUN_00e9ba8c(0x24,puVar11,param_3,0);
    pcVar4 = local_c8;
  }
  else {
    local_98 = 1;
    local_97 = 1;
    lVar10 = FUN_00f0bbf8(0x38,2);
    puVar15 = (undefined8 *)*puVar11;
    if (*(char *)(puVar15 + 1) == '\x10') {
      uVar8 = FUN_00f04f18(*puVar15);
      uVar8 = FUN_00f08c08(uVar8,*(undefined4 *)(puVar15 + 4));
    }
    else {
      uVar8 = FUN_00f04f18(*puVar15);
    }
    FUN_00ed5bb0(lVar10,uVar8,0x34,0x24,puVar11,param_3,local_a8,0,0);
    plVar14 = local_38;
    if (local_40 == (void *)0x0) {
      FUN_00f115ec(lVar10,local_c0,1);
      pcVar4 = local_c8;
      local_c8 = local_48;
    }
    else {
      FUN_00e7cee0((long)local_40 + 0x28,lVar10);
      lVar17 = *plVar14;
      *(long *)(lVar10 + 0x18) = lVar17;
      *(long **)(lVar10 + 0x20) = plVar14;
      *(long *)(lVar17 + 8) = lVar10 + 0x18;
      *plVar14 = lVar10 + 0x18;
      FUN_00f115ec(lVar10,local_c0,1);
      pcVar4 = local_c8;
      local_c8 = local_48;
    }
    local_48 = local_c8;
    if (local_c8 != (char *)0x0) {
      ppcVar1 = (char **)(lVar10 + 0x30);
      FUN_00ef4498(&local_c8,local_c8,2);
      if (ppcVar1 == &local_c8) {
        pcVar4 = local_c8;
        if (local_c8 != (char *)0x0) {
          FUN_00ef1b74(ppcVar1);
          pcVar4 = local_c8;
        }
      }
      else {
        if (*(long *)(lVar10 + 0x30) != 0) {
          FUN_00ef1b74(ppcVar1);
        }
        *(char **)(lVar10 + 0x30) = local_c8;
        pcVar4 = local_c8;
        if (local_c8 != (char *)0x0) {
          FUN_00ef4ba0(&local_c8,local_c8,ppcVar1);
          pcVar4 = local_c8;
        }
      }
    }
  }
  local_c8 = pcVar4;
  lVar17 = FUN_00f0bbf8(0x38,3);
  FUN_00ed2624(lVar17,pvVar9,uVar7,lVar10,0);
  plVar14 = local_38;
  local_98 = 1;
  local_97 = 1;
  if (local_40 == (void *)0x0) {
    FUN_00f115ec(lVar17,local_a8,1);
    pcVar4 = local_c8;
    local_c8 = local_48;
  }
  else {
    FUN_00e7cee0((long)local_40 + 0x28,lVar17);
    lVar10 = *plVar14;
    *(long *)(lVar17 + 0x18) = lVar10;
    *(long **)(lVar17 + 0x20) = plVar14;
    *(long *)(lVar10 + 8) = lVar17 + 0x18;
    *plVar14 = lVar17 + 0x18;
    FUN_00f115ec(lVar17,local_a8,1);
    pcVar4 = local_c8;
    local_c8 = local_48;
  }
  local_48 = local_c8;
  if (local_c8 != (char *)0x0) {
    ppcVar1 = (char **)(lVar17 + 0x30);
    FUN_00ef4498(&local_c8,local_c8,2);
    if (ppcVar1 == &local_c8) {
      if (local_c8 != (char *)0x0) {
        FUN_00ef1b74(ppcVar1);
      }
    }
    else {
      if (*(long *)(lVar17 + 0x30) != 0) {
        FUN_00ef1b74(ppcVar1);
      }
      *(char **)(lVar17 + 0x30) = local_c8;
      if (local_c8 != (char *)0x0) {
        FUN_00ef4ba0(&local_c8,local_c8,ppcVar1);
      }
    }
    pcVar4 = local_c8;
    if (local_48 != (char *)0x0) {
      FUN_00ef1b74(&local_48);
      pcVar4 = local_c8;
    }
  }
  local_c8 = pcVar4;
  if (local_90 != (char *)0x0) {
    FUN_00ef1b74(&local_90);
  }
  return;
}

