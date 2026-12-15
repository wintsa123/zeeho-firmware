// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00b80f44
// address: 0xb80f44
// body: available
// range: 0xb80f44-0xb81007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b80f44(undefined8 param_1)

{
  int *piVar1;
  int *piVar2;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  void *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int *local_18;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_20 = 0;
  local_30 = (void *)0x0;
  local_28 = 0;
  local_24 = 0;
  local_8 = 0;
  local_18 = (int *)0x0;
  local_10 = 0;
  local_c = 0;
  local_38 = param_1;
  FUN_00b80664(&local_38);
  if (local_8 != 0) {
    piVar2 = local_18 + (ulong)local_8 * 6;
    if (local_18 == piVar2) goto LAB_00b80fdc;
    piVar1 = local_18;
    do {
      if ((*piVar1 + 0x7fffffffU < 0xfffffffe) &&
         ((undefined8 *)(*(long *)(piVar1 + 2) + -0x18) != &std::string::_Rep::_S_empty_rep_storage)
         ) {
        FUN_00b72028((undefined8 *)(*(long *)(piVar1 + 2) + -0x18),auStack_40);
      }
      piVar1 = piVar1 + 6;
    } while (piVar2 != piVar1);
  }
  piVar2 = local_18;
LAB_00b80fdc:
  operator_delete(piVar2);
  operator_delete(local_30);
  return;
}

