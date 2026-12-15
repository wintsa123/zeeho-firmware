// 功能：功能未能确认；根据 cVar1 分派处理分支。
// rea decompile_all
// name: FUN_00b4550c
// address: 0xb4550c
// body: available
// range: 0xb4550c-0xb4588f inclusive
// range: 0xb458cc-0xb45927 inclusive
// range: 0xb45b28-0xb45daf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00b4550c(undefined8 *param_1)

{
  char cVar1;
  uint uVar2;
  undefined8 extraout_x1;
  undefined8 uVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  byte local_10 [8];
  undefined8 local_8;
  
  cVar1 = *(char *)(param_1 + 1);
  if (cVar1 == '\v') {
    uVar2 = *(uint *)(param_1 + 1) >> 8;
    if (uVar2 == 0x10) {
      uVar3 = 4;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (uVar2 < 0x11) {
      if (uVar2 == 1) {
        uVar3 = 2;
        uVar6 = 0;
        goto LAB_00b45578;
      }
      uVar3 = 3;
      if (uVar2 == 8) {
        uVar6 = 0;
        goto LAB_00b45578;
      }
    }
    else {
      if (uVar2 == 0x40) {
        uVar3 = 6;
        uVar6 = 0;
        goto LAB_00b45578;
      }
      if (uVar2 == 0x80) {
        uVar3 = 7;
        uVar6 = 0;
        goto LAB_00b45578;
      }
      if (uVar2 == 0x20) {
        uVar3 = 5;
        uVar6 = 0;
        goto LAB_00b45578;
      }
    }
    uVar6 = FUN_00f06fbc(*param_1);
    uVar3 = 0;
    goto LAB_00b45578;
  }
  if (cVar1 != '\x10') {
    switch(cVar1) {
    case '\0':
      uVar5 = 0x79;
      break;
    case '\x01':
      uVar5 = 8;
      break;
    case '\x02':
      uVar5 = 9;
      break;
    case '\x03':
      uVar5 = 10;
      break;
    case '\x04':
      uVar5 = 0xb;
      break;
    case '\x05':
      uVar5 = 0xc;
      break;
    case '\x06':
      uVar5 = 0xd;
      break;
    default:
      uVar5 = 1;
      break;
    case '\t':
      uVar5 = 0x77;
      break;
    case '\v':
      uVar2 = *(uint *)(param_1 + 1) >> 8;
      if (uVar2 == 0x10) {
        uVar5 = 4;
      }
      else if (uVar2 < 0x11) {
        uVar5 = 2;
        if ((uVar2 != 1) && (uVar5 = 3, uVar2 != 8)) {
          uVar5 = 0;
        }
      }
      else if (uVar2 == 0x40) {
        uVar5 = 6;
      }
      else {
        uVar5 = 7;
        if ((uVar2 != 0x80) && (uVar5 = 5, uVar2 != 0x20)) {
          uVar5 = 0;
        }
      }
      break;
    case '\x0f':
      uVar5 = 0xfe;
    }
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar5;
    return auVar8;
  }
  uVar6 = *param_1;
  local_10[0] = FUN_00b4550c(param_1[3],0);
  uVar5 = param_1[4];
  iVar4 = (int)uVar5;
  switch(local_10[0]) {
  case 2:
    if (iVar4 == 1) {
      uVar3 = 0xe;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 2) {
      uVar3 = 0xf;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 4) {
      uVar3 = 0x11;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 8) {
      uVar3 = 0x12;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 0x10) {
      uVar3 = 0x13;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 0x20) {
      uVar3 = 0x14;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 0x40) {
      uVar3 = 0x15;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 0x80) {
      uVar3 = 0x16;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 0x200) {
      uVar3 = 0x17;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 0x400) {
      uVar3 = 0x18;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    break;
  case 3:
    if (iVar4 == 1) {
      uVar3 = 0x19;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 2) {
      uVar3 = 0x1a;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 4) {
      uVar3 = 0x1c;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 8) {
      uVar3 = 0x1d;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 0x10) {
      uVar3 = 0x1e;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 0x20) {
      uVar3 = 0x1f;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 0x40) {
      uVar3 = 0x20;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 0x80) {
      uVar3 = 0x21;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 0x100) {
      uVar3 = 0x22;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    break;
  case 4:
    if (iVar4 == 1) {
      uVar3 = 0x23;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 2) {
      uVar3 = 0x24;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 4) {
      uVar3 = 0x26;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 8) {
      uVar3 = 0x27;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 0x10) {
      uVar3 = 0x28;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 0x20) {
      uVar3 = 0x29;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 0x40) {
      uVar3 = 0x2a;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 0x80) {
      uVar3 = 0x2b;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    break;
  case 5:
    if (iVar4 == 1) {
      uVar3 = 0x2c;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 2) {
      uVar3 = 0x2d;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 4) {
      uVar3 = 0x2f;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 8) {
      uVar3 = 0x30;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 0x10) {
      uVar3 = 0x31;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 0x20) {
      uVar3 = 0x32;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 0x40) {
      uVar3 = 0x33;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    break;
  case 6:
    if (iVar4 == 1) {
      uVar3 = 0x34;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 2) {
      uVar3 = 0x35;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 4) {
      uVar3 = 0x37;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 8) {
      uVar3 = 0x38;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 0x10) {
      uVar3 = 0x39;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 0x20) {
      uVar3 = 0x3a;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    break;
  case 7:
    if (iVar4 == 1) {
      uVar3 = 0x3b;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    break;
  case 8:
    if (iVar4 == 2) {
      uVar3 = 0x5a;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 4) {
      uVar3 = 0x5c;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 8) {
      uVar3 = 0x5d;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 0x10) {
      uVar3 = 0x5e;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    break;
  case 9:
    if (iVar4 == 1) {
      uVar3 = 0x5f;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 2) {
      uVar3 = 0x60;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 4) {
      uVar3 = 0x62;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 8) {
      uVar3 = 99;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 0x10) {
      uVar3 = 100;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    break;
  case 10:
    if (iVar4 == 1) {
      uVar3 = 0x65;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 2) {
      uVar3 = 0x66;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 4) {
      uVar3 = 0x68;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 8) {
      uVar3 = 0x69;
      uVar6 = 0;
      goto LAB_00b45578;
    }
    if (iVar4 == 0x10) {
      uVar3 = 0x6a;
      uVar6 = 0;
      goto LAB_00b45578;
    }
  }
  local_8 = extraout_x1;
  uVar6 = FUN_00b44b98(local_10,uVar6);
  uVar6 = FUN_00f08c08(uVar6,uVar5 & 0xffffffff);
  uVar3 = 0;
LAB_00b45578:
  auVar7._8_8_ = uVar6;
  auVar7._0_8_ = uVar3;
  return auVar7;
}

