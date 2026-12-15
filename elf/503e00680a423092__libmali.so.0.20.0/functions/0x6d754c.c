// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_006d754c
// address: 0x6d754c
// body: available
// range: 0x6d754c-0x6d7a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006d76bc) */
/* WARNING: Removing unreachable block (ram,0x006d76c8) */
/* WARNING: Removing unreachable block (ram,0x006d76e0) */
/* WARNING: Removing unreachable block (ram,0x006d79c0) */
/* WARNING: Removing unreachable block (ram,0x006d79d8) */

void FUN_006d754c(uint *param_1,long param_2)

{
  uint uVar1;
  uint *__s;
  uint *__s_00;
  byte bVar2;
  short sVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  ushort *local_20;
  ushort *local_18;
  ushort local_10;
  uint local_c;
  int local_8;
  
  __s = param_1 + 0x10;
  __s_00 = param_1 + 2;
  sVar3 = *(short *)(param_2 + 0x18);
  param_1[1] = 0;
  *param_1 = ~(int)sVar3;
  if (__s != __s_00) {
    memset(__s_00,0,((long)__s - (long)(param_1 + 4) & 0xfffffffffffffff8U) + 8);
  }
  if (__s != param_1 + 0x17) {
    memset(__s,0,((long)(param_1 + 0x17) - (long)(param_1 + 0x11) & 0xfffffffffffffffcU) + 4);
  }
  FUN_006d1eec(&local_20,*param_1);
  local_10 = 0;
  local_18 = local_20;
  local_c = 5;
  if (local_20[1] != 0) {
    bVar2 = (byte)local_20[2];
    if (local_20[1] != (ushort)bVar2) {
      local_10 = (ushort)bVar2;
      if (0x671 < *local_20 - 0x141) {
        local_8 = 9;
        FUN_006d21d8(&local_18);
        goto LAB_006d7708;
      }
      local_8 = 9;
      local_10 = bVar2 + 1;
      if ((int)(uint)local_10 < (int)(local_20[1] - 1)) goto LAB_006d7708;
      FUN_005bcd74(&local_c);
      if (local_8 == 0xf) {
        local_10 = local_18[1] - 1;
        if (0x671 < *local_18 - 0x141) {
          FUN_006d1fac(&local_18);
        }
        goto LAB_006d7708;
      }
    }
  }
  local_8 = 0x10;
  local_c = 7;
LAB_006d7708:
LAB_006d771c:
  do {
    iVar5 = local_8;
    if (local_8 == 0x10) {
      return;
    }
LAB_006d7724:
    lVar4 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) +
                               (ulong)((uint)local_10 - (uint)(byte)local_20[2]) * 0x28) + 0x50);
    if (*(uint *)(lVar4 + 0x20) < 0x41) {
      *(undefined8 *)(__s_00 + (ulong)(iVar5 - 9U) * 2) = *(undefined8 *)(lVar4 + 0x18);
      __s[iVar5 - 9U] = param_1[1];
    }
    else {
      *(undefined8 *)(__s_00 + (ulong)(iVar5 - 9U) * 2) = **(undefined8 **)(lVar4 + 0x18);
      __s[iVar5 - 9U] = param_1[1];
    }
    if (1 < iVar5 - 1U) {
      if (0xb < iVar5 - 3U) {
        return;
      }
      if (0x671 < *local_18 - 0x141) {
        FUN_006d2644(&local_18);
        goto LAB_006d771c;
      }
      if (local_c == 6) {
        local_10 = local_10 + 1;
        if ((int)(uint)local_10 < (int)(local_18[1] - 1)) {
          if (iVar5 - 3U < 6) {
            local_8 = iVar5 + 6;
          }
          else if (iVar5 == 0xe) {
            local_8 = 0xf;
          }
          else {
            local_8 = iVar5 + -5;
          }
          goto LAB_006d771c;
        }
LAB_006d799c:
        local_8 = 0xf;
        uVar6 = 0xf;
      }
      else {
        local_10 = local_10 + 2;
        if ((int)(uint)local_10 < (int)(local_18[1] - 1)) {
          local_8 = iVar5 + 1;
          if (local_8 == *(int *)(&DAT_01254894 + (ulong)local_c * 8)) {
            return;
          }
          goto LAB_006d771c;
        }
        if (4 < local_c) goto LAB_006d799c;
        local_8 = 0x10;
        uVar6 = 0x10;
      }
      FUN_005d06a8(&local_18,uVar6);
      goto LAB_006d771c;
    }
    uVar1 = local_10 + 1;
    local_10 = (ushort)uVar1;
    if ((uint)(byte)local_18[2] != (uVar1 & 0xffff)) {
      if (local_c == 6) {
        local_8 = iVar5 + 1;
      }
      else {
        local_8 = iVar5 + 1;
        if (local_8 == *(int *)(&DAT_01254894 + (ulong)local_c * 8)) {
          return;
        }
      }
      goto LAB_006d771c;
    }
    if (local_c - 3 < 2) {
      return;
    }
    if (local_c < 2) {
      return;
    }
    iVar5 = 3;
    if (local_18[1] == 0) {
      return;
    }
    bVar2 = (byte)local_18[2];
    if ((ushort)bVar2 == local_18[1]) {
      return;
    }
    local_10 = (ushort)bVar2;
    local_8 = 3;
    if (*local_18 - 0x141 < 0x672) {
      local_10 = (ushort)bVar2;
      if ((int)(local_18[1] - 1) <= (int)(uint)bVar2) {
        FUN_005bcd74(&local_c);
        iVar5 = local_8;
        if (local_8 != 0xf) {
          return;
        }
        local_10 = local_18[1] - 1;
        if (0x671 < *local_18 - 0x141) {
          FUN_006d1fac(&local_18,0xf);
          goto LAB_006d771c;
        }
        local_8 = 0xf;
      }
      goto LAB_006d7724;
    }
    FUN_006d21d8(&local_18);
  } while( true );
}

