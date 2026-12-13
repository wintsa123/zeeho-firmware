// 功能：功能未能确认；检查 param_2 与掩码 0xffffffef 按位与的结果是否为零。
// rea decompile_all
// name: FUN_005bcdd4
// address: 0x5bcdd4
// body: available
// range: 0x5bcdd4-0x5bcf8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005bcf1c) */
/* WARNING: Removing unreachable block (ram,0x005bcf28) */
/* WARNING: Removing unreachable block (ram,0x005bcf6c) */

ulong FUN_005bcdd4(undefined8 *param_1,uint param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ushort *local_18;
  ushort local_10;
  undefined4 local_c;
  uint local_8;
  
  if ((param_2 & 0xffffffef) == 0) {
    return 0xffffffff;
  }
  local_18 = (ushort *)*param_1;
  local_10 = 0;
  local_c = 6;
  local_8 = 1;
  uVar2 = local_18[1];
  if (uVar2 == 0) {
LAB_005bce98:
    uVar4 = 0x10;
  }
  else {
    uVar4 = param_2 - 1;
    if (uVar4 < 2) {
      uVar3 = (uint)(byte)local_18[2];
      if ((uVar4 & 0xff) <= (uint)(byte)local_18[2]) {
        uVar3 = uVar4;
      }
      local_10 = (ushort)(byte)uVar3;
      if ((uVar3 & 0xff) < (uint)(byte)local_18[2]) goto LAB_005bced4;
      uVar4 = 3;
      local_8 = 3;
      uVar2 = local_18[1];
    }
    else {
      uVar4 = param_2;
    }
    bVar1 = (byte)local_18[2];
    if (bVar1 == uVar2) goto LAB_005bce98;
    uVar3 = uVar4 - 3;
    if (uVar3 < 6) {
      iVar5 = 0;
      if (*local_18 - 0x141 < 0x672) goto LAB_005bce60;
LAB_005bcefc:
      local_10 = (ushort)bVar1;
      local_8 = uVar4;
      FUN_006d21d8(&local_18,uVar4);
      uVar4 = local_8;
    }
    else {
      uVar3 = uVar4 - 9;
      if (uVar3 < 6) {
        iVar5 = 1;
        if (0x671 < *local_18 - 0x141) goto LAB_005bcefc;
LAB_005bce60:
        uVar3 = iVar5 + (uint)bVar1 + uVar3 * 2;
        local_10 = (ushort)uVar3;
        if ((int)(uVar3 & 0xffff) < (int)(local_18[1] - 1)) goto LAB_005bce9c;
        local_8 = uVar4;
        FUN_005bcd74(&local_c);
        uVar4 = local_8;
      }
      if (uVar4 != 0xf) goto LAB_005bce98;
      local_10 = local_18[1] - 1;
      uVar4 = 0xf;
      if (0x671 < *local_18 - 0x141) {
        FUN_006d1fac(&local_18,0xf);
        uVar4 = local_8;
      }
    }
  }
LAB_005bce9c:
  if (param_2 != uVar4) {
    return 0xffffffff;
  }
LAB_005bced4:
  return (ulong)local_10;
}

