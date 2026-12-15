// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00da3e58
// address: 0xda3e58
// body: available
// range: 0xda3e58-0xda3f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00da3e58(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,char param_4,
            undefined8 *param_5)

{
  undefined8 *puVar1;
  void *local_20;
  uint local_18;
  ulong *local_10;
  uint local_8;
  
  puVar1 = (undefined8 *)FUN_00da39bc();
  if (puVar1 != (undefined8 *)0x0) {
    return puVar1;
  }
  if (param_2 != param_3) {
    if (*(char *)(param_2 + 2) != '\t') {
      if (param_4 == '\0') {
        return (undefined8 *)0x0;
      }
      FUN_00e50a14(&local_20,param_2,*param_5,0,param_5[3],param_5[4],param_5[2],0,1);
      if (local_8 < 0x41) {
        if (((ulong)local_10 & 1) != 0) goto LAB_00da3ef4;
      }
      else if ((*local_10 & 1) != 0) {
        operator_delete__(local_10);
LAB_00da3ef4:
        if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
          operator_delete__(local_20);
        }
        return param_2;
      }
      FUN_007a2304(&local_20);
      return (undefined8 *)0x0;
    }
    if (param_4 != '\0') {
      return param_2;
    }
  }
  puVar1 = (undefined8 *)FUN_00e98624(*param_2);
  return puVar1;
}

