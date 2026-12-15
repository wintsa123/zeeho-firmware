// 功能：功能未能确认；根据 (int)uVar6 分派处理分支。
// rea decompile_all
// name: FUN_0062dd44
// address: 0x62dd44
// body: available
// range: 0x62dd44-0x62e3cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_0062dd44(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  ulong unaff_x20;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 local_20;
  undefined8 local_18;
  byte local_10 [8];
  undefined8 local_8;
  
  bVar2 = (byte)param_4;
  if (bVar2 == 1) {
    return ZEXT816(5);
  }
  local_20 = param_4;
  local_18 = param_5;
  if (bVar2 == 0) {
    cVar1 = FUN_00b44b3c(&local_20);
    if (cVar1 == '\0') {
LAB_0062dd7c:
      local_8 = local_18;
      local_10[0] = bVar2;
    }
    else {
      local_10[0] = FUN_00b45f20(&local_20);
      local_8 = extraout_x1_00;
    }
  }
  else {
    if (0x68 < (byte)(bVar2 - 0xe)) goto LAB_0062dd7c;
    local_10[0] = FUN_0062d624(&local_20);
    local_8 = 0;
  }
  if (local_10[0] == 0) {
    uVar3 = FUN_00b44b5c(local_10);
  }
  else {
    uVar3 = FUN_005c814c(local_10);
  }
  if (uVar3 == 0x10) {
    uVar6 = 4;
    uVar5 = 0;
  }
  else if (uVar3 < 0x11) {
    if (uVar3 == 1) {
      uVar6 = 2;
      uVar5 = 0;
    }
    else {
      uVar6 = 3;
      if (uVar3 == 8) {
        uVar5 = 0;
      }
      else {
LAB_0062ddbc:
        bVar2 = FUN_00b44aa4(param_3,uVar3);
        uVar6 = (ulong)bVar2;
        uVar5 = extraout_x1;
      }
    }
  }
  else if (uVar3 == 0x40) {
    uVar6 = 6;
    uVar5 = 0;
  }
  else if (uVar3 == 0x80) {
    uVar6 = 7;
    uVar5 = 0;
  }
  else {
    if (uVar3 != 0x20) goto LAB_0062ddbc;
    uVar6 = 5;
    uVar5 = 0;
  }
  if ((char)local_20 == '\0') {
    cVar1 = FUN_00b44b3c(&local_20);
    if (cVar1 == '\0') {
      uVar3 = FUN_00b44b5c(&local_20);
      goto joined_r0x0062de58;
    }
    iVar4 = FUN_00b44b50(&local_20);
  }
  else {
    if (0x68 < (byte)((char)local_20 - 0xeU)) {
      uVar3 = FUN_005c814c(&local_20);
joined_r0x0062de58:
      if (uVar3 < 0x41) {
        auVar7._8_8_ = uVar5;
        auVar7._0_8_ = uVar6;
        return auVar7;
      }
      return ZEXT816(6);
    }
    iVar4 = FUN_005c80c4(&local_20);
  }
  switch((int)uVar6) {
  case 2:
    if (iVar4 == 1) {
      uVar6 = 0xe;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 2) {
      uVar6 = 0xf;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 4) {
      uVar6 = 0x11;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 8) {
      uVar6 = 0x12;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 0x10) {
      uVar6 = 0x13;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 0x20) {
      uVar6 = 0x14;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 0x40) {
      uVar6 = 0x15;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 0x80) {
      uVar6 = 0x16;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 0x200) {
      uVar6 = 0x17;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 0x400) {
      uVar6 = 0x18;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    break;
  case 3:
    if (iVar4 == 1) {
      uVar6 = 0x19;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 2) {
      uVar6 = 0x1a;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 4) {
      uVar6 = 0x1c;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 8) {
      uVar6 = 0x1d;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 0x10) {
      uVar6 = 0x1e;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 0x20) {
      uVar6 = 0x1f;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 0x40) {
      uVar6 = 0x20;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 0x80) {
      uVar6 = 0x21;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 0x100) {
      uVar6 = 0x22;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    break;
  case 4:
    if (iVar4 == 1) {
      uVar6 = 0x23;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 2) {
      uVar6 = 0x24;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 4) {
      uVar6 = 0x26;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 8) {
      uVar6 = 0x27;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 0x10) {
      uVar6 = 0x28;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 0x20) {
      uVar6 = 0x29;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 0x40) {
      uVar6 = 0x2a;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 0x80) {
      uVar6 = 0x2b;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    break;
  case 5:
    if (iVar4 == 1) {
      uVar6 = 0x2c;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 2) {
      uVar6 = 0x2d;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 4) {
      uVar6 = 0x2f;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 8) {
      uVar6 = 0x30;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 0x10) {
      uVar6 = 0x31;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 0x20) {
      uVar6 = 0x32;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 0x40) {
      uVar6 = 0x33;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    break;
  case 6:
    if (iVar4 == 1) {
      uVar6 = 0x34;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 2) {
      uVar6 = 0x35;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 4) {
      uVar6 = 0x37;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 8) {
      uVar6 = 0x38;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 0x10) {
      uVar6 = 0x39;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 0x20) {
      uVar6 = 0x3a;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    break;
  case 7:
    if (iVar4 == 1) {
      uVar6 = 0x3b;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    break;
  case 8:
    if (iVar4 == 2) {
      uVar6 = 0x5a;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 4) {
      uVar6 = 0x5c;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 8) {
      uVar6 = 0x5d;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 0x10) {
      uVar6 = 0x5e;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    break;
  case 9:
    if (iVar4 == 1) {
      uVar6 = 0x5f;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 2) {
      uVar6 = 0x60;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 4) {
      uVar6 = 0x62;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 8) {
      uVar6 = 99;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 0x10) {
      uVar6 = 100;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    break;
  case 10:
    if (iVar4 == 1) {
      uVar6 = 0x65;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 2) {
      uVar6 = 0x66;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 4) {
      uVar6 = 0x68;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 8) {
      uVar6 = 0x69;
      uVar5 = 0;
      goto LAB_0062def8;
    }
    if (iVar4 == 0x10) {
      uVar6 = 0x6a;
      uVar5 = 0;
      goto LAB_0062def8;
    }
  }
  auVar7 = FUN_00b45044(param_3,uVar6,uVar5,iVar4);
  uVar5 = auVar7._8_8_;
  unaff_x20 = auVar7._0_8_;
  uVar6 = unaff_x20 & 0xff;
LAB_0062def8:
  auVar8._8_8_ = uVar5;
  auVar8._0_8_ = unaff_x20 & 0xffffffffffffff00 | uVar6;
  return auVar8;
}

