// 功能：功能未能确认；函数体调用了 FUN_00fd2ce4、FUN_00fce17c。
// rea decompile_all
// name: FUN_00fd3044
// address: 0xfd3044
// body: available
// range: 0xfd3044-0xfd316b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00fd3044(undefined8 *param_1,undefined8 *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  long local_18 [3];
  
  iVar2 = FUN_00fd2ce4();
  *param_3 = iVar2;
  if (iVar2 == -0x80000000) {
    FUN_00fce17c(local_18,param_2);
    FUN_00fd2cc0(local_18);
    *param_1 = &DAT_0130b6c0;
    FUN_00fcdf0c(param_1,local_18);
    if (0x7f < *(int *)(local_18[0] + 4) + 0x40U) {
      FUN_00fccb98(local_18);
    }
  }
  else if (iVar2 == 0x7fffffff) {
    FUN_00fce17c(param_1,param_2);
  }
  else {
    iVar1 = 0;
    if (iVar2 != -0x7fffffff) {
      iVar1 = iVar2 + 1;
    }
    *param_3 = iVar1;
    FUN_00fcdc3c(local_18,*param_2);
    FUN_00fcdcb4(local_18,param_2);
    FUN_00fd2f8c(param_1,local_18,-*param_3,param_4);
    if (0x7f < *(int *)(local_18[0] + 4) + 0x40U) {
      FUN_00fccb98(local_18);
      return param_1;
    }
  }
  return param_1;
}

