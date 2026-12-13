// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_006d7a34
// address: 0x6d7a34
// body: available
// range: 0x6d7a34-0x6d7edb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006d7b94) */
/* WARNING: Removing unreachable block (ram,0x006d7b9c) */
/* WARNING: Removing unreachable block (ram,0x006d7bb4) */
/* WARNING: Removing unreachable block (ram,0x006d7e78) */
/* WARNING: Removing unreachable block (ram,0x006d7e90) */

void FUN_006d7a34(uint *param_1,long param_2)

{
  uint *__s;
  uint *__s_00;
  byte bVar1;
  ushort uVar2;
  ushort *local_18;
  ushort local_10;
  uint local_c;
  int local_8;
  
  __s = param_1 + 0x10;
  __s_00 = param_1 + 2;
  *param_1 = (uint)**(ushort **)(param_2 + 0x18);
  param_1[1] = 0;
  if (__s != __s_00) {
    memset(__s_00,0,((long)__s - (long)(param_1 + 4) & 0xfffffffffffffff8U) + 8);
  }
  if (__s != param_1 + 0x17) {
    memset(__s,0,((long)(param_1 + 0x17) - (long)(param_1 + 0x11) & 0xfffffffffffffffcU) + 4);
  }
  local_c = 5;
  local_18 = *(ushort **)(param_2 + 0x18);
  local_10 = 0;
  if (local_18[1] != 0) {
    bVar1 = (byte)local_18[2];
    if (local_18[1] != (ushort)bVar1) {
      local_10 = (ushort)bVar1;
      if (0x671 < *local_18 - 0x141) {
        local_8 = 9;
        FUN_006d21d8(&local_18);
        goto LAB_006d7bdc;
      }
      local_8 = 9;
      local_10 = bVar1 + 1;
      if ((int)(uint)local_10 < (int)(local_18[1] - 1)) goto LAB_006d7bdc;
      FUN_005bcd74(&local_c);
      if (local_8 == 0xf) {
        local_10 = local_18[1] - 1;
        if (0x671 < *local_18 - 0x141) {
          FUN_006d1fac(&local_18);
        }
        goto LAB_006d7bdc;
      }
    }
  }
  local_8 = 0x10;
  local_c = 7;
LAB_006d7bdc:
LAB_006d7bec:
  if (local_8 == 0x10) {
    return;
  }
LAB_006d7bf4:
  *(undefined8 *)(__s_00 + (ulong)(local_8 - 9) * 2) =
       *(undefined8 *)(*(long *)(param_2 + 0x28) + (ulong)local_10 * 0x20 + 0x10);
  __s[local_8 - 9] = param_1[1];
  if (1 < local_8 - 1U) {
    if (0xb < local_8 - 3U) {
      return;
    }
    if (0x671 < *local_18 - 0x141) {
      FUN_006d2644(&local_18);
      goto LAB_006d7bec;
    }
    if (local_c == 6) {
      local_10 = local_10 + 1;
      if (local_18[1] - 1 != (uint)local_10 && (int)(uint)local_10 <= (int)(local_18[1] - 1)) {
        if (local_8 - 3U < 6) {
          local_8 = local_8 + 6;
        }
        else if (local_8 == 0xe) {
          local_8 = 0xf;
        }
        else {
          local_8 = local_8 + -5;
        }
        goto LAB_006d7bec;
      }
    }
    else {
      local_10 = local_10 + 2;
      if (local_18[1] - 1 != (uint)local_10 && (int)(uint)local_10 <= (int)(local_18[1] - 1)) {
        local_8 = local_8 + 1;
        if (local_8 == *(int *)(&DAT_01254894 + (ulong)local_c * 8)) {
          return;
        }
        goto LAB_006d7bec;
      }
      if (local_c - 3 < 2) {
        return;
      }
      if (local_c < 2) {
        return;
      }
      if (local_c == 2) {
        return;
      }
    }
    local_10 = local_18[1];
    if (local_10 == 0) {
      return;
    }
    if ((byte)local_18[2] == local_10) {
      return;
    }
    uVar2 = *local_18;
    goto joined_r0x006d7de0;
  }
  if ((ushort)(byte)local_18[2] == (ushort)(local_10 + 1)) {
    if (local_c - 3 < 2) {
      return;
    }
    if (local_c < 2) {
      return;
    }
    if (local_18[1] == 0) {
      return;
    }
    bVar1 = (byte)local_18[2];
    if ((ushort)bVar1 == local_18[1]) {
      return;
    }
    local_10 = (ushort)bVar1;
    local_8 = 3;
    if (*local_18 - 0x141 < 0x672) goto code_r0x006d7d98;
    FUN_006d21d8(&local_18,3);
  }
  else if (local_c == 6) {
    local_8 = local_8 + 1;
    local_10 = local_10 + 1;
  }
  else {
    local_8 = local_8 + 1;
    local_10 = local_10 + 1;
    if (local_8 == *(int *)(&DAT_01254894 + (ulong)local_c * 8)) {
      return;
    }
  }
  goto LAB_006d7bec;
code_r0x006d7d98:
  local_10 = (ushort)bVar1;
  if ((int)(local_18[1] - 1) <= (int)(uint)bVar1) {
    FUN_005bcd74(&local_c);
    if (local_8 != 0xf) {
      return;
    }
    local_10 = local_18[1];
    uVar2 = *local_18;
joined_r0x006d7de0:
    local_10 = local_10 - 1;
    if (0x671 < uVar2 - 0x141) {
      local_8 = 0xf;
      FUN_006d1fac(&local_18,0xf);
      goto LAB_006d7bec;
    }
    local_8 = 0xf;
  }
  goto LAB_006d7bf4;
}

