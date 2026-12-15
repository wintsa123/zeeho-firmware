// 功能：功能未能确认；根据 *(undefined1 *)(param_1 + 0x10) 分派处理分支。
// rea decompile_all
// name: FUN_00e43550
// address: 0xe43550
// body: available
// range: 0xe43550-0xe435c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e43550(long param_1)

{
  undefined8 uVar1;
  
  switch(*(undefined1 *)(param_1 + 0x10)) {
  case 0x2a:
  case 0x2b:
  case 0x2d:
  case 0x2e:
    break;
  default:
    return 0;
  case 0x37:
  case 0x38:
    return *(undefined8 *)(param_1 + -0x18);
  case 0x3b:
    return *(undefined8 *)(param_1 + -0x48);
  case 0x3c:
    return *(undefined8 *)(param_1 + -0x30);
  }
  if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
    uVar1 = *(undefined8 *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18 + 0x18)
    ;
  }
  else {
    uVar1 = *(undefined8 *)(*(long *)(param_1 + -8) + 0x18);
  }
  return uVar1;
}

