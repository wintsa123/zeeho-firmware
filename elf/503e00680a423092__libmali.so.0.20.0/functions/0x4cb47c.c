// 功能：功能未能确认；根据 *(undefined4 *)(param_1 + 0x48) 分派处理分支。
// rea decompile_all
// name: FUN_004cb47c
// address: 0x4cb47c
// body: available
// range: 0x4cb47c-0x4cb47f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004cb47c(long param_1)

{
  int iVar1;
  long lVar2;
  
  switch(*(undefined4 *)(param_1 + 0x48)) {
  case 0xe6:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xef:
  case 0xf0:
  case 0xf1:
  case 0xf2:
  case 0xf9:
  case 0x107:
  case 0x10f:
    return true;
  default:
    return false;
  case 0x108:
  case 0x111:
    lVar2 = *(long *)(param_1 + 0x20);
    iVar1 = *(int *)(lVar2 + 0x40);
  }
  while (iVar1 != 0) {
    lVar2 = *(long *)(lVar2 + 0x18);
    iVar1 = *(int *)(lVar2 + 0x40);
  }
  iVar1 = FUN_0050b4c0(*(undefined4 *)(*(long *)(lVar2 + 8) + 0x44));
  return iVar1 - 6U < 2;
}

