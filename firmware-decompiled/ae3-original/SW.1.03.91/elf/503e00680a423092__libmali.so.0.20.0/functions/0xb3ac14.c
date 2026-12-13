// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00b3ac14
// address: 0xb3ac14
// body: available
// range: 0xb3ac14-0xb3acc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00b3ac14(uint *param_1)

{
  long lVar1;
  uint *puVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  
  if (*param_1 >> 1 == 0) {
    if ((*param_1 & 1) == 0) {
      puVar2 = (uint *)(*(long *)(param_1 + 2) + (ulong)param_1[4] * 0x38);
      auVar3._8_8_ = puVar2;
    }
    else {
      puVar2 = param_1 + 0x3a;
      auVar3._8_8_ = puVar2;
    }
  }
  else {
    if ((*param_1 & 1) == 0) {
      puVar2 = *(uint **)(param_1 + 2);
      lVar1 = (ulong)param_1[4] * 0x38;
    }
    else {
      puVar2 = param_1 + 2;
      lVar1 = 0xe0;
    }
    auVar3._8_8_ = (uint *)((long)puVar2 + lVar1);
    if (auVar3._8_8_ == puVar2) {
    }
    else if (*puVar2 + 2 < 2) {
      while (puVar2 = puVar2 + 0xe, auVar3._8_8_ != puVar2) {
        if (1 < *puVar2 + 2) {
          auVar4._8_8_ = auVar3._8_8_;
          auVar4._0_8_ = puVar2;
          return auVar4;
        }
      }
    }
  }
  auVar3._8_8_ = auVar3._8_8_;
  auVar3._0_8_ = puVar2;
  return auVar3;
}

