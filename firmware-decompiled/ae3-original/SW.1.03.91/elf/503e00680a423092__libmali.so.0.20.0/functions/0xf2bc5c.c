// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_00f2bc5c
// address: 0xf2bc5c
// body: available
// range: 0xf2bc5c-0xf2bdaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f2bc5c(undefined4 param_1,undefined4 *param_2,char param_3)

{
  undefined4 uVar1;
  
  switch(param_1) {
  case 0xc:
    *param_2 = 0;
    return 5;
  case 0xd:
    *param_2 = 0x11;
    return 5;
  default:
    return 0;
  case 0xf:
    *param_2 = 2;
    return 6;
  case 0x17:
    *param_2 = 0xb;
    return 6;
  case 0x1c:
    *param_2 = 3;
    return 3;
  case 0x1d:
    *param_2 = 0xd;
    return 2;
  case 0x1e:
    *param_2 = 7;
    return 1;
  case 0x1f:
    *param_2 = 0x12;
    return 2;
  case 0x20:
    *param_2 = 1;
    return 2;
  case 0x21:
    *param_2 = 6;
    return 1;
  case 0x23:
  case 0x29:
    *param_2 = 0xc;
    return 3;
  case 0x24:
    *param_2 = 10;
    return 6;
  case 0x26:
    *param_2 = 8;
    return 3;
  case 0x27:
    *param_2 = 9;
    return 3;
  case 0x28:
    *param_2 = 0xe;
    return 4;
  case 0x2a:
    *param_2 = 4;
    return 3;
  case 0x2b:
    *param_2 = 5;
    return 3;
  case 0x2c:
    break;
  }
  uVar1 = 0x10;
  if (param_3 == '\0') {
    uVar1 = 0xf;
  }
  *param_2 = uVar1;
  return 4;
}

