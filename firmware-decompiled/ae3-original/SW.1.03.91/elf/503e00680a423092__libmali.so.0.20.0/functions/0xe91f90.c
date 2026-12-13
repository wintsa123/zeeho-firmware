// 功能：功能未能确认；可见对 memcpy、abort 的调用。
// rea decompile_all
// name: FUN_00e91f90
// address: 0xe91f90
// body: available
// range: 0xe91f90-0xe920e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe9202c to 0x209ba0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e91f90(undefined4 *param_1,long param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined4 *puVar1;
  size_t __n;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined4 local_4;
  
  puVar1 = param_3 + 1;
  local_4 = *param_5;
  if (param_4 < puVar1) {
    __n = (long)param_4 - (long)param_3;
    memcpy(param_3,&local_4,__n);
    if (param_2 == 0) {
      param_2 = 0x40;
      FUN_00a77050(&local_50,param_1,*(undefined8 *)(param_1 + 0x1e));
      *(undefined8 *)(param_1 + 0x10) = local_50;
      *(undefined8 *)(param_1 + 0x12) = uStack_48;
      *(undefined8 *)(param_1 + 0x1c) = local_20;
      *(undefined8 *)(param_1 + 0x14) = local_40;
      *(undefined8 *)(param_1 + 0x16) = uStack_38;
      *(undefined8 *)(param_1 + 0x18) = local_30;
      *(undefined8 *)(param_1 + 0x1a) = uStack_28;
    }
    else {
      param_2 = param_2 + 0x40;
      FUN_00722028(param_1 + 0x10,param_1);
    }
    puVar1 = (undefined4 *)((long)param_1 + (4 - __n));
    if (param_4 < puVar1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    memcpy(param_1,(void *)((long)&local_4 + __n),4 - __n);
  }
  else {
    *param_3 = local_4;
  }
  if (param_2 == 0) {
    FUN_00bbcdf0(param_1,(long)puVar1 - (long)param_1,*(undefined8 *)(param_1 + 0x1e));
    return;
  }
  if ((param_4 != puVar1) && (puVar1 != param_1)) {
    FUN_00e8d9fc(param_1,puVar1,param_4);
  }
  FUN_00722028(param_1 + 0x10,param_1);
  FUN_00bcb464(param_1 + 0x10,(long)puVar1 + (param_2 - (long)param_1));
  return;
}

