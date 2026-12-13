// 功能：功能未能确认；可见返回表达式 param_1 + 1。
// rea decompile_all
// name: FUN_00eba3d0
// address: 0xeba3d0
// body: available
// range: 0xeba3d0-0xeba5a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00eba3d0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  undefined1 *local_50;
  int local_48;
  undefined1 auStack_40 [64];
  
  lVar4 = (long)param_2 - (long)param_1;
  if (0 < lVar4 >> 5) {
    puVar1 = param_1 + (lVar4 >> 5) * 4;
    do {
      FUN_00eb94e4(&local_50,*param_1,param_3);
      iVar2 = local_48;
      if (local_50 != auStack_40) {
        free(local_50);
      }
      if (iVar2 != 0) {
        return param_1;
      }
      FUN_00eb94e4(&local_50,param_1[1],param_3);
      iVar2 = local_48;
      if (local_50 != auStack_40) {
        free(local_50);
      }
      if (iVar2 != 0) {
        return param_1 + 1;
      }
      FUN_00eb94e4(&local_50,param_1[2],param_3);
      iVar2 = local_48;
      if (local_50 != auStack_40) {
        free(local_50);
      }
      if (iVar2 != 0) {
        return param_1 + 2;
      }
      FUN_00eb94e4(&local_50,param_1[3],param_3);
      iVar2 = local_48;
      if (local_50 != auStack_40) {
        free(local_50);
      }
      if (iVar2 != 0) {
        return param_1 + 3;
      }
      param_1 = param_1 + 4;
    } while (puVar1 != param_1);
    lVar4 = (long)param_2 - (long)param_1;
  }
  lVar4 = lVar4 >> 3;
  if (lVar4 != 2) {
    if (lVar4 != 3) {
      if (lVar4 != 1) {
        return param_2;
      }
      goto LAB_00eba548;
    }
    cVar3 = FUN_00eb95b8(*param_1,param_3);
    if (cVar3 != '\0') {
      return param_1;
    }
    param_1 = param_1 + 1;
  }
  cVar3 = FUN_00eb95b8(*param_1,param_3);
  if (cVar3 != '\0') {
    return param_1;
  }
  param_1 = param_1 + 1;
LAB_00eba548:
  cVar3 = FUN_00eb95b8(*param_1,param_3);
  if (cVar3 == '\0') {
    param_1 = param_2;
  }
  return param_1;
}

