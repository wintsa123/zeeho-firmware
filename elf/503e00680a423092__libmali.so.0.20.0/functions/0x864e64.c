// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00864e64
// address: 0x864e64
// body: available
// range: 0x864e64-0x864f53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00864e64(undefined8 *param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  bool bVar5;
  uint *puVar6;
  undefined8 *local_20;
  uint local_18;
  undefined8 *local_10;
  uint local_8;
  
  puVar6 = (uint *)*param_1;
  local_18 = *(uint *)(*(long *)(param_2 + 0x50) + 0x20);
  if (local_18 < 0x41) {
    local_20 = *(undefined8 **)(*(long *)(param_2 + 0x50) + 0x18);
  }
  else {
    FUN_00fd8bd8(&local_20);
  }
  FUN_00fd8f54(&local_20,*(long *)(param_3 + 0x50) + 0x18);
  uVar2 = local_18;
  puVar4 = local_20;
  local_18 = 0;
  local_8 = uVar2;
  local_10 = local_20;
  uVar1 = *puVar6;
  if (uVar2 < 0x41) {
    return local_20 == (undefined8 *)(ulong)uVar1;
  }
  iVar3 = FUN_00fd9f6c(&local_10);
  if ((uVar2 - iVar3 < 0x41) && ((undefined8 *)*puVar4 == (undefined8 *)(ulong)uVar1)) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
    puVar4 = local_10;
    if (local_10 == (undefined8 *)0x0) {
      return false;
    }
  }
  operator_delete__(puVar4);
  if ((0x40 < local_18) && (local_20 != (undefined8 *)0x0)) {
    operator_delete__(local_20);
  }
  return bVar5;
}

