// 功能：功能未能确认；函数体调用了 FUN_00ff43a4、FUN_01007bf8。
// rea decompile_all
// name: FUN_01009c4c
// address: 0x1009c4c
// body: available
// range: 0x1009c4c-0x1009d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01009c4c(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  char cVar3;
  
  if (DAT_013fb370 == 0) {
    FUN_00ff43a4(&DAT_013fb370,FUN_007110ac,FUN_00711088);
  }
  lVar2 = DAT_013fb370;
  cVar3 = FUN_01007bf8();
  if (cVar3 == '\0') {
    *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
    lVar1 = DAT_013fb458;
  }
  else {
    FUN_00ff5320(lVar2);
    lVar1 = DAT_013fb458;
  }
  for (; lVar1 != 0; lVar1 = *(long *)(lVar1 + 0x38)) {
    param_2 = FUN_01009828(lVar1,param_1,param_2);
  }
  cVar3 = FUN_01007bf8();
  if (cVar3 == '\0') {
    *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + -1;
    return param_2;
  }
  FUN_00ff533c(lVar2);
  return param_2;
}

