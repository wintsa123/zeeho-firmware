// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_007f8e50
// address: 0x7f8e50
// body: available
// range: 0x7f8e50-0x7f8f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_007f8e50(undefined8 param_1,long *param_2,ulong param_3,ulong param_4)

{
  ulong *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong *local_20;
  uint local_18;
  ulong *local_10;
  uint local_8;
  
  lVar4 = *(long *)(*param_2 + (param_4 & 0xffffffff) * 0x28 + 0x10);
  lVar5 = *(long *)(*param_2 + (param_3 & 0xffffffff) * 0x28 + 8);
  local_18 = *(uint *)(lVar4 + 0x20);
  if (local_18 < 0x41) {
    local_20 = *(ulong **)(lVar4 + 0x18);
  }
  else {
    FUN_00fd8bd8(&local_20);
  }
  FUN_00fd90d4(&local_20,lVar5 + 0x18);
  uVar2 = local_18;
  puVar1 = local_20;
  local_8 = local_18;
  local_10 = local_20;
  local_18 = 0;
  if (uVar2 < 0x41) {
    if (local_20 < (ulong *)0x28f5c28f5c28f5d) {
      return (long)local_20 + 1;
    }
    return 0x28f5c28f5c28f5d;
  }
  iVar3 = FUN_00fd9f6c(&local_10);
  if (uVar2 - iVar3 < 0x41) {
    if (*puVar1 < 0x28f5c28f5c28f5d) {
      lVar4 = *puVar1 + 1;
      goto LAB_007f8ef8;
    }
  }
  else if (puVar1 == (ulong *)0x0) {
    return 0x28f5c28f5c28f5d;
  }
  lVar4 = 0x28f5c28f5c28f5d;
LAB_007f8ef8:
  operator_delete__(puVar1);
  if ((0x40 < local_18) && (local_20 != (ulong *)0x0)) {
    operator_delete__(local_20);
  }
  return lVar4;
}

