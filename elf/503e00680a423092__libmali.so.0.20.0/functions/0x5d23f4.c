// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_005d23f4
// address: 0x5d23f4
// body: available
// range: 0x5d23f4-0x5d2867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005d26a8) */
/* WARNING: Removing unreachable block (ram,0x005d26b4) */
/* WARNING: Removing unreachable block (ram,0x005d26d0) */

ushort * FUN_005d23f4(ushort *param_1,long param_2,long *param_3)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  ushort uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ushort *local_18;
  ushort local_10;
  undefined4 local_c;
  int local_8;
  
  uVar6 = FUN_006d1cd8(*param_3);
  if ((uVar6 & 0x1f) != 0xd) {
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  local_c = 6;
  local_18 = (ushort *)param_3[1];
  local_10 = 0;
  local_8 = 1;
  lVar14 = *param_3;
  if (local_18[1] == 0) {
LAB_005d26bc:
    lVar7 = 0x1fffffffe0;
  }
  else if ((char)local_18[2] == '\0') {
    local_8 = 3;
    uVar2 = (ushort)(byte)local_18[2];
    if (local_18[1] == uVar2) goto LAB_005d26bc;
    local_10 = uVar2;
    if (*local_18 - 0x141 < 0x672) {
      lVar7 = 0x1fffffffe0;
      if ((int)(local_18[1] - 1) <= (int)(uint)(byte)local_18[2]) {
        FUN_005bcd74(&local_c);
        if (local_8 == 0xf) {
          local_10 = local_18[1] - 1;
          if (*local_18 - 0x141 < 0x672) goto LAB_005d26bc;
          FUN_006d1fac(&local_18,0xf);
          goto LAB_005d2718;
        }
        lVar7 = 0x1fffffffe0;
      }
    }
    else {
      FUN_006d21d8(&local_18);
LAB_005d2718:
      lVar7 = 0x1fffffffe0;
      if (local_8 == 1) goto LAB_005d2480;
    }
  }
  else {
LAB_005d2480:
    lVar7 = (ulong)local_10 << 5;
  }
  lVar13 = *(long *)(lVar14 + 0x28);
  plVar9 = *(long **)(**(long **)(param_2 + 0x70) + 0x10);
  lVar8 = (**(code **)(*plVar9 + 0x70))(plVar9);
  local_18 = (ushort *)param_3[1];
  local_c = 6;
  lVar12 = *param_3;
  lVar14 = lVar12;
  if (local_18[1] == 0) {
LAB_005d26c4:
    lVar10 = 0x1fffffffe0;
  }
  else {
    local_10 = (ushort)(byte)local_18[2];
    if (local_18[1] == local_10) goto LAB_005d26c4;
    local_8 = 3;
    if (*local_18 - 0x141 < 0x672) {
      if ((int)(uint)(byte)local_18[2] < (int)(local_18[1] - 1)) goto LAB_005d251c;
      FUN_005bcd74(&local_c);
      if ((local_8 == 0xf) && (local_10 = local_18[1] - 1, 0x671 < *local_18 - 0x141)) {
        FUN_006d1fac(&local_18);
        lVar14 = *param_3;
        local_18 = (ushort *)param_3[1];
        goto LAB_005d273c;
      }
      lVar10 = 0x1fffffffe0;
      local_18 = (ushort *)param_3[1];
      lVar14 = *param_3;
    }
    else {
      FUN_006d21d8(&local_18);
      lVar14 = *param_3;
      local_18 = (ushort *)param_3[1];
LAB_005d273c:
      if (local_8 == 3) {
LAB_005d251c:
        lVar10 = (ulong)local_10 << 5;
      }
      else {
        lVar10 = 0x1fffffffe0;
      }
    }
  }
  uVar2 = *(ushort *)(*(long *)(lVar12 + 0x28) + lVar10 + 0x10);
  local_10 = 0;
  local_c = 6;
  local_8 = 1;
  if ((local_18[1] == 0) || (bVar1 = (byte)local_18[2], local_18[1] == (ushort)bVar1)) {
LAB_005d2694:
    lVar12 = 0x1fffffffe0;
  }
  else {
    local_10 = (ushort)bVar1;
    local_8 = 4;
    if (*local_18 - 0x141 < 0x672) {
      local_10 = (ushort)(bVar1 + 2);
      if ((int)(local_18[1] - 1) <= (int)(bVar1 + 2)) {
        FUN_005bcd74(&local_c);
        if ((local_8 != 0xf) || (local_10 = local_18[1] - 1, *local_18 - 0x141 < 0x672))
        goto LAB_005d2694;
        FUN_006d1fac(&local_18);
        goto LAB_005d268c;
      }
    }
    else {
      FUN_006d21d8(&local_18);
LAB_005d268c:
      if (local_8 != 4) goto LAB_005d2694;
    }
    lVar12 = (ulong)local_10 << 5;
  }
  sVar3 = *(short *)(*(long *)(lVar14 + 0x28) + lVar12 + 0x10);
  uVar11 = 0;
  if (*(int *)(*(long *)(lVar8 + 0x108) +
              (ulong)((uint)*(ushort *)
                             (*(long *)(*(ulong *)(*(long *)(*(long *)(param_2 + 0x70) + 0x18) +
                                                  ((ulong)*(uint *)(lVar13 + lVar7 + 4) & 0x7fffffff
                                                  ) * 0x10) & 0xfffffffffffffff8) + 0x18) +
                     *(int *)(lVar8 + 0x110) *
                     (int)(*(long *)(lVar8 + 0xf8) - *(long *)(lVar8 + 0xf0) >> 3)) * 0x18) != 0x80)
  {
    uVar11 = 0x200;
  }
  sVar4 = FUN_006d74c4(param_3 + 3,0x5a);
  sVar5 = FUN_006d74c4(param_3 + 3,0x3c);
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = uVar11 | ((uVar2 & 0xfe7) << 4 | 2 | sVar3 << 7) & 0x39ff |
             (ushort)(sVar4 == 0x95) << 0xe | (ushort)(sVar5 != 0x44) << 0xf;
  return param_1;
}

