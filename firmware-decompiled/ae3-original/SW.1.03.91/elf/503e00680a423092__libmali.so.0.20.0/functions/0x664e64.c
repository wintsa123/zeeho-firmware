// 功能：功能未能确认；函数体调用了 FUN_00a59d64、FUN_006d1fac。
// rea decompile_all
// name: FUN_00664e64
// address: 0x664e64
// body: available
// range: 0x664e64-0x6654db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006651c8) */
/* WARNING: Removing unreachable block (ram,0x006651d4) */
/* WARNING: Removing unreachable block (ram,0x00665218) */
/* WARNING: Removing unreachable block (ram,0x00665224) */
/* WARNING: Removing unreachable block (ram,0x006652e4) */

undefined4 FUN_00664e64(undefined8 param_1,long param_2,undefined4 *param_3)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  ushort *local_20;
  ushort *local_18;
  ushort local_10;
  undefined4 local_c;
  uint local_8;
  
  local_20 = *(ushort **)(param_2 + 0x18);
  if ((*local_20 != 1) || (((uint)*(undefined8 *)(*(long *)(param_2 + 0x28) + 0x30) >> 3 & 1) == 0))
  {
    if (((*(ushort *)(param_2 + 0x36) & 0xc) == 0) || ((*(ushort *)(param_2 + 0x36) & 4) != 0)) {
      if ((*(ulong *)(local_20 + 4) >> 0x11 & 1) == 0) {
        return 0;
      }
    }
    else {
      cVar3 = FUN_00a59d64(param_2,0x20000,1);
      if (cVar3 == '\0') {
        return 0;
      }
    }
  }
  local_c = 6;
  if (local_20[1] == 0) {
    return 0;
  }
  bVar1 = (byte)local_20[2];
  if (local_20[1] == (ushort)bVar1) {
    return 0;
  }
  local_10 = (ushort)bVar1;
  local_8 = 4;
  local_18 = local_20;
  if (*local_20 - 0x141 < 0x672) {
    if ((int)(local_20[1] - 1) <= (int)(bVar1 + 2)) {
      local_8 = 0xf;
      local_10 = local_20[1] - 1;
      if (*local_20 - 0x141 < 0x672) {
        return 0;
      }
      FUN_006d1fac(&local_18);
      goto LAB_006651a8;
    }
  }
  else {
    FUN_006d21d8(&local_18);
LAB_006651a8:
    if (local_8 != 4) {
      return 0;
    }
  }
  local_18 = local_20;
  local_c = 6;
  if (local_20[1] == 0) {
    return 0;
  }
  if ((char)local_20[2] == '\0') {
    local_8 = 3;
    local_10 = (ushort)(byte)local_20[2];
    if (local_20[1] == local_10) {
      return 0;
    }
    if (*local_20 - 0x141 < 0x672) {
      if ((int)(uint)(byte)local_20[2] < (int)(local_20[1] - 1)) {
        return 0;
      }
      FUN_005bcd74(&local_c);
      if (local_8 != 0xf) {
        return 0;
      }
      local_10 = local_18[1] - 1;
      if (*local_18 - 0x141 < 0x672) {
        return 0;
      }
      FUN_006d1fac(&local_18,0xf);
    }
    else {
      FUN_006d21d8(&local_18);
    }
    if (local_8 != 1) {
      return 0;
    }
  }
  local_c = 6;
  if ((local_20[1] == 0) || (bVar1 = (byte)local_20[2], local_20[1] == (ushort)bVar1)) {
LAB_00665204:
    lVar4 = 0x1fffffffe0;
  }
  else {
    local_10 = (ushort)bVar1;
    local_8 = 4;
    local_18 = local_20;
    if (*local_20 - 0x141 < 0x672) {
      local_10 = (ushort)(bVar1 + 2);
      if ((int)(local_20[1] - 1) <= (int)(bVar1 + 2)) {
        FUN_005bcd74(&local_c);
        if ((local_8 != 0xf) || (local_10 = local_18[1] - 1, *local_18 - 0x141 < 0x672))
        goto LAB_00665204;
        FUN_006d1fac(&local_18);
        goto LAB_006651fc;
      }
    }
    else {
      FUN_006d21d8(&local_18);
LAB_006651fc:
      if (local_8 != 4) goto LAB_00665204;
    }
    lVar4 = (ulong)local_10 << 5;
  }
  lVar5 = *(long *)(param_2 + 0x28);
  local_8 = (uint)*(byte *)(lVar5 + lVar4);
  if (local_8 != 5) {
    return 0;
  }
  local_18 = local_20;
  local_10 = 0;
  local_c = 6;
  uVar2 = 1;
  if ((local_20[1] == 0) || (bVar1 = (byte)local_20[2], local_20[1] == (ushort)bVar1)) {
LAB_006651b4:
    local_8 = uVar2;
    lVar4 = 0x1fffffffe0;
  }
  else {
    local_10 = (ushort)bVar1;
    if (*local_20 - 0x141 < 0x672) {
      local_10 = (ushort)(bVar1 + 4);
      if ((int)(local_20[1] - 1) <= (int)(bVar1 + 4)) {
        local_8 = 0xf;
        local_10 = local_20[1] - 1;
        uVar2 = local_8;
        if (*local_20 - 0x141 < 0x672) goto LAB_006651b4;
        FUN_006d1fac(&local_18);
        lVar5 = *(long *)(param_2 + 0x28);
        goto LAB_0066528c;
      }
    }
    else {
      FUN_006d21d8(&local_18);
      lVar5 = *(long *)(param_2 + 0x28);
LAB_0066528c:
      lVar4 = 0x1fffffffe0;
      if (local_8 != 5) goto LAB_0066506c;
    }
    lVar4 = (ulong)local_10 << 5;
  }
LAB_0066506c:
  if (((*(char *)(lVar5 + lVar4) != '\x01') || (*(long *)(lVar5 + lVar4 + 0x10) != 0)) ||
     (cVar3 = FUN_00664688(param_2,&local_20,6), cVar3 == '\0')) {
    return 0;
  }
  local_18 = local_20;
  local_c = 6;
  if ((local_20[1] == 0) || (bVar1 = (byte)local_20[2], local_20[1] == (ushort)bVar1)) {
    lVar4 = 0x1fffffffe0;
  }
  else {
    local_10 = (ushort)bVar1;
    local_8 = 4;
    if (*local_20 - 0x141 < 0x672) {
      local_10 = (ushort)(bVar1 + 2);
      if ((int)(local_20[1] - 1) <= (int)(bVar1 + 2)) {
        FUN_005bcd74(&local_c);
        if ((local_8 != 0xf) || (local_10 = local_18[1] - 1, *local_18 - 0x141 < 0x672)) {
          lVar4 = 0x1fffffffe0;
          goto LAB_00665110;
        }
        FUN_006d1fac(&local_18);
        goto LAB_0066534c;
      }
    }
    else {
      FUN_006d21d8(&local_18);
LAB_0066534c:
      if (local_8 != 4) {
        lVar4 = 0x1fffffffe0;
        goto LAB_00665110;
      }
    }
    lVar4 = (ulong)local_10 << 5;
  }
LAB_00665110:
  *param_3 = *(undefined4 *)(*(long *)(param_2 + 0x28) + lVar4 + 0x10);
  local_10 = 0;
  local_c = 6;
  if (local_20[1] == 0) {
LAB_006651dc:
    lVar4 = 0x1fffffffe0;
  }
  else {
    if ((char)local_20[2] == '\0') {
      local_8 = 3;
      local_10 = (ushort)(byte)local_20[2];
      if (local_20[1] == local_10) goto LAB_006651dc;
      local_18 = local_20;
      if (*local_20 - 0x141 < 0x672) {
        lVar4 = 0x1fffffffe0;
        if ((int)(uint)(byte)local_20[2] < (int)(local_20[1] - 1)) goto LAB_00665154;
        FUN_005bcd74(&local_c);
        if (local_8 != 0xf) {
          lVar4 = 0x1fffffffe0;
          goto LAB_00665154;
        }
        local_10 = local_18[1] - 1;
        if (*local_18 - 0x141 < 0x672) goto LAB_006651dc;
        FUN_006d1fac(&local_18,0xf);
      }
      else {
        FUN_006d21d8(&local_18);
      }
      lVar4 = 0x1fffffffe0;
      if (local_8 != 1) goto LAB_00665154;
    }
    lVar4 = (ulong)local_10 << 5;
  }
LAB_00665154:
  return *(undefined4 *)(*(long *)(param_2 + 0x28) + lVar4 + 4);
}

