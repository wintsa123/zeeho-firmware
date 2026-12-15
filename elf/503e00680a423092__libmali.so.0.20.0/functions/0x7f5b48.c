// 功能：功能未能确认；根据 auVar7[0] 分派处理分支。
// rea decompile_all
// name: FUN_007f5b48
// address: 0x7f5b48
// body: available
// range: 0x7f5b48-0x7f6153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_007f5b48(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined1 param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 local_10 [8];
  undefined8 local_8;
  
  if (*(char *)(param_3 + 1) == '\x0f') {
    iVar3 = FUN_00e9f3a8(param_2,*(uint *)(param_3 + 1) >> 8);
    uVar1 = iVar3 * 8;
    if (uVar1 == 0x10) {
      return 4;
    }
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
    return 0;
  }
  if (*(char *)(param_3 + 1) != '\x10') {
    uVar4 = FUN_00b4550c(param_3,param_4);
    return uVar4;
  }
  lVar5 = param_3[3];
  if (*(char *)(lVar5 + 8) == '\x0f') {
    iVar3 = FUN_00e9f3a8(param_2,*(uint *)(lVar5 + 8) >> 8);
    uVar1 = iVar3 * 8;
    if (uVar1 == 0x10) {
      local_10[0] = 4;
    }
    else if (uVar1 < 0x11) {
      local_10[0] = 2;
      if ((uVar1 != 1) && (local_10[0] = 3, uVar1 != 8)) {
        local_10[0] = 0;
      }
    }
    else if (uVar1 == 0x40) {
      local_10[0] = 6;
    }
    else {
      local_10[0] = 7;
      if ((uVar1 != 0x80) && (local_10[0] = 5, uVar1 != 0x20)) {
        local_10[0] = 0;
      }
    }
    local_8 = 0;
    lVar5 = FUN_00b44b98(local_10,*param_3);
  }
  uVar6 = *param_3;
  auVar7 = FUN_00b4550c(lVar5,0);
  iVar3 = (int)param_3[4];
  switch(auVar7[0]) {
  case '\x02':
    if (iVar3 == 1) {
      return 0xe;
    }
    if (iVar3 == 2) {
      return 0xf;
    }
    if (iVar3 == 4) {
      return 0x11;
    }
    if (iVar3 == 8) {
      return 0x12;
    }
    if (iVar3 == 0x10) {
      return 0x13;
    }
    if (iVar3 == 0x20) {
      return 0x14;
    }
    if (iVar3 == 0x40) {
      return 0x15;
    }
    if (iVar3 == 0x80) {
      return 0x16;
    }
    if (iVar3 == 0x200) {
      return 0x17;
    }
    if (iVar3 == 0x400) {
      return 0x18;
    }
    break;
  case '\x03':
    if (iVar3 == 1) {
      return 0x19;
    }
    if (iVar3 == 2) {
      return 0x1a;
    }
    if (iVar3 == 4) {
      return 0x1c;
    }
    if (iVar3 == 8) {
      return 0x1d;
    }
    if (iVar3 == 0x10) {
      return 0x1e;
    }
    if (iVar3 == 0x20) {
      return 0x1f;
    }
    if (iVar3 == 0x40) {
      return 0x20;
    }
    if (iVar3 == 0x80) {
      return 0x21;
    }
    if (iVar3 == 0x100) {
      return 0x22;
    }
    break;
  case '\x04':
    if (iVar3 == 1) {
      return 0x23;
    }
    if (iVar3 == 2) {
      return 0x24;
    }
    if (iVar3 == 4) {
      return 0x26;
    }
    if (iVar3 == 8) {
      return 0x27;
    }
    if (iVar3 == 0x10) {
      return 0x28;
    }
    if (iVar3 == 0x20) {
      return 0x29;
    }
    if (iVar3 == 0x40) {
      return 0x2a;
    }
    if (iVar3 == 0x80) {
      return 0x2b;
    }
    break;
  case '\x05':
    if (iVar3 == 1) {
      return 0x2c;
    }
    if (iVar3 == 2) {
      return 0x2d;
    }
    if (iVar3 == 4) {
      return 0x2f;
    }
    if (iVar3 == 8) {
      return 0x30;
    }
    if (iVar3 == 0x10) {
      return 0x31;
    }
    if (iVar3 == 0x20) {
      return 0x32;
    }
    if (iVar3 == 0x40) {
      return 0x33;
    }
    break;
  case '\x06':
    if (iVar3 == 1) {
      return 0x34;
    }
    if (iVar3 == 2) {
      return 0x35;
    }
    if (iVar3 == 4) {
      return 0x37;
    }
    if (iVar3 == 8) {
      return 0x38;
    }
    if (iVar3 == 0x10) {
      return 0x39;
    }
    if (iVar3 == 0x20) {
      return 0x3a;
    }
    break;
  case '\a':
    if (iVar3 == 1) {
      return 0x3b;
    }
    break;
  case '\b':
    if (iVar3 == 2) {
      return 0x5a;
    }
    if (iVar3 == 4) {
      return 0x5c;
    }
    if (iVar3 == 8) {
      return 0x5d;
    }
    if (iVar3 == 0x10) {
      return 0x5e;
    }
    break;
  case '\t':
    if (iVar3 == 1) {
      return 0x5f;
    }
    if (iVar3 == 2) {
      return 0x60;
    }
    if (iVar3 == 4) {
      return 0x62;
    }
    if (iVar3 == 8) {
      return 99;
    }
    if (iVar3 == 0x10) {
      return 100;
    }
    break;
  case '\n':
    if (iVar3 == 1) {
      return 0x65;
    }
    if (iVar3 == 2) {
      return 0x66;
    }
    if (iVar3 == 4) {
      return 0x68;
    }
    if (iVar3 == 8) {
      return 0x69;
    }
    if (iVar3 == 0x10) {
      return 0x6a;
    }
  }
  bVar2 = FUN_00b45044(uVar6,auVar7._0_8_,auVar7._8_8_);
  return (ulong)bVar2;
}

