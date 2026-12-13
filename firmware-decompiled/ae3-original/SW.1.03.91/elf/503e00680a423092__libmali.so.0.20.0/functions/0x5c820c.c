// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_005c820c
// address: 0x5c820c
// body: available
// range: 0x5c820c-0x5c8517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005c820c(undefined1 param_1,int param_2)

{
  undefined8 uVar1;
  
  switch(param_1) {
  case 2:
    uVar1 = 0xe;
    if ((((param_2 != 1) && (uVar1 = 0xf, param_2 != 2)) &&
        ((uVar1 = 0x11, param_2 != 4 &&
         (((uVar1 = 0x12, param_2 != 8 && (uVar1 = 0x13, param_2 != 0x10)) &&
          (uVar1 = 0x14, param_2 != 0x20)))))) &&
       ((((uVar1 = 0x15, param_2 != 0x40 && (uVar1 = 0x16, param_2 != 0x80)) &&
         (uVar1 = 0x17, param_2 != 0x200)) && (uVar1 = 0x18, param_2 != 0x400)))) {
      uVar1 = 0;
    }
    break;
  case 3:
    uVar1 = 0x19;
    if (((param_2 != 1) && (uVar1 = 0x1a, param_2 != 2)) &&
       ((uVar1 = 0x1c, param_2 != 4 &&
        (((((uVar1 = 0x1d, param_2 != 8 && (uVar1 = 0x1e, param_2 != 0x10)) &&
           (uVar1 = 0x1f, param_2 != 0x20)) &&
          ((uVar1 = 0x20, param_2 != 0x40 && (uVar1 = 0x21, param_2 != 0x80)))) &&
         (uVar1 = 0x22, param_2 != 0x100)))))) {
      uVar1 = 0;
    }
    break;
  case 4:
    uVar1 = 0x23;
    if (((param_2 != 1) && (uVar1 = 0x24, param_2 != 2)) &&
       (((uVar1 = 0x26, param_2 != 4 &&
         (((uVar1 = 0x27, param_2 != 8 && (uVar1 = 0x28, param_2 != 0x10)) &&
          (uVar1 = 0x29, param_2 != 0x20)))) &&
        ((uVar1 = 0x2a, param_2 != 0x40 && (uVar1 = 0x2b, param_2 != 0x80)))))) {
      uVar1 = 0;
    }
    break;
  case 5:
    uVar1 = 0x2c;
    if ((((param_2 != 1) && (uVar1 = 0x2d, param_2 != 2)) && (uVar1 = 0x2f, param_2 != 4)) &&
       (((uVar1 = 0x30, param_2 != 8 && (uVar1 = 0x31, param_2 != 0x10)) &&
        ((uVar1 = 0x32, param_2 != 0x20 && (uVar1 = 0x33, param_2 != 0x40)))))) {
      uVar1 = 0;
    }
    break;
  case 6:
    uVar1 = 0x34;
    if (((param_2 != 1) && (uVar1 = 0x35, param_2 != 2)) &&
       (((uVar1 = 0x37, param_2 != 4 &&
         ((uVar1 = 0x38, param_2 != 8 && (uVar1 = 0x39, param_2 != 0x10)))) &&
        (uVar1 = 0x3a, param_2 != 0x20)))) {
      uVar1 = 0;
    }
    break;
  case 7:
    uVar1 = 0x3b;
    if (param_2 != 1) {
      uVar1 = 0;
    }
    break;
  case 8:
    uVar1 = 0x5a;
    if ((((param_2 != 2) && (uVar1 = 0x5c, param_2 != 4)) && (uVar1 = 0x5d, param_2 != 8)) &&
       (uVar1 = 0x5e, param_2 != 0x10)) {
      uVar1 = 0;
    }
    break;
  case 9:
    uVar1 = 0x5f;
    if (((param_2 != 1) && (uVar1 = 0x60, param_2 != 2)) &&
       ((uVar1 = 0x62, param_2 != 4 &&
        ((uVar1 = 99, param_2 != 8 && (uVar1 = 100, param_2 != 0x10)))))) {
      uVar1 = 0;
    }
    break;
  case 10:
    uVar1 = 0x65;
    if ((((param_2 != 1) && (uVar1 = 0x66, param_2 != 2)) && (uVar1 = 0x68, param_2 != 4)) &&
       ((uVar1 = 0x69, param_2 != 8 && (uVar1 = 0x6a, param_2 != 0x10)))) {
      uVar1 = 0;
    }
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}

