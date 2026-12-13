// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c00884
// address: 0xc00884
// body: available
// range: 0xc00884-0xc01467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00c00884(long param_1,undefined8 param_2,long *param_3,ulong *param_4,long param_5,
                   undefined8 *param_6)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  ulong *puVar7;
  uint uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  undefined1 auVar14 [12];
  long *local_170;
  ulong **local_158;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  long *local_118;
  ulong *local_110;
  uint local_108;
  char *local_100 [2];
  undefined1 local_f0;
  undefined1 local_ef;
  char *local_e8;
  uint local_e0;
  undefined4 uStack_dc;
  byte local_d8;
  undefined7 uStack_d7;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  long *local_b8;
  uint local_b0;
  undefined1 local_a8;
  undefined1 local_a7;
  char *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  long *local_88;
  uint local_80;
  undefined1 local_78;
  undefined1 local_77;
  undefined1 *local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 auStack_60 [32];
  undefined1 *local_40;
  undefined1 *local_38;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  undefined1 auStack_20 [32];
  
  local_40 = auStack_20;
  local_30 = 4;
  local_2c = 0;
  local_28 = 0;
  local_38 = local_40;
  plVar4 = (long *)FUN_005deaf0(&local_40,param_3);
  if (local_40 == local_38) {
    plVar13 = (long *)(local_40 + (ulong)local_2c * 8);
  }
  else {
    plVar13 = (long *)(local_38 + (ulong)local_30 * 8);
  }
  if (plVar4 != plVar13) {
    lVar9 = *plVar4;
    while ((lVar9 + 2U < 2 && (plVar4 = plVar4 + 1, plVar4 != plVar13))) {
      lVar9 = *plVar4;
    }
  }
  local_108 = (uint)param_4[1];
  local_70 = auStack_60;
  local_68 = 0;
  local_64 = 4;
  if (local_108 < 0x41) {
    local_110 = (ulong *)0x0;
    FUN_00620e88();
  }
  else {
    FUN_00fd8a88(&local_110,0,0);
  }
  local_158 = &local_110;
  local_170 = (long *)0x0;
  plVar13 = (long *)0x0;
  uVar10 = **(undefined8 **)(param_5 + 0x10);
  plVar4 = (long *)0x0;
LAB_00c0099c:
  bVar1 = *(byte *)(param_3 + 2);
  if (bVar1 < 0x18) {
    if ((bVar1 == 5) && (*(short *)((long)param_3 + 0x12) == 0x21)) goto LAB_00c00b98;
  }
  else if (bVar1 == 0x39) {
LAB_00c00b98:
    local_80 = (uint)param_4[1];
    if (local_80 < 0x41) {
      local_88 = (long *)0x0;
      cVar2 = FUN_00eff770(param_3,param_2,&local_88);
    }
    else {
      FUN_00fd8a88(&local_88,0,0);
      cVar2 = FUN_00eff770(param_3,param_2,&local_88);
    }
    if (cVar2 == '\0') goto LAB_00c00bd0;
    FUN_00fd8f54(param_4,&local_88);
    if ((*(byte *)((long)param_3 + 0x17) >> 6 & 1) == 0) {
      param_3 = param_3 + ((ulong)*(uint *)((long)param_3 + 0x14) & 0xfffffff) * -3;
      goto switchD_00c00e3c_caseD_e;
    }
    param_3 = *(long **)param_3[-1];
    auVar14 = FUN_005deaf0(&local_40,param_3);
    if (local_40 != local_38) goto LAB_00c00ed0;
    goto LAB_00c00fd8;
  }
LAB_00c009b0:
  local_e0 = (uint)param_4[1];
  if (0x40 < local_e0) goto LAB_00c00bfc;
LAB_00c009c4:
  local_68 = 0;
  local_e8 = (char *)*param_4;
LAB_00c009cc:
  lVar11 = *param_3;
  local_c0 = param_6[2];
  local_d0 = *param_6;
  uStack_c8 = param_6[1];
  lVar9 = FUN_00f09ad4(*(undefined8 *)(param_1 + 0x18),*(uint *)(lVar11 + 8) >> 8);
  if ((lVar11 == lVar9) && (cVar2 = FUN_00f04408(uVar10,8), cVar2 != '\0')) {
LAB_00c00a3c:
    if ((0x40 < local_e0) && (plVar12 = (long *)0x0, local_e8 != (char *)0x0)) {
      operator_delete__(local_e8);
      goto LAB_00c00a58;
    }
LAB_00c00fac:
    plVar12 = plVar4;
  }
  else {
    lVar9 = *(long *)(lVar11 + 0x18);
    bVar1 = *(byte *)(lVar9 + 8);
    if (((5 < (byte)(bVar1 - 1)) &&
        ((bVar1 != 0xf && (uVar8 = (uint)bVar1, (uVar8 & 0xfffffffd) != 9)))) &&
       (((1 < uVar8 - 0xd && (uVar8 != 0x10)) || (cVar2 = FUN_00f05638(lVar9,0), cVar2 == '\0'))))
    goto LAB_00c00a3c;
    uVar8 = local_e0;
    uVar5 = FUN_0074a0f0(param_2,lVar9);
    local_b0 = uVar8;
    if (uVar8 < 0x41) {
      local_b8 = (long *)(uVar5 & 0xffffffffffffffffU >> (-uVar8 & 0x3f));
LAB_00c00f88:
      if (local_b8 == (long *)0x0) goto LAB_00c00a3c;
LAB_00c00c90:
      FUN_00fdb0d0(&local_a0,&local_e8,&local_b8);
      FUN_00fdd888(&local_88,&local_a0,&local_b8);
      FUN_00fd90d4(&local_e8,&local_88);
      if ((0x40 < local_80) && (local_88 != (long *)0x0)) {
        operator_delete__(local_88);
      }
      local_88 = (long *)FUN_00e954ac(*(undefined8 *)(param_1 + 0x18),&local_a0);
      FUN_00771b00(&local_70,&local_88);
      local_130 = local_c0;
      local_140 = local_d0;
      uStack_138 = uStack_c8;
      plVar12 = (long *)FUN_00c00288(param_1,param_2,param_3,lVar9,&local_e8,uVar10,&local_70,
                                     &local_140);
      if ((0x40 < (uint)local_98) && (local_a0 != (char *)0x0)) {
        operator_delete__(local_a0);
      }
      if (0x40 < local_b0) goto LAB_00c00d6c;
    }
    else {
      FUN_00fd8a88(&local_b8,uVar5,0);
      uVar8 = local_b0;
      if (local_b0 < 0x41) goto LAB_00c00f88;
      iVar3 = FUN_00fd9f6c(&local_b8);
      if ((0x40 < uVar8 - iVar3) || (*local_b8 != 0)) goto LAB_00c00c90;
      plVar12 = (long *)0x0;
LAB_00c00d6c:
      if (local_b8 != (long *)0x0) {
        operator_delete__(local_b8);
      }
    }
    if ((0x40 < local_e0) && (local_e8 != (char *)0x0)) {
      operator_delete__(local_e8);
    }
LAB_00c00a58:
    if (plVar12 == (long *)0x0) goto LAB_00c00fac;
    if (((plVar4 != plVar13) && (plVar4 != (long *)0x0)) && (0x17 < *(byte *)(plVar4 + 2))) {
      FUN_00ecdbac(plVar4);
    }
    if (param_5 == *plVar12) goto LAB_00c00b1c;
    plVar13 = param_3;
  }
  cVar2 = FUN_00f04408(*param_3,8);
  if (cVar2 != '\0') {
    local_170 = param_3;
    if ((local_108 < 0x41) && (uVar8 = (uint)param_4[1], uVar8 < 0x41)) {
      local_110 = (ulong *)(0xffffffffffffffffU >> (-uVar8 & 0x3f) & *param_4);
      local_108 = uVar8;
    }
    else {
      FUN_00fd8db0(local_158,param_4);
    }
  }
  bVar1 = *(byte *)(param_3 + 2);
  if (bVar1 < 0x18) {
    if (bVar1 == 5) {
      if (*(short *)((long)param_3 + 0x12) == 0x30) goto LAB_00c00da0;
    }
    else if (bVar1 == 1) {
      switch(*(byte *)(param_3 + 4) & 0xf) {
      default:
        param_3 = (long *)param_3[-3];
        auVar14 = FUN_005deaf0(&local_40,param_3);
        if (local_40 == local_38) goto LAB_00c00e60;
        goto LAB_00c00ddc;
      case 2:
      case 4:
      case 9:
      case 10:
        break;
      case 0xe:
        goto switchD_00c00e3c_caseD_e;
      }
    }
    goto switchD_00c00e3c_caseD_2;
  }
  if (bVar1 != 0x48) goto switchD_00c00e3c_caseD_2;
LAB_00c00da0:
  if ((*(byte *)((long)param_3 + 0x17) >> 6 & 1) == 0) {
    param_3 = param_3 + ((ulong)*(uint *)((long)param_3 + 0x14) & 0xfffffff) * -3;
  }
  else {
    param_3 = (long *)param_3[-1];
  }
  param_3 = (long *)*param_3;
  auVar14 = FUN_005deaf0(&local_40,param_3);
  if (local_40 == local_38) {
LAB_00c00e60:
    plVar4 = (long *)(local_40 + (ulong)local_2c * 8);
  }
  else {
LAB_00c00ddc:
    plVar4 = (long *)(local_38 + (ulong)local_30 * 8);
  }
  plVar6 = auVar14._0_8_;
  if ((plVar6 == plVar4) || (1 < *plVar6 + 2U)) goto LAB_00c00dfc;
  goto LAB_00c01004;
switchD_00c00e3c_caseD_e:
  param_3 = (long *)*param_3;
  auVar14 = FUN_005deaf0(&local_40,param_3);
  if (local_40 == local_38) {
LAB_00c00fd8:
    plVar12 = (long *)(local_40 + (ulong)local_2c * 8);
  }
  else {
LAB_00c00ed0:
    plVar12 = (long *)(local_38 + (ulong)local_30 * 8);
  }
  plVar6 = auVar14._0_8_;
  if (plVar6 != plVar12) {
    lVar9 = *plVar6;
    while ((lVar9 + 2U < 2 && (plVar6 = plVar6 + 1, plVar6 != plVar12))) {
      lVar9 = *plVar6;
    }
  }
  if ((auVar14._8_4_ & 0xff) != 0) {
    if ((0x40 < local_80) && (local_88 != (long *)0x0)) {
      operator_delete__(local_88);
    }
    goto LAB_00c0099c;
  }
LAB_00c00bd0:
  if ((local_80 < 0x41) || (local_88 == (long *)0x0)) goto LAB_00c009b0;
  operator_delete__(local_88);
  local_e0 = (uint)param_4[1];
  if (local_e0 < 0x41) goto LAB_00c009c4;
LAB_00c00bfc:
  local_68 = 0;
  FUN_00fd8bd8(&local_e8,param_4);
  goto LAB_00c009cc;
  while (*plVar6 + 2U < 2) {
LAB_00c01004:
    plVar6 = plVar6 + 1;
    if (plVar6 == plVar4) break;
  }
LAB_00c00dfc:
  if ((auVar14._8_4_ & 0xff) == 0) goto switchD_00c00e3c_caseD_2;
  plVar4 = plVar12;
  goto LAB_00c0099c;
switchD_00c00e3c_caseD_2:
  if (plVar12 != (long *)0x0) goto LAB_00c00ab8;
  if (local_170 == (long *)0x0) {
    lVar9 = param_5;
    if (*(char *)(param_5 + 8) == '\x10') {
      lVar9 = **(long **)(param_5 + 0x10);
    }
    uVar10 = FUN_00f09ad4(*(undefined8 *)(param_1 + 0x18),*(uint *)(lVar9 + 8) >> 8);
    local_a0 = "sroa_raw_cast";
    local_90 = CONCAT62(local_90._2_6_,0x100);
    local_90 = CONCAT71(local_90._1_7_,3);
    FUN_00711e40(&local_88,param_6,&local_a0);
    local_170 = (long *)FUN_00bfcff0(param_1,0x30,param_3,uVar10,&local_88);
    if ((0x40 < local_108) || (uVar8 = (uint)param_4[1], 0x40 < uVar8)) {
      FUN_00fd8db0(local_158,param_4);
      goto LAB_00c010e8;
    }
    local_110 = (ulong *)(0xffffffffffffffffU >> (-uVar8 & 0x3f) & *param_4);
    local_108 = uVar8;
LAB_00c0125c:
    puVar7 = local_110;
LAB_00c0110c:
    if (puVar7 == (ulong *)0x0) {
      plVar12 = local_170;
      goto LAB_00c00ab8;
    }
  }
  else {
LAB_00c010e8:
    uVar8 = local_108;
    if (local_108 < 0x41) goto LAB_00c0125c;
    iVar3 = FUN_00fd9f6c(local_158);
    if (uVar8 - iVar3 < 0x41) {
      puVar7 = (ulong *)*local_110;
      goto LAB_00c0110c;
    }
  }
  lVar9 = FUN_00f04f24(*(undefined8 *)(param_1 + 0x18));
  plVar4 = (long *)FUN_00e954ac(*(undefined8 *)(param_1 + 0x18),local_158);
  local_100[0] = "sroa_raw_idx";
  local_ef = 1;
  local_f0 = 3;
  FUN_00711e40(&local_e8,param_6,local_100);
  local_118 = plVar4;
  if ((*(byte *)(local_170 + 2) < 0x11) && (*(byte *)(plVar4 + 2) < 0x11)) {
    local_a0._0_5_ = (uint5)(uint)local_a0;
    local_88 = plVar4;
    plVar12 = (long *)FUN_00e9b3a8(lVar9,local_170,&local_88,1,1,&local_a0,0);
    goto LAB_00c00ab8;
  }
  local_a8 = 1;
  local_a7 = 1;
  if (lVar9 == 0) {
    lVar9 = *local_170;
    if (*(char *)(lVar9 + 8) == '\x10') {
      lVar9 = **(long **)(lVar9 + 0x10);
    }
    lVar9 = *(long *)(lVar9 + 0x18);
  }
  plVar12 = (long *)FUN_00f0bbf8(0x48,2);
  uVar10 = FUN_00ed321c(lVar9,&local_118,1);
  lVar11 = *local_170;
  if (*(char *)(lVar11 + 8) == '\x10') {
    lVar11 = **(long **)(lVar11 + 0x10);
  }
  uVar10 = FUN_00f09308(uVar10,*(uint *)(lVar11 + 8) >> 8);
  lVar11 = *local_170;
  if ((*(char *)(lVar11 + 8) == '\x10') || (lVar11 = *local_118, *(char *)(lVar11 + 8) == '\x10')) {
    uVar10 = FUN_00f08c08(uVar10,*(undefined4 *)(lVar11 + 0x20));
  }
  FUN_00ecda34(plVar12,uVar10,0x21,plVar12 + -6,2,0);
  plVar12[7] = lVar9;
  lVar9 = FUN_00ed321c(lVar9,&local_118,1);
  plVar12[8] = lVar9;
  FUN_00ed2fec(plVar12,local_170,&local_118,1,&local_b8);
  FUN_00ed3554(plVar12,1);
  lVar9 = *(long *)(param_1 + 8);
  plVar4 = *(long **)(param_1 + 0x10);
  if (local_d8 < 2) {
    local_90 = CONCAT71(uStack_d7,local_d8);
    local_98 = CONCAT44(uStack_dc,local_e0);
    local_a0 = local_e8;
    if (lVar9 != 0) {
      FUN_00e7cee0(lVar9 + 0x28,plVar12);
      goto LAB_00c01398;
    }
  }
  else {
    local_88 = (long *)(param_1 + 0x40);
    local_78 = 4;
    local_77 = 1;
    FUN_00711e40(&local_a0,&local_88,&local_e8);
    if (lVar9 != 0) {
      FUN_00e7cee0(lVar9 + 0x28,plVar12);
LAB_00c01398:
      lVar9 = *plVar4;
      plVar12[4] = (long)plVar4;
      plVar12[3] = lVar9;
      *(long **)(lVar9 + 8) = plVar12 + 3;
      *plVar4 = (long)(plVar12 + 3);
    }
  }
  FUN_00f115ec(plVar12,&local_a0,1);
  FUN_003b8320(param_1,plVar12);
LAB_00c00ab8:
  if (param_5 != *plVar12) {
    local_b8 = (long *)0x12a57a8;
    local_a8 = 3;
    local_a7 = 1;
    FUN_00711e40(&local_a0,param_6,&local_b8);
    if (param_5 != *plVar12) {
      if (*(byte *)(plVar12 + 2) < 0x11) {
        plVar12 = (long *)FUN_00e9ae64(plVar12,param_5);
      }
      else {
        local_78 = 1;
        local_77 = 1;
        plVar12 = (long *)FUN_00ed5a9c(plVar12,param_5,&local_88,0);
        FUN_00bfb708(param_1 + 0x40,plVar12,&local_a0,*(undefined8 *)(param_1 + 8),
                     *(undefined8 *)(param_1 + 0x10));
        FUN_003b8320(param_1,plVar12);
      }
    }
  }
LAB_00c00b1c:
  if ((0x40 < local_108) && (local_110 != (ulong *)0x0)) {
    operator_delete__(local_110);
  }
  if (local_70 != auStack_60) {
    free(local_70);
  }
  if (local_40 != local_38) {
    free(local_38);
  }
  return plVar12;
}

