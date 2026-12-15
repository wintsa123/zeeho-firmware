// 功能：功能未能确认；可见将 0 写入 lVar10 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_00d413e0
// address: 0xd413e0
// body: available
// range: 0xd413e0-0xd4193b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d413e0(long param_1,ulong param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined1 *puVar9;
  long lVar10;
  ulong local_c0;
  undefined8 local_b8;
  ulong local_b0;
  long local_a8;
  undefined1 *local_a0;
  uint local_98;
  undefined4 local_94;
  undefined1 auStack_90 [24];
  long local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined **local_50;
  ulong local_48;
  undefined8 local_40;
  ulong local_38;
  long local_30;
  undefined1 *local_28;
  uint local_20;
  undefined4 local_1c;
  undefined1 auStack_18 [24];
  
  uVar5 = *(uint *)(param_1 + 0x88);
  lVar8 = *(long *)(param_1 + 0x78);
  if (uVar5 != 0) {
    uVar3 = uVar5 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9);
    local_48 = 2;
    local_38 = 0xfffffffffffffff8;
    local_40 = 0;
    lVar7 = lVar8 + (ulong)uVar3 * 0x50;
    local_30 = 0;
    if (*(ulong *)(lVar7 + 0x18) == param_2) {
LAB_00d4175c:
      if (lVar7 != lVar8 + (ulong)uVar5 * 0x50) {
        return lVar7 + 0x28;
      }
    }
    else if (*(ulong *)(lVar7 + 0x18) != 0xfffffffffffffff8) {
      iVar6 = 1;
      do {
        uVar3 = uVar3 + iVar6;
        iVar6 = iVar6 + 1;
        uVar3 = uVar3 & uVar5 - 1;
        lVar7 = lVar8 + (ulong)uVar3 * 0x50;
        if (*(ulong *)(lVar7 + 0x18) == param_2) goto LAB_00d4175c;
      } while (*(ulong *)(lVar7 + 0x18) != 0xfffffffffffffff8);
    }
  }
  local_c0 = 2;
  local_b8 = 0;
  local_b0 = param_2;
  local_a8 = param_1;
  if ((param_2 == 0 || param_2 == 0xfffffffffffffff8) || (param_2 == 0xfffffffffffffff0)) {
    local_a0 = auStack_90;
    local_28 = auStack_18;
    local_98 = 0;
    local_94 = 1;
    local_48 = 2;
    local_40 = 0;
    local_50 = &PTR_LAB_013ab880;
    local_20 = 0;
    local_1c = 1;
    local_38 = param_2;
    local_30 = param_1;
  }
  else {
    FUN_00f0ea28(&local_c0);
    local_a0 = auStack_90;
    local_48 = local_c0 & 6;
    local_98 = 0;
    local_94 = 1;
    local_40 = 0;
    local_38 = local_b0;
    if ((local_b0 == 0 || local_b0 == 0xfffffffffffffff0) || (local_b0 == 0xfffffffffffffff8)) {
      local_28 = auStack_18;
      local_50 = &PTR_LAB_013ab880;
      local_20 = 0;
      local_1c = 1;
      lVar8 = *(long *)(param_1 + 0x78);
      uVar5 = *(uint *)(param_1 + 0x88);
      local_30 = param_1;
    }
    else {
      FUN_00f0e9ec(&local_48,local_c0 & 0xfffffffffffffff8);
      local_50 = &PTR_LAB_013ab880;
      local_28 = auStack_18;
      local_30 = local_a8;
      local_20 = 0;
      local_1c = 1;
      if (local_98 != 0) {
        FUN_00d3ff40(&local_28,&local_a0);
      }
      lVar8 = *(long *)(param_1 + 0x78);
      uVar5 = *(uint *)(param_1 + 0x88);
    }
  }
  if (uVar5 == 0) {
LAB_00d414d8:
    uVar5 = uVar5 * 2;
LAB_00d414dc:
    FUN_00d40ea0(param_1 + 0x78,uVar5);
    FUN_00d40ce0(param_1 + 0x78,&local_50,&local_78);
    iVar6 = *(int *)(param_1 + 0x80) + 1;
    lVar10 = local_78;
  }
  else {
    local_70 = 2;
    uVar3 = uVar5 - 1 & ((uint)(local_38 >> 4) & 0xfffffff ^ (uint)local_38 >> 9);
    local_68 = 0;
    local_58 = 0;
    local_60 = 0xfffffffffffffff8;
    lVar7 = lVar8 + (ulong)uVar3 * 0x50;
    uVar4 = *(ulong *)(lVar7 + 0x18);
    if (local_38 == uVar4) {
LAB_00d417c8:
      lVar7 = lVar7 + 0x28;
      goto LAB_00d415c8;
    }
    if (uVar4 == 0xfffffffffffffff8) {
LAB_00d41890:
      lVar10 = lVar7;
    }
    else {
      iVar6 = 1;
      lVar10 = 0;
      do {
        uVar3 = uVar3 + iVar6 & uVar5 - 1;
        if ((lVar10 == 0) && (uVar4 == 0xfffffffffffffff0)) {
          lVar10 = lVar7;
        }
        iVar6 = iVar6 + 1;
        lVar7 = lVar8 + (ulong)uVar3 * 0x50;
        uVar4 = *(ulong *)(lVar7 + 0x18);
        if (local_38 == uVar4) goto LAB_00d417c8;
      } while (uVar4 != 0xfffffffffffffff8);
      if (lVar10 == 0) goto LAB_00d41890;
    }
    iVar6 = *(int *)(param_1 + 0x80) + 1;
    if (uVar5 * 3 <= (uint)(iVar6 * 4)) goto LAB_00d414d8;
    if ((uVar5 - *(int *)(param_1 + 0x84)) - iVar6 <= uVar5 >> 3) goto LAB_00d414dc;
  }
  *(int *)(param_1 + 0x80) = iVar6;
  uVar4 = *(ulong *)(lVar10 + 0x18);
  if (uVar4 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
    uVar4 = *(ulong *)(lVar10 + 0x18);
  }
  if (local_38 != uVar4) {
    if ((uVar4 != 0 && uVar4 != 0xfffffffffffffff8) && (uVar4 != 0xfffffffffffffff0)) {
      FUN_00f0f6e0(lVar10 + 8);
    }
    *(ulong *)(lVar10 + 0x18) = local_38;
    if ((local_38 != 0 && local_38 != 0xfffffffffffffff8) && (local_38 != 0xfffffffffffffff0)) {
      FUN_00f0e9ec(lVar10 + 8,local_48 & 0xfffffffffffffff8);
    }
  }
  lVar7 = lVar10 + 0x28;
  *(long *)(lVar10 + 0x20) = local_30;
  *(long *)(lVar10 + 0x28) = lVar10 + 0x38;
  *(undefined4 *)(lVar10 + 0x30) = 0;
  *(undefined4 *)(lVar10 + 0x34) = 1;
  if (local_20 != 0) {
    FUN_00d3ff40(lVar7,&local_28);
  }
LAB_00d415c8:
  puVar2 = local_28;
  puVar1 = local_28 + (ulong)local_20 * 0x18;
  while (puVar2 != puVar1) {
    puVar9 = puVar1 + -0x18;
    lVar8 = *(long *)(puVar1 + -8);
    puVar1 = puVar9;
    if ((lVar8 != 0 && lVar8 != -8) && (lVar8 != -0x10)) {
      FUN_00f0f6e0(puVar9);
    }
  }
  if (local_28 != auStack_18) {
    free(local_28);
  }
  local_50 = &PTR_LAB_01395280;
  if ((local_38 != 0 && local_38 != 0xfffffffffffffff8) && (local_38 != 0xfffffffffffffff0)) {
    FUN_00f0f6e0(&local_48);
  }
  puVar2 = local_a0;
  puVar1 = local_a0 + (ulong)local_98 * 0x18;
  while (puVar2 != puVar1) {
    puVar9 = puVar1 + -0x18;
    lVar8 = *(long *)(puVar1 + -8);
    puVar1 = puVar9;
    if ((lVar8 != 0 && lVar8 != -8) && (lVar8 != -0x10)) {
      FUN_00f0f6e0(puVar9);
    }
  }
  if (local_a0 != auStack_90) {
    free(local_a0);
  }
  if ((local_b0 != 0 && local_b0 != 0xfffffffffffffff8) && (local_b0 != 0xfffffffffffffff0)) {
    FUN_00f0f6e0(&local_c0);
  }
  return lVar7;
}

