// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_0096baa8
// address: 0x96baa8
// body: available
// range: 0x96baa8-0x96bb63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0096baa8(long param_1,long param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = *(undefined8 *)(param_2 + 0x50);
  uVar1 = *(undefined4 *)(param_2 + 0x148);
  uVar5 = *(undefined8 *)(param_1 + 8);
  pvVar2 = operator_new(0x238);
  FUN_0099ec20(pvVar2,uVar1,uVar4,uVar5,param_1,param_1 + 0xee0);
  lVar3 = FUN_0095077c(*(undefined8 *)(param_1 + 8));
  *(undefined8 *)((long)pvVar2 + 0x38) = *(undefined8 *)(lVar3 + 0x50);
  FUN_0099ee1c(pvVar2);
  if (*(char *)(param_1 + 0xede) != '\0') {
    FUN_00980598(pvVar2);
  }
  FUN_0096ba08(param_1,param_2,(long)pvVar2 + 8);
  if (pvVar2 != (void *)0x0) {
    FUN_0096b82c(pvVar2);
    operator_delete(pvVar2);
  }
  return pvVar2;
}

