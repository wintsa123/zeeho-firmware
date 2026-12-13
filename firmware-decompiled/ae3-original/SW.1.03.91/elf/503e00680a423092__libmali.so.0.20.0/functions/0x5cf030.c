// 功能：功能未能确认；通过 *param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_005cf030
// address: 0x5cf030
// body: available
// range: 0x5cf030-0x5cf2af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005cf030(long *param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined8 *local_18;
  long local_10;
  undefined4 local_8;
  
  if (*(code **)(*param_1 + 0x98) == FUN_005b84e8) {
    local_18 = (undefined8 *)0x0;
    local_10 = 0;
    local_8 = 8;
    puVar1 = malloc(8);
    if (puVar1 == (undefined8 *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    *puVar1 = 0;
    local_10 = 1;
    local_18 = puVar1;
  }
  else {
    (**(code **)(*param_1 + 0x98))(&local_18);
  }
  if ((undefined8 **)(param_1 + 5) == &local_18) {
    free(local_18);
    pcVar2 = *(code **)(*param_1 + 0xa0);
  }
  else {
    free((void *)param_1[5]);
    *(undefined4 *)(param_1 + 7) = local_8;
    param_1[5] = (long)local_18;
    param_1[6] = local_10;
    local_18 = (undefined8 *)0x0;
    local_10 = 0;
    local_8 = 0;
    free((void *)0x0);
    pcVar2 = *(code **)(*param_1 + 0xa0);
  }
  if (pcVar2 == FUN_005b8564) {
    local_18 = (undefined8 *)0x0;
    local_10 = 0;
    local_8 = 8;
    puVar1 = malloc(8);
    if (puVar1 == (undefined8 *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    local_10 = 1;
    *puVar1 = 0;
    local_18 = puVar1;
  }
  else {
    (*pcVar2)(&local_18,param_1);
  }
  if ((undefined8 **)(param_1 + 8) == &local_18) {
    free(local_18);
    pcVar2 = *(code **)(*param_1 + 0xa8);
  }
  else {
    free((void *)param_1[8]);
    param_1[8] = (long)local_18;
    param_1[9] = local_10;
    *(undefined4 *)(param_1 + 10) = local_8;
    local_18 = (undefined8 *)0x0;
    local_10 = 0;
    local_8 = 0;
    free((void *)0x0);
    pcVar2 = *(code **)(*param_1 + 0xa8);
  }
  if (pcVar2 == FUN_005b85e0) {
    local_18 = (undefined8 *)0x0;
    local_10 = 0;
    local_8 = 8;
    puVar1 = malloc(8);
    if (puVar1 == (undefined8 *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    local_10 = 1;
    *puVar1 = 0;
    local_18 = puVar1;
  }
  else {
    (*pcVar2)(&local_18,param_1);
  }
  if ((undefined8 **)(param_1 + 0xb) == &local_18) {
    free(local_18);
    return 0;
  }
  free((void *)param_1[0xb]);
  *(undefined4 *)(param_1 + 0xd) = local_8;
  param_1[0xb] = (long)local_18;
  param_1[0xc] = local_10;
  free((void *)0x0);
  return 0;
}

