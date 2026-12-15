// 功能：功能未能确认；可见将 0 写入 lVar22 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00ce9fb4
// address: 0xce9fb4
// body: available
// range: 0xce9fb4-0xcebdcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ce9fb4(long param_1,long *param_2,long *param_3,undefined8 *param_4)

{
  long **pplVar1;
  long *plVar2;
  byte bVar3;
  code *pcVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  void *pvVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 *puVar21;
  long lVar22;
  undefined8 *puVar23;
  undefined8 uVar24;
  long local_100;
  long local_f8;
  long *local_f0;
  long *local_e8;
  long *local_e0;
  long *local_d8 [2];
  undefined1 local_c8;
  undefined1 local_c7;
  long *local_c0 [2];
  undefined1 local_b0;
  undefined1 local_af;
  long *local_a8 [2];
  undefined1 local_98;
  undefined1 local_97;
  long *local_90;
  void *local_88;
  long *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 local_58;
  long *local_48;
  void *local_40;
  long *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  lVar22 = *(long *)(param_1 + 0x28);
  uVar20 = *(undefined8 *)(lVar22 + 0x38);
  uVar24 = *param_4;
  local_38 = (long *)CONCAT62(local_38._2_6_,0x100);
  local_48 = (long *)0x12a81c8;
  local_38 = (long *)CONCAT71(local_38._1_7_,3);
  uVar6 = FUN_00f0bbf8(0x38,2);
  puVar21 = (undefined8 *)*param_2;
  if (*(char *)(puVar21 + 1) == '\x10') {
    uVar7 = FUN_00f04f18(*puVar21);
    uVar7 = FUN_00f08c08(uVar7,*(undefined4 *)(puVar21 + 4));
  }
  else {
    uVar7 = FUN_00f04f18(*puVar21);
  }
  FUN_00ed5bb0(uVar6,uVar7,0x34,0x24,param_2,param_3,&local_48,param_1,0);
  FUN_00cad2b4(uVar6,param_1,&local_100,&local_f8,0);
  uVar18 = *(undefined8 *)(local_100 + 0x28);
  local_48 = (long *)0x12a81d8;
  local_38._0_2_ = 0x103;
  FUN_00f115ec(uVar18,&local_48,1);
  lVar19 = *(long *)(local_f8 + 0x28);
  local_48 = (long *)0x12a81e8;
  local_38._0_2_ = 0x103;
  FUN_00f115ec(lVar19,&local_48,1);
  uVar6 = *(undefined8 *)(param_1 + 0x28);
  local_48 = (long *)0x12a81f8;
  local_38._0_2_ = 0x103;
  FUN_00f115ec(uVar6,&local_48,1);
  uVar7 = FUN_00e7d0bc(lVar22);
  uVar8 = FUN_00e985c8(uVar24,0,0);
  local_38 = (long *)CONCAT62(local_38._2_6_,0x103);
  local_48 = (long *)0x12a8208;
  uVar9 = FUN_00f0bbf8(0x38,2);
  puVar21 = (undefined8 *)*param_4;
  if (*(char *)(puVar21 + 1) == '\x10') {
    uVar10 = FUN_00f04f18(*puVar21);
    uVar10 = FUN_00f08c08(uVar10,*(undefined4 *)(puVar21 + 4));
  }
  else {
    uVar10 = FUN_00f04f18(*puVar21);
  }
  FUN_00ed5bb0(uVar9,uVar10,0x34,0x20,param_4,uVar8,&local_48,uVar7,0);
  uVar7 = FUN_00ec4f80(uVar20);
  local_38 = (long *)CONCAT62(local_38._2_6_,0x100);
  local_48 = (long *)0x12a8218;
  local_38._0_1_ = 3;
  pvVar11 = operator_new(0x40);
  FUN_00e7e364(pvVar11,uVar7,&local_48,uVar20,lVar19);
  local_78 = FUN_00e7ced4(pvVar11);
  local_80 = (long *)((long)pvVar11 + 0x28);
  local_98 = 1;
  local_97 = 1;
  local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
  local_90 = (long *)0x0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_88 = pvVar11;
  lVar22 = FUN_00f0bd04(0x40);
  FUN_00ecda34(lVar22,uVar24,0x36,0,0,0);
  *(undefined4 *)(lVar22 + 0x38) = 0;
  FUN_00f115ec(lVar22,&local_48,1);
  FUN_00f0b9ec(lVar22,*(undefined4 *)(lVar22 + 0x38),1);
  plVar13 = local_80;
  if (local_88 != (void *)0x0) {
    FUN_00e7cee0((long)local_88 + 0x28,lVar22);
    lVar16 = *plVar13;
    *(long *)(lVar22 + 0x18) = lVar16;
    *(long **)(lVar22 + 0x20) = plVar13;
    *(long *)(lVar16 + 8) = lVar22 + 0x18;
    *plVar13 = lVar22 + 0x18;
  }
  FUN_00f115ec(lVar22,local_a8,1);
  if (local_90 != (long *)0x0) {
    pplVar1 = (long **)(lVar22 + 0x30);
    local_c0[0] = local_90;
    FUN_00ef4498(local_c0,local_90,2);
    if (pplVar1 == local_c0) {
      if (local_c0[0] != (long *)0x0) {
        FUN_00ef1b74(pplVar1);
      }
    }
    else {
      if (*(long *)(lVar22 + 0x30) != 0) {
        FUN_00ef1b74(pplVar1);
      }
      *(long **)(lVar22 + 0x30) = local_c0[0];
      if (local_c0[0] != (long *)0x0) {
        FUN_00ef4ba0(local_c0,local_c0[0],pplVar1);
      }
    }
  }
  lVar16 = FUN_00e985c8(uVar24,1,0);
  local_97 = 1;
  local_a8[0] = (long *)0x12a8230;
  local_98 = 3;
  if ((*(byte *)(lVar22 + 0x10) < 0x11) && (*(byte *)(lVar16 + 0x10) < 0x11)) {
    local_f0 = (long *)FUN_00e9b0bc(lVar22,lVar16,0,0);
    if (*(byte *)(param_2 + 2) < 0x11) goto LAB_00cea7d4;
LAB_00cea414:
    local_af = 1;
    local_b0 = 1;
    lVar16 = *param_2;
    local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
    if (*(char *)(lVar16 + 8) == '\x10') {
      lVar16 = **(long **)(lVar16 + 0x10);
    }
    lVar17 = *(long *)(lVar16 + 0x18);
    plVar13 = (long *)FUN_00f0bbf8(0x48,2);
    uVar7 = FUN_00ed321c(lVar17,&local_f0,1);
    lVar16 = *param_2;
    if (*(char *)(lVar16 + 8) == '\x10') {
      lVar16 = **(long **)(lVar16 + 0x10);
    }
    uVar7 = FUN_00f09308(uVar7,*(uint *)(lVar16 + 8) >> 8);
    lVar16 = *param_2;
    if ((*(char *)(lVar16 + 8) == '\x10') || (lVar16 = *local_f0, *(char *)(lVar16 + 8) == '\x10'))
    {
      uVar7 = FUN_00f08c08(uVar7,*(undefined4 *)(lVar16 + 0x20));
    }
    FUN_00ecda34(plVar13,uVar7,0x21,plVar13 + -6,2,0);
    plVar13[7] = lVar17;
    lVar16 = FUN_00ed321c(lVar17,&local_f0,1);
    plVar13[8] = lVar16;
    FUN_00ed2fec(plVar13,param_2,&local_f0,1,&local_48);
    FUN_00ed3554(plVar13,1);
    plVar12 = local_80;
    if (local_88 != (void *)0x0) {
      FUN_00e7cee0((long)local_88 + 0x28,plVar13);
      lVar16 = *plVar12;
      plVar13[3] = lVar16;
      plVar13[4] = (long)plVar12;
      *(long **)(lVar16 + 8) = plVar13 + 3;
      *plVar12 = (long)(plVar13 + 3);
    }
    FUN_00f115ec(plVar13,local_c0,1);
    if (local_90 != (long *)0x0) {
      local_a8[0] = local_90;
      pplVar1 = (long **)(plVar13 + 6);
      FUN_00ef4498(local_a8,local_90,2);
      if (pplVar1 == local_a8) {
        if (local_a8[0] != (long *)0x0) {
          FUN_00ef1b74(local_a8);
        }
      }
      else {
        if (plVar13[6] != 0) {
          FUN_00ef1b74(pplVar1);
        }
        plVar13[6] = (long)local_a8[0];
        if (local_a8[0] != (long *)0x0) {
          FUN_00ef4ba0(local_a8,local_a8[0],pplVar1);
        }
      }
    }
  }
  else {
    local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
    plVar12 = (long *)FUN_00ed403c(0xe,lVar22,lVar16,&local_48,0);
    plVar13 = local_80;
    if (local_88 != (void *)0x0) {
      FUN_00e7cee0((long)local_88 + 0x28,plVar12);
      if (plVar12 == (long *)0x0) {
        _DAT_00000008 = plVar13;
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xcebcd8);
        (*pcVar4)();
      }
      lVar16 = *plVar13;
      plVar12[4] = (long)plVar13;
      plVar12[3] = lVar16;
      *(long **)(lVar16 + 8) = plVar12 + 3;
      *plVar13 = (long)(plVar12 + 3);
    }
    FUN_00f115ec(plVar12,local_a8,1);
    if (local_90 != (long *)0x0) {
      pplVar1 = (long **)(plVar12 + 6);
      local_c0[0] = local_90;
      FUN_00ef4498(local_c0,local_90,2);
      if (pplVar1 == local_c0) {
        if (local_c0[0] != (long *)0x0) {
          FUN_00ef1b74(local_c0);
        }
      }
      else {
        if (plVar12[6] != 0) {
          FUN_00ef1b74(pplVar1);
        }
        plVar12[6] = (long)local_c0[0];
        if (local_c0[0] != (long *)0x0) {
          FUN_00ef4ba0(local_c0,local_c0[0],pplVar1);
        }
      }
    }
    local_f0 = plVar12;
    if (0x10 < *(byte *)(param_2 + 2)) goto LAB_00cea414;
LAB_00cea7d4:
    local_af = 1;
    local_b0 = 1;
    if (0x10 < *(byte *)(local_f0 + 2)) goto LAB_00cea414;
    local_48._0_5_ = (uint5)(uint)local_48;
    plVar13 = (long *)FUN_00e9b3a8(0,param_2,&local_f0,1,1,&local_48,0);
  }
  uVar7 = **(undefined8 **)(*plVar13 + 0x10);
  local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
  lVar16 = FUN_00f0bbf8(0x40,1);
  FUN_00ed2990(lVar16,uVar7,plVar13,&local_48,0);
  plVar13 = local_80;
  local_97 = 1;
  local_a8[0] = (long *)0x128d0a0;
  local_98 = 3;
  if (local_88 != (void *)0x0) {
    FUN_00e7cee0((long)local_88 + 0x28,lVar16);
    lVar17 = *plVar13;
    plVar12 = (long *)(lVar16 + 0x18);
    *plVar12 = lVar17;
    *(long **)(lVar16 + 0x20) = plVar13;
    *(long **)(lVar17 + 8) = plVar12;
    *plVar13 = (long)plVar12;
  }
  FUN_00f115ec(lVar16,local_a8,1);
  if (local_90 != (long *)0x0) {
    pplVar1 = (long **)(lVar16 + 0x30);
    local_d8[0] = local_90;
    FUN_00ef4498(local_d8,local_90,2);
    if (pplVar1 == local_d8) {
      if (local_d8[0] != (long *)0x0) {
        FUN_00ef1b74(pplVar1);
      }
    }
    else {
      if (*(long *)(lVar16 + 0x30) != 0) {
        FUN_00ef1b74(pplVar1);
      }
      *(long **)(lVar16 + 0x30) = local_d8[0];
      if (local_d8[0] != (long *)0x0) {
        FUN_00ef4ba0(local_d8,local_d8[0],pplVar1);
      }
    }
  }
  local_98 = 1;
  local_97 = 1;
  if ((*(byte *)(param_3 + 2) < 0x11) && (*(byte *)(local_f0 + 2) < 0x11)) {
    local_48._0_5_ = (uint5)(uint)local_48;
    lVar17 = FUN_00e9b3a8(0,param_3,&local_f0,1,1,&local_48,0);
  }
  else {
    lVar17 = *param_3;
    local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
    if (*(char *)(lVar17 + 8) == '\x10') {
      lVar17 = **(long **)(lVar17 + 0x10);
    }
    uVar8 = *(undefined8 *)(lVar17 + 0x18);
    lVar17 = FUN_00f0bbf8(0x48,2);
    uVar7 = FUN_00ed321c(uVar8,&local_f0,1);
    lVar14 = *param_3;
    if (*(char *)(lVar14 + 8) == '\x10') {
      lVar14 = **(long **)(lVar14 + 0x10);
    }
    uVar7 = FUN_00f09308(uVar7,*(uint *)(lVar14 + 8) >> 8);
    lVar14 = *param_3;
    if ((*(char *)(lVar14 + 8) == '\x10') || (lVar14 = *local_f0, *(char *)(lVar14 + 8) == '\x10'))
    {
      uVar7 = FUN_00f08c08(uVar7,*(undefined4 *)(lVar14 + 0x20));
    }
    FUN_00ecda34(lVar17,uVar7,0x21,lVar17 + -0x30,2,0);
    *(undefined8 *)(lVar17 + 0x38) = uVar8;
    uVar7 = FUN_00ed321c(uVar8,&local_f0,1);
    *(undefined8 *)(lVar17 + 0x40) = uVar7;
    FUN_00ed2fec(lVar17,param_3,&local_f0,1,&local_48);
    FUN_00ed3554(lVar17,1);
    plVar13 = local_80;
    if (local_88 != (void *)0x0) {
      FUN_00e7cee0((long)local_88 + 0x28,lVar17);
      lVar14 = *plVar13;
      *(long *)(lVar17 + 0x18) = lVar14;
      *(long **)(lVar17 + 0x20) = plVar13;
      *(long *)(lVar14 + 8) = lVar17 + 0x18;
      *plVar13 = lVar17 + 0x18;
    }
    FUN_00f115ec(lVar17,local_a8,1);
    if (local_90 != (long *)0x0) {
      local_c0[0] = local_90;
      pplVar1 = (long **)(lVar17 + 0x30);
      FUN_00ef4498(local_c0,local_90,2);
      if (pplVar1 == local_c0) {
        if (local_c0[0] != (long *)0x0) {
          FUN_00ef1b74(local_c0);
        }
      }
      else {
        if (*(long *)(lVar17 + 0x30) != 0) {
          FUN_00ef1b74(pplVar1);
        }
        *(long **)(lVar17 + 0x30) = local_c0[0];
        if (local_c0[0] != (long *)0x0) {
          FUN_00ef4ba0(local_c0,local_c0[0],pplVar1);
        }
      }
    }
  }
  lVar14 = FUN_00f0bbf8(0x40,2);
  FUN_00ed2c5c(lVar14,lVar16,lVar17,0,0);
  plVar13 = local_80;
  local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
  if (local_88 == (void *)0x0) {
    FUN_00f115ec(lVar14,&local_48,1);
    plVar13 = local_c0[0];
    local_c0[0] = local_90;
  }
  else {
    FUN_00e7cee0((long)local_88 + 0x28,lVar14);
    lVar16 = *plVar13;
    *(long *)(lVar14 + 0x18) = lVar16;
    *(long **)(lVar14 + 0x20) = plVar13;
    *(long *)(lVar16 + 8) = lVar14 + 0x18;
    *plVar13 = lVar14 + 0x18;
    FUN_00f115ec(lVar14,&local_48,1);
    plVar13 = local_c0[0];
    local_c0[0] = local_90;
  }
  local_90 = local_c0[0];
  if (local_c0[0] != (long *)0x0) {
    pplVar1 = (long **)(lVar14 + 0x30);
    FUN_00ef4498(local_c0,local_c0[0],2);
    if (pplVar1 == local_c0) {
      plVar13 = local_c0[0];
      if (local_c0[0] != (long *)0x0) {
        FUN_00ef1b74(local_c0);
        plVar13 = local_c0[0];
      }
    }
    else {
      if (*(long *)(lVar14 + 0x30) != 0) {
        FUN_00ef1b74(pplVar1);
      }
      *(long **)(lVar14 + 0x30) = local_c0[0];
      plVar13 = local_c0[0];
      if (local_c0[0] != (long *)0x0) {
        FUN_00ef4ba0(local_c0,local_c0[0],pplVar1);
        plVar13 = local_c0[0];
      }
    }
  }
  local_c0[0] = plVar13;
  plVar13 = local_f0;
  lVar16 = FUN_00e985c8(uVar24,0,0);
  local_98 = 1;
  local_97 = 1;
  if ((*(byte *)(plVar13 + 2) < 0x11) && (*(byte *)(lVar16 + 0x10) < 0x11)) {
    lVar17 = FUN_00e9ba8c(0x20,plVar13,lVar16,0);
    plVar13 = local_c0[0];
  }
  else {
    local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
    lVar17 = FUN_00f0bbf8(0x38,2);
    puVar21 = (undefined8 *)*plVar13;
    if (*(char *)(puVar21 + 1) == '\x10') {
      uVar7 = FUN_00f04f18(*puVar21);
      uVar7 = FUN_00f08c08(uVar7,*(undefined4 *)(puVar21 + 4));
    }
    else {
      uVar7 = FUN_00f04f18(*puVar21);
    }
    FUN_00ed5bb0(lVar17,uVar7,0x34,0x20,plVar13,lVar16,&local_48,0,0);
    plVar13 = local_80;
    if (local_88 == (void *)0x0) {
      FUN_00f115ec(lVar17,local_a8,1);
      plVar13 = local_c0[0];
      local_c0[0] = local_90;
    }
    else {
      FUN_00e7cee0((long)local_88 + 0x28,lVar17);
      lVar16 = *plVar13;
      *(long *)(lVar17 + 0x18) = lVar16;
      *(long **)(lVar17 + 0x20) = plVar13;
      *(long *)(lVar16 + 8) = lVar17 + 0x18;
      *plVar13 = lVar17 + 0x18;
      FUN_00f115ec(lVar17,local_a8,1);
      plVar13 = local_c0[0];
      local_c0[0] = local_90;
    }
    local_90 = local_c0[0];
    if (local_c0[0] != (long *)0x0) {
      pplVar1 = (long **)(lVar17 + 0x30);
      FUN_00ef4498(local_c0,local_c0[0],2);
      if (pplVar1 == local_c0) {
        plVar13 = local_c0[0];
        if (local_c0[0] != (long *)0x0) {
          FUN_00ef1b74(local_c0);
          plVar13 = local_c0[0];
        }
      }
      else {
        if (*(long *)(lVar17 + 0x30) != 0) {
          FUN_00ef1b74(pplVar1);
        }
        *(long **)(lVar17 + 0x30) = local_c0[0];
        plVar13 = local_c0[0];
        if (local_c0[0] != (long *)0x0) {
          FUN_00ef4ba0(local_c0,local_c0[0],pplVar1);
          plVar13 = local_c0[0];
        }
      }
    }
  }
  local_c0[0] = plVar13;
  lVar16 = FUN_00f0bbf8(0x38,3);
  FUN_00ed2624(lVar16,uVar6,pvVar11,lVar17,0);
  plVar13 = local_80;
  local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
  if (local_88 == (void *)0x0) {
    FUN_00f115ec(lVar16,&local_48,1);
    plVar13 = local_c0[0];
    local_c0[0] = local_90;
  }
  else {
    FUN_00e7cee0((long)local_88 + 0x28,lVar16);
    lVar17 = *plVar13;
    *(long *)(lVar16 + 0x18) = lVar17;
    *(long **)(lVar16 + 0x20) = plVar13;
    *(long *)(lVar17 + 8) = lVar16 + 0x18;
    *plVar13 = lVar16 + 0x18;
    FUN_00f115ec(lVar16,&local_48,1);
    plVar13 = local_c0[0];
    local_c0[0] = local_90;
  }
  local_90 = local_c0[0];
  if (local_c0[0] != (long *)0x0) {
    pplVar1 = (long **)(lVar16 + 0x30);
    FUN_00ef4498(local_c0,local_c0[0],2);
    if (pplVar1 == local_c0) {
      plVar13 = local_c0[0];
      if (local_c0[0] != (long *)0x0) {
        FUN_00ef1b74(local_c0);
        plVar13 = local_c0[0];
      }
    }
    else {
      if (*(long *)(lVar16 + 0x30) != 0) {
        FUN_00ef1b74(pplVar1);
      }
      *(long **)(lVar16 + 0x30) = local_c0[0];
      plVar13 = local_c0[0];
      if (local_c0[0] != (long *)0x0) {
        FUN_00ef4ba0(local_c0,local_c0[0],pplVar1);
        plVar13 = local_c0[0];
      }
    }
  }
  local_c0[0] = plVar13;
  plVar13 = local_f0;
  uVar5 = *(uint *)(lVar22 + 0x14) & 0xfffffff;
  if (uVar5 == *(uint *)(lVar22 + 0x38)) {
    FUN_00ed10c4(lVar22);
    uVar5 = *(uint *)(lVar22 + 0x14) & 0xfffffff;
  }
  uVar5 = uVar5 + 1 & 0xfffffff;
  *(uint *)(lVar22 + 0x14) = *(uint *)(lVar22 + 0x14) & 0xf0000000 | uVar5;
  if ((*(byte *)(lVar22 + 0x17) >> 6 & 1) == 0) {
    lVar16 = lVar22 + (ulong)uVar5 * -0x18;
  }
  else {
    lVar16 = *(long *)(lVar22 + -8);
  }
  lVar17 = (ulong)(uVar5 - 1) * 0x18;
  puVar21 = (undefined8 *)(lVar16 + lVar17);
  if (*(long *)(lVar16 + lVar17) != 0) {
    uVar15 = puVar21[2];
    *(undefined8 *)(uVar15 & 0xfffffffffffffffc) = puVar21[1];
    lVar16 = puVar21[1];
    if (lVar16 != 0) {
      *(ulong *)(lVar16 + 0x10) = *(ulong *)(lVar16 + 0x10) & 3 | uVar15 & 0xfffffffffffffffc;
    }
  }
  *puVar21 = plVar13;
  if (plVar13 != (long *)0x0) {
    lVar16 = plVar13[1];
    puVar21[1] = lVar16;
    if (lVar16 != 0) {
      *(ulong *)(lVar16 + 0x10) = *(ulong *)(lVar16 + 0x10) & 3 | (ulong)(puVar21 + 1);
    }
    puVar21[2] = (ulong)(plVar13 + 1) | puVar21[2] & 3;
    plVar13[1] = (long)puVar21;
  }
  uVar15 = (ulong)*(uint *)(lVar22 + 0x14) & 0xfffffff;
  if ((*(byte *)(lVar22 + 0x17) >> 6 & 1) == 0) {
    lVar16 = lVar22 + uVar15 * -0x18;
  }
  else {
    lVar16 = *(long *)(lVar22 + -8);
  }
  *(void **)(lVar16 + (ulong)*(uint *)(lVar22 + 0x38) * 0x18 + 8 + (ulong)((int)uVar15 - 1) * 8) =
       pvVar11;
  uVar5 = *(uint *)(lVar22 + 0x14) & 0xfffffff;
  if (uVar5 == *(uint *)(lVar22 + 0x38)) {
    FUN_00ed10c4(lVar22);
    uVar5 = *(uint *)(lVar22 + 0x14) & 0xfffffff;
  }
  lVar16 = local_100;
  uVar5 = uVar5 + 1 & 0xfffffff;
  *(uint *)(lVar22 + 0x14) = *(uint *)(lVar22 + 0x14) & 0xf0000000 | uVar5;
  if ((*(byte *)(lVar22 + 0x17) >> 6 & 1) == 0) {
    lVar17 = lVar22 + (ulong)uVar5 * -0x18;
  }
  else {
    lVar17 = *(long *)(lVar22 + -8);
  }
  lVar14 = (ulong)(uVar5 - 1) * 0x18;
  puVar21 = (undefined8 *)(lVar17 + lVar14);
  if (*(long *)(lVar17 + lVar14) != 0) {
    uVar15 = puVar21[2];
    *(undefined8 *)(uVar15 & 0xfffffffffffffffc) = puVar21[1];
    lVar17 = puVar21[1];
    if (lVar17 != 0) {
      *(ulong *)(lVar17 + 0x10) = *(ulong *)(lVar17 + 0x10) & 3 | uVar15 & 0xfffffffffffffffc;
    }
  }
  *puVar21 = param_4;
  lVar17 = param_4[1];
  puVar21[1] = lVar17;
  if (lVar17 != 0) {
    *(ulong *)(lVar17 + 0x10) = *(ulong *)(lVar17 + 0x10) & 3 | (ulong)(puVar21 + 1);
  }
  puVar21[2] = (ulong)(param_4 + 1) | puVar21[2] & 3;
  param_4[1] = puVar21;
  uVar15 = (ulong)*(uint *)(lVar22 + 0x14) & 0xfffffff;
  if ((*(byte *)(lVar22 + 0x17) >> 6 & 1) == 0) {
    lVar17 = lVar22 + uVar15 * -0x18;
  }
  else {
    lVar17 = *(long *)(lVar22 + -8);
  }
  *(undefined8 *)
   (lVar17 + (ulong)*(uint *)(lVar22 + 0x38) * 0x18 + 8 + (ulong)((int)uVar15 - 1) * 8) = uVar18;
  uVar7 = FUN_00f0bbf8(0x38,3);
  FUN_00ed2624(uVar7,uVar6,pvVar11,uVar9,lVar16);
  FUN_00ecdbac(local_100);
  uVar7 = FUN_00ec4f80(uVar20);
  local_38 = (long *)CONCAT62(local_38._2_6_,0x100);
  local_48 = (long *)0x12a8240;
  local_38 = (long *)CONCAT71(local_38._1_7_,3);
  pvVar11 = operator_new(0x40);
  FUN_00e7e364(pvVar11,uVar7,&local_48,uVar20,uVar6);
  local_30 = FUN_00e7ced4(pvVar11);
  local_38 = (long *)((long)pvVar11 + 0x28);
  local_af = 1;
  local_b0 = 3;
  local_c0[0] = (long *)0x12a8230;
  local_98 = 1;
  local_97 = 1;
  local_48 = (long *)0x0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_40 = pvVar11;
  plVar12 = (long *)FUN_00f0bd04(0x40);
  FUN_00ecda34(plVar12,uVar24,0x36,0,0,0);
  *(undefined4 *)(plVar12 + 7) = 0;
  FUN_00f115ec(plVar12,local_a8,1);
  FUN_00f0b9ec(plVar12,(int)plVar12[7],1);
  plVar13 = local_38;
  if (local_40 != (void *)0x0) {
    FUN_00e7cee0((long)local_40 + 0x28,plVar12);
    lVar22 = *plVar13;
    plVar12[3] = lVar22;
    plVar12[4] = (long)plVar13;
    *(long **)(lVar22 + 8) = plVar12 + 3;
    *plVar13 = (long)(plVar12 + 3);
  }
  FUN_00f115ec(plVar12,local_c0,1);
  if (local_48 != (long *)0x0) {
    pplVar1 = (long **)(plVar12 + 6);
    local_d8[0] = local_48;
    FUN_00ef4498(local_d8,local_48,2);
    if (pplVar1 == local_d8) {
      if (local_d8[0] != (long *)0x0) {
        FUN_00ef1b74(pplVar1);
      }
    }
    else {
      if (plVar12[6] != 0) {
        FUN_00ef1b74(pplVar1);
      }
      plVar12[6] = (long)local_d8[0];
      if (local_d8[0] != (long *)0x0) {
        FUN_00ef4ba0(local_d8,local_d8[0],pplVar1);
      }
    }
  }
  local_c8 = 1;
  local_c7 = 1;
  local_e8 = plVar12;
  if ((*(byte *)(param_2 + 2) < 0x11) && (*(byte *)(plVar12 + 2) < 0x11)) {
    local_a8[0]._0_5_ = (uint5)(uint)local_a8[0];
    plVar13 = (long *)FUN_00e9b3a8(0,param_2,&local_e8,1,1,local_a8,0);
  }
  else {
    lVar22 = *param_2;
    local_98 = 1;
    local_97 = 1;
    if (*(char *)(lVar22 + 8) == '\x10') {
      lVar22 = **(long **)(lVar22 + 0x10);
    }
    lVar16 = *(long *)(lVar22 + 0x18);
    plVar13 = (long *)FUN_00f0bbf8(0x48,2);
    uVar20 = FUN_00ed321c(lVar16,&local_e8,1);
    lVar22 = *param_2;
    if (*(char *)(lVar22 + 8) == '\x10') {
      lVar22 = **(long **)(lVar22 + 0x10);
    }
    uVar20 = FUN_00f09308(uVar20,*(uint *)(lVar22 + 8) >> 8);
    lVar22 = *param_2;
    if ((*(char *)(lVar22 + 8) == '\x10') || (lVar22 = *local_e8, *(char *)(lVar22 + 8) == '\x10'))
    {
      uVar20 = FUN_00f08c08(uVar20,*(undefined4 *)(lVar22 + 0x20));
    }
    FUN_00ecda34(plVar13,uVar20,0x21,plVar13 + -6,2,0);
    plVar13[7] = lVar16;
    lVar22 = FUN_00ed321c(lVar16,&local_e8,1);
    plVar13[8] = lVar22;
    FUN_00ed2fec(plVar13,param_2,&local_e8,1,local_a8);
    FUN_00ed3554(plVar13,1);
    plVar2 = local_38;
    if (local_40 != (void *)0x0) {
      FUN_00e7cee0((long)local_40 + 0x28,plVar13);
      lVar22 = *plVar2;
      plVar13[3] = lVar22;
      plVar13[4] = (long)plVar2;
      *(long **)(lVar22 + 8) = plVar13 + 3;
      *plVar2 = (long)(plVar13 + 3);
    }
    FUN_00f115ec(plVar13,local_d8,1);
    if (local_48 != (long *)0x0) {
      local_c0[0] = local_48;
      pplVar1 = (long **)(plVar13 + 6);
      FUN_00ef4498(local_c0,local_48,2);
      if (pplVar1 == local_c0) {
        if (local_c0[0] != (long *)0x0) {
          FUN_00ef1b74(local_c0);
        }
      }
      else {
        if (plVar13[6] != 0) {
          FUN_00ef1b74(pplVar1);
        }
        plVar13[6] = (long)local_c0[0];
        if (local_c0[0] != (long *)0x0) {
          FUN_00ef4ba0(local_c0,local_c0[0],pplVar1);
        }
      }
    }
  }
  uVar20 = **(undefined8 **)(*plVar13 + 0x10);
  local_98 = 1;
  local_97 = 1;
  lVar22 = FUN_00f0bbf8(0x40,1);
  FUN_00ed2990(lVar22,uVar20,plVar13,local_a8,0);
  plVar13 = local_38;
  local_af = 1;
  local_c0[0] = (long *)0x128d0a0;
  local_b0 = 3;
  if (local_40 != (void *)0x0) {
    FUN_00e7cee0((long)local_40 + 0x28,lVar22);
    lVar16 = *plVar13;
    *(long *)(lVar22 + 0x18) = lVar16;
    *(long **)(lVar22 + 0x20) = plVar13;
    *(long *)(lVar16 + 8) = lVar22 + 0x18;
    *plVar13 = lVar22 + 0x18;
  }
  FUN_00f115ec(lVar22,local_c0,1);
  if (local_48 != (long *)0x0) {
    pplVar1 = (long **)(lVar22 + 0x30);
    local_e0 = local_48;
    FUN_00ef4498(&local_e0,local_48,2);
    if (pplVar1 == &local_e0) {
      if (local_e0 != (long *)0x0) {
        FUN_00ef1b74(&local_e0);
      }
    }
    else {
      if (*(long *)(lVar22 + 0x30) != 0) {
        FUN_00ef1b74(pplVar1);
      }
      *(long **)(lVar22 + 0x30) = local_e0;
      if (local_e0 != (long *)0x0) {
        FUN_00ef4ba0(&local_e0,local_e0,pplVar1);
      }
    }
  }
  local_b0 = 1;
  local_af = 1;
  local_e0 = plVar12;
  if ((*(byte *)(param_3 + 2) < 0x11) && (*(byte *)(plVar12 + 2) < 0x11)) {
    local_a8[0]._0_5_ = (uint5)(uint)local_a8[0];
    lVar16 = FUN_00e9b3a8(0,param_3,&local_e0,1,1,local_a8,0);
  }
  else {
    lVar16 = *param_3;
    local_98 = 1;
    local_97 = 1;
    if (*(char *)(lVar16 + 8) == '\x10') {
      lVar16 = **(long **)(lVar16 + 0x10);
    }
    uVar7 = *(undefined8 *)(lVar16 + 0x18);
    lVar16 = FUN_00f0bbf8(0x48,2);
    uVar20 = FUN_00ed321c(uVar7,&local_e0,1);
    lVar17 = *param_3;
    if (*(char *)(lVar17 + 8) == '\x10') {
      lVar17 = **(long **)(lVar17 + 0x10);
    }
    uVar20 = FUN_00f09308(uVar20,*(uint *)(lVar17 + 8) >> 8);
    lVar17 = *param_3;
    if ((*(char *)(lVar17 + 8) == '\x10') || (lVar17 = *local_e0, *(char *)(lVar17 + 8) == '\x10'))
    {
      uVar20 = FUN_00f08c08(uVar20,*(undefined4 *)(lVar17 + 0x20));
    }
    FUN_00ecda34(lVar16,uVar20,0x21,lVar16 + -0x30,2,0);
    *(undefined8 *)(lVar16 + 0x38) = uVar7;
    uVar20 = FUN_00ed321c(uVar7,&local_e0,1);
    *(undefined8 *)(lVar16 + 0x40) = uVar20;
    FUN_00ed2fec(lVar16,param_3,&local_e0,1,local_a8);
    FUN_00ed3554(lVar16,1);
    plVar13 = local_38;
    if (local_40 != (void *)0x0) {
      FUN_00e7cee0((long)local_40 + 0x28,lVar16);
      lVar17 = *plVar13;
      *(long *)(lVar16 + 0x18) = lVar17;
      *(long **)(lVar16 + 0x20) = plVar13;
      *(long *)(lVar17 + 8) = lVar16 + 0x18;
      *plVar13 = lVar16 + 0x18;
    }
    FUN_00f115ec(lVar16,local_c0,1);
    if (local_48 != (long *)0x0) {
      pplVar1 = (long **)(lVar16 + 0x30);
      local_d8[0] = local_48;
      FUN_00ef4498(local_d8,local_48,2);
      if (pplVar1 == local_d8) {
        if (local_d8[0] != (long *)0x0) {
          FUN_00ef1b74(pplVar1);
        }
      }
      else {
        if (*(long *)(lVar16 + 0x30) != 0) {
          FUN_00ef1b74(pplVar1);
        }
        *(long **)(lVar16 + 0x30) = local_d8[0];
        if (local_d8[0] != (long *)0x0) {
          FUN_00ef4ba0(local_d8,local_d8[0],pplVar1);
        }
      }
    }
  }
  lVar17 = FUN_00f0bbf8(0x40,2);
  FUN_00ed2c5c(lVar17,lVar22,lVar16,0,0);
  plVar13 = local_38;
  local_98 = 1;
  local_97 = 1;
  if (local_40 == (void *)0x0) {
    FUN_00f115ec(lVar17,local_a8,1);
    plVar13 = local_d8[0];
    local_d8[0] = local_48;
  }
  else {
    FUN_00e7cee0((long)local_40 + 0x28,lVar17);
    lVar22 = *plVar13;
    *(long *)(lVar17 + 0x18) = lVar22;
    *(long **)(lVar17 + 0x20) = plVar13;
    *(long *)(lVar22 + 8) = lVar17 + 0x18;
    *plVar13 = lVar17 + 0x18;
    FUN_00f115ec(lVar17,local_a8,1);
    plVar13 = local_d8[0];
    local_d8[0] = local_48;
  }
  local_48 = local_d8[0];
  if (local_d8[0] != (long *)0x0) {
    pplVar1 = (long **)(lVar17 + 0x30);
    FUN_00ef4498(local_d8,local_d8[0],2);
    if (pplVar1 == local_d8) {
      plVar13 = local_d8[0];
      if (local_d8[0] != (long *)0x0) {
        FUN_00ef1b74(pplVar1);
        plVar13 = local_d8[0];
      }
    }
    else {
      if (*(long *)(lVar17 + 0x30) != 0) {
        FUN_00ef1b74(pplVar1);
      }
      *(long **)(lVar17 + 0x30) = local_d8[0];
      plVar13 = local_d8[0];
      if (local_d8[0] != (long *)0x0) {
        FUN_00ef4ba0(local_d8,local_d8[0],pplVar1);
        plVar13 = local_d8[0];
      }
    }
  }
  local_d8[0] = plVar13;
  lVar22 = FUN_00e985c8(uVar24,1,0);
  local_af = 1;
  local_c0[0] = (long *)0x12a8258;
  local_b0 = 3;
  if ((*(byte *)(plVar12 + 2) < 0x11) && (*(byte *)(lVar22 + 0x10) < 0x11)) {
    puVar21 = (undefined8 *)FUN_00e9b090(plVar12,lVar22,0,0);
    bVar3 = *(byte *)(puVar21 + 2);
  }
  else {
    local_98 = 1;
    local_97 = 1;
    puVar21 = (undefined8 *)FUN_00ed403c(0xc,plVar12,lVar22,local_a8,0);
    plVar13 = local_38;
    if (local_40 != (void *)0x0) {
      FUN_00e7cee0((long)local_40 + 0x28,puVar21);
      if (puVar21 == (undefined8 *)0x0) {
        _DAT_00000008 = plVar13;
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xcebcd0);
        (*pcVar4)();
      }
      lVar22 = *plVar13;
      puVar21[4] = plVar13;
      puVar21[3] = lVar22;
      *(undefined8 **)(lVar22 + 8) = puVar21 + 3;
      *plVar13 = (long)(puVar21 + 3);
    }
    FUN_00f115ec(puVar21,local_c0,1);
    if (local_48 != (long *)0x0) {
      pplVar1 = (long **)(puVar21 + 6);
      local_d8[0] = local_48;
      FUN_00ef4498(local_d8,local_48,2);
      if (pplVar1 == local_d8) {
        if (local_d8[0] != (long *)0x0) {
          FUN_00ef1b74(pplVar1);
        }
      }
      else {
        if (puVar21[6] != 0) {
          FUN_00ef1b74(pplVar1);
        }
        puVar21[6] = local_d8[0];
        if (local_d8[0] != (long *)0x0) {
          FUN_00ef4ba0(local_d8,local_d8[0],pplVar1);
        }
      }
    }
    bVar3 = *(byte *)(puVar21 + 2);
  }
  if (bVar3 < 0x11) {
    local_af = 1;
    local_b0 = 1;
    if (*(byte *)(param_4 + 2) < 0x11) {
      lVar22 = FUN_00e9ba8c(0x20,puVar21,param_4,0);
      plVar13 = local_d8[0];
      goto LAB_00ceb4d0;
    }
  }
  local_af = 1;
  local_b0 = 1;
  local_98 = 1;
  local_97 = 1;
  lVar22 = FUN_00f0bbf8(0x38,2);
  puVar23 = (undefined8 *)*puVar21;
  if (*(char *)(puVar23 + 1) == '\x10') {
    uVar20 = FUN_00f04f18(*puVar23);
    uVar20 = FUN_00f08c08(uVar20,*(undefined4 *)(puVar23 + 4));
  }
  else {
    uVar20 = FUN_00f04f18(*puVar23);
  }
  FUN_00ed5bb0(lVar22,uVar20,0x34,0x20,puVar21,param_4,local_a8,0,0);
  plVar13 = local_38;
  if (local_40 == (void *)0x0) {
    FUN_00f115ec(lVar22,local_c0,1);
    plVar13 = local_d8[0];
    local_d8[0] = local_48;
  }
  else {
    FUN_00e7cee0((long)local_40 + 0x28,lVar22);
    lVar16 = *plVar13;
    *(long *)(lVar22 + 0x18) = lVar16;
    *(long **)(lVar22 + 0x20) = plVar13;
    *(long *)(lVar16 + 8) = lVar22 + 0x18;
    *plVar13 = lVar22 + 0x18;
    FUN_00f115ec(lVar22,local_c0,1);
    plVar13 = local_d8[0];
    local_d8[0] = local_48;
  }
  local_48 = local_d8[0];
  if (local_d8[0] != (long *)0x0) {
    pplVar1 = (long **)(lVar22 + 0x30);
    FUN_00ef4498(local_d8,local_d8[0],2);
    if (pplVar1 == local_d8) {
      plVar13 = local_d8[0];
      if (local_d8[0] != (long *)0x0) {
        FUN_00ef1b74(pplVar1);
        plVar13 = local_d8[0];
      }
    }
    else {
      if (*(long *)(lVar22 + 0x30) != 0) {
        FUN_00ef1b74(pplVar1);
      }
      *(long **)(lVar22 + 0x30) = local_d8[0];
      plVar13 = local_d8[0];
      if (local_d8[0] != (long *)0x0) {
        FUN_00ef4ba0(local_d8,local_d8[0],pplVar1);
        plVar13 = local_d8[0];
      }
    }
  }
LAB_00ceb4d0:
  local_d8[0] = plVar13;
  lVar16 = FUN_00f0bbf8(0x38,3);
  FUN_00ed2624(lVar16,uVar6,pvVar11,lVar22,0);
  plVar13 = local_38;
  local_98 = 1;
  local_97 = 1;
  if (local_40 == (void *)0x0) {
    FUN_00f115ec(lVar16,local_a8,1);
    plVar13 = local_d8[0];
    local_d8[0] = local_48;
  }
  else {
    FUN_00e7cee0((long)local_40 + 0x28,lVar16);
    lVar22 = *plVar13;
    *(long *)(lVar16 + 0x18) = lVar22;
    *(long **)(lVar16 + 0x20) = plVar13;
    *(long *)(lVar22 + 8) = lVar16 + 0x18;
    *plVar13 = lVar16 + 0x18;
    FUN_00f115ec(lVar16,local_a8,1);
    plVar13 = local_d8[0];
    local_d8[0] = local_48;
  }
  local_48 = local_d8[0];
  if (local_d8[0] != (long *)0x0) {
    pplVar1 = (long **)(lVar16 + 0x30);
    FUN_00ef4498(local_d8,local_d8[0],2);
    if (pplVar1 == local_d8) {
      plVar13 = local_d8[0];
      if (local_d8[0] != (long *)0x0) {
        FUN_00ef1b74(pplVar1);
        plVar13 = local_d8[0];
      }
    }
    else {
      if (*(long *)(lVar16 + 0x30) != 0) {
        FUN_00ef1b74(pplVar1);
      }
      *(long **)(lVar16 + 0x30) = local_d8[0];
      plVar13 = local_d8[0];
      if (local_d8[0] != (long *)0x0) {
        FUN_00ef4ba0(local_d8,local_d8[0],pplVar1);
        plVar13 = local_d8[0];
      }
    }
  }
  local_d8[0] = plVar13;
  uVar5 = *(uint *)((long)plVar12 + 0x14) & 0xfffffff;
  if (uVar5 == *(uint *)(plVar12 + 7)) {
    FUN_00ed10c4(plVar12);
    uVar5 = *(uint *)((long)plVar12 + 0x14) & 0xfffffff;
  }
  uVar5 = uVar5 + 1 & 0xfffffff;
  *(uint *)((long)plVar12 + 0x14) = *(uint *)((long)plVar12 + 0x14) & 0xf0000000 | uVar5;
  if ((*(byte *)((long)plVar12 + 0x17) >> 6 & 1) == 0) {
    plVar13 = plVar12 + (ulong)uVar5 * -3;
  }
  else {
    plVar13 = (long *)plVar12[-1];
  }
  plVar2 = plVar13 + (ulong)(uVar5 - 1) * 3;
  if (plVar13[(ulong)(uVar5 - 1) * 3] != 0) {
    uVar15 = plVar2[2];
    *(long *)(uVar15 & 0xfffffffffffffffc) = plVar2[1];
    lVar22 = plVar2[1];
    if (lVar22 != 0) {
      *(ulong *)(lVar22 + 0x10) = *(ulong *)(lVar22 + 0x10) & 3 | uVar15 & 0xfffffffffffffffc;
    }
  }
  *plVar2 = (long)puVar21;
  lVar22 = puVar21[1];
  plVar2[1] = lVar22;
  if (lVar22 != 0) {
    *(ulong *)(lVar22 + 0x10) = *(ulong *)(lVar22 + 0x10) & 3 | (ulong)(plVar2 + 1);
  }
  plVar2[2] = (ulong)(puVar21 + 1) | plVar2[2] & 3U;
  puVar21[1] = plVar2;
  uVar15 = (ulong)*(uint *)((long)plVar12 + 0x14) & 0xfffffff;
  if ((*(byte *)((long)plVar12 + 0x17) >> 6 & 1) == 0) {
    plVar13 = plVar12 + uVar15 * -3;
  }
  else {
    plVar13 = (long *)plVar12[-1];
  }
  plVar13[(ulong)((int)uVar15 - 1) + (ulong)*(uint *)(plVar12 + 7) * 3 + 1] = (long)pvVar11;
  lVar22 = FUN_00e985c8(uVar24,0,0);
  uVar5 = *(uint *)((long)plVar12 + 0x14) & 0xfffffff;
  if (uVar5 == *(uint *)(plVar12 + 7)) {
    FUN_00ed10c4(plVar12);
    uVar5 = *(uint *)((long)plVar12 + 0x14) & 0xfffffff;
  }
  lVar16 = local_f8;
  uVar5 = uVar5 + 1 & 0xfffffff;
  *(uint *)((long)plVar12 + 0x14) = *(uint *)((long)plVar12 + 0x14) & 0xf0000000 | uVar5;
  if ((*(byte *)((long)plVar12 + 0x17) >> 6 & 1) == 0) {
    plVar13 = plVar12 + (ulong)uVar5 * -3;
  }
  else {
    plVar13 = (long *)plVar12[-1];
  }
  plVar2 = plVar13 + (ulong)(uVar5 - 1) * 3;
  if (plVar13[(ulong)(uVar5 - 1) * 3] != 0) {
    uVar15 = plVar2[2];
    *(long *)(uVar15 & 0xfffffffffffffffc) = plVar2[1];
    lVar17 = plVar2[1];
    if (lVar17 != 0) {
      *(ulong *)(lVar17 + 0x10) = *(ulong *)(lVar17 + 0x10) & 3 | uVar15 & 0xfffffffffffffffc;
    }
  }
  *plVar2 = lVar22;
  if (lVar22 != 0) {
    lVar17 = *(long *)(lVar22 + 8);
    plVar2[1] = lVar17;
    if (lVar17 != 0) {
      *(ulong *)(lVar17 + 0x10) = *(ulong *)(lVar17 + 0x10) & 3 | (ulong)(plVar2 + 1);
    }
    plVar2[2] = lVar22 + 8U | plVar2[2] & 3U;
    *(long **)(lVar22 + 8) = plVar2;
  }
  uVar15 = (ulong)*(uint *)((long)plVar12 + 0x14) & 0xfffffff;
  if ((*(byte *)((long)plVar12 + 0x17) >> 6 & 1) == 0) {
    plVar13 = plVar12 + uVar15 * -3;
  }
  else {
    plVar13 = (long *)plVar12[-1];
  }
  plVar13[(ulong)((int)uVar15 - 1) + (ulong)*(uint *)(plVar12 + 7) * 3 + 1] = lVar19;
  uVar20 = FUN_00f0bbf8(0x38,3);
  FUN_00ed2624(uVar20,uVar6,pvVar11,uVar9,lVar16);
  FUN_00ecdbac(local_f8);
  if (local_48 != (long *)0x0) {
    FUN_00ef1b74(&local_48);
  }
  if (local_90 != (long *)0x0) {
    FUN_00ef1b74(&local_90);
  }
  return;
}

