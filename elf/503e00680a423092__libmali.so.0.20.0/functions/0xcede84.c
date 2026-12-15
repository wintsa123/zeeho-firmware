// 功能：功能未能确认；可见将 2 写入 lVar16 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00cede84
// address: 0xcede84
// body: available
// range: 0xcede84-0xcf065b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cede84(long param_1,long *param_2,long *param_3,long *param_4,undefined4 param_5,
                 undefined4 param_6,undefined1 param_7,undefined1 param_8,undefined8 param_9)

{
  char **ppcVar1;
  uint uVar2;
  char *pcVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  void *pvVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  undefined8 *puVar19;
  void *pvVar20;
  void *pvVar21;
  uint uVar22;
  long lVar23;
  uint uVar24;
  long lVar25;
  undefined8 uVar26;
  undefined8 *puVar27;
  long lVar28;
  char **local_1d0;
  long *local_1b0;
  char **local_1a8;
  undefined8 *local_198;
  long local_170;
  char *local_158;
  char *local_150 [2];
  undefined1 local_140;
  undefined1 local_13f;
  char *local_138 [2];
  undefined1 local_128;
  undefined1 local_127;
  char *local_120;
  long local_118;
  long *local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  char *local_d8;
  void *local_d0;
  long *local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  char *local_90;
  void *local_88;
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
  
  lVar28 = *(long *)(param_1 + 0x28);
  local_38 = (long *)CONCAT62(local_38._2_6_,0x100);
  local_48 = "post-loop-memcpy-expansion";
  local_38 = (long *)CONCAT71(local_38._1_7_,3);
  uVar7 = FUN_00e7e470(lVar28,param_1 + 0x18,&local_48);
  uVar26 = *(undefined8 *)(lVar28 + 0x38);
  uVar8 = FUN_00e7ced4(lVar28);
  lVar9 = FUN_00e3b6e8(param_9,uVar8,param_4,param_5,param_6);
  if (*(char *)(lVar9 + 8) == '\x10') {
    iVar6 = FUN_00f04b50(*(undefined8 *)(lVar9 + 0x18));
    uVar10 = (ulong)((uint)(iVar6 * (int)*(undefined8 *)(lVar9 + 0x20)) >> 3);
  }
  else {
    uVar10 = FUN_00f04b50();
    uVar10 = uVar10 >> 3 & 0x1fffffff;
  }
  lVar11 = FUN_00e7d0bc(lVar28);
  local_108 = FUN_00f0e9b0();
  local_f0 = 0;
  local_e8 = 0;
  local_110 = (long *)(lVar11 + 0x18);
  local_f8 = 0;
  local_48 = *(char **)(lVar11 + 0x30);
  local_118 = *(long *)(lVar11 + 0x28);
  local_120 = (char *)0x0;
  local_100 = 0;
  if (local_48 == (char *)0x0) {
    local_120 = (char *)0x0;
  }
  else {
    FUN_00ef4498(&local_48,local_48,2);
    if (local_120 != (char *)0x0) {
      FUN_00ef1b74(&local_120);
    }
    local_120 = local_48;
    if (local_48 != (char *)0x0) {
      FUN_00ef4ba0(&local_48,local_48,&local_120);
    }
  }
  uVar24 = *(uint *)(*param_2 + 8) >> 8;
  uVar2 = *(uint *)(*param_3 + 8) >> 8;
  lVar11 = FUN_00f09308(lVar9,uVar24);
  lVar12 = FUN_00f09308(lVar9,uVar2);
  if (lVar11 != *param_2) {
    local_80 = (long *)CONCAT62(local_80._2_6_,0x101);
    if (*(byte *)(param_2 + 2) < 0x11) {
      param_2 = (long *)FUN_00e9acd4(0x30,param_2,lVar11,0);
    }
    else {
      local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
      param_2 = (long *)FUN_00ed54bc(0x30,param_2,lVar11,&local_48,0);
      plVar18 = local_110;
      if (local_118 != 0) {
        FUN_00e7cee0(local_118 + 0x28,param_2);
        if (param_2 == (long *)0x0) {
          _DAT_00000008 = plVar18;
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xcf03fc);
          (*pcVar4)();
        }
        lVar11 = *plVar18;
        param_2[4] = (long)plVar18;
        param_2[3] = lVar11;
        *(long **)(lVar11 + 8) = param_2 + 3;
        *plVar18 = (long)(param_2 + 3);
      }
      FUN_00f115ec(param_2,&local_90,1);
      if (local_120 != (char *)0x0) {
        ppcVar1 = (char **)(param_2 + 6);
        local_d8 = local_120;
        FUN_00ef4498(&local_d8,local_120,2);
        if (ppcVar1 == &local_d8) {
          if (local_d8 != (char *)0x0) {
            FUN_00ef1b74(ppcVar1);
          }
        }
        else {
          if (param_2[6] != 0) {
            FUN_00ef1b74(ppcVar1);
          }
          param_2[6] = (long)local_d8;
          if (local_d8 != (char *)0x0) {
            FUN_00ef4ba0(&local_d8,local_d8,ppcVar1);
          }
        }
      }
    }
  }
  if (lVar12 != *param_3) {
    local_80 = (long *)CONCAT62(local_80._2_6_,0x101);
    if (*(byte *)(param_3 + 2) < 0x11) {
      param_3 = (long *)FUN_00e9acd4(0x30,param_3,lVar12,0);
    }
    else {
      local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
      param_3 = (long *)FUN_00ed54bc(0x30,param_3,lVar12,&local_48,0);
      plVar18 = local_110;
      if (local_118 != 0) {
        FUN_00e7cee0(local_118 + 0x28,param_3);
        if (param_3 == (long *)0x0) goto LAB_00cf0190;
        lVar11 = *plVar18;
        param_3[4] = (long)plVar18;
        param_3[3] = lVar11;
        *(long **)(lVar11 + 8) = param_3 + 3;
        *plVar18 = (long)(param_3 + 3);
      }
      FUN_00f115ec(param_3,&local_90,1);
      if (local_120 != (char *)0x0) {
        ppcVar1 = (char **)(param_3 + 6);
        local_d8 = local_120;
        FUN_00ef4498(&local_d8,local_120,2);
        if (ppcVar1 == &local_d8) {
          if (local_d8 != (char *)0x0) {
            FUN_00ef1b74(ppcVar1);
          }
        }
        else {
          if (param_3[6] != 0) {
            FUN_00ef1b74(ppcVar1);
          }
          param_3[6] = (long)local_d8;
          if (local_d8 != (char *)0x0) {
            FUN_00ef4ba0(&local_d8,local_d8,ppcVar1);
          }
        }
      }
    }
  }
  lVar12 = *param_4;
  lVar11 = lVar12;
  if (*(char *)(lVar12 + 8) != '\v') {
    lVar11 = 0;
  }
  lVar13 = FUN_00f04f24(uVar8);
  lVar14 = FUN_00e9566c(lVar11,uVar10,0);
  if (lVar9 == lVar13) {
    local_1b0 = param_4;
  }
  else {
    local_80 = (long *)CONCAT62(local_80._2_6_,0x101);
    if ((*(byte *)(param_4 + 2) < 0x11) && (*(byte *)(lVar14 + 0x10) < 0x11)) {
      local_1b0 = (long *)FUN_00e9b114(param_4,lVar14,0);
    }
    else {
      local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
      local_1b0 = (long *)FUN_00ed403c(0x12,param_4,lVar14,&local_48,0);
      plVar18 = local_110;
      if (local_118 != 0) {
        FUN_00e7cee0(local_118 + 0x28,local_1b0);
        if (local_1b0 == (long *)0x0) {
          _DAT_00000008 = plVar18;
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xcf0488);
          (*pcVar4)();
        }
        lVar16 = *plVar18;
        local_1b0[4] = (long)plVar18;
        local_1b0[3] = lVar16;
        *(long **)(lVar16 + 8) = local_1b0 + 3;
        *plVar18 = (long)(local_1b0 + 3);
      }
      FUN_00f115ec(local_1b0,&local_90,1);
      if (local_120 != (char *)0x0) {
        ppcVar1 = (char **)(local_1b0 + 6);
        local_d8 = local_120;
        FUN_00ef4498(&local_d8,local_120,2);
        if (ppcVar1 == &local_d8) {
          if (local_d8 != (char *)0x0) {
            FUN_00ef1b74(&local_d8);
          }
        }
        else {
          if (local_1b0[6] != 0) {
            FUN_00ef1b74(ppcVar1);
          }
          local_1b0[6] = (long)local_d8;
          if (local_d8 != (char *)0x0) {
            FUN_00ef4ba0(&local_d8,local_d8,ppcVar1);
          }
        }
      }
    }
  }
  local_1a8 = &local_d8;
  local_1d0 = &local_90;
  local_38 = (long *)CONCAT62(local_38._2_6_,0x100);
  local_48 = "loop-memcpy-expansion";
  local_38._0_1_ = 3;
  pvVar15 = operator_new(0x40);
  FUN_00e7e364(pvVar15,uVar8,&local_48,uVar26,uVar7);
  local_c0 = FUN_00e7ced4(pvVar15);
  local_c8 = (long *)((long)pvVar15 + 0x28);
  local_80 = (long *)CONCAT62(local_80._2_6_,0x100);
  local_90 = "loop-index";
  local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
  local_d8 = (char *)0x0;
  local_b8 = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_a0 = 0;
  local_80 = (long *)CONCAT71(local_80._1_7_,3);
  local_d0 = pvVar15;
  lVar16 = FUN_00f0bd04(0x40);
  FUN_00ecda34(lVar16,lVar12,0x36,0,0,0);
  *(undefined4 *)(lVar16 + 0x38) = 2;
  FUN_00f115ec(lVar16,&local_48,1);
  FUN_00f0b9ec(lVar16,*(undefined4 *)(lVar16 + 0x38),1);
  plVar18 = local_c8;
  if (local_d0 != (void *)0x0) {
    FUN_00e7cee0((long)local_d0 + 0x28,lVar16);
    lVar23 = *plVar18;
    *(long *)(lVar16 + 0x18) = lVar23;
    *(long **)(lVar16 + 0x20) = plVar18;
    *(long *)(lVar23 + 8) = lVar16 + 0x18;
    *plVar18 = lVar16 + 0x18;
  }
  FUN_00f115ec(lVar16,local_1d0,1);
  if (local_d8 != (char *)0x0) {
    local_138[0] = local_d8;
    ppcVar1 = (char **)(lVar16 + 0x30);
    FUN_00ef4498(local_138,local_d8,2);
    if (ppcVar1 == local_138) {
      if (local_138[0] != (char *)0x0) {
        FUN_00ef1b74(ppcVar1);
      }
    }
    else {
      if (*(long *)(lVar16 + 0x30) != 0) {
        FUN_00ef1b74(ppcVar1);
      }
      *(char **)(lVar16 + 0x30) = local_138[0];
      if (local_138[0] != (char *)0x0) {
        FUN_00ef4ba0(local_138,local_138[0],ppcVar1);
      }
    }
  }
  lVar23 = FUN_00e985c8(lVar12,0,0);
  uVar5 = *(uint *)(lVar16 + 0x14) & 0xfffffff;
  if (uVar5 == *(uint *)(lVar16 + 0x38)) {
    FUN_00ed10c4(lVar16);
    uVar5 = *(uint *)(lVar16 + 0x14) & 0xfffffff;
  }
  uVar5 = uVar5 + 1 & 0xfffffff;
  *(uint *)(lVar16 + 0x14) = *(uint *)(lVar16 + 0x14) & 0xf0000000 | uVar5;
  if ((*(byte *)(lVar16 + 0x17) >> 6 & 1) == 0) {
    lVar17 = lVar16 + (ulong)uVar5 * -0x18;
  }
  else {
    lVar17 = *(long *)(lVar16 + -8);
  }
  lVar25 = (ulong)(uVar5 - 1) * 0x18;
  plVar18 = (long *)(lVar17 + lVar25);
  if (*(long *)(lVar17 + lVar25) != 0) {
    uVar10 = plVar18[2];
    *(long *)(uVar10 & 0xfffffffffffffffc) = plVar18[1];
    lVar17 = plVar18[1];
    if (lVar17 != 0) {
      *(ulong *)(lVar17 + 0x10) = *(ulong *)(lVar17 + 0x10) & 3 | uVar10 & 0xfffffffffffffffc;
    }
  }
  *plVar18 = lVar23;
  if (lVar23 != 0) {
    lVar17 = *(long *)(lVar23 + 8);
    plVar18[1] = lVar17;
    if (lVar17 != 0) {
      *(ulong *)(lVar17 + 0x10) = *(ulong *)(lVar17 + 0x10) & 3 | (ulong)(plVar18 + 1);
    }
    plVar18[2] = lVar23 + 8U | plVar18[2] & 3U;
    *(long **)(lVar23 + 8) = plVar18;
  }
  uVar10 = (ulong)*(uint *)(lVar16 + 0x14) & 0xfffffff;
  if ((*(byte *)(lVar16 + 0x17) >> 6 & 1) == 0) {
    lVar23 = lVar16 + uVar10 * -0x18;
  }
  else {
    lVar23 = *(long *)(lVar16 + -8);
  }
  *(long *)(lVar23 + (ulong)*(uint *)(lVar16 + 0x38) * 0x18 + 8 + (ulong)((int)uVar10 - 1) * 8) =
       lVar28;
  local_38._0_2_ = 0x101;
  plVar18 = (long *)FUN_00cedc2c(local_1a8,lVar9,param_2,lVar16,&local_48);
  local_80 = (long *)CONCAT62(local_80._2_6_,0x101);
  uVar26 = **(undefined8 **)(*plVar18 + 0x10);
  local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
  lVar23 = FUN_00f0bbf8(0x40,1);
  FUN_00ed2af8(lVar23,uVar26,plVar18,&local_48,param_7,0);
  plVar18 = local_c8;
  if (local_d0 != (void *)0x0) {
    FUN_00e7cee0((long)local_d0 + 0x28,lVar23);
    lVar17 = *plVar18;
    *(long *)(lVar23 + 0x18) = lVar17;
    *(long **)(lVar23 + 0x20) = plVar18;
    *(long *)(lVar17 + 8) = lVar23 + 0x18;
    *plVar18 = lVar23 + 0x18;
  }
  FUN_00f115ec(lVar23,local_1d0,1);
  if (local_d8 != (char *)0x0) {
    local_138[0] = local_d8;
    ppcVar1 = (char **)(lVar23 + 0x30);
    FUN_00ef4498(local_138,local_d8,2);
    if (ppcVar1 == local_138) {
      if (local_138[0] != (char *)0x0) {
        FUN_00ef1b74(ppcVar1);
      }
    }
    else {
      if (*(long *)(lVar23 + 0x30) != 0) {
        FUN_00ef1b74(ppcVar1);
      }
      *(char **)(lVar23 + 0x30) = local_138[0];
      if (local_138[0] != (char *)0x0) {
        FUN_00ef4ba0(local_138,local_138[0],ppcVar1);
      }
    }
  }
  local_38._0_2_ = 0x101;
  uVar26 = FUN_00cedc2c(local_1a8,lVar9,param_3,lVar16,&local_48);
  lVar17 = FUN_00f0bbf8(0x40,2);
  FUN_00ed2c5c(lVar17,lVar23,uVar26,param_8,0);
  plVar18 = local_c8;
  local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
  if (local_d0 != (void *)0x0) {
    FUN_00e7cee0((long)local_d0 + 0x28,lVar17);
    lVar23 = *plVar18;
    *(long *)(lVar17 + 0x18) = lVar23;
    *(long **)(lVar17 + 0x20) = plVar18;
    *(long *)(lVar23 + 8) = lVar17 + 0x18;
    *plVar18 = lVar17 + 0x18;
  }
  FUN_00f115ec(lVar17,&local_48,1);
  if (local_d8 != (char *)0x0) {
    local_90 = local_d8;
    ppcVar1 = (char **)(lVar17 + 0x30);
    FUN_00ef4498(local_1d0,local_d8,2);
    if (ppcVar1 == local_1d0) {
      if (local_90 != (char *)0x0) {
        FUN_00ef1b74(local_1d0);
      }
    }
    else {
      if (*(long *)(lVar17 + 0x30) != 0) {
        FUN_00ef1b74(ppcVar1);
      }
      *(char **)(lVar17 + 0x30) = local_90;
      if (local_90 != (char *)0x0) {
        FUN_00ef4ba0(local_1d0,local_90,ppcVar1);
      }
    }
  }
  lVar23 = FUN_00e985c8(lVar12,1,0);
  local_80 = (long *)CONCAT62(local_80._2_6_,0x101);
  if ((*(byte *)(lVar16 + 0x10) < 0x11) && (*(byte *)(lVar23 + 0x10) < 0x11)) {
    puVar19 = (undefined8 *)FUN_00e9b090(lVar16,lVar23,0,0);
LAB_00cee824:
    uVar5 = *(uint *)(lVar16 + 0x14) & 0xfffffff;
    if (uVar5 != *(uint *)(lVar16 + 0x38)) goto LAB_00cee838;
LAB_00cee7c8:
    FUN_00ed10c4(lVar16);
    uVar5 = (*(uint *)(lVar16 + 0x14) & 0xfffffff) + 1 & 0xfffffff;
    *(uint *)(lVar16 + 0x14) = *(uint *)(lVar16 + 0x14) & 0xf0000000 | uVar5;
    uVar22 = uVar5 - 1;
    if ((*(byte *)(lVar16 + 0x17) >> 6 & 1) != 0) goto LAB_00cee7f8;
LAB_00cee858:
    lVar23 = lVar16 + (ulong)uVar5 * -0x18;
  }
  else {
    local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
    puVar19 = (undefined8 *)FUN_00ed403c(0xc,lVar16,lVar23,&local_48,0);
    plVar18 = local_c8;
    if (local_d0 != (void *)0x0) {
      FUN_00e7cee0((long)local_d0 + 0x28,puVar19);
      if (puVar19 == (undefined8 *)0x0) {
        _DAT_00000008 = plVar18;
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xcf03f4);
        (*pcVar4)();
      }
      lVar23 = *plVar18;
      puVar19[4] = plVar18;
      puVar19[3] = lVar23;
      *(undefined8 **)(lVar23 + 8) = puVar19 + 3;
      *plVar18 = (long)(puVar19 + 3);
    }
    FUN_00f115ec(puVar19,local_1d0,1);
    if (local_d8 == (char *)0x0) goto LAB_00cee824;
    local_138[0] = local_d8;
    ppcVar1 = (char **)(puVar19 + 6);
    FUN_00ef4498(local_138,local_d8,2);
    if (ppcVar1 == local_138) {
      if (local_138[0] != (char *)0x0) {
        FUN_00ef1b74(ppcVar1);
      }
      goto LAB_00cee824;
    }
    if (puVar19[6] != 0) {
      FUN_00ef1b74(ppcVar1);
    }
    puVar19[6] = local_138[0];
    if (local_138[0] == (char *)0x0) goto LAB_00cee824;
    FUN_00ef4ba0(local_138,local_138[0],ppcVar1);
    uVar5 = *(uint *)(lVar16 + 0x14) & 0xfffffff;
    if (uVar5 == *(uint *)(lVar16 + 0x38)) goto LAB_00cee7c8;
LAB_00cee838:
    uVar5 = uVar5 + 1 & 0xfffffff;
    *(uint *)(lVar16 + 0x14) = *(uint *)(lVar16 + 0x14) & 0xf0000000 | uVar5;
    uVar22 = uVar5 - 1;
    if ((*(byte *)(lVar16 + 0x17) >> 6 & 1) == 0) goto LAB_00cee858;
LAB_00cee7f8:
    lVar23 = *(long *)(lVar16 + -8);
  }
  puVar27 = (undefined8 *)(lVar23 + (ulong)uVar22 * 0x18);
  if (*(long *)(lVar23 + (ulong)uVar22 * 0x18) != 0) {
    uVar10 = puVar27[2];
    *(undefined8 *)(uVar10 & 0xfffffffffffffffc) = puVar27[1];
    lVar23 = puVar27[1];
    if (lVar23 != 0) {
      *(ulong *)(lVar23 + 0x10) = *(ulong *)(lVar23 + 0x10) & 3 | uVar10 & 0xfffffffffffffffc;
    }
  }
  *puVar27 = puVar19;
  if (puVar19 != (undefined8 *)0x0) {
    lVar23 = puVar19[1];
    puVar27[1] = lVar23;
    if (lVar23 != 0) {
      *(ulong *)(lVar23 + 0x10) = *(ulong *)(lVar23 + 0x10) & 3 | (ulong)(puVar27 + 1);
    }
    puVar27[2] = (ulong)(puVar19 + 1) | puVar27[2] & 3;
    puVar19[1] = puVar27;
  }
  uVar10 = (ulong)*(uint *)(lVar16 + 0x14) & 0xfffffff;
  if ((*(byte *)(lVar16 + 0x17) >> 6 & 1) == 0) {
    lVar23 = lVar16 + uVar10 * -0x18;
  }
  else {
    lVar23 = *(long *)(lVar16 + -8);
  }
  *(void **)(lVar23 + (ulong)*(uint *)(lVar16 + 0x38) * 0x18 + 8 + (ulong)((int)uVar10 - 1) * 8) =
       pvVar15;
  if (lVar9 == lVar13) {
    uVar8 = FUN_00e9566c(lVar11,0,0);
    local_80 = (long *)CONCAT62(local_80._2_6_,0x101);
    uVar8 = FUN_003c3ec0(&local_120,0x21,local_1b0,uVar8,local_1d0);
    lVar9 = FUN_00f0bbf8(0x38,3);
    FUN_00ed2624(lVar9,pvVar15,uVar7,uVar8,0);
    plVar18 = local_110;
    local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
    if (local_118 != 0) {
      FUN_00e7cee0(local_118 + 0x28,lVar9);
      lVar11 = *plVar18;
      *(long *)(lVar9 + 0x18) = lVar11;
      *(long **)(lVar9 + 0x20) = plVar18;
      *(long *)(lVar11 + 8) = lVar9 + 0x18;
      *plVar18 = lVar9 + 0x18;
    }
    FUN_00f115ec(lVar9,&local_48,1);
    if (local_120 != (char *)0x0) {
      local_138[0] = local_120;
      ppcVar1 = (char **)(lVar9 + 0x30);
      FUN_00ef4498(local_138,local_120,2);
      if (ppcVar1 == local_138) {
        if (local_138[0] != (char *)0x0) {
          FUN_00ef1b74(ppcVar1);
        }
      }
      else {
        if (*(long *)(lVar9 + 0x30) != 0) {
          FUN_00ef1b74(ppcVar1);
        }
        *(char **)(lVar9 + 0x30) = local_138[0];
        if (local_138[0] != (char *)0x0) {
          FUN_00ef4ba0(local_138,local_138[0],ppcVar1);
        }
      }
    }
    FUN_00e7d0bc(lVar28);
    FUN_00ecdbac();
    local_80 = (long *)CONCAT62(local_80._2_6_,0x101);
    if ((*(byte *)(puVar19 + 2) < 0x11) && (*(byte *)(local_1b0 + 2) < 0x11)) {
      lVar9 = FUN_00e9ba8c(0x24,puVar19,local_1b0,0);
      pcVar3 = local_138[0];
    }
    else {
      local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
      lVar9 = FUN_00f0bbf8(0x38,2);
      puVar27 = (undefined8 *)*puVar19;
      if (*(char *)(puVar27 + 1) == '\x10') {
        uVar8 = FUN_00f04f18(*puVar27);
        uVar8 = FUN_00f08c08(uVar8,*(undefined4 *)(puVar27 + 4));
      }
      else {
        uVar8 = FUN_00f04f18(*puVar27);
      }
      FUN_00ed5bb0(lVar9,uVar8,0x34,0x24,puVar19,local_1b0,&local_48,0,0);
      plVar18 = local_c8;
      if (local_d0 == (void *)0x0) {
        FUN_00f115ec(lVar9,local_1d0,1);
        pcVar3 = local_138[0];
        local_138[0] = local_d8;
      }
      else {
        FUN_00e7cee0((long)local_d0 + 0x28,lVar9);
        lVar28 = *plVar18;
        *(long *)(lVar9 + 0x18) = lVar28;
        *(long **)(lVar9 + 0x20) = plVar18;
        *(long *)(lVar28 + 8) = lVar9 + 0x18;
        *plVar18 = lVar9 + 0x18;
        FUN_00f115ec(lVar9,local_1d0,1);
        pcVar3 = local_138[0];
        local_138[0] = local_d8;
      }
      local_d8 = local_138[0];
      if (local_138[0] != (char *)0x0) {
        ppcVar1 = (char **)(lVar9 + 0x30);
        FUN_00ef4498(local_138,local_138[0],2);
        if (ppcVar1 == local_138) {
          pcVar3 = local_138[0];
          if (local_138[0] != (char *)0x0) {
            FUN_00ef1b74(ppcVar1);
            pcVar3 = local_138[0];
          }
        }
        else {
          if (*(long *)(lVar9 + 0x30) != 0) {
            FUN_00ef1b74(ppcVar1);
          }
          *(char **)(lVar9 + 0x30) = local_138[0];
          pcVar3 = local_138[0];
          if (local_138[0] != (char *)0x0) {
            FUN_00ef4ba0(local_138,local_138[0],ppcVar1);
            pcVar3 = local_138[0];
          }
        }
      }
    }
    local_138[0] = pcVar3;
    lVar28 = FUN_00f0bbf8(0x38,3);
    FUN_00ed2624(lVar28,pvVar15,uVar7,lVar9,0);
    plVar18 = local_c8;
    local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
    if (local_d0 == (void *)0x0) {
      FUN_00f115ec(lVar28,&local_48,1);
      pcVar3 = local_138[0];
      local_138[0] = local_d8;
    }
    else {
      FUN_00e7cee0((long)local_d0 + 0x28,lVar28);
      lVar9 = *plVar18;
      *(long *)(lVar28 + 0x18) = lVar9;
      *(long **)(lVar28 + 0x20) = plVar18;
      *(long *)(lVar9 + 8) = lVar28 + 0x18;
      *plVar18 = lVar28 + 0x18;
      FUN_00f115ec(lVar28,&local_48,1);
      pcVar3 = local_138[0];
      local_138[0] = local_d8;
    }
    local_d8 = local_138[0];
    if (local_138[0] == (char *)0x0) goto LAB_00cef228;
    ppcVar1 = (char **)(lVar28 + 0x30);
    FUN_00ef4498(local_138,local_138[0],2);
    if (ppcVar1 == local_138) {
      if (local_138[0] != (char *)0x0) {
        FUN_00ef1b74(ppcVar1);
      }
    }
    else {
      if (*(long *)(lVar28 + 0x30) != 0) {
        FUN_00ef1b74(ppcVar1);
      }
      *(char **)(lVar28 + 0x30) = local_138[0];
      if (local_138[0] != (char *)0x0) {
        FUN_00ef4ba0(local_138,local_138[0],ppcVar1);
      }
    }
  }
  else {
    local_80 = (long *)CONCAT62(local_80._2_6_,0x101);
    if (((0x10 < *(byte *)(param_4 + 2)) || (0x10 < *(byte *)(lVar14 + 0x10))) ||
       (local_198 = (undefined8 *)FUN_00e9b02c(0x15,param_4,lVar14,0,0),
       local_198 == (undefined8 *)0x0)) {
      local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
      local_198 = (undefined8 *)FUN_00ed403c(0x15,param_4,lVar14,&local_48,0);
      plVar18 = local_110;
      if (local_118 != 0) {
        FUN_00e7cee0(local_118 + 0x28,local_198);
        if (local_198 == (undefined8 *)0x0) goto LAB_00cf03fc;
        lVar9 = *plVar18;
        local_198[4] = plVar18;
        local_198[3] = lVar9;
        *(undefined8 **)(lVar9 + 8) = local_198 + 3;
        *plVar18 = (long)(local_198 + 3);
      }
      FUN_00f115ec(local_198,local_1d0,1);
      if (local_120 != (char *)0x0) {
        local_138[0] = local_120;
        ppcVar1 = (char **)(local_198 + 6);
        FUN_00ef4498(local_138,local_120,2);
        if (ppcVar1 == local_138) {
          if (local_138[0] != (char *)0x0) {
            FUN_00ef1b74(ppcVar1);
          }
        }
        else {
          if (local_198[6] != 0) {
            FUN_00ef1b74(ppcVar1);
          }
          local_198[6] = local_138[0];
          if (local_138[0] != (char *)0x0) {
            FUN_00ef4ba0(local_138,local_138[0],ppcVar1);
          }
        }
      }
    }
    local_80 = (long *)CONCAT62(local_80._2_6_,0x101);
    if ((*(byte *)(param_4 + 2) < 0x11) && (*(byte *)(local_198 + 2) < 0x11)) {
      local_170 = FUN_00e9b0bc(param_4,local_198,0,0);
    }
    else {
      local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
      local_170 = FUN_00ed403c(0xe,param_4,local_198,&local_48,0);
      plVar18 = local_110;
      if (local_118 != 0) {
        FUN_00e7cee0(local_118 + 0x28,local_170);
        if (local_170 == 0) {
LAB_00cf03fc:
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xcf0404);
          _DAT_00000008 = plVar18;
          (*pcVar4)();
        }
        lVar9 = *plVar18;
        *(long **)(local_170 + 0x20) = plVar18;
        *(long *)(local_170 + 0x18) = lVar9;
        *(long *)(lVar9 + 8) = local_170 + 0x18;
        *plVar18 = local_170 + 0x18;
      }
      FUN_00f115ec(local_170,local_1d0,1);
      if (local_120 != (char *)0x0) {
        local_138[0] = local_120;
        ppcVar1 = (char **)(local_170 + 0x30);
        FUN_00ef4498(local_138,local_120,2);
        if (ppcVar1 == local_138) {
          if (local_138[0] != (char *)0x0) {
            FUN_00ef1b74(local_138);
          }
        }
        else {
          if (*(long *)(local_170 + 0x30) != 0) {
            FUN_00ef1b74(ppcVar1);
          }
          *(char **)(local_170 + 0x30) = local_138[0];
          if (local_138[0] != (char *)0x0) {
            FUN_00ef4ba0(local_138,local_138[0],ppcVar1);
          }
        }
      }
    }
    local_48 = "loop-memcpy-residual";
    local_38._0_2_ = 0x103;
    uVar26 = *(undefined8 *)(lVar28 + 0x38);
    pvVar20 = operator_new(0x40);
    FUN_00e7e364(pvVar20,uVar8,&local_48,uVar26,uVar7);
    local_38 = (long *)CONCAT62(local_38._2_6_,0x100);
    local_38 = (long *)CONCAT71(local_38._1_7_,3);
    local_48 = "loop-memcpy-residual-header";
    uVar26 = *(undefined8 *)(lVar28 + 0x38);
    pvVar21 = operator_new(0x40);
    FUN_00e7e364(pvVar21,uVar8,&local_48,uVar26,0);
    lVar9 = FUN_00e9566c(lVar11,0,0);
    local_80 = (long *)CONCAT62(local_80._2_6_,0x101);
    if ((*(byte *)(local_1b0 + 2) < 0x11) && (*(byte *)(lVar9 + 0x10) < 0x11)) {
      lVar11 = FUN_00e9ba8c(0x21,local_1b0,lVar9,0);
    }
    else {
      local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
      lVar11 = FUN_00f0bbf8(0x38,2);
      puVar27 = (undefined8 *)*local_1b0;
      if (*(char *)(puVar27 + 1) == '\x10') {
        uVar8 = FUN_00f04f18(*puVar27);
        uVar8 = FUN_00f08c08(uVar8,*(undefined4 *)(puVar27 + 4));
      }
      else {
        uVar8 = FUN_00f04f18(*puVar27);
      }
      FUN_00ed5bb0(lVar11,uVar8,0x34,0x21,local_1b0,lVar9,&local_48,0,0);
      plVar18 = local_110;
      if (local_118 == 0) {
        FUN_00f115ec(lVar11,local_1d0,1);
        if (local_120 != (char *)0x0) goto LAB_00cf02e0;
      }
      else {
        FUN_00e7cee0(local_118 + 0x28,lVar11);
        lVar14 = *plVar18;
        *(long *)(lVar11 + 0x18) = lVar14;
        *(long **)(lVar11 + 0x20) = plVar18;
        *(long *)(lVar14 + 8) = lVar11 + 0x18;
        *plVar18 = lVar11 + 0x18;
        FUN_00f115ec(lVar11,local_1d0,1);
        if (local_120 != (char *)0x0) {
LAB_00cf02e0:
          ppcVar1 = (char **)(lVar11 + 0x30);
          local_138[0] = local_120;
          FUN_00ef4498(local_138,local_120,2);
          if (ppcVar1 == local_138) {
            if (local_138[0] != (char *)0x0) {
              FUN_00ef1b74(local_138);
            }
          }
          else {
            if (*(long *)(lVar11 + 0x30) != 0) {
              FUN_00ef1b74(ppcVar1);
            }
            *(char **)(lVar11 + 0x30) = local_138[0];
            if (local_138[0] != (char *)0x0) {
              FUN_00ef4ba0(local_138,local_138[0],ppcVar1);
            }
          }
        }
      }
    }
    lVar14 = FUN_00f0bbf8(0x38,3);
    FUN_00ed2624(lVar14,pvVar15,pvVar21,lVar11,0);
    plVar18 = local_110;
    local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
    if (local_118 == 0) {
      FUN_00f115ec(lVar14,&local_48,1);
      pcVar3 = local_138[0];
      local_138[0] = local_120;
    }
    else {
      FUN_00e7cee0(local_118 + 0x28,lVar14);
      lVar11 = *plVar18;
      *(long *)(lVar14 + 0x18) = lVar11;
      *(long **)(lVar14 + 0x20) = plVar18;
      *(long *)(lVar11 + 8) = lVar14 + 0x18;
      *plVar18 = lVar14 + 0x18;
      FUN_00f115ec(lVar14,&local_48,1);
      pcVar3 = local_138[0];
      local_138[0] = local_120;
    }
    local_120 = local_138[0];
    if (local_138[0] != (char *)0x0) {
      ppcVar1 = (char **)(lVar14 + 0x30);
      FUN_00ef4498(local_138,local_138[0],2);
      if (ppcVar1 == local_138) {
        pcVar3 = local_138[0];
        if (local_138[0] != (char *)0x0) {
          FUN_00ef1b74(local_138);
          pcVar3 = local_138[0];
        }
      }
      else {
        if (*(long *)(lVar14 + 0x30) != 0) {
          FUN_00ef1b74(ppcVar1);
        }
        *(char **)(lVar14 + 0x30) = local_138[0];
        pcVar3 = local_138[0];
        if (local_138[0] != (char *)0x0) {
          FUN_00ef4ba0(local_138,local_138[0],ppcVar1);
          pcVar3 = local_138[0];
        }
      }
    }
    local_138[0] = pcVar3;
    FUN_00e7d0bc(lVar28);
    FUN_00ecdbac();
    local_80 = (long *)CONCAT62(local_80._2_6_,0x101);
    if ((*(byte *)(puVar19 + 2) < 0x11) && (*(byte *)(local_1b0 + 2) < 0x11)) {
      lVar28 = FUN_00e9ba8c(0x24,puVar19,local_1b0,0);
    }
    else {
      local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
      lVar28 = FUN_00f0bbf8(0x38,2);
      puVar27 = (undefined8 *)*puVar19;
      if (*(char *)(puVar27 + 1) == '\x10') {
        uVar8 = FUN_00f04f18(*puVar27);
        uVar8 = FUN_00f08c08(uVar8,*(undefined4 *)(puVar27 + 4));
      }
      else {
        uVar8 = FUN_00f04f18(*puVar27);
      }
      FUN_00ed5bb0(lVar28,uVar8,0x34,0x24,puVar19,local_1b0,&local_48,0,0);
      plVar18 = local_c8;
      if (local_d0 == (void *)0x0) {
        FUN_00f115ec(lVar28,local_1d0,1);
        if (local_d8 != (char *)0x0) goto LAB_00cf0218;
      }
      else {
        FUN_00e7cee0((long)local_d0 + 0x28,lVar28);
        lVar11 = *plVar18;
        *(long *)(lVar28 + 0x18) = lVar11;
        *(long **)(lVar28 + 0x20) = plVar18;
        *(long *)(lVar11 + 8) = lVar28 + 0x18;
        *plVar18 = lVar28 + 0x18;
        FUN_00f115ec(lVar28,local_1d0,1);
        if (local_d8 != (char *)0x0) {
LAB_00cf0218:
          ppcVar1 = (char **)(lVar28 + 0x30);
          local_138[0] = local_d8;
          FUN_00ef4498(local_138,local_d8,2);
          if (ppcVar1 == local_138) {
            if (local_138[0] != (char *)0x0) {
              FUN_00ef1b74(local_138);
            }
          }
          else {
            if (*(long *)(lVar28 + 0x30) != 0) {
              FUN_00ef1b74(ppcVar1);
            }
            *(char **)(lVar28 + 0x30) = local_138[0];
            if (local_138[0] != (char *)0x0) {
              FUN_00ef4ba0(local_138,local_138[0],ppcVar1);
            }
          }
        }
      }
    }
    lVar11 = FUN_00f0bbf8(0x38,3);
    FUN_00ed2624(lVar11,pvVar15,pvVar21,lVar28,0);
    plVar18 = local_c8;
    local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
    if (local_d0 == (void *)0x0) {
      FUN_00f115ec(lVar11,&local_48,1);
      pcVar3 = local_138[0];
      local_138[0] = local_d8;
    }
    else {
      FUN_00e7cee0((long)local_d0 + 0x28,lVar11);
      lVar28 = *plVar18;
      *(long *)(lVar11 + 0x18) = lVar28;
      *(long **)(lVar11 + 0x20) = plVar18;
      *(long *)(lVar28 + 8) = lVar11 + 0x18;
      *plVar18 = lVar11 + 0x18;
      FUN_00f115ec(lVar11,&local_48,1);
      pcVar3 = local_138[0];
      local_138[0] = local_d8;
    }
    local_d8 = local_138[0];
    if (local_138[0] != (char *)0x0) {
      ppcVar1 = (char **)(lVar11 + 0x30);
      FUN_00ef4498(local_138,local_138[0],2);
      if (ppcVar1 == local_138) {
        pcVar3 = local_138[0];
        if (local_138[0] != (char *)0x0) {
          FUN_00ef1b74(local_138);
          pcVar3 = local_138[0];
        }
      }
      else {
        if (*(long *)(lVar11 + 0x30) != 0) {
          FUN_00ef1b74(ppcVar1);
        }
        *(char **)(lVar11 + 0x30) = local_138[0];
        pcVar3 = local_138[0];
        if (local_138[0] != (char *)0x0) {
          FUN_00ef4ba0(local_138,local_138[0],ppcVar1);
          pcVar3 = local_138[0];
        }
      }
    }
    local_138[0] = pcVar3;
    local_78 = FUN_00e7ced4(pvVar21);
    local_80 = (long *)((long)pvVar21 + 0x28);
    local_90 = (char *)0x0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_128 = 1;
    local_127 = 1;
    local_88 = pvVar21;
    if ((*(byte *)(local_198 + 2) < 0x11) && (*(byte *)(lVar9 + 0x10) < 0x11)) {
      lVar28 = FUN_00e9ba8c(0x21,local_198,lVar9,0);
    }
    else {
      local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
      lVar28 = FUN_00f0bbf8(0x38,2);
      puVar19 = (undefined8 *)*local_198;
      if (*(char *)(puVar19 + 1) == '\x10') {
        uVar8 = FUN_00f04f18(*puVar19);
        uVar8 = FUN_00f08c08(uVar8,*(undefined4 *)(puVar19 + 4));
      }
      else {
        uVar8 = FUN_00f04f18(*puVar19);
      }
      FUN_00ed5bb0(lVar28,uVar8,0x34,0x21,local_198,lVar9,&local_48,0,0);
      plVar18 = local_80;
      if (local_88 == (void *)0x0) {
        FUN_00f115ec(lVar28,local_138,1);
        if (local_90 != (char *)0x0) goto LAB_00cf01b0;
      }
      else {
        FUN_00e7cee0((long)local_88 + 0x28,lVar28);
        lVar11 = *plVar18;
        *(long *)(lVar28 + 0x18) = lVar11;
        *(long **)(lVar28 + 0x20) = plVar18;
        *(long *)(lVar11 + 8) = lVar28 + 0x18;
        *plVar18 = lVar28 + 0x18;
        FUN_00f115ec(lVar28,local_138,1);
        if (local_90 != (char *)0x0) {
LAB_00cf01b0:
          ppcVar1 = (char **)(lVar28 + 0x30);
          local_150[0] = local_90;
          FUN_00ef4498(local_150,local_90,2);
          if (ppcVar1 == local_150) {
            if (local_150[0] != (char *)0x0) {
              FUN_00ef1b74(local_150);
            }
          }
          else {
            if (*(long *)(lVar28 + 0x30) != 0) {
              FUN_00ef1b74(ppcVar1);
            }
            *(char **)(lVar28 + 0x30) = local_150[0];
            if (local_150[0] != (char *)0x0) {
              FUN_00ef4ba0(local_150,local_150[0],ppcVar1);
            }
          }
        }
      }
    }
    lVar11 = FUN_00f0bbf8(0x38,3);
    FUN_00ed2624(lVar11,pvVar20,uVar7,lVar28,0);
    plVar18 = local_80;
    local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
    if (local_88 == (void *)0x0) {
      FUN_00f115ec(lVar11,&local_48,1);
      pcVar3 = local_150[0];
      local_150[0] = local_90;
    }
    else {
      FUN_00e7cee0((long)local_88 + 0x28,lVar11);
      lVar28 = *plVar18;
      *(long *)(lVar11 + 0x18) = lVar28;
      *(long **)(lVar11 + 0x20) = plVar18;
      *(long *)(lVar28 + 8) = lVar11 + 0x18;
      *plVar18 = lVar11 + 0x18;
      FUN_00f115ec(lVar11,&local_48,1);
      pcVar3 = local_150[0];
      local_150[0] = local_90;
    }
    local_90 = local_150[0];
    if (local_150[0] != (char *)0x0) {
      ppcVar1 = (char **)(lVar11 + 0x30);
      FUN_00ef4498(local_150,local_150[0],2);
      if (ppcVar1 == local_150) {
        pcVar3 = local_150[0];
        if (local_150[0] != (char *)0x0) {
          FUN_00ef1b74(local_150);
          pcVar3 = local_150[0];
        }
      }
      else {
        if (*(long *)(lVar11 + 0x30) != 0) {
          FUN_00ef1b74(ppcVar1);
        }
        *(char **)(lVar11 + 0x30) = local_150[0];
        pcVar3 = local_150[0];
        if (local_150[0] != (char *)0x0) {
          FUN_00ef4ba0(local_150,local_150[0],ppcVar1);
          pcVar3 = local_150[0];
        }
      }
    }
    local_150[0] = pcVar3;
    local_30 = FUN_00e7ced4(pvVar20);
    local_38 = (long *)((long)pvVar20 + 0x28);
    local_150[0] = "residual-loop-index";
    local_13f = 1;
    local_128 = 1;
    local_140 = 3;
    local_127 = 1;
    local_48 = (char *)0x0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    local_40 = pvVar20;
    lVar28 = FUN_00f0bd04(0x40);
    FUN_00ecda34(lVar28,lVar12,0x36,0,0,0);
    *(undefined4 *)(lVar28 + 0x38) = 2;
    FUN_00f115ec(lVar28,local_138,1);
    FUN_00f0b9ec(lVar28,*(undefined4 *)(lVar28 + 0x38),1);
    plVar18 = local_38;
    if (local_40 != (void *)0x0) {
      FUN_00e7cee0((long)local_40 + 0x28,lVar28);
      lVar11 = *plVar18;
      *(long *)(lVar28 + 0x18) = lVar11;
      *(long **)(lVar28 + 0x20) = plVar18;
      *(long *)(lVar11 + 8) = lVar28 + 0x18;
      *plVar18 = lVar28 + 0x18;
    }
    FUN_00f115ec(lVar28,local_150,1);
    if (local_48 != (char *)0x0) {
      local_158 = local_48;
      ppcVar1 = (char **)(lVar28 + 0x30);
      FUN_00ef4498(&local_158,local_48,2);
      if (ppcVar1 == &local_158) {
        if (local_158 != (char *)0x0) {
          FUN_00ef1b74(ppcVar1);
        }
      }
      else {
        if (*(long *)(lVar28 + 0x30) != 0) {
          FUN_00ef1b74(ppcVar1);
        }
        *(char **)(lVar28 + 0x30) = local_158;
        if (local_158 != (char *)0x0) {
          FUN_00ef4ba0(&local_158,local_158,ppcVar1);
        }
      }
    }
    uVar5 = *(uint *)(lVar28 + 0x14) & 0xfffffff;
    if (uVar5 == *(uint *)(lVar28 + 0x38)) {
      FUN_00ed10c4(lVar28);
      uVar5 = *(uint *)(lVar28 + 0x14) & 0xfffffff;
    }
    uVar5 = uVar5 + 1 & 0xfffffff;
    *(uint *)(lVar28 + 0x14) = *(uint *)(lVar28 + 0x14) & 0xf0000000 | uVar5;
    if ((*(byte *)(lVar28 + 0x17) >> 6 & 1) == 0) {
      lVar11 = lVar28 + (ulong)uVar5 * -0x18;
    }
    else {
      lVar11 = *(long *)(lVar28 + -8);
    }
    lVar14 = (ulong)(uVar5 - 1) * 0x18;
    plVar18 = (long *)(lVar11 + lVar14);
    if (*(long *)(lVar11 + lVar14) != 0) {
      uVar10 = plVar18[2];
      *(long *)(uVar10 & 0xfffffffffffffffc) = plVar18[1];
      lVar11 = plVar18[1];
      if (lVar11 != 0) {
        *(ulong *)(lVar11 + 0x10) = *(ulong *)(lVar11 + 0x10) & 3 | uVar10 & 0xfffffffffffffffc;
      }
    }
    *plVar18 = lVar9;
    if (lVar9 != 0) {
      lVar11 = *(long *)(lVar9 + 8);
      plVar18[1] = lVar11;
      if (lVar11 != 0) {
        *(ulong *)(lVar11 + 0x10) = *(ulong *)(lVar11 + 0x10) & 3 | (ulong)(plVar18 + 1);
      }
      plVar18[2] = lVar9 + 8U | plVar18[2] & 3U;
      *(long **)(lVar9 + 8) = plVar18;
    }
    uVar10 = (ulong)*(uint *)(lVar28 + 0x14) & 0xfffffff;
    if ((*(byte *)(lVar28 + 0x17) >> 6 & 1) == 0) {
      lVar9 = lVar28 + uVar10 * -0x18;
    }
    else {
      lVar9 = *(long *)(lVar28 + -8);
    }
    *(void **)(lVar9 + (ulong)*(uint *)(lVar28 + 0x38) * 0x18 + 8 + (ulong)((int)uVar10 - 1) * 8) =
         pvVar21;
    lVar9 = FUN_00f09308(lVar13,uVar24);
    local_140 = 1;
    local_13f = 1;
    if (lVar9 != *param_2) {
      if (*(byte *)(param_2 + 2) < 0x11) {
        param_2 = (long *)FUN_00e9acd4(0x30,param_2,lVar9,0);
      }
      else {
        local_128 = 1;
        local_127 = 1;
        param_2 = (long *)FUN_00ed54bc(0x30,param_2,lVar9,local_138,0);
        plVar18 = local_38;
        if (local_40 != (void *)0x0) {
          FUN_00e7cee0((long)local_40 + 0x28,param_2);
          if (param_2 == (long *)0x0) {
            _DAT_00000008 = plVar18;
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xcf0500);
            (*pcVar4)();
          }
          lVar9 = *plVar18;
          param_2[4] = (long)plVar18;
          param_2[3] = lVar9;
          *(long **)(lVar9 + 8) = param_2 + 3;
          *plVar18 = (long)(param_2 + 3);
        }
        FUN_00f115ec(param_2,local_150,1);
        if (local_48 != (char *)0x0) {
          local_158 = local_48;
          ppcVar1 = (char **)(param_2 + 6);
          FUN_00ef4498(&local_158,local_48,2);
          if (ppcVar1 == &local_158) {
            if (local_158 != (char *)0x0) {
              FUN_00ef1b74(ppcVar1);
            }
          }
          else {
            if (param_2[6] != 0) {
              FUN_00ef1b74(ppcVar1);
            }
            param_2[6] = (long)local_158;
            if (local_158 != (char *)0x0) {
              FUN_00ef4ba0(&local_158,local_158,ppcVar1);
            }
          }
        }
      }
    }
    lVar9 = FUN_00f09308(lVar13,uVar2);
    local_140 = 1;
    local_13f = 1;
    if (lVar9 != *param_3) {
      if (*(byte *)(param_3 + 2) < 0x11) {
        param_3 = (long *)FUN_00e9acd4(0x30,param_3,lVar9,0);
      }
      else {
        local_128 = 1;
        local_127 = 1;
        param_3 = (long *)FUN_00ed54bc(0x30,param_3,lVar9,local_138,0);
        plVar18 = local_38;
        if (local_40 != (void *)0x0) {
          FUN_00e7cee0((long)local_40 + 0x28,param_3);
          if (param_3 == (long *)0x0) goto LAB_00cf0190;
          lVar9 = *plVar18;
          param_3[4] = (long)plVar18;
          param_3[3] = lVar9;
          *(long **)(lVar9 + 8) = param_3 + 3;
          *plVar18 = (long)(param_3 + 3);
        }
        FUN_00f115ec(param_3,local_150,1);
        if (local_48 != (char *)0x0) {
          local_158 = local_48;
          ppcVar1 = (char **)(param_3 + 6);
          FUN_00ef4498(&local_158,local_48,2);
          if (ppcVar1 == &local_158) {
            if (local_158 != (char *)0x0) {
              FUN_00ef1b74(ppcVar1);
            }
          }
          else {
            if (param_3[6] != 0) {
              FUN_00ef1b74(ppcVar1);
            }
            param_3[6] = (long)local_158;
            if (local_158 != (char *)0x0) {
              FUN_00ef4ba0(&local_158,local_158,ppcVar1);
            }
          }
        }
      }
    }
    local_140 = 1;
    local_13f = 1;
    if ((*(byte *)(local_170 + 0x10) < 0x11) && (*(byte *)(lVar28 + 0x10) < 0x11)) {
      lVar9 = FUN_00e9b090(local_170,lVar28,0,0);
    }
    else {
      local_128 = 1;
      local_127 = 1;
      lVar9 = FUN_00ed403c(0xc,local_170,lVar28,local_138,0);
      plVar18 = local_38;
      if (local_40 != (void *)0x0) {
        FUN_00e7cee0((long)local_40 + 0x28,lVar9);
        if (lVar9 == 0) {
LAB_00cf0190:
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xcf0198);
          _DAT_00000008 = plVar18;
          (*pcVar4)();
        }
        lVar11 = *plVar18;
        *(long **)(lVar9 + 0x20) = plVar18;
        *(long *)(lVar9 + 0x18) = lVar11;
        *(long *)(lVar11 + 8) = lVar9 + 0x18;
        *plVar18 = lVar9 + 0x18;
      }
      FUN_00f115ec(lVar9,local_150,1);
      if (local_48 != (char *)0x0) {
        local_158 = local_48;
        ppcVar1 = (char **)(lVar9 + 0x30);
        FUN_00ef4498(&local_158,local_48,2);
        if (ppcVar1 == &local_158) {
          if (local_158 != (char *)0x0) {
            FUN_00ef1b74(ppcVar1);
          }
        }
        else {
          if (*(long *)(lVar9 + 0x30) != 0) {
            FUN_00ef1b74(ppcVar1);
          }
          *(char **)(lVar9 + 0x30) = local_158;
          if (local_158 != (char *)0x0) {
            FUN_00ef4ba0(&local_158,local_158,ppcVar1);
          }
        }
      }
    }
    local_128 = 1;
    local_127 = 1;
    plVar18 = (long *)FUN_00cedc2c(&local_48,lVar13,param_2,lVar9,local_138);
    local_140 = 1;
    local_13f = 1;
    uVar8 = **(undefined8 **)(*plVar18 + 0x10);
    local_128 = 1;
    local_127 = 1;
    lVar11 = FUN_00f0bbf8(0x40,1);
    FUN_00ed2af8(lVar11,uVar8,plVar18,local_138,param_7,0);
    plVar18 = local_38;
    if (local_40 != (void *)0x0) {
      FUN_00e7cee0((long)local_40 + 0x28,lVar11);
      lVar14 = *plVar18;
      *(long *)(lVar11 + 0x18) = lVar14;
      *(long **)(lVar11 + 0x20) = plVar18;
      *(long *)(lVar14 + 8) = lVar11 + 0x18;
      *plVar18 = lVar11 + 0x18;
    }
    FUN_00f115ec(lVar11,local_150,1);
    if (local_48 != (char *)0x0) {
      local_158 = local_48;
      ppcVar1 = (char **)(lVar11 + 0x30);
      FUN_00ef4498(&local_158,local_48,2);
      if (ppcVar1 == &local_158) {
        if (local_158 != (char *)0x0) {
          FUN_00ef1b74(ppcVar1);
        }
      }
      else {
        if (*(long *)(lVar11 + 0x30) != 0) {
          FUN_00ef1b74(ppcVar1);
        }
        *(char **)(lVar11 + 0x30) = local_158;
        if (local_158 != (char *)0x0) {
          FUN_00ef4ba0(&local_158,local_158,ppcVar1);
        }
      }
    }
    local_128 = 1;
    local_127 = 1;
    uVar8 = FUN_00cedc2c(&local_48,lVar13,param_3,lVar9,local_138);
    lVar9 = FUN_00f0bbf8(0x40,2);
    FUN_00ed2c5c(lVar9,lVar11,uVar8,param_8,0);
    plVar18 = local_38;
    local_128 = 1;
    local_127 = 1;
    if (local_40 != (void *)0x0) {
      FUN_00e7cee0((long)local_40 + 0x28,lVar9);
      lVar11 = *plVar18;
      *(long *)(lVar9 + 0x18) = lVar11;
      *(long **)(lVar9 + 0x20) = plVar18;
      *(long *)(lVar11 + 8) = lVar9 + 0x18;
      *plVar18 = lVar9 + 0x18;
    }
    FUN_00f115ec(lVar9,local_138,1);
    if (local_48 != (char *)0x0) {
      local_150[0] = local_48;
      ppcVar1 = (char **)(lVar9 + 0x30);
      FUN_00ef4498(local_150,local_48,2);
      if (ppcVar1 == local_150) {
        if (local_150[0] != (char *)0x0) {
          FUN_00ef1b74(local_150);
        }
      }
      else {
        if (*(long *)(lVar9 + 0x30) != 0) {
          FUN_00ef1b74(ppcVar1);
        }
        *(char **)(lVar9 + 0x30) = local_150[0];
        if (local_150[0] != (char *)0x0) {
          FUN_00ef4ba0(local_150,local_150[0],ppcVar1);
        }
      }
    }
    lVar9 = FUN_00e985c8(lVar12,1,0);
    local_140 = 1;
    local_13f = 1;
    if ((*(byte *)(lVar28 + 0x10) < 0x11) && (*(byte *)(lVar9 + 0x10) < 0x11)) {
      puVar19 = (undefined8 *)FUN_00e9b090(lVar28,lVar9,0,0);
    }
    else {
      local_128 = 1;
      local_127 = 1;
      puVar19 = (undefined8 *)FUN_00ed403c(0xc,lVar28,lVar9,local_138,0);
      plVar18 = local_38;
      if (local_40 != (void *)0x0) {
        FUN_00e7cee0((long)local_40 + 0x28,puVar19);
        if (puVar19 == (undefined8 *)0x0) {
          _DAT_00000008 = plVar18;
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xcf047c);
          (*pcVar4)();
        }
        lVar9 = *plVar18;
        puVar19[4] = plVar18;
        puVar19[3] = lVar9;
        *(undefined8 **)(lVar9 + 8) = puVar19 + 3;
        *plVar18 = (long)(puVar19 + 3);
      }
      FUN_00f115ec(puVar19,local_150,1);
      if (local_48 != (char *)0x0) {
        local_158 = local_48;
        ppcVar1 = (char **)(puVar19 + 6);
        FUN_00ef4498(&local_158,local_48,2);
        if (ppcVar1 == &local_158) {
          if (local_158 != (char *)0x0) {
            FUN_00ef1b74(ppcVar1);
          }
        }
        else {
          if (puVar19[6] != 0) {
            FUN_00ef1b74(ppcVar1);
          }
          puVar19[6] = local_158;
          if (local_158 != (char *)0x0) {
            FUN_00ef4ba0(&local_158,local_158,ppcVar1);
          }
        }
      }
    }
    uVar24 = *(uint *)(lVar28 + 0x14) & 0xfffffff;
    if (uVar24 == *(uint *)(lVar28 + 0x38)) {
      FUN_00ed10c4(lVar28);
      uVar24 = *(uint *)(lVar28 + 0x14) & 0xfffffff;
    }
    uVar24 = uVar24 + 1 & 0xfffffff;
    *(uint *)(lVar28 + 0x14) = *(uint *)(lVar28 + 0x14) & 0xf0000000 | uVar24;
    if ((*(byte *)(lVar28 + 0x17) >> 6 & 1) == 0) {
      lVar9 = lVar28 + (ulong)uVar24 * -0x18;
    }
    else {
      lVar9 = *(long *)(lVar28 + -8);
    }
    lVar11 = (ulong)(uVar24 - 1) * 0x18;
    puVar27 = (undefined8 *)(lVar9 + lVar11);
    if (*(long *)(lVar9 + lVar11) != 0) {
      uVar10 = puVar27[2];
      *(undefined8 *)(uVar10 & 0xfffffffffffffffc) = puVar27[1];
      lVar9 = puVar27[1];
      if (lVar9 != 0) {
        *(ulong *)(lVar9 + 0x10) = *(ulong *)(lVar9 + 0x10) & 3 | uVar10 & 0xfffffffffffffffc;
      }
    }
    *puVar27 = puVar19;
    if (puVar19 != (undefined8 *)0x0) {
      lVar9 = puVar19[1];
      puVar27[1] = lVar9;
      if (lVar9 != 0) {
        *(ulong *)(lVar9 + 0x10) = *(ulong *)(lVar9 + 0x10) & 3 | (ulong)(puVar27 + 1);
      }
      puVar27[2] = (ulong)(puVar19 + 1) | puVar27[2] & 3;
      puVar19[1] = puVar27;
    }
    uVar10 = (ulong)*(uint *)(lVar28 + 0x14) & 0xfffffff;
    if ((*(byte *)(lVar28 + 0x17) >> 6 & 1) == 0) {
      lVar9 = lVar28 + uVar10 * -0x18;
    }
    else {
      lVar9 = *(long *)(lVar28 + -8);
    }
    *(void **)(lVar9 + (ulong)*(uint *)(lVar28 + 0x38) * 0x18 + 8 + (ulong)((int)uVar10 - 1) * 8) =
         pvVar20;
    local_140 = 1;
    local_13f = 1;
    if ((*(byte *)(puVar19 + 2) < 0x11) && (*(byte *)(local_198 + 2) < 0x11)) {
      lVar9 = FUN_00e9ba8c(0x24,puVar19,local_198,0);
      pcVar3 = local_158;
    }
    else {
      local_128 = 1;
      local_127 = 1;
      lVar9 = FUN_00f0bbf8(0x38,2);
      puVar27 = (undefined8 *)*puVar19;
      if (*(char *)(puVar27 + 1) == '\x10') {
        uVar8 = FUN_00f04f18(*puVar27);
        uVar8 = FUN_00f08c08(uVar8,*(undefined4 *)(puVar27 + 4));
      }
      else {
        uVar8 = FUN_00f04f18(*puVar27);
      }
      FUN_00ed5bb0(lVar9,uVar8,0x34,0x24,puVar19,local_198,local_138,0,0);
      plVar18 = local_38;
      if (local_40 == (void *)0x0) {
        FUN_00f115ec(lVar9,local_150,1);
        pcVar3 = local_158;
        local_158 = local_48;
      }
      else {
        FUN_00e7cee0((long)local_40 + 0x28,lVar9);
        lVar28 = *plVar18;
        *(long *)(lVar9 + 0x18) = lVar28;
        *(long **)(lVar9 + 0x20) = plVar18;
        *(long *)(lVar28 + 8) = lVar9 + 0x18;
        *plVar18 = lVar9 + 0x18;
        FUN_00f115ec(lVar9,local_150,1);
        pcVar3 = local_158;
        local_158 = local_48;
      }
      local_48 = local_158;
      if (local_158 != (char *)0x0) {
        ppcVar1 = (char **)(lVar9 + 0x30);
        FUN_00ef4498(&local_158,local_158,2);
        if (ppcVar1 == &local_158) {
          pcVar3 = local_158;
          if (local_158 != (char *)0x0) {
            FUN_00ef1b74(ppcVar1);
            pcVar3 = local_158;
          }
        }
        else {
          if (*(long *)(lVar9 + 0x30) != 0) {
            FUN_00ef1b74(ppcVar1);
          }
          *(char **)(lVar9 + 0x30) = local_158;
          pcVar3 = local_158;
          if (local_158 != (char *)0x0) {
            FUN_00ef4ba0(&local_158,local_158,ppcVar1);
            pcVar3 = local_158;
          }
        }
      }
    }
    local_158 = pcVar3;
    lVar28 = FUN_00f0bbf8(0x38,3);
    FUN_00ed2624(lVar28,pvVar20,uVar7,lVar9,0);
    plVar18 = local_38;
    local_128 = 1;
    local_127 = 1;
    if (local_40 == (void *)0x0) {
      FUN_00f115ec(lVar28,local_138,1);
      pcVar3 = local_158;
      local_158 = local_48;
    }
    else {
      FUN_00e7cee0((long)local_40 + 0x28,lVar28);
      lVar9 = *plVar18;
      *(long *)(lVar28 + 0x18) = lVar9;
      *(long **)(lVar28 + 0x20) = plVar18;
      *(long *)(lVar9 + 8) = lVar28 + 0x18;
      *plVar18 = lVar28 + 0x18;
      FUN_00f115ec(lVar28,local_138,1);
      pcVar3 = local_158;
      local_158 = local_48;
    }
    local_48 = local_158;
    if (local_158 != (char *)0x0) {
      ppcVar1 = (char **)(lVar28 + 0x30);
      FUN_00ef4498(&local_158,local_158,2);
      if (ppcVar1 == &local_158) {
        if (local_158 != (char *)0x0) {
          FUN_00ef1b74(ppcVar1);
        }
      }
      else {
        if (*(long *)(lVar28 + 0x30) != 0) {
          FUN_00ef1b74(ppcVar1);
        }
        *(char **)(lVar28 + 0x30) = local_158;
        if (local_158 != (char *)0x0) {
          FUN_00ef4ba0(&local_158,local_158,ppcVar1);
        }
      }
      pcVar3 = local_158;
      if (local_48 != (char *)0x0) {
        FUN_00ef1b74(&local_48);
        pcVar3 = local_158;
      }
    }
    local_158 = pcVar3;
    if (local_90 != (char *)0x0) {
      FUN_00ef1b74(local_1d0);
    }
  }
  pcVar3 = local_138[0];
  if (local_d8 != (char *)0x0) {
    FUN_00ef1b74(local_1a8);
    pcVar3 = local_138[0];
  }
LAB_00cef228:
  local_138[0] = pcVar3;
  if (local_120 != (char *)0x0) {
    FUN_00ef1b74(&local_120);
  }
  return;
}

