// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c28800
// address: 0xc28800
// body: available
// range: 0xc28800-0xc28ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c28800(long param_1,undefined8 *param_2)

{
  byte bVar1;
  ulong **ppuVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong *puVar14;
  undefined8 uVar15;
  ulong *local_60;
  undefined8 local_58;
  ulong *local_50;
  ulong **local_48;
  ulong **local_40;
  ulong ***local_38;
  ulong **local_30;
  ulong ***local_28;
  undefined1 local_20;
  undefined1 local_1f;
  ulong **local_18;
  ulong ***local_10;
  ulong ***local_8;
  
  puVar12 = (undefined8 *)param_2[-3];
  lVar13 = param_2[-6];
  if (0x10 < *(byte *)(puVar12 + 2)) {
    return 0;
  }
  lVar8 = FUN_00c18058();
  if (lVar8 != 0) {
    return lVar8;
  }
  local_10 = (ulong ***)&local_58;
  local_18 = &local_60;
  if (((*(long *)(lVar13 + 8) != 0) && (*(long *)(*(long *)(lVar13 + 8) + 8) == 0)) &&
     (cVar4 = FUN_00c237fc(&local_18,lVar13), cVar4 != '\0')) {
    cVar4 = FUN_00802a30(&local_30,puVar12);
    if (cVar4 != '\0') {
      local_20 = 1;
      local_1f = 1;
      uVar15 = FUN_00c21a94(*(undefined8 *)(param_1 + 0x10),local_58,&local_30);
      local_8 = (ulong ***)CONCAT62(local_8._2_6_,0x101);
      lVar13 = FUN_00ed403c(0xc,uVar15,local_60,&local_18,0);
      return lVar13;
    }
  }
  bVar1 = *(byte *)(lVar13 + 0x10);
  if (bVar1 < 0x18) {
    if (bVar1 == 5) {
      uVar5 = (uint)*(ushort *)(lVar13 + 0x12);
      goto LAB_00c28994;
    }
  }
  else {
    uVar5 = bVar1 - 0x18;
LAB_00c28994:
    if (uVar5 == 0x26) {
      if ((*(byte *)(lVar13 + 0x17) >> 6 & 1) == 0) {
        puVar9 = (undefined8 *)(lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        puVar9 = *(undefined8 **)(lVar13 + -8);
      }
      puVar14 = (ulong *)*puVar9;
      if (puVar14 != (ulong *)0x0) {
        local_60 = puVar14;
        iVar6 = FUN_00f04d88(*puVar14);
        if (iVar6 == 1) {
          uVar15 = FUN_00e985c8(*puVar12,1,0);
          puVar9 = (undefined8 *)FUN_00e9b090(puVar12,uVar15,0,0);
          local_8 = (ulong ***)CONCAT62(local_8._2_6_,0x101);
          lVar13 = FUN_00f0bbf8(0x38,3);
          FUN_00ecda34(lVar13,*puVar9,0x38,lVar13 + -0x48,3,0);
          FUN_00780f44(lVar13 + -0x48,puVar14);
          FUN_00780f44(lVar13 + -0x30,puVar9);
          FUN_00780f44(lVar13 + -0x18,puVar12);
          FUN_00f115ec(lVar13,&local_18,1);
          return lVar13;
        }
      }
    }
  }
  local_18 = &local_60;
  cVar4 = FUN_00c2440c(&local_18,lVar13);
  if (cVar4 != '\0') {
    uVar15 = FUN_00c2113c(puVar12);
    local_8 = (ulong ***)CONCAT62(local_8._2_6_,0x101);
    lVar13 = FUN_00ed403c(0xe,uVar15,local_60,&local_18,0);
    return lVar13;
  }
  local_18 = &local_50;
  cVar4 = FUN_00c15e98(&local_18,puVar12);
  if (cVar4 == '\0') {
    return 0;
  }
  cVar4 = FUN_00846f50(local_50);
  if (cVar4 != '\0') {
    cVar4 = FUN_00ecdef4(param_2);
    if ((cVar4 == '\0') && (cVar4 = FUN_00ecdee8(param_2), cVar4 == '\0')) {
      local_8 = (ulong ***)CONCAT62(local_8._2_6_,0x101);
      lVar13 = FUN_00ed403c(0x1d,lVar13,puVar12,&local_18,0);
      return lVar13;
    }
    local_8 = (ulong ***)CONCAT62(local_8._2_6_,0x101);
    lVar13 = FUN_00ed403c(0x1c,lVar13,puVar12,&local_18,0);
    return lVar13;
  }
  uVar15 = *param_2;
  bVar1 = *(byte *)(lVar13 + 0x10);
  local_30 = &local_60;
  local_28 = &local_48;
  if (bVar1 < 0x18) {
    if (bVar1 == 5) {
      uVar5 = (uint)*(ushort *)(lVar13 + 0x12);
      goto LAB_00c28c28;
    }
  }
  else {
    uVar5 = bVar1 - 0x18;
LAB_00c28c28:
    if (uVar5 == 0x26) {
      if ((*(byte *)(lVar13 + 0x17) >> 6 & 1) == 0) {
        puVar12 = (undefined8 *)(lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        puVar12 = *(undefined8 **)(lVar13 + -8);
      }
      cVar4 = FUN_00c25184(&local_30,*puVar12);
      ppuVar2 = local_48;
      if ((cVar4 != '\0') && (cVar4 = FUN_00846f50(local_48), cVar4 != '\0')) {
        uVar7 = FUN_00f04d88(uVar15);
        FUN_00fda408(&local_18,ppuVar2,uVar7);
        if ((uint)local_10 < 0x41) {
          cVar4 = local_18 == (ulong **)*local_50;
        }
        else {
          cVar4 = FUN_00fd9568(&local_18);
          if (local_18 != (ulong **)0x0) {
            operator_delete__(local_18);
          }
        }
        if (cVar4 != '\0') {
          local_8 = (ulong ***)CONCAT62(local_8._2_6_,0x101);
          lVar13 = FUN_00ed54bc(0x27,local_60,uVar15,&local_18,0);
          return lVar13;
        }
      }
    }
  }
  local_40 = &local_60;
  local_38 = &local_48;
  cVar4 = FUN_00c2876c(&local_40,lVar13);
  puVar14 = local_50;
  if (cVar4 != '\0') {
    uVar5 = (uint)local_50[1] - 1;
    if ((uint)local_50[1] < 0x41) {
      uVar11 = *local_50;
    }
    else {
      uVar11 = *(ulong *)(*local_50 + (ulong)(uVar5 >> 6) * 8);
    }
    if ((uVar11 & 1L << (ulong)(uVar5 & 0x3f)) != 0) {
      FUN_00fda408(&local_30,local_48);
      FUN_00868a08(&local_18,&local_30);
      iVar6 = FUN_00fd9610(puVar14,&local_18);
      if ((0x40 < (uint)local_10) && (local_18 != (ulong **)0x0)) {
        operator_delete__(local_18);
      }
      if ((0x40 < (uint)local_28) && (local_30 != (ulong **)0x0)) {
        operator_delete__(local_30);
      }
      if (-1 < iVar6) {
        uVar11 = *local_60;
        FUN_00fda330(&local_30,local_50,*(undefined4 *)(local_48 + 1));
        FUN_00fd8f54(&local_30,local_48);
        local_10 = (ulong ***)CONCAT44(local_10._4_4_,(uint)local_28);
        local_18 = local_30;
        local_28 = (ulong ***)((ulong)local_28 & 0xffffffff00000000);
        uVar10 = FUN_00e9919c(uVar11,&local_18);
        if ((0x40 < (uint)local_10) && (local_18 != (ulong **)0x0)) {
          operator_delete__(local_18);
        }
        if ((0x40 < (uint)local_28) && (local_30 != (ulong **)0x0)) {
          operator_delete__(local_30);
        }
        local_20 = 1;
        local_1f = 1;
        uVar10 = FUN_00c21dac(*(undefined8 *)(param_1 + 0x10),local_60,uVar10,&local_30,1,0);
        goto LAB_00c28e44;
      }
    }
  }
  uVar11 = local_50[1];
  if ((uint)uVar11 < 0x41) {
    bVar3 = *local_50 == 1;
  }
  else {
    iVar6 = FUN_00fd9f6c(local_50);
    bVar3 = iVar6 == (uint)uVar11 - 1;
  }
  if (!bVar3) {
    return 0;
  }
  if (*(long *)(lVar13 + 8) == 0) {
    return 0;
  }
  if (*(long *)(*(long *)(lVar13 + 8) + 8) != 0) {
    return 0;
  }
  local_18 = &local_60;
  cVar4 = FUN_00c22c34(&local_18,lVar13);
  puVar14 = local_60;
  if ((cVar4 == '\0') || (iVar6 = FUN_00f04d88(*local_60), iVar6 != 1)) {
    local_8 = &local_30;
    local_18 = &local_60;
    local_10 = &local_48;
    cVar4 = FUN_00c25fd8(&local_18,lVar13);
    if ((cVar4 != '\0') && (local_48 == local_30)) {
      iVar6 = FUN_00f04d88(uVar15);
      cVar4 = FUN_007c4698(local_48,iVar6 + -1);
      if (cVar4 != '\0') {
        local_8._0_2_ = 0x101;
        uVar10 = FUN_00c21a94(*(undefined8 *)(param_1 + 0x10),local_60,&local_18);
        uVar15 = FUN_00e985c8(uVar15,1,0);
        local_8 = (ulong ***)CONCAT62(local_8._2_6_,0x101);
        lVar13 = FUN_00ed403c(0x1b,uVar10,uVar15,&local_18,0);
        return lVar13;
      }
    }
    return 0;
  }
  local_20 = 1;
  local_1f = 1;
  uVar10 = FUN_00c21a94(*(undefined8 *)(param_1 + 0x10),puVar14,&local_30);
LAB_00c28e44:
  local_8 = (ulong ***)CONCAT62(local_8._2_6_,0x101);
  lVar13 = FUN_00f0bbf8(0x38,1);
  FUN_00ed527c(lVar13,uVar10,uVar15,&local_18,0);
  return lVar13;
}

