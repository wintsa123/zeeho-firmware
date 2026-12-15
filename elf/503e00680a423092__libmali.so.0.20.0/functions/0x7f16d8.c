// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_007f16d8
// address: 0x7f16d8
// body: available
// range: 0x7f16d8-0x7f178b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_007f16d8(undefined8 param_1,ulong param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  void *local_30;
  uint local_28;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [24];
  
  lVar1 = FUN_00fcdbec();
  local_28 = 0x20;
  local_30 = (void *)(param_2 & 0xffffffff);
  lVar2 = FUN_00fcdc28();
  if (lVar1 == lVar2) {
    FUN_00fd3310(auStack_18,lVar1,&local_30);
  }
  else {
    thunk_FUN_00fd1ba4(auStack_18);
  }
  auVar3 = FUN_007e3b60(param_1,auStack_20,param_3,9,0,0);
  FUN_005deeac(auStack_18);
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  return auVar3;
}

