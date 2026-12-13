// 功能：功能未能确认；根据 *(undefined1 *)(param_1 + 8) 分派处理分支。
// rea decompile_all
// name: FUN_00b45078
// address: 0xb45078
// body: available
// range: 0xb45078-0xb4550b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00b45078(long param_1)

{
  uint uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  switch(*(undefined1 *)(param_1 + 8)) {
  case 0:
    uVar3 = 0x79;
    break;
  case 1:
    uVar3 = 8;
    break;
  case 2:
    uVar3 = 9;
    break;
  case 3:
    uVar3 = 10;
    break;
  case 4:
    uVar3 = 0xb;
    break;
  case 5:
    uVar3 = 0xc;
    break;
  case 6:
    uVar3 = 0xd;
    break;
  default:
    uVar3 = 1;
    break;
  case 9:
    uVar3 = 0x77;
    break;
  case 0xb:
    uVar1 = *(uint *)(param_1 + 8) >> 8;
    if (uVar1 == 0x10) {
      uVar3 = 4;
    }
    else {
      if (uVar1 < 0x11) {
        if (uVar1 == 1) {
          return 2;
        }
        if (uVar1 == 8) {
          return 3;
        }
      }
      else {
        if (uVar1 == 0x40) {
          return 6;
        }
        if (uVar1 == 0x80) {
          return 7;
        }
        if (uVar1 == 0x20) {
          return 5;
        }
      }
      uVar3 = 0;
    }
    break;
  case 0xf:
    uVar3 = 0xfffffffe;
    break;
  case 0x10:
    uVar2 = FUN_00b45078(*(undefined8 *)(param_1 + 0x18),0);
    uVar3 = 0;
    iVar4 = (int)*(undefined8 *)(param_1 + 0x20);
    switch(uVar2) {
    case 2:
      if (iVar4 == 1) {
        uVar3 = 0xe;
      }
      else if (iVar4 == 2) {
        uVar3 = 0xf;
      }
      else if (iVar4 == 4) {
        uVar3 = 0x11;
      }
      else if (iVar4 == 8) {
        uVar3 = 0x12;
      }
      else if (iVar4 == 0x10) {
        uVar3 = 0x13;
      }
      else if (iVar4 == 0x20) {
        uVar3 = 0x14;
      }
      else if (iVar4 == 0x40) {
        uVar3 = 0x15;
      }
      else if (iVar4 == 0x80) {
        uVar3 = 0x16;
      }
      else if (iVar4 == 0x200) {
        uVar3 = 0x17;
      }
      else {
        uVar3 = 0;
        if (iVar4 == 0x400) {
          uVar3 = 0x18;
        }
      }
      break;
    case 3:
      if (iVar4 == 1) {
        uVar3 = 0x19;
      }
      else if (iVar4 == 2) {
        uVar3 = 0x1a;
      }
      else if (iVar4 == 4) {
        uVar3 = 0x1c;
      }
      else if (iVar4 == 8) {
        uVar3 = 0x1d;
      }
      else if (iVar4 == 0x10) {
        uVar3 = 0x1e;
      }
      else if (iVar4 == 0x20) {
        uVar3 = 0x1f;
      }
      else if (iVar4 == 0x40) {
        uVar3 = 0x20;
      }
      else if (iVar4 == 0x80) {
        uVar3 = 0x21;
      }
      else {
        uVar3 = 0;
        if (iVar4 == 0x100) {
          uVar3 = 0x22;
        }
      }
      break;
    case 4:
      if (iVar4 == 1) {
        uVar3 = 0x23;
      }
      else if (iVar4 == 2) {
        uVar3 = 0x24;
      }
      else if (iVar4 == 4) {
        uVar3 = 0x26;
      }
      else if (iVar4 == 8) {
        uVar3 = 0x27;
      }
      else if (iVar4 == 0x10) {
        uVar3 = 0x28;
      }
      else if (iVar4 == 0x20) {
        uVar3 = 0x29;
      }
      else if (iVar4 == 0x40) {
        uVar3 = 0x2a;
      }
      else {
        uVar3 = 0;
        if (iVar4 == 0x80) {
          uVar3 = 0x2b;
        }
      }
      break;
    case 5:
      if (iVar4 == 1) {
        uVar3 = 0x2c;
      }
      else if (iVar4 == 2) {
        uVar3 = 0x2d;
      }
      else if (iVar4 == 4) {
        uVar3 = 0x2f;
      }
      else if (iVar4 == 8) {
        uVar3 = 0x30;
      }
      else if (iVar4 == 0x10) {
        uVar3 = 0x31;
      }
      else if (iVar4 == 0x20) {
        uVar3 = 0x32;
      }
      else {
        uVar3 = 0;
        if (iVar4 == 0x40) {
          uVar3 = 0x33;
        }
      }
      break;
    case 6:
      if (iVar4 == 1) {
        uVar3 = 0x34;
      }
      else if (iVar4 == 2) {
        uVar3 = 0x35;
      }
      else if (iVar4 == 4) {
        uVar3 = 0x37;
      }
      else if (iVar4 == 8) {
        uVar3 = 0x38;
      }
      else if (iVar4 == 0x10) {
        uVar3 = 0x39;
      }
      else {
        uVar3 = 0;
        if (iVar4 == 0x20) {
          uVar3 = 0x3a;
        }
      }
      break;
    case 7:
      uVar3 = 0;
      if (iVar4 == 1) {
        uVar3 = 0x3b;
      }
      break;
    case 8:
      if (iVar4 == 2) {
        uVar3 = 0x5a;
      }
      else if (iVar4 == 4) {
        uVar3 = 0x5c;
      }
      else if (iVar4 == 8) {
        uVar3 = 0x5d;
      }
      else {
        uVar3 = 0;
        if (iVar4 == 0x10) {
          uVar3 = 0x5e;
        }
      }
      break;
    case 9:
      if (iVar4 == 1) {
        uVar3 = 0x5f;
      }
      else if (iVar4 == 2) {
        uVar3 = 0x60;
      }
      else if (iVar4 == 4) {
        uVar3 = 0x62;
      }
      else if (iVar4 == 8) {
        uVar3 = 99;
      }
      else {
        uVar3 = 0;
        if (iVar4 == 0x10) {
          uVar3 = 100;
        }
      }
      break;
    case 10:
      if (iVar4 == 1) {
        uVar3 = 0x65;
      }
      else if (iVar4 == 2) {
        uVar3 = 0x66;
      }
      else if (iVar4 == 4) {
        uVar3 = 0x68;
      }
      else if (iVar4 == 8) {
        uVar3 = 0x69;
      }
      else {
        uVar3 = 0;
        if (iVar4 == 0x10) {
          uVar3 = 0x6a;
        }
      }
    }
  }
  return uVar3;
}

