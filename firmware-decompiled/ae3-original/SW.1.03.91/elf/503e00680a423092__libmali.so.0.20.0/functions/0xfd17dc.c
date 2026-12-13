// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fd17dc
// address: 0xfd17dc
// body: available
// range: 0xfd17dc-0xfd18fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fd17dc(long param_1,undefined8 *param_2)

{
  byte bVar1;
  void *pvVar2;
  undefined1 uStack_29;
  void *local_28;
  uint local_20;
  void *local_18;
  uint local_10;
  
  if (0x40 < *(uint *)(param_2 + 1)) {
    param_2 = (undefined8 *)*param_2;
  }
  local_18 = (void *)*param_2;
  pvVar2 = (void *)param_2[1];
  local_10 = 0x40;
  FUN_00fd1688(param_1,&local_18);
  if ((0x40 < local_10) && (local_18 != (void *)0x0)) {
    operator_delete__(local_18);
  }
  FUN_00fcf61c(param_1,&DAT_0130b740,0,&uStack_29);
  bVar1 = *(byte *)(param_1 + 0x12) & 7;
  if ((1 < bVar1) && (bVar1 != 3)) {
    local_20 = 0x40;
    local_28 = pvVar2;
    FUN_00fd1688(&local_18);
    if ((0x40 < local_20) && (local_28 != (void *)0x0)) {
      operator_delete__(local_28);
    }
    FUN_00fcf61c(&local_18,&DAT_0130b740,0,&uStack_29);
    FUN_00fcf128(param_1,&local_18,0);
    if (0x7f < *(int *)((long)local_18 + 4) + 0x40U) {
      FUN_00fccb98(&local_18);
      return;
    }
  }
  return;
}

