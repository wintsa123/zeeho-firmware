// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00c61a28
// address: 0xc61a28
// body: available
// range: 0xc61a28-0xc62033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_00c61a28(long param_1,long *param_2,long param_3,long *param_4)

{
  byte bVar1;
  ushort uVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  long lVar18;
  long lVar19;
  undefined8 *local_70;
  undefined8 **local_68;
  long local_60;
  long local_58;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  undefined8 **local_18;
  long *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  if (((*(ushort *)((long)param_2 + 0x12) & 0x7fff) == 0x21) && (*(char *)(*param_2 + 8) == '\x10'))
  {
    uVar13 = *(uint *)(param_4 + 1);
    if (uVar13 < 0x41) {
      bVar4 = *param_4 == 0;
    }
    else {
      uVar7 = FUN_00fd9f6c(param_4);
      bVar4 = uVar13 == uVar7;
    }
    if ((bVar4) && (cVar5 = FUN_009be04c(&local_18,*(undefined8 *)(param_3 + -0x18)), cVar5 != '\0')
       ) {
      uVar11 = *(undefined8 *)(param_3 + -0x30);
      lVar8 = *param_2;
      local_8 = 1;
      local_7 = 1;
      plVar9 = (long *)FUN_00f0bbf8(0x38,1);
      FUN_00ed521c(plVar9,uVar11,lVar8,&local_18,0);
      return plVar9;
    }
  }
  local_18 = &local_70;
  cVar5 = FUN_00c15e98(&local_18,*(undefined8 *)(param_3 + -0x18));
  if (cVar5 == '\0') {
    return (long *)0x0;
  }
  if (*(long *)(param_3 + 8) == 0) {
    return (long *)0x0;
  }
  if (*(long *)(*(long *)(param_3 + 8) + 8) != 0) {
    return (long *)0x0;
  }
  lVar8 = *(long *)(param_3 + -0x30);
  if ((*(long *)(lVar8 + 8) == 0) || (*(long *)(*(long *)(lVar8 + 8) + 8) != 0)) {
LAB_00c61aa4:
    puVar16 = local_70;
  }
  else {
    bVar1 = *(byte *)(lVar8 + 0x10);
    if (bVar1 < 0x18) {
      if (bVar1 != 5) goto LAB_00c61aa4;
      uVar13 = (uint)*(ushort *)(lVar8 + 0x12);
    }
    else {
      uVar13 = bVar1 - 0x18;
    }
    if ((uVar13 != 0x25) || (puVar10 = (undefined8 *)FUN_00c57390(), puVar10 == (undefined8 *)0x0))
    goto LAB_00c61aa4;
    if ((*(ushort *)((long)param_2 + 0x12) & 0xffff7fff) - 0x20 < 2) {
LAB_00c61bf4:
      if (*(char *)(*param_2 + 8) != '\x10') {
        uVar17 = *puVar10;
        uVar6 = FUN_00f04d88(uVar17);
        FUN_00fda5a0(&local_18,param_4,uVar6);
        uVar11 = FUN_00e9919c(uVar17,&local_18);
        if (0x40 < (uint)local_10) {
          FUN_00c572f0(&local_18);
        }
        FUN_00fda5a0(&local_18,local_70,uVar6);
        uVar17 = FUN_00e9919c(uVar17,&local_18);
        if (0x40 < (uint)local_10) {
          FUN_00c572f0(&local_18);
        }
        uVar15 = *(undefined8 *)(param_1 + 0x10);
        local_30 = FUN_00f0c9c8(param_3);
        local_7 = 1;
        local_8 = 5;
        local_18 = (undefined8 **)local_30;
        uVar17 = FUN_00c2b224(uVar15,puVar10,uVar17,&local_18);
        uVar2 = *(ushort *)((long)param_2 + 0x12);
        local_8 = 1;
        local_7 = 1;
        plVar9 = (long *)FUN_00f0bbf8(0x38,2);
        FUN_00c4d84c(plVar9,uVar2 & 0x7fff,uVar17,uVar11,&local_18);
        return plVar9;
      }
      goto LAB_00c61aa4;
    }
    cVar5 = FUN_007c4658(param_4,(int)param_4[1] + -1);
    puVar16 = local_70;
    if (cVar5 != '\0') goto LAB_00c61aa4;
    cVar5 = FUN_007c4658(local_70,*(int *)(local_70 + 1) + -1);
    if (cVar5 == '\0') goto LAB_00c61bf4;
  }
  plVar9 = (long *)FUN_00c61420(param_1,param_2,param_3,param_4,puVar16);
  if (plVar9 != (long *)0x0) {
    return plVar9;
  }
  cVar5 = FUN_00ed6310(*(ushort *)((long)param_2 + 0x12) & 0x7fff);
  if (cVar5 != '\0') {
    return (long *)0x0;
  }
  uVar13 = *(uint *)(param_4 + 1);
  if (uVar13 < 0x41) {
    bVar4 = *param_4 == 0;
  }
  else {
    uVar7 = FUN_00fd9f6c(param_4);
    bVar4 = uVar13 == uVar7;
  }
  if (!bVar4) {
    return (long *)0x0;
  }
  lVar8 = *(long *)(*(long *)(param_3 + -0x30) + 8);
  if (lVar8 == 0) {
    return (long *)0x0;
  }
  if (*(long *)(lVar8 + 8) != 0) {
    return (long *)0x0;
  }
  cVar5 = FUN_009be04c(&local_18,*(undefined8 *)(param_3 + -0x18));
  if (cVar5 == '\0') {
    return (long *)0x0;
  }
  lVar18 = *(long *)(param_3 + -0x30);
  local_30._0_8_ = &local_58;
  local_30._8_8_ = &local_68;
  lVar8 = *(long *)(param_3 + -0x18);
  cVar5 = FUN_00c2f7dc(local_30,lVar18);
  if (cVar5 == '\0') {
    return (long *)0x0;
  }
  local_10 = &local_60;
  local_18 = local_68;
  cVar5 = FUN_00c5ae60(&local_18,local_58);
  if (cVar5 == '\0') {
    return (long *)0x0;
  }
  if (*(long *)(param_3 + 8) == 0) {
    cVar5 = false;
  }
  else {
    cVar5 = *(long *)(*(long *)(param_3 + 8) + 8) == 0;
  }
  if ((*(long *)(lVar18 + 8) != 0) && (*(long *)(*(long *)(lVar18 + 8) + 8) == 0)) {
    cVar5 = cVar5 + '\x01';
  }
  if ((*(long *)(local_58 + 8) == 0) || (*(long *)(*(long *)(local_58 + 8) + 8) != 0)) {
    if (0x10 < *(byte *)(local_60 + 0x10)) {
      return (long *)0x0;
    }
    if (cVar5 == '\0') {
      return (long *)0x0;
    }
  }
  else if (0x10 < *(byte *)(local_60 + 0x10)) {
    if (cVar5 != '\x02') {
      return (long *)0x0;
    }
    lVar19 = *(long *)(param_1 + 0x10);
    local_50 = FUN_00f0c9c8();
    local_20 = 5;
    local_30._0_8_ = local_50;
    local_1f = 1;
    if ((*(byte *)(lVar8 + 0x10) < 0x11) && (*(byte *)(local_60 + 0x10) < 0x11)) {
      lVar14 = FUN_00e9b144(lVar8,local_60,1,0);
      lVar12 = FUN_00d82e4c(lVar14,*(undefined8 *)(lVar19 + 0x60),0);
      if (lVar12 == 0) {
        lVar12 = lVar14;
      }
    }
    else {
      local_8 = 1;
      local_7 = 1;
      lVar12 = FUN_00ed403c(0x18,lVar8,local_60,&local_18,0);
      plVar9 = *(long **)(lVar19 + 0x10);
      if (*(long *)(lVar19 + 8) != 0) {
        FUN_00e7cee0(*(long *)(lVar19 + 8) + 0x28,lVar12);
        if (lVar12 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0xc62034);
          _DAT_00000008 = plVar9;
          (*pcVar3)();
        }
        lVar14 = *plVar9;
        *(long **)(lVar12 + 0x20) = plVar9;
        *(long *)(lVar12 + 0x18) = lVar14;
        *(long *)(lVar14 + 8) = lVar12 + 0x18;
        *plVar9 = lVar12 + 0x18;
      }
      FUN_00f115ec(lVar12,local_30,1);
      FUN_00c12a00(lVar19 + 0x40,lVar12);
      FUN_003b8320(lVar19,lVar12);
      FUN_00ecde84(lVar12,1);
    }
    local_40 = FUN_00f0c9c8(lVar18);
    local_7 = 1;
    local_18 = (undefined8 **)local_40;
    local_8 = 5;
    lVar8 = FUN_00c2b0c0(lVar19,lVar12,lVar8,&local_18);
    goto LAB_00c61e78;
  }
  uVar11 = FUN_00e9b144(lVar8,local_60,1,0);
  lVar8 = FUN_00e9b2cc(uVar11,lVar8);
LAB_00c61e78:
  if (lVar8 == 0) {
    return (long *)0x0;
  }
  uVar11 = *(undefined8 *)(param_1 + 0x10);
  local_30 = FUN_00f0c9c8(param_3);
  local_8 = 5;
  local_7 = 1;
  local_18 = (undefined8 **)local_30;
  uVar11 = FUN_00c2b224(uVar11,local_68,lVar8,&local_18);
  FUN_00780f44(param_2 + -6,uVar11);
  return param_2;
}

