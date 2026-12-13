// 功能：功能未能确认；可见对 memcpy、abort 的调用。
// rea decompile_all
// name: FUN_00ea6a64
// address: 0xea6a64
// body: available
// range: 0xea6a64-0xea6b6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xea6adc to 0x209ba0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00ea6a64(void *param_1,long *param_2,undefined8 *param_3,undefined8 *param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  size_t __n;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_8;
  
  if (param_3 + 1 <= param_4) {
    *param_3 = param_5;
    return param_3 + 1;
  }
  __n = (long)param_4 - (long)param_3;
  local_8 = param_5;
  memcpy(param_3,&local_8,__n);
  if (*param_2 == 0) {
    FUN_00a77050(&local_50,param_1,*(undefined8 *)((long)param_1 + 0x78));
    *(undefined8 *)((long)param_1 + 0x40) = local_50;
    *(undefined8 *)((long)param_1 + 0x48) = uStack_48;
    *(undefined8 *)((long)param_1 + 0x70) = local_20;
    *(undefined8 *)((long)param_1 + 0x50) = local_40;
    *(undefined8 *)((long)param_1 + 0x58) = uStack_38;
    *(undefined8 *)((long)param_1 + 0x60) = local_30;
    *(undefined8 *)((long)param_1 + 0x68) = uStack_28;
    *param_2 = 0x40;
  }
  else {
    FUN_00722028((long)param_1 + 0x40,param_1);
    *param_2 = *param_2 + 0x40;
  }
  puVar1 = (undefined8 *)((long)param_1 + (8 - __n));
  if (param_4 < puVar1) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  memcpy(param_1,(void *)((long)&local_8 + __n),8 - __n);
  return puVar1;
}

