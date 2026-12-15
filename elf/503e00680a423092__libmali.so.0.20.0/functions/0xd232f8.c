// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00d232f8
// address: 0xd232f8
// body: available
// range: 0xd232f8-0xd23a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d23a70) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00d232f8(long param_1,long param_2,long *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  undefined8 *puVar13;
  undefined8 *puVar12;
  long *plVar14;
  undefined8 uVar15;
  long *plVar16;
  char *pcVar17;
  undefined8 local_f0;
  char *local_e8;
  long *local_d8;
  undefined8 *local_d0;
  uint local_c8;
  undefined4 local_c4;
  undefined8 uStack_c0;
  undefined8 *local_b8;
  uint local_b0;
  undefined4 local_ac;
  undefined8 uStack_a8;
  undefined8 *local_a0;
  uint local_98;
  undefined4 local_94;
  undefined8 uStack_90;
  char *local_88;
  char *local_80;
  undefined1 local_78;
  undefined1 local_77;
  long local_70;
  int local_68;
  char **local_50;
  undefined4 local_48;
  undefined4 local_44;
  char *local_40;
  char *pcStack_38;
  
  cVar5 = FUN_007f8f8c(param_2,0x1e);
  if (cVar5 == '\0') {
    return 0;
  }
  cVar5 = FUN_007f8f8c(param_2,0x24);
  if (cVar5 == '\0') {
    return 0;
  }
  local_c4 = 1;
  local_ac = 1;
  local_d0 = &uStack_c0;
  local_94 = 1;
  local_c8 = 0;
  local_b8 = &uStack_a8;
  local_b0 = 0;
  plVar14 = *(long **)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
  local_a0 = &uStack_90;
  local_98 = 0;
  bVar4 = *(char *)(*plVar14 + 8) == '\x02';
  uVar6 = FUN_00ecdb68(param_2);
  for (lVar11 = plVar14[1]; lVar11 != 0; lVar11 = *(long *)(lVar11 + 8)) {
    uVar7 = FUN_00f0b6b8(lVar11);
    FUN_00d23184(param_1,uVar7,uVar6,bVar4,&local_d0,&local_b8,&local_a0);
  }
  if ((local_98 == 0) && ((local_c8 == 0 || (local_b0 == 0)))) goto LAB_00d2386c;
  lVar11 = *(long *)(param_2 + -0x18);
  local_d8 = plVar14;
  if ((lVar11 == 0) || (*(char *)(lVar11 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0xd238d4);
    (*pcVar3)();
  }
  local_50 = (char **)(*(long *)(lVar11 + 0x28) + 0xa8);
  pcVar17 = (char *)*plVar14;
  local_40._2_6_ = (undefined6)((ulong)local_40 >> 0x10);
  local_40 = (char *)CONCAT62(local_40._2_6_,0x104);
  FUN_0100e744(&local_70,&local_50);
  if (bVar4) {
    if (local_68 == 0x1f) {
      local_f0 = 0x11;
      uVar6 = FUN_00f08c08(pcVar17,2);
      local_e8 = "__sincospif_stret";
    }
    else {
      local_48 = 2;
      local_44 = 8;
      local_88 = pcVar17;
      local_80 = pcVar17;
      local_50 = &local_40;
      local_40 = pcVar17;
      pcStack_38 = pcVar17;
      uVar6 = FUN_00f07ec8(*(undefined8 *)pcVar17,&local_40,2,0);
      if (local_50 != &local_40) {
        free(local_50);
      }
      local_f0 = 0x11;
      local_e8 = "__sincospif_stret";
    }
  }
  else {
    local_f0 = 0x10;
    uVar6 = FUN_00d230c0(pcVar17,pcVar17);
    local_e8 = "__sincospi_stret";
  }
  uVar15 = *(undefined8 *)(lVar11 + 0x28);
  uVar7 = *(undefined8 *)(lVar11 + 0x70);
  local_44 = 1;
  local_48 = 1;
  local_88 = pcVar17;
  local_50 = &local_40;
  local_40 = pcVar17;
  uVar6 = FUN_00f07558(uVar6,&local_40,1,0);
  local_88._0_5_ = (uint5)(uint)local_88;
  plVar14 = (long *)FUN_00efd52c(uVar15,local_e8,local_f0,uVar6,uVar7,&local_88);
  if (local_50 != &local_40) {
    free(local_50);
  }
  if (*(byte *)(local_d8 + 2) < 0x18) {
    lVar11 = *(long *)(*(long *)(param_3[1] + 0x38) + 0x50);
    if (lVar11 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xd23978);
      (*pcVar3)();
    }
    lVar9 = *(long *)(lVar11 + 0x18);
    param_3[2] = lVar9;
    param_3[1] = lVar11 + -0x18;
    if (lVar9 != lVar11 + 0x10) {
      if (lVar9 == 0) goto LAB_00d238d4;
      local_50 = *(char ***)(lVar9 + 0x18);
      if (local_50 == (char **)0x0) goto LAB_00d2391c;
LAB_00d235a0:
      FUN_00ef4498(&local_50,local_50,2);
      if (*param_3 != 0) {
LAB_00d235b4:
        FUN_00ef1b74(param_3);
      }
      *param_3 = (long)local_50;
      if (local_50 != (char **)0x0) {
        FUN_00ef4ba0(&local_50,local_50,param_3);
      }
    }
  }
  else {
    lVar9 = local_d8[5];
    lVar11 = local_d8[4];
    param_3[1] = lVar9;
    param_3[2] = lVar11;
    if (lVar11 != lVar9 + 0x28) {
      if (lVar11 == 0) {
LAB_00d238d4:
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xd238e0);
        (*pcVar3)();
      }
      local_50 = *(char ***)(lVar11 + 0x18);
      if (local_50 != (char **)0x0) goto LAB_00d235a0;
LAB_00d2391c:
      if (*param_3 != 0) goto LAB_00d235b4;
    }
  }
  local_40 = (char *)CONCAT62(local_40._2_6_,0x100);
  local_50 = (char **)0x12a94a8;
  local_40 = (char *)CONCAT71(local_40._1_7_,3);
  plVar14 = (long *)FUN_00d1eddc(param_3,**(undefined8 **)(*plVar14 + 0x10),plVar14,&local_d8,1,
                                 &local_50);
  if (*(char *)(*plVar14 + 8) == '\r') {
    local_40 = (char *)CONCAT62(local_40._2_6_,0x100);
    local_50 = (char **)0x12a94b8;
    local_88 = (char *)((ulong)local_88 & 0xffffffff00000000);
    local_40 = (char *)CONCAT71(local_40._1_7_,3);
    lVar11 = FUN_00d229b4(param_3,plVar14,&local_88,1,&local_50);
    local_88 = (char *)CONCAT44(local_88._4_4_,1);
    local_40 = (char *)CONCAT62(local_40._2_6_,0x100);
    local_50 = (char **)0x12a94c0;
    local_40 = (char *)CONCAT71(local_40._1_7_,3);
    lVar9 = FUN_00d229b4(param_3,plVar14,&local_88,1,&local_50);
  }
  else {
    uVar6 = FUN_00f04f3c(param_3[3]);
    lVar9 = FUN_00e9566c(uVar6,0,0);
    local_77 = 1;
    local_78 = 3;
    local_88 = "sinpi";
    if ((*(byte *)(plVar14 + 2) < 0x11) && (*(byte *)(lVar9 + 0x10) < 0x11)) {
      lVar11 = FUN_00e9baa4(plVar14,lVar9,0);
    }
    else {
      local_40 = (char *)CONCAT62(local_40._2_6_,0x101);
      lVar11 = FUN_00f0bbf8(0x38,2);
      FUN_00ed3584(lVar11,plVar14,lVar9,&local_50,0);
      plVar16 = (long *)param_3[2];
      if (param_3[1] != 0) {
        FUN_00e7cee0(param_3[1] + 0x28,lVar11);
        lVar9 = *plVar16;
        *(long *)(lVar11 + 0x18) = lVar9;
        *(long **)(lVar11 + 0x20) = plVar16;
        *(long *)(lVar9 + 8) = lVar11 + 0x18;
        *plVar16 = lVar11 + 0x18;
      }
      FUN_00f115ec(lVar11,&local_88,1);
      FUN_003b8320(param_3,lVar11);
    }
    uVar6 = FUN_00f04f3c(param_3[3]);
    lVar8 = FUN_00e9566c(uVar6,1,0);
    local_77 = 1;
    local_88 = "cospi";
    local_78 = 3;
    if ((*(byte *)(plVar14 + 2) < 0x11) && (*(byte *)(lVar8 + 0x10) < 0x11)) {
      lVar9 = FUN_00e9baa4(plVar14,lVar8,0);
    }
    else {
      local_40 = (char *)CONCAT62(local_40._2_6_,0x101);
      lVar9 = FUN_00f0bbf8(0x38,2);
      FUN_00ed3584(lVar9,plVar14,lVar8,&local_50,0);
      plVar16 = (long *)param_3[2];
      if (param_3[1] != 0) {
        FUN_00e7cee0(param_3[1] + 0x28,lVar9);
        lVar8 = *plVar16;
        *(long *)(lVar9 + 0x18) = lVar8;
        *(long **)(lVar9 + 0x20) = plVar16;
        *(long *)(lVar8 + 8) = lVar9 + 0x18;
        *plVar16 = lVar9 + 0x18;
      }
      FUN_00f115ec(lVar9,&local_88,1);
      FUN_003b8320(param_3,lVar9);
    }
  }
  if ((allocator *)(local_70 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar10 = (int *)(local_70 + -8);
    do {
      iVar2 = *piVar10;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar4) {
        *piVar10 = iVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_70 + -0x18));
    }
  }
  puVar1 = local_d0 + local_c8;
  for (puVar12 = local_d0; puVar12 != puVar1; puVar12 = puVar12 + 1) {
    (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),*puVar12,lVar11);
  }
  puVar1 = local_b8 + local_b0;
  for (puVar12 = local_b8; puVar12 != puVar1; puVar12 = puVar12 + 1) {
    (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),*puVar12,lVar9);
  }
  puVar1 = local_a0 + local_98;
  puVar12 = local_a0;
  if (local_a0 != puVar1) {
    do {
      puVar13 = puVar12 + 1;
      (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),*puVar12,plVar14);
      puVar12 = puVar13;
    } while (puVar1 != puVar13);
  }
LAB_00d2386c:
  if (local_a0 != &uStack_90) {
    free(local_a0);
  }
  if (local_b8 != &uStack_a8) {
    free(local_b8);
  }
  if (local_d0 == &uStack_c0) {
    return 0;
  }
  free(local_d0);
  return 0;
}

