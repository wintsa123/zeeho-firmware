// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_0071b1b8
// address: 0x71b1b8
// body: available
// range: 0x71b1b8-0x71b41f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0071b1b8(undefined1 param_1,int param_2)

{
  undefined8 uVar1;
  
  switch(param_1) {
  case 2:
    uVar1 = 0x3c;
    if ((((param_2 != 1) && (uVar1 = 0x3d, param_2 != 2)) && (uVar1 = 0x3e, param_2 != 4)) &&
       (((uVar1 = 0x3f, param_2 != 8 && (uVar1 = 0x40, param_2 != 0x10)) &&
        (uVar1 = 0x41, param_2 != 0x20)))) {
      uVar1 = 0;
    }
    break;
  case 3:
    uVar1 = 0x42;
    if (((param_2 != 1) && (uVar1 = 0x43, param_2 != 2)) &&
       (((uVar1 = 0x44, param_2 != 4 &&
         ((uVar1 = 0x45, param_2 != 8 && (uVar1 = 0x46, param_2 != 0x10)))) &&
        (uVar1 = 0x47, param_2 != 0x20)))) {
      uVar1 = 0;
    }
    break;
  case 4:
    uVar1 = 0x48;
    if (((param_2 != 1) && (uVar1 = 0x49, param_2 != 2)) &&
       ((uVar1 = 0x4a, param_2 != 4 &&
        (((uVar1 = 0x4b, param_2 != 8 && (uVar1 = 0x4c, param_2 != 0x10)) &&
         (uVar1 = 0x4d, param_2 != 0x20)))))) {
      uVar1 = 0;
    }
    break;
  case 5:
    uVar1 = 0x4e;
    if (((((param_2 != 1) && (uVar1 = 0x4f, param_2 != 2)) && (uVar1 = 0x50, param_2 != 4)) &&
        ((uVar1 = 0x51, param_2 != 8 && (uVar1 = 0x52, param_2 != 0x10)))) &&
       (uVar1 = 0x53, param_2 != 0x20)) {
      uVar1 = 0;
    }
    break;
  case 6:
    uVar1 = 0x54;
    if (((param_2 != 1) && (uVar1 = 0x55, param_2 != 2)) &&
       (((uVar1 = 0x56, param_2 != 4 &&
         ((uVar1 = 0x57, param_2 != 8 && (uVar1 = 0x58, param_2 != 0x10)))) &&
        (uVar1 = 0x59, param_2 != 0x20)))) {
      uVar1 = 0;
    }
    break;
  default:
    uVar1 = 0;
    break;
  case 8:
    uVar1 = 0x6b;
    if (((param_2 != 2) && (uVar1 = 0x6c, param_2 != 4)) && (uVar1 = 0x6d, param_2 != 8)) {
      uVar1 = 0;
    }
    break;
  case 9:
    uVar1 = 0x6e;
    if (((param_2 != 1) && (uVar1 = 0x6f, param_2 != 2)) &&
       ((uVar1 = 0x70, param_2 != 4 &&
        ((uVar1 = 0x71, param_2 != 8 && (uVar1 = 0x72, param_2 != 0x10)))))) {
      uVar1 = 0;
    }
    break;
  case 10:
    uVar1 = 0x73;
    if ((((param_2 != 1) && (uVar1 = 0x74, param_2 != 2)) && (uVar1 = 0x75, param_2 != 4)) &&
       (uVar1 = 0x76, param_2 != 8)) {
      uVar1 = 0;
    }
  }
  return uVar1;
}

