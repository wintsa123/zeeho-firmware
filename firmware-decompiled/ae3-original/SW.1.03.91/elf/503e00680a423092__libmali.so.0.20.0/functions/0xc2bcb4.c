// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c2bcb4
// address: 0xc2bcb4
// body: available
// range: 0xc2bcb4-0xc2c173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c2bcb4(long param_1,long param_2,byte param_3,undefined8 param_4)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  ulong *puVar8;
  ulong *puVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  ulong *local_58;
  ulong *local_50;
  ulong **local_48;
  uint local_40;
  ulong **local_38;
  uint local_30;
  ulong **local_28;
  uint local_20;
  ulong **local_18;
  uint local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  puVar12 = *(undefined8 **)(param_1 + -0x30);
  if (puVar12 != *(undefined8 **)(param_2 + -0x30)) {
    return 0;
  }
  local_28 = &local_58;
  cVar2 = FUN_00c15e98(&local_28,*(undefined8 *)(param_1 + -0x18));
  if (cVar2 == '\0') {
    return 0;
  }
  local_18 = &local_50;
  cVar2 = FUN_00c15e98(&local_18,*(undefined8 *)(param_2 + -0x18));
  puVar8 = local_50;
  puVar9 = local_58;
  if (cVar2 == '\0') {
    return 0;
  }
  uVar1 = *(ushort *)(param_1 + 0x12) & 0x7fff;
  if (uVar1 != (*(ushort *)(param_2 + 0x12) & 0x7fff)) {
    return 0;
  }
  if ((uVar1 != 0x21) && (param_3 != 0)) {
    return 0;
  }
  if (param_3 < (uVar1 != 0x20)) {
    return 0;
  }
  iVar3 = FUN_00fd9598(local_58,local_50);
  if (0 < iVar3) {
    local_58 = puVar8;
    local_50 = puVar9;
    puVar9 = puVar8;
  }
  local_10 = (uint)puVar9[1];
  if (local_10 < 0x41) {
    local_18 = (ulong **)*puVar9;
LAB_00c2bda0:
    local_18 = (ulong **)((ulong)local_18 ^ *local_50);
LAB_00c2bdb8:
    local_48 = local_18;
    local_40 = local_10;
    if ((local_18 == (ulong **)0x0) || (((long)local_18 - 1U & (ulong)local_18) != 0)) {
LAB_00c2bdd0:
      puVar9 = local_58;
      uVar10 = (uint)local_58[1];
      if (uVar10 < 0x41) {
        if (*local_58 == 0) goto LAB_00c2bfe4;
LAB_00c2bdf8:
        uVar10 = (uint)local_50[1];
        puVar8 = puVar9;
LAB_00c2bdfc:
        puVar9 = puVar8;
        puVar8 = local_50;
        local_20 = uVar10;
        if (uVar10 < 0x41) goto LAB_00c2be08;
LAB_00c2c11c:
        FUN_00fd8bd8(&local_28,puVar8);
      }
      else {
        uVar4 = FUN_00fd9f6c(local_58);
        if (uVar10 != uVar4) goto LAB_00c2bdf8;
LAB_00c2bfe4:
        puVar8 = local_50;
        uVar4 = (uint)local_50[1];
        local_20 = uVar4;
        if (0x40 < uVar4) {
          uVar5 = FUN_00fda17c(local_50);
          if (uVar4 == uVar5) {
LAB_00c2c000:
            local_50 = puVar9;
            local_58 = puVar8;
            goto LAB_00c2bdfc;
          }
          goto LAB_00c2c11c;
        }
        if (*local_50 == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar4) & 0x3f)) goto LAB_00c2c000;
LAB_00c2be08:
        local_28 = (ulong **)*local_50;
      }
      FUN_00fd91b4(&local_28,1);
      uVar10 = local_20;
      local_10 = local_20;
      local_18 = local_28;
      local_20 = 0;
      if ((uint)puVar9[1] < 0x41) {
        cVar2 = (ulong **)*puVar9 == local_28;
      }
      else {
        cVar2 = FUN_00fd9568(puVar9,&local_18);
      }
      if ((((0x40 < uVar10) && (local_18 != (ulong **)0x0)) &&
          (operator_delete__(local_18), 0x40 < local_20)) && (local_28 != (ulong **)0x0)) {
        operator_delete__(local_28);
      }
      uVar11 = 0;
      if (cVar2 == '\0') goto joined_r0x00c2c0d0;
      uVar11 = *puVar12;
      local_30 = (uint)local_58[1];
      if (local_30 < 0x41) {
        local_38 = (ulong **)*local_58;
LAB_00c2bea0:
        local_38 = (ulong **)
                   (0xffffffffffffffffU >> (-local_30 & 0x3f) &
                   ((ulong)local_38 ^ 0xffffffffffffffff));
      }
      else {
        FUN_00fd8bd8(&local_38);
        if (local_30 < 0x41) goto LAB_00c2bea0;
        FUN_00fd9788(&local_38);
      }
      FUN_00fd8e14(&local_38);
      local_20 = local_30;
      local_28 = local_38;
      local_30 = 0;
      uVar11 = FUN_00e9919c(uVar11,&local_28);
      local_8 = 1;
      local_7 = 1;
      uVar11 = FUN_00c21dac(param_4,puVar12,uVar11,&local_18,0,0);
      if ((0x40 < local_20) && (local_28 != (ulong **)0x0)) {
        operator_delete__(local_28);
      }
      if ((0x40 < local_30) && (local_38 != (ulong **)0x0)) {
        operator_delete__(local_38);
      }
      uVar7 = 0x22;
      if (param_3 == 0) {
        uVar7 = 0x25;
      }
      uVar6 = FUN_00e985c8(*puVar12,1,0);
      local_8 = 1;
      local_7 = 1;
      uVar11 = FUN_00c23da8(param_4,uVar7,uVar11,uVar6,&local_18);
      goto joined_r0x00c2c0d0;
    }
  }
  else {
    FUN_00fd8bd8(&local_18,puVar9);
    if (local_10 < 0x41) goto LAB_00c2bda0;
    FUN_00fd9464(&local_18);
    local_40 = local_10;
    local_48 = local_18;
    if (local_10 < 0x41) goto LAB_00c2bdb8;
    iVar3 = FUN_00fda1f4(&local_48);
    if (iVar3 != 1) goto LAB_00c2bdd0;
  }
  uVar11 = FUN_00e9919c(*puVar12,&local_48);
  local_8 = 1;
  local_7 = 1;
  uVar11 = FUN_00c2b0c0(param_4,puVar12,uVar11,&local_18);
  uVar6 = FUN_00e9919c(*puVar12,local_50);
  local_8 = 1;
  local_7 = 1;
  uVar11 = FUN_00c23da8(param_4,uVar1,uVar11,uVar6,&local_18);
joined_r0x00c2c0d0:
  if ((local_40 < 0x41) || (local_48 == (ulong **)0x0)) {
    return uVar11;
  }
  operator_delete__(local_48);
  return uVar11;
}

