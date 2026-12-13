// 功能：功能未能确认；根据 auVar9[0] 分派处理分支。
// rea decompile_all
// name: FUN_009df478
// address: 0x9df478
// body: available
// range: 0x9df478-0x9df9e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_009df478(long param_1,undefined8 *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 local_10 [8];
  undefined8 local_8;
  
  lVar7 = *(long *)(param_1 + 0x18);
  if (*(char *)(param_2 + 1) == '\x0f') {
    iVar5 = FUN_00e9f3a8(*(undefined8 *)(param_1 + 8),*(uint *)(param_2 + 1) >> 8);
    uVar2 = iVar5 * 8;
    if (uVar2 == 0x10) {
      uVar3 = 4;
    }
    else if (uVar2 < 0x11) {
      if (uVar2 == 1) {
        uVar3 = 2;
      }
      else {
        uVar3 = 3;
        if (uVar2 != 8) {
          return 4;
        }
      }
    }
    else if (uVar2 == 0x40) {
      uVar3 = 6;
    }
    else if (uVar2 == 0x80) {
      uVar3 = 7;
    }
    else {
      if (uVar2 != 0x20) {
        return 4;
      }
      uVar3 = 5;
    }
  }
  else {
    if (*(char *)(param_2 + 1) == '\x10') {
      lVar6 = param_2[3];
      if (*(char *)(lVar6 + 8) == '\x0f') {
        iVar5 = FUN_00e9f3a8(*(undefined8 *)(param_1 + 8),*(uint *)(lVar6 + 8) >> 8);
        uVar2 = iVar5 * 8;
        if (uVar2 == 0x10) {
          local_10[0] = 4;
        }
        else if (uVar2 < 0x11) {
          local_10[0] = 2;
          if ((uVar2 != 1) && (local_10[0] = 3, uVar2 != 8)) {
            local_10[0] = 0;
          }
        }
        else if (uVar2 == 0x40) {
          local_10[0] = 6;
        }
        else {
          local_10[0] = 7;
          if ((uVar2 != 0x80) && (local_10[0] = 5, uVar2 != 0x20)) {
            local_10[0] = 0;
          }
        }
        local_8 = 0;
        lVar6 = FUN_00b44b98(local_10,*param_2);
      }
      uVar8 = *param_2;
      auVar9 = FUN_00b4550c(lVar6,0);
      iVar5 = (int)param_2[4];
      switch(auVar9[0]) {
      case '\x02':
        if (iVar5 == 1) {
          uVar3 = 0xe;
        }
        else if (iVar5 == 2) {
          uVar3 = 0xf;
        }
        else if (iVar5 == 4) {
          uVar3 = 0x11;
        }
        else if (iVar5 == 8) {
          uVar3 = 0x12;
        }
        else if (iVar5 == 0x10) {
          uVar3 = 0x13;
        }
        else if (iVar5 == 0x20) {
          uVar3 = 0x14;
        }
        else if (iVar5 == 0x40) {
          uVar3 = 0x15;
        }
        else if (iVar5 == 0x80) {
          uVar3 = 0x16;
        }
        else if (iVar5 == 0x200) {
          uVar3 = 0x17;
        }
        else {
          if (iVar5 != 0x400) goto switchD_009df5c4_default;
          uVar3 = 0x18;
        }
        break;
      case '\x03':
        if (iVar5 == 1) {
          uVar3 = 0x19;
        }
        else if (iVar5 == 2) {
          uVar3 = 0x1a;
        }
        else if (iVar5 == 4) {
          uVar3 = 0x1c;
        }
        else if (iVar5 == 8) {
          uVar3 = 0x1d;
        }
        else if (iVar5 == 0x10) {
          uVar3 = 0x1e;
        }
        else if (iVar5 == 0x20) {
          uVar3 = 0x1f;
        }
        else if (iVar5 == 0x40) {
          uVar3 = 0x20;
        }
        else if (iVar5 == 0x80) {
          uVar3 = 0x21;
        }
        else {
          if (iVar5 != 0x100) goto switchD_009df5c4_default;
          uVar3 = 0x22;
        }
        break;
      case '\x04':
        if (iVar5 == 1) {
          uVar3 = 0x23;
        }
        else if (iVar5 == 2) {
          uVar3 = 0x24;
        }
        else if (iVar5 == 4) {
          uVar3 = 0x26;
        }
        else if (iVar5 == 8) {
          uVar3 = 0x27;
        }
        else if (iVar5 == 0x10) {
          uVar3 = 0x28;
        }
        else if (iVar5 == 0x20) {
          uVar3 = 0x29;
        }
        else if (iVar5 == 0x40) {
          uVar3 = 0x2a;
        }
        else {
          if (iVar5 != 0x80) goto switchD_009df5c4_default;
          uVar3 = 0x2b;
        }
        break;
      case '\x05':
        if (iVar5 == 1) {
          uVar3 = 0x2c;
        }
        else if (iVar5 == 2) {
          uVar3 = 0x2d;
        }
        else if (iVar5 == 4) {
          uVar3 = 0x2f;
        }
        else if (iVar5 == 8) {
          uVar3 = 0x30;
        }
        else if (iVar5 == 0x10) {
          uVar3 = 0x31;
        }
        else if (iVar5 == 0x20) {
          uVar3 = 0x32;
        }
        else {
          if (iVar5 != 0x40) goto switchD_009df5c4_default;
          uVar3 = 0x33;
        }
        break;
      case '\x06':
        if (iVar5 == 1) {
          uVar3 = 0x34;
        }
        else if (iVar5 == 2) {
          uVar3 = 0x35;
        }
        else if (iVar5 == 4) {
          uVar3 = 0x37;
        }
        else if (iVar5 == 8) {
          uVar3 = 0x38;
        }
        else if (iVar5 == 0x10) {
          uVar3 = 0x39;
        }
        else {
          if (iVar5 != 0x20) goto switchD_009df5c4_default;
          uVar3 = 0x3a;
        }
        break;
      case '\a':
        if (iVar5 != 1) goto switchD_009df5c4_default;
        uVar3 = 0x3b;
        break;
      case '\b':
        if (iVar5 == 2) {
          uVar3 = 0x5a;
        }
        else if (iVar5 == 4) {
          uVar3 = 0x5c;
        }
        else if (iVar5 == 8) {
          uVar3 = 0x5d;
        }
        else {
          if (iVar5 != 0x10) goto switchD_009df5c4_default;
          uVar3 = 0x5e;
        }
        break;
      case '\t':
        if (iVar5 == 1) {
          uVar3 = 0x5f;
        }
        else if (iVar5 == 2) {
          uVar3 = 0x60;
        }
        else if (iVar5 == 4) {
          uVar3 = 0x62;
        }
        else if (iVar5 == 8) {
          uVar3 = 99;
        }
        else {
          if (iVar5 != 0x10) goto switchD_009df5c4_default;
          uVar3 = 100;
        }
        break;
      case '\n':
        if (iVar5 == 1) {
          uVar3 = 0x65;
        }
        else if (iVar5 == 2) {
          uVar3 = 0x66;
        }
        else if (iVar5 == 4) {
          uVar3 = 0x68;
        }
        else if (iVar5 == 8) {
          uVar3 = 0x69;
        }
        else {
          if (iVar5 != 0x10) goto switchD_009df5c4_default;
          uVar3 = 0x6a;
        }
        break;
      default:
switchD_009df5c4_default:
        uVar3 = FUN_00b45044(uVar8,auVar9._0_8_,auVar9._8_8_);
        uVar3 = uVar3 & 0xff;
      }
    }
    else {
      uVar3 = FUN_00b4550c(param_2,0);
      uVar3 = uVar3 & 0xff;
    }
    if (uVar3 == 1) goto LAB_009df4c8;
    if (uVar3 == 0) {
      return 4;
    }
  }
  if (*(long *)(lVar7 + (long)(int)uVar3 * 8 + 0x70) == 0) {
    return 4;
  }
LAB_009df4c8:
  uVar4 = 1;
  bVar1 = *(byte *)(lVar7 + (ulong)uVar3 * 0x113 + 0xa72);
  if ((1 < bVar1) && (uVar4 = 4, bVar1 == 4)) {
    uVar4 = 1;
  }
  return uVar4;
}

