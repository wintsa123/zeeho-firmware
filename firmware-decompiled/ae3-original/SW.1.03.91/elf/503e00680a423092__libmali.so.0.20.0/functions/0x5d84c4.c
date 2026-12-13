// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_005d84c4
// address: 0x5d84c4
// body: available
// range: 0x5d84c4-0x5d8667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_005d84c4(long param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  code *pcVar4;
  long lVar5;
  ushort *local_18;
  ushort local_10;
  undefined4 local_c;
  int local_8;
  
  local_c = 6;
  local_8 = 1;
  local_18 = *(ushort **)(param_1 + 0x18);
  local_10 = 0;
  if ((local_18[1] == 0) || (bVar2 = (byte)local_18[2], local_18[1] == (ushort)bVar2)) {
LAB_005d85c8:
    uVar1 = *(uint *)(*(long *)(param_1 + 0x28) + 0x1fffffffe4);
  }
  else {
    local_10 = (ushort)bVar2;
    local_8 = 4;
    if (*local_18 - 0x141 < 0x672) {
      local_10 = (ushort)(bVar2 + 2);
      if ((int)(local_18[1] - 1) <= (int)(bVar2 + 2)) {
        local_8 = 0xf;
        local_10 = local_18[1] - 1;
        if (*local_18 - 0x141 < 0x672) goto LAB_005d85c8;
        FUN_006d1fac(&local_18);
        goto LAB_005d85c0;
      }
    }
    else {
      FUN_006d21d8(&local_18);
LAB_005d85c0:
      if (local_8 != 4) goto LAB_005d85c8;
    }
    uVar1 = *(uint *)(*(long *)(param_1 + 0x28) + (ulong)local_10 * 0x20 + 4);
  }
  if ((int)uVar1 < 0) {
    lVar5 = *(long *)(*(long *)(param_2 + 0x18) + ((ulong)uVar1 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    lVar5 = *(long *)(*(long *)(param_2 + 0xf8) + (ulong)uVar1 * 8);
  }
  if ((lVar5 == 0) ||
     (((*(byte *)(lVar5 + 3) & 1) == 0 &&
      ((lVar5 = *(long *)(lVar5 + 0x18), lVar5 == 0 || ((*(byte *)(lVar5 + 3) & 1) == 0)))))) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0x5d8590);
    (*pcVar4)();
  }
  if (**(short **)(*(long *)(lVar5 + 8) + 0x18) != 0xf) {
    return 0;
  }
  lVar5 = FUN_00a80f10(param_2,*(undefined4 *)(*(long *)(*(long *)(lVar5 + 8) + 0x28) + 0x24));
  if (lVar5 == 0) {
    return 0;
  }
  uVar3 = **(ushort **)(lVar5 + 0x18);
  if (uVar3 != 0x2f5) {
    if (uVar3 < 0x2f6) {
      if (uVar3 != 0x251) {
        return 0;
      }
    }
    else if ((uVar3 != 0x558) && (uVar3 != 0x638)) {
      return 0;
    }
  }
  return lVar5;
}

