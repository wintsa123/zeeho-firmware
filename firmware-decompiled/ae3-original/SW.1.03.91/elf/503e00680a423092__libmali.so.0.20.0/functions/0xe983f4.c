// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e983f4
// address: 0xe983f4
// body: available
// range: 0xe983f4-0xe984ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e983f4(undefined8 *param_1)

{
  char cVar1;
  undefined8 uVar2;
  ulong uVar3;
  void *local_20;
  uint local_18 [6];
  
  cVar1 = *(char *)(param_1 + 1);
  if (cVar1 == '\v') {
    uVar2 = *param_1;
    local_18[0] = *(uint *)(param_1 + 1) >> 8;
    if (local_18[0] < 0x41) {
      local_20 = (void *)(0xffffffffffffffff >> (-local_18[0] & 0x3f));
    }
    else {
      FUN_00fd8a88(&local_20,0xffffffffffffffff,1);
    }
    uVar2 = FUN_00e954ac(uVar2,&local_20);
    if ((0x40 < local_18[0]) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
      return uVar2;
    }
  }
  else if ((byte)(cVar1 - 1U) < 6) {
    uVar2 = FUN_00f04b50();
    FUN_00fd641c(&local_20,uVar2,cVar1 != '\x06');
    uVar2 = FUN_00e95ba0(*param_1,&local_20);
    FUN_005deeac(local_18);
  }
  else {
    uVar3 = param_1[4];
    uVar2 = FUN_00e983f4(param_1[3]);
    uVar2 = FUN_00e9822c(uVar3 & 0xffffffff,uVar2);
  }
  return uVar2;
}

