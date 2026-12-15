// 功能：功能未能确认；根据 local_10[0] 分派处理分支。
// rea decompile_all
// name: FUN_008d6230
// address: 0x8d6230
// body: available
// range: 0x8d6230-0x8d65f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_008d6230(undefined1 param_1,byte param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  byte local_10 [8];
  undefined1 local_8 [8];
  
  local_10[0] = param_2;
  local_8[0] = param_1;
  uVar2 = FUN_005c814c(local_8);
  uVar3 = FUN_005c814c(local_10);
  uVar1 = 0;
  if (uVar3 != 0) {
    uVar1 = uVar2 / uVar3;
  }
  uVar4 = 0;
  switch(local_10[0]) {
  case 2:
    if (uVar1 == 1) {
      uVar4 = 0xe;
    }
    else if (uVar1 == 2) {
      uVar4 = 0xf;
    }
    else if (uVar1 == 4) {
      uVar4 = 0x11;
    }
    else if (uVar1 == 8) {
      uVar4 = 0x12;
    }
    else if (uVar1 == 0x10) {
      uVar4 = 0x13;
    }
    else if (uVar1 == 0x20) {
      uVar4 = 0x14;
    }
    else if (uVar1 == 0x40) {
      uVar4 = 0x15;
    }
    else if (uVar1 == 0x80) {
      uVar4 = 0x16;
    }
    else if (uVar1 == 0x200) {
      uVar4 = 0x17;
    }
    else {
      uVar4 = 0;
      if (uVar1 == 0x400) {
        uVar4 = 0x18;
      }
    }
    break;
  case 3:
    if (uVar1 == 1) {
      uVar4 = 0x19;
    }
    else if (uVar1 == 2) {
      uVar4 = 0x1a;
    }
    else if (uVar1 == 4) {
      uVar4 = 0x1c;
    }
    else if (uVar1 == 8) {
      uVar4 = 0x1d;
    }
    else if (uVar1 == 0x10) {
      uVar4 = 0x1e;
    }
    else if (uVar1 == 0x20) {
      uVar4 = 0x1f;
    }
    else if (uVar1 == 0x40) {
      uVar4 = 0x20;
    }
    else if (uVar1 == 0x80) {
      uVar4 = 0x21;
    }
    else {
      uVar4 = 0;
      if (uVar1 == 0x100) {
        uVar4 = 0x22;
      }
    }
    break;
  case 4:
    if (uVar1 == 1) {
      uVar4 = 0x23;
    }
    else if (uVar1 == 2) {
      uVar4 = 0x24;
    }
    else if (uVar1 == 4) {
      uVar4 = 0x26;
    }
    else if (uVar1 == 8) {
      uVar4 = 0x27;
    }
    else if (uVar1 == 0x10) {
      uVar4 = 0x28;
    }
    else if (uVar1 == 0x20) {
      uVar4 = 0x29;
    }
    else if (uVar1 == 0x40) {
      uVar4 = 0x2a;
    }
    else {
      uVar4 = 0;
      if (uVar1 == 0x80) {
        uVar4 = 0x2b;
      }
    }
    break;
  case 5:
    if (uVar1 == 1) {
      uVar4 = 0x2c;
    }
    else if (uVar1 == 2) {
      uVar4 = 0x2d;
    }
    else if (uVar1 == 4) {
      uVar4 = 0x2f;
    }
    else if (uVar1 == 8) {
      uVar4 = 0x30;
    }
    else if (uVar1 == 0x10) {
      uVar4 = 0x31;
    }
    else if (uVar1 == 0x20) {
      uVar4 = 0x32;
    }
    else {
      uVar4 = 0;
      if (uVar1 == 0x40) {
        uVar4 = 0x33;
      }
    }
    break;
  case 6:
    if (uVar1 == 1) {
      uVar4 = 0x34;
    }
    else if (uVar1 == 2) {
      uVar4 = 0x35;
    }
    else if (uVar1 == 4) {
      uVar4 = 0x37;
    }
    else if (uVar1 == 8) {
      uVar4 = 0x38;
    }
    else if (uVar1 == 0x10) {
      uVar4 = 0x39;
    }
    else {
      uVar4 = 0;
      if (uVar1 == 0x20) {
        uVar4 = 0x3a;
      }
    }
    break;
  case 7:
    uVar4 = 0;
    if (uVar1 == 1) {
      uVar4 = 0x3b;
    }
    return uVar4;
  case 8:
    if (uVar1 == 2) {
      uVar4 = 0x5a;
    }
    else if (uVar1 == 4) {
      uVar4 = 0x5c;
    }
    else if (uVar1 == 8) {
      uVar4 = 0x5d;
    }
    else {
      uVar4 = 0;
      if (uVar1 == 0x10) {
        uVar4 = 0x5e;
      }
    }
    break;
  case 9:
    if (uVar1 == 1) {
      uVar4 = 0x5f;
    }
    else if (uVar1 == 2) {
      uVar4 = 0x60;
    }
    else if (uVar1 == 4) {
      uVar4 = 0x62;
    }
    else if (uVar1 == 8) {
      uVar4 = 99;
    }
    else {
      uVar4 = 0;
      if (uVar1 == 0x10) {
        uVar4 = 100;
      }
    }
    break;
  case 10:
    if (uVar1 == 1) {
      uVar4 = 0x65;
    }
    else if (uVar1 == 2) {
      uVar4 = 0x66;
    }
    else if (uVar1 == 4) {
      uVar4 = 0x68;
    }
    else if (uVar1 == 8) {
      uVar4 = 0x69;
    }
    else {
      uVar4 = 0;
      if (uVar1 == 0x10) {
        uVar4 = 0x6a;
      }
    }
  }
  return uVar4;
}

