// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00d42e28
// address: 0xd42e28
// body: available
// range: 0xd42e28-0xd42f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d42e28(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  ulong local_18 [3];
  
  if (*(char *)(param_1 + 0x90) == '\0') {
    return;
  }
  local_18[1] = 0;
  local_18[0] = 6;
  local_18[2] = param_2;
  if ((param_2 != 0 && param_2 != -8) && (param_2 != -0x10)) {
    FUN_00f0ea28(local_18);
  }
  uVar2 = *(uint *)(param_1 + 0x10);
  if (*(uint *)(param_1 + 0x14) <= uVar2) {
    FUN_009bb630(param_1 + 8,0);
    uVar2 = *(uint *)(param_1 + 0x10);
  }
  lVar1 = *(long *)(param_1 + 8) + (ulong)uVar2 * 0x18;
  if (lVar1 != 0) {
    *(undefined8 *)(*(long *)(param_1 + 8) + (ulong)uVar2 * 0x18) = 6;
    *(undefined8 *)(lVar1 + 8) = 0;
    *(ulong *)(lVar1 + 0x10) = local_18[2];
    if ((local_18[2] == 0 || local_18[2] == -8) || (local_18[2] == -0x10)) {
      uVar2 = *(uint *)(param_1 + 0x10);
    }
    else {
      FUN_00f0e9ec(lVar1,local_18[0] & 0xfffffffffffffff8);
      uVar2 = *(uint *)(param_1 + 0x10);
    }
  }
  *(uint *)(param_1 + 0x10) = uVar2 + 1;
  if ((local_18[2] != 0 && local_18[2] != -8) && (local_18[2] != -0x10)) {
    FUN_00f0f6e0(local_18);
  }
  FUN_00d41d14(param_1,param_2);
  return;
}

