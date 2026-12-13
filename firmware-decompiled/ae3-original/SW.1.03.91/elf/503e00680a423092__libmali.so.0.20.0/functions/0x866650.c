// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_00866650
// address: 0x866650
// body: available
// range: 0x866650-0x866a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00866650(undefined8 param_1,undefined1 param_2,undefined8 param_3,int param_4)

{
  undefined8 uVar1;
  
  switch(param_2) {
  case 2:
    if (param_4 == 1) {
      uVar1 = 0xe;
    }
    else if (param_4 == 2) {
      uVar1 = 0xf;
    }
    else if (param_4 == 4) {
      uVar1 = 0x11;
    }
    else if (param_4 == 8) {
      uVar1 = 0x12;
    }
    else if (param_4 == 0x10) {
      uVar1 = 0x13;
    }
    else if (param_4 == 0x20) {
      uVar1 = 0x14;
    }
    else if (param_4 == 0x40) {
      uVar1 = 0x15;
    }
    else if (param_4 == 0x80) {
      uVar1 = 0x16;
    }
    else if (param_4 == 0x200) {
      uVar1 = 0x17;
    }
    else {
      if (param_4 != 0x400) goto switchD_00866684_default;
      uVar1 = 0x18;
    }
    break;
  case 3:
    if (param_4 == 1) {
      uVar1 = 0x19;
    }
    else if (param_4 == 2) {
      uVar1 = 0x1a;
    }
    else if (param_4 == 4) {
      uVar1 = 0x1c;
    }
    else if (param_4 == 8) {
      uVar1 = 0x1d;
    }
    else if (param_4 == 0x10) {
      uVar1 = 0x1e;
    }
    else if (param_4 == 0x20) {
      uVar1 = 0x1f;
    }
    else if (param_4 == 0x40) {
      uVar1 = 0x20;
    }
    else if (param_4 == 0x80) {
      uVar1 = 0x21;
    }
    else {
      if (param_4 != 0x100) goto switchD_00866684_default;
      uVar1 = 0x22;
    }
    break;
  case 4:
    if (param_4 == 1) {
      uVar1 = 0x23;
    }
    else if (param_4 == 2) {
      uVar1 = 0x24;
    }
    else if (param_4 == 4) {
      uVar1 = 0x26;
    }
    else if (param_4 == 8) {
      uVar1 = 0x27;
    }
    else if (param_4 == 0x10) {
      uVar1 = 0x28;
    }
    else if (param_4 == 0x20) {
      uVar1 = 0x29;
    }
    else if (param_4 == 0x40) {
      uVar1 = 0x2a;
    }
    else {
      if (param_4 != 0x80) goto switchD_00866684_default;
      uVar1 = 0x2b;
    }
    break;
  case 5:
    if (param_4 == 1) {
      uVar1 = 0x2c;
    }
    else if (param_4 == 2) {
      uVar1 = 0x2d;
    }
    else if (param_4 == 4) {
      uVar1 = 0x2f;
    }
    else if (param_4 == 8) {
      uVar1 = 0x30;
    }
    else if (param_4 == 0x10) {
      uVar1 = 0x31;
    }
    else if (param_4 == 0x20) {
      uVar1 = 0x32;
    }
    else {
      if (param_4 != 0x40) goto switchD_00866684_default;
      uVar1 = 0x33;
    }
    break;
  case 6:
    if (param_4 == 1) {
      uVar1 = 0x34;
    }
    else if (param_4 == 2) {
      uVar1 = 0x35;
    }
    else if (param_4 == 4) {
      uVar1 = 0x37;
    }
    else if (param_4 == 8) {
      uVar1 = 0x38;
    }
    else if (param_4 == 0x10) {
      uVar1 = 0x39;
    }
    else {
      if (param_4 != 0x20) goto switchD_00866684_default;
      uVar1 = 0x3a;
    }
    break;
  case 7:
    if (param_4 != 1) goto switchD_00866684_default;
    uVar1 = 0x3b;
    break;
  case 8:
    if (param_4 == 2) {
      uVar1 = 0x5a;
    }
    else if (param_4 == 4) {
      uVar1 = 0x5c;
    }
    else if (param_4 == 8) {
      uVar1 = 0x5d;
    }
    else {
      if (param_4 != 0x10) goto switchD_00866684_default;
      uVar1 = 0x5e;
    }
    break;
  case 9:
    if (param_4 == 1) {
      uVar1 = 0x5f;
    }
    else if (param_4 == 2) {
      uVar1 = 0x60;
    }
    else if (param_4 == 4) {
      uVar1 = 0x62;
    }
    else if (param_4 == 8) {
      uVar1 = 99;
    }
    else {
      if (param_4 != 0x10) goto switchD_00866684_default;
      uVar1 = 100;
    }
    break;
  case 10:
    if (param_4 == 1) {
      uVar1 = 0x65;
    }
    else if (param_4 == 2) {
      uVar1 = 0x66;
    }
    else if (param_4 == 4) {
      uVar1 = 0x68;
    }
    else if (param_4 == 8) {
      uVar1 = 0x69;
    }
    else {
      if (param_4 != 0x10) goto switchD_00866684_default;
      uVar1 = 0x6a;
    }
    break;
  default:
switchD_00866684_default:
    uVar1 = FUN_00b45044();
    return uVar1;
  }
  return uVar1;
}

