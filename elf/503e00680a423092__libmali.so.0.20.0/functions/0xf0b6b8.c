// 功能：功能未能确认；检查 *puVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00f0b6b8
// address: 0xf0b6b8
// body: available
// range: 0xf0b6b8-0xf0b737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00f0b6b8(ulong *param_1)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  ulong *puVar4;
  
  uVar2 = param_1[2] & 3;
  iVar1 = (int)uVar2;
  while (iVar1 != 2) {
    puVar4 = param_1 + 3;
    if ((int)uVar2 == 3) goto LAB_00f0b720;
    uVar2 = param_1[5] & 3;
    param_1 = puVar4;
    iVar1 = (int)uVar2;
  }
  param_1 = param_1 + 6;
  lVar3 = 1;
  while( true ) {
    puVar4 = param_1 + 2;
    if (1 < (uint)(*puVar4 & 3)) break;
    param_1 = param_1 + 3;
    lVar3 = (*puVar4 & 3) + lVar3 * 2;
  }
  puVar4 = param_1 + lVar3 * 3;
LAB_00f0b720:
  if ((*puVar4 & 1) != 0) {
    puVar4 = (ulong *)(*puVar4 & 0xfffffffffffffffe);
  }
  return puVar4;
}

