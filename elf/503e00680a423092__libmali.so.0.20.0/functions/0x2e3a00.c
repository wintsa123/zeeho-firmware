// 功能：功能未能确认；根据 param_5 分派处理分支。
// rea decompile_all
// name: FUN_002e3a00
// address: 0x2e3a00
// body: available
// range: 0x2e3a00-0x2e3a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002e3a00(undefined8 param_1,long param_2,uint param_3,ulong param_4,undefined4 param_5)

{
  uint uVar1;
  
  if (*(long *)(param_2 + 0x38) == 0) {
LAB_002e3a1c:
    return 0;
  }
  switch(param_5) {
  case 1:
  case 9:
    param_4 = param_4 & 0xffffffff;
    goto LAB_002e3a48;
  case 2:
  case 10:
    param_4 = (param_4 & 0xffffffff) * 2;
    uVar1 = param_3 & 1;
    break;
  case 3:
  case 0xb:
    uVar1 = param_3 & 3;
    param_4 = (param_4 & 0xffffffff) << 2;
    break;
  default:
    goto LAB_002e3a1c;
  }
  if (uVar1 == 0) {
LAB_002e3a48:
    if (param_3 <= *(uint *)(param_2 + 0x5e8)) {
      if (*(uint *)(param_2 + 0x5e8) - param_3 < param_4) {
        param_4 = 0;
      }
      return param_4;
    }
  }
  else {
    FUN_002b8d80(param_1,2,0x3c);
  }
  return 0;
}

