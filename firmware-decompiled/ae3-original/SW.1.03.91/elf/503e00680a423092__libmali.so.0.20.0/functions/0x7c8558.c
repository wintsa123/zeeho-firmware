// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_007c8558
// address: 0x7c8558
// body: available
// range: 0x7c8558-0x7c8643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_007c8558(undefined8 param_1,long param_2,undefined8 param_3)

{
  char cVar1;
  char cVar2;
  void *local_20 [2];
  code *local_10;
  code *local_8;
  
  local_10 = (code *)0x0;
  local_20[0] = operator_new(1);
  local_8 = FUN_007c2c8c;
  local_10 = FUN_007c2b94;
  cVar1 = FUN_007c66f8(param_2,param_3,local_20,0);
  if (local_10 != (code *)0x0) {
    (*local_10)(local_20,local_20,3);
  }
  if (((cVar1 == '\0') && (*(short *)(param_2 + 0x18) == 0x83)) &&
     ((cVar1 = FUN_007c8558(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                            *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30)), cVar1 != '\0' ||
      (cVar2 = FUN_007c8558(param_1,**(undefined8 **)(param_2 + 0x20),
                            (*(undefined8 **)(param_2 + 0x20))[1]), cVar1 = '\0', cVar2 != '\0'))))
  {
    return '\x01';
  }
  return cVar1;
}

