// 功能：功能未能确认；函数体调用了 FUN_00306300、FUN_00312d00。
// rea decompile_all
// name: FUN_00311adc
// address: 0x311adc
// body: available
// range: 0x311adc-0x311adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00311adc(long param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_b0 [176];
  
  if (*(int *)(param_1 + 0x50) == 1) {
    uVar4 = *(undefined8 *)(param_1 + 0x58);
  }
  else {
    if (*(int *)(param_1 + 0x50) == 2) {
      iVar3 = FUN_00306300(*(undefined8 *)(param_1 + 0x60),*(undefined1 *)(param_1 + 0x1ad));
      goto joined_r0x00311b60;
    }
    uVar4 = 0;
  }
  iVar3 = FUN_00306300(uVar4,*(undefined1 *)(param_1 + 0x1ad));
joined_r0x00311b60:
  if (iVar3 != 0) {
    return false;
  }
  FUN_00312d00(auStack_b0);
  cVar2 = FUN_00312f80(param_1,1,1,0,auStack_b0);
  bVar1 = false;
  if (cVar2 != '\0') {
    iVar3 = FUN_002e6e80(*(undefined8 *)(param_1 + 0x68),auStack_b0);
    bVar1 = iVar3 == 0;
  }
  FUN_00312d60(auStack_b0);
  return bVar1;
}

