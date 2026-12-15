// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c2c460
// address: 0xc2c460
// body: available
// range: 0xc2c460-0xc2cecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_00c2c460(undefined8 *param_1,undefined8 *param_2,byte param_3,undefined8 param_4)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  uint local_80;
  uint local_7c;
  long *local_78;
  long *local_70;
  long *local_68;
  long *local_60;
  long *local_58;
  uint local_50;
  long *local_48;
  uint local_40;
  long *local_38;
  uint local_30;
  long *local_28;
  uint local_20;
  long **local_18;
  long **local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  plVar8 = (long *)param_1[-6];
  local_80 = *(ushort *)((long)param_1 + 0x12) & 0xffff7fff;
  local_7c = *(ushort *)((long)param_2 + 0x12) & 0xffff7fff;
  if (*(char *)(*plVar8 + 8) != '\v') {
    return (undefined8 *)0x0;
  }
  if (*(char *)(*(long *)param_2[-6] + 8) != '\v') {
    return (undefined8 *)0x0;
  }
  local_78 = (long *)param_1[-3];
  cVar3 = FUN_00c2a308(plVar8,local_78,&local_80,&local_70,&local_68);
  if (cVar3 == '\0') {
    local_18 = &local_70;
    local_10 = &local_68;
    cVar3 = FUN_00c2c174(&local_18,plVar8);
    if (cVar3 == '\0') {
      local_70 = plVar8;
      local_68 = (long *)FUN_00e983f4(*plVar8);
    }
    local_18 = &local_60;
    local_10 = &local_58;
    cVar3 = FUN_00c2c174(&local_18,local_78);
    if (cVar3 == '\0') {
      local_60 = local_78;
      local_58 = (long *)FUN_00e983f4(*local_78);
    }
  }
  else {
    local_58 = (long *)0x0;
    plVar8 = (long *)0x0;
    local_60 = (long *)0x0;
  }
  if (1 < local_80 - 0x20) {
    return (undefined8 *)0x0;
  }
  local_48 = (long *)param_2[-3];
  plVar12 = (long *)param_2[-6];
  cVar3 = FUN_00c2a308(plVar12,local_48,&local_7c,&local_38,&local_28,&local_48);
  if (cVar3 == '\0') {
    local_18 = &local_38;
    local_10 = &local_28;
    cVar3 = FUN_00c2c174(&local_18,plVar12);
    if (cVar3 == '\0') {
      local_38 = plVar12;
      local_28 = (long *)FUN_00e983f4(*plVar12);
    }
    plVar9 = local_38;
    plVar11 = local_28;
    if ((((local_38 == local_70) || (local_38 == local_68)) || (local_38 == local_60)) ||
       (local_38 == local_58)) goto LAB_00c2c5ec;
    if ((local_60 == local_28 || (local_70 == local_28 || local_68 == local_28)) ||
       (local_58 == local_28)) {
      plVar9 = local_28;
      plVar11 = local_38;
      goto LAB_00c2c5f0;
    }
    if (1 < local_7c - 0x20) {
      return (undefined8 *)0x0;
    }
    local_18 = &local_38;
    local_10 = &local_28;
    cVar3 = FUN_00c2c174(&local_18,local_48);
    if (cVar3 == '\0') {
      local_38 = local_48;
      local_28 = (long *)FUN_00e983f4(*local_48);
    }
    plVar9 = local_38;
    plVar11 = local_28;
    if (((local_38 != local_70) && (local_38 != local_68)) &&
       ((local_38 != local_60 && (local_38 != local_58)))) {
      if ((local_60 != local_28 && (local_70 != local_28 && local_68 != local_28)) &&
         (local_58 != local_28)) {
        return (undefined8 *)0x0;
      }
      plVar9 = local_28;
      plVar11 = local_38;
    }
  }
  else {
    if ((((local_38 == local_70) || (local_38 == local_68)) || (local_38 == local_60)) ||
       (local_38 == local_58)) {
      plVar9 = local_38;
      plVar11 = local_28;
    }
    else {
      if ((local_60 != local_28 && (local_70 != local_28 && local_68 != local_28)) &&
         (local_58 != local_28)) {
        return (undefined8 *)0x0;
      }
      plVar9 = local_28;
      plVar11 = local_38;
    }
LAB_00c2c5ec:
LAB_00c2c5f0:
    if (1 < local_7c - 0x20) {
      return (undefined8 *)0x0;
    }
    plVar12 = local_48;
  }
  if (plVar9 == local_70) {
    plVar8 = local_78;
    plVar10 = local_68;
  }
  else if (plVar9 == local_68) {
    plVar8 = local_78;
    plVar10 = local_70;
  }
  else if (plVar9 == local_60) {
    plVar10 = local_58;
  }
  else {
    plVar10 = local_60;
    if (plVar9 != local_58) {
      plVar8 = (long *)0x0;
      plVar10 = (long *)0x0;
    }
  }
  uVar4 = FUN_00c2a5b8(plVar9,plVar10,plVar8,local_80);
  uVar5 = FUN_00c2a5b8(plVar9,plVar11,plVar12,local_7c);
  uVar1 = uVar5 & uVar4;
  if (uVar1 == 0) {
    if (param_3 == 0) {
      uVar4 = (uVar4 & 0x155) * 2 | (uVar4 & 0x2aa) >> 1;
      uVar5 = (uVar5 & 0x155) * 2 | (uVar5 & 0x2aa) >> 1;
    }
    if (((uVar4 >> 5 & 1) == 0) || ((uVar5 >> 8 & 1) == 0)) {
      if ((uVar4 >> 8 & 1) == 0) {
        return (undefined8 *)0x0;
      }
      if ((uVar5 >> 5 & 1) == 0) {
        return (undefined8 *)0x0;
      }
      puVar7 = (undefined8 *)
               FUN_00c2b608(param_2,param_1,param_3,plVar9,plVar11,plVar12,plVar10,plVar8,local_80,
                            param_4);
    }
    else {
      puVar7 = (undefined8 *)
               FUN_00c2b608(param_1,param_2,param_3,plVar9,plVar10,plVar8,plVar11,plVar12,local_7c,
                            param_4);
    }
    if (puVar7 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    return puVar7;
  }
  if (param_3 == 0) {
    uVar1 = (uVar1 & 0x155) * 2 | (uVar1 & 0x2aa) >> 1;
    uVar4 = 0x21;
  }
  else {
    uVar4 = 0x20;
  }
  if ((uVar1 >> 4 & 1) != 0) {
    local_8 = 1;
    local_7 = 1;
    uVar6 = FUN_00c2b0c0(param_4,plVar10,plVar11,&local_18);
    local_8 = 1;
    local_7 = 1;
    uVar6 = FUN_00c2b224(param_4,plVar9,uVar6,&local_18);
    plVar8 = (long *)FUN_00e98624(*plVar9);
    goto LAB_00c2c988;
  }
  if ((uVar1 >> 2 & 1) != 0) {
    local_8 = 1;
    local_7 = 1;
    plVar8 = (long *)FUN_00c2b0c0(param_4,plVar10,plVar11,&local_18);
    local_8 = 1;
    local_7 = 1;
    uVar6 = FUN_00c2b224(param_4,plVar9,plVar8,&local_18);
    goto LAB_00c2c988;
  }
  if ((uVar1 & 1) != 0) {
    local_8 = 1;
    local_7 = 1;
    uVar6 = FUN_00c2b224(param_4,plVar10,plVar11,&local_18);
    local_8 = 1;
    local_7 = 1;
    uVar6 = FUN_00c2b224(param_4,plVar9,uVar6,&local_18);
    plVar8 = plVar9;
    goto LAB_00c2c988;
  }
  if ((char)plVar10[2] != '\r') {
    return (undefined8 *)0x0;
  }
  if ((char)plVar11[2] != '\r') {
    return (undefined8 *)0x0;
  }
  if ((uVar1 & 0x28) != 0) {
    local_10 = (long **)CONCAT44(local_10._4_4_,*(uint *)(plVar10 + 4));
    if (*(uint *)(plVar10 + 4) < 0x41) {
      local_18 = (long **)plVar10[3];
    }
    else {
      FUN_00fd8bd8(&local_18,plVar10 + 3);
    }
    FUN_007c4b68(&local_28,&local_18,plVar11 + 3);
    if ((0x40 < (uint)local_10) && (local_18 != (long **)0x0)) {
      operator_delete__(local_18);
    }
    if (local_20 < 0x41) {
      if (local_28 == (long *)plVar10[3]) {
        return param_1;
      }
      if (local_28 == (long *)plVar11[3]) {
        return param_2;
      }
      goto LAB_00c2c734;
    }
    cVar3 = FUN_00fd9568(&local_28,plVar10 + 3);
    if (cVar3 != '\0') goto LAB_00c2cda0;
    cVar3 = FUN_00fd9568(&local_28,plVar11 + 3);
    if (cVar3 == '\0') {
      if (local_28 != (long *)0x0) {
        operator_delete__(local_28);
      }
      goto LAB_00c2c734;
    }
LAB_00c2ce50:
    param_1 = param_2;
LAB_00c2cda0:
    if (local_28 == (long *)0x0) {
      return param_1;
    }
    operator_delete__(local_28);
    return param_1;
  }
LAB_00c2c734:
  if ((uVar1 >> 1 & 1) != 0) {
    local_10 = (long **)CONCAT44(local_10._4_4_,*(uint *)(plVar10 + 4));
    if (*(uint *)(plVar10 + 4) < 0x41) {
      local_18 = (long **)plVar10[3];
    }
    else {
      FUN_00fd8bd8(&local_18,plVar10 + 3);
    }
    FUN_008471a4(&local_28,&local_18,plVar11 + 3);
    if ((0x40 < (uint)local_10) && (local_18 != (long **)0x0)) {
      operator_delete__(local_18);
    }
    if (local_20 < 0x41) {
      if (local_28 == (long *)plVar10[3]) {
        return param_1;
      }
      if (local_28 == (long *)plVar11[3]) {
        return param_2;
      }
    }
    else {
      cVar3 = FUN_00fd9568(&local_28,plVar10 + 3);
      if (cVar3 != '\0') goto LAB_00c2cda0;
      cVar3 = FUN_00fd9568(&local_28,plVar11 + 3);
      if (cVar3 != '\0') goto LAB_00c2ce50;
      if (local_28 != (long *)0x0) {
        operator_delete__(local_28);
      }
    }
  }
  if ((((uVar1 >> 8 & 1) == 0) || ((char)plVar8[2] != '\r')) || ((char)plVar12[2] != '\r')) {
    return (undefined8 *)0x0;
  }
  if (uVar4 != local_80) {
    plVar8 = (long *)FUN_00e9b2dc(plVar10,plVar8);
  }
  if (uVar4 != local_7c) {
    plVar12 = (long *)FUN_00e9b2dc(plVar11,plVar12);
  }
  local_50 = *(uint *)(plVar10 + 4);
  if (local_50 < 0x41) {
    local_58 = (long *)plVar10[3];
  }
  else {
    FUN_00fd8bd8(&local_58);
  }
  FUN_007c4b68(&local_48,&local_58,plVar11 + 3);
  local_30 = *(uint *)(plVar8 + 4);
  if (local_30 < 0x41) {
    local_38 = (long *)plVar8[3];
  }
  else {
    FUN_00fd8bd8(&local_38,plVar8 + 3);
  }
  FUN_00c2a8bc(&local_28,&local_38,plVar12 + 3);
  FUN_007c4be0(&local_18,&local_48,&local_28);
  uVar1 = (uint)local_10;
  if ((uint)local_10 < 0x41) {
    bVar2 = local_18 != (long **)0x0;
  }
  else {
    uVar5 = FUN_00fd9f6c(&local_18);
    bVar2 = uVar1 != uVar5;
    if (local_18 != (long **)0x0) {
      operator_delete__(local_18);
    }
  }
  if ((0x40 < local_20) && (local_28 != (long *)0x0)) {
    operator_delete__(local_28);
  }
  if ((0x40 < local_30) && (local_38 != (long *)0x0)) {
    operator_delete__(local_38);
  }
  if ((0x40 < local_40) && (local_48 != (long *)0x0)) {
    operator_delete__(local_48);
  }
  if ((0x40 < local_50) && (local_58 != (long *)0x0)) {
    operator_delete__(local_58);
  }
  if (bVar2) {
    puVar7 = (undefined8 *)FUN_00e985c8(*param_1,param_3 ^ 1,0);
    return puVar7;
  }
  local_8 = 1;
  local_7 = 1;
  uVar6 = FUN_00c2b0c0(param_4,plVar10,plVar11,&local_18);
  plVar8 = (long *)FUN_00e9b2cc(plVar8,plVar12);
  local_8 = 1;
  local_7 = 1;
  uVar6 = FUN_00c2b224(param_4,plVar9,uVar6,&local_18);
LAB_00c2c988:
  local_8 = 1;
  local_7 = 1;
  puVar7 = (undefined8 *)FUN_00c23da8(param_4,uVar4,uVar6,plVar8,&local_18);
  return puVar7;
}

