// 功能：功能未能确认；根据 auVar7[0] 分派处理分支。
// rea decompile_all
// name: FUN_009e0234
// address: 0x9e0234
// body: available
// range: 0x9e0234-0x9e0767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_009e0234(long param_1,undefined8 *param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 local_10 [8];
  undefined8 local_8;
  
  if (*(char *)(param_2 + 1) == '\x0f') {
    iVar4 = FUN_00e9f3a8(*(undefined8 *)(param_1 + 8),*(uint *)(param_2 + 1) >> 8);
    uVar1 = iVar4 * 8;
    if (uVar1 == 0x10) {
      uVar3 = 4;
    }
    else if (uVar1 < 0x11) {
      uVar3 = 2;
      if ((uVar1 != 1) && (uVar3 = 3, uVar1 != 8)) {
        uVar3 = 0;
      }
    }
    else if (uVar1 == 0x40) {
      uVar3 = 6;
    }
    else {
      uVar3 = 7;
      if ((uVar1 != 0x80) && (uVar3 = 5, uVar1 != 0x20)) {
        uVar3 = 0;
      }
    }
  }
  else if (*(char *)(param_2 + 1) == '\x10') {
    lVar5 = param_2[3];
    if (*(char *)(lVar5 + 8) == '\x0f') {
      iVar4 = FUN_00e9f3a8(*(undefined8 *)(param_1 + 8),*(uint *)(lVar5 + 8) >> 8);
      uVar1 = iVar4 * 8;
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
      lVar5 = FUN_00b44b98(local_10,*param_2);
    }
    uVar6 = *param_2;
    auVar7 = FUN_00b4550c(lVar5,0);
    iVar4 = (int)param_2[4];
    switch(auVar7[0]) {
    case '\x02':
      if (iVar4 == 1) {
        uVar3 = 0xe;
        goto LAB_009e026c;
      }
      if (iVar4 == 2) {
        uVar3 = 0xf;
        goto LAB_009e026c;
      }
      if (iVar4 == 4) {
        uVar3 = 0x11;
        goto LAB_009e026c;
      }
      if (iVar4 == 8) {
        uVar3 = 0x12;
        goto LAB_009e026c;
      }
      if (iVar4 == 0x10) {
        uVar3 = 0x13;
        goto LAB_009e026c;
      }
      if (iVar4 == 0x20) {
        uVar3 = 0x14;
        goto LAB_009e026c;
      }
      if (iVar4 == 0x40) {
        uVar3 = 0x15;
        goto LAB_009e026c;
      }
      if (iVar4 == 0x80) {
        uVar3 = 0x16;
        goto LAB_009e026c;
      }
      if (iVar4 == 0x200) {
        uVar3 = 0x17;
        goto LAB_009e026c;
      }
      if (iVar4 == 0x400) {
        uVar3 = 0x18;
        goto LAB_009e026c;
      }
      break;
    case '\x03':
      if (iVar4 == 1) {
        uVar3 = 0x19;
        goto LAB_009e026c;
      }
      if (iVar4 == 2) {
        uVar3 = 0x1a;
        goto LAB_009e026c;
      }
      if (iVar4 == 4) {
        uVar3 = 0x1c;
        goto LAB_009e026c;
      }
      if (iVar4 == 8) {
        uVar3 = 0x1d;
        goto LAB_009e026c;
      }
      if (iVar4 == 0x10) {
        uVar3 = 0x1e;
        goto LAB_009e026c;
      }
      if (iVar4 == 0x20) {
        uVar3 = 0x1f;
        goto LAB_009e026c;
      }
      if (iVar4 == 0x40) {
        uVar3 = 0x20;
        goto LAB_009e026c;
      }
      if (iVar4 == 0x80) {
        uVar3 = 0x21;
        goto LAB_009e026c;
      }
      if (iVar4 == 0x100) {
        uVar3 = 0x22;
        goto LAB_009e026c;
      }
      break;
    case '\x04':
      if (iVar4 == 1) {
        uVar3 = 0x23;
        goto LAB_009e026c;
      }
      if (iVar4 == 2) {
        uVar3 = 0x24;
        goto LAB_009e026c;
      }
      if (iVar4 == 4) {
        uVar3 = 0x26;
        goto LAB_009e026c;
      }
      if (iVar4 == 8) {
        uVar3 = 0x27;
        goto LAB_009e026c;
      }
      if (iVar4 == 0x10) {
        uVar3 = 0x28;
        goto LAB_009e026c;
      }
      if (iVar4 == 0x20) {
        uVar3 = 0x29;
        goto LAB_009e026c;
      }
      if (iVar4 == 0x40) {
        uVar3 = 0x2a;
        goto LAB_009e026c;
      }
      if (iVar4 == 0x80) {
        uVar3 = 0x2b;
        goto LAB_009e026c;
      }
      break;
    case '\x05':
      if (iVar4 == 1) {
        uVar3 = 0x2c;
        goto LAB_009e026c;
      }
      if (iVar4 == 2) {
        uVar3 = 0x2d;
        goto LAB_009e026c;
      }
      if (iVar4 == 4) {
        uVar3 = 0x2f;
        goto LAB_009e026c;
      }
      if (iVar4 == 8) {
        uVar3 = 0x30;
        goto LAB_009e026c;
      }
      if (iVar4 == 0x10) {
        uVar3 = 0x31;
        goto LAB_009e026c;
      }
      if (iVar4 == 0x20) {
        uVar3 = 0x32;
        goto LAB_009e026c;
      }
      if (iVar4 == 0x40) {
        uVar3 = 0x33;
        goto LAB_009e026c;
      }
      break;
    case '\x06':
      if (iVar4 == 1) {
        uVar3 = 0x34;
        goto LAB_009e026c;
      }
      if (iVar4 == 2) {
        uVar3 = 0x35;
        goto LAB_009e026c;
      }
      if (iVar4 == 4) {
        uVar3 = 0x37;
        goto LAB_009e026c;
      }
      if (iVar4 == 8) {
        uVar3 = 0x38;
        goto LAB_009e026c;
      }
      if (iVar4 == 0x10) {
        uVar3 = 0x39;
        goto LAB_009e026c;
      }
      if (iVar4 == 0x20) {
        uVar3 = 0x3a;
        goto LAB_009e026c;
      }
      break;
    case '\a':
      if (iVar4 == 1) {
        uVar3 = 0x3b;
        goto LAB_009e026c;
      }
      break;
    case '\b':
      if (iVar4 == 2) {
        uVar3 = 0x5a;
        goto LAB_009e026c;
      }
      if (iVar4 == 4) {
        uVar3 = 0x5c;
        goto LAB_009e026c;
      }
      if (iVar4 == 8) {
        uVar3 = 0x5d;
        goto LAB_009e026c;
      }
      if (iVar4 == 0x10) {
        uVar3 = 0x5e;
        goto LAB_009e026c;
      }
      break;
    case '\t':
      if (iVar4 == 1) {
        uVar3 = 0x5f;
        goto LAB_009e026c;
      }
      if (iVar4 == 2) {
        uVar3 = 0x60;
        goto LAB_009e026c;
      }
      if (iVar4 == 4) {
        uVar3 = 0x62;
        goto LAB_009e026c;
      }
      if (iVar4 == 8) {
        uVar3 = 99;
        goto LAB_009e026c;
      }
      if (iVar4 == 0x10) {
        uVar3 = 100;
        goto LAB_009e026c;
      }
      break;
    case '\n':
      if (iVar4 == 1) {
        uVar3 = 0x65;
        goto LAB_009e026c;
      }
      if (iVar4 == 2) {
        uVar3 = 0x66;
        goto LAB_009e026c;
      }
      if (iVar4 == 4) {
        uVar3 = 0x68;
        goto LAB_009e026c;
      }
      if (iVar4 == 8) {
        uVar3 = 0x69;
        goto LAB_009e026c;
      }
      if (iVar4 == 0x10) {
        uVar3 = 0x6a;
        goto LAB_009e026c;
      }
    }
    uVar3 = FUN_00b45044(uVar6,auVar7._0_8_,auVar7._8_8_);
    uVar3 = uVar3 & 0xff;
  }
  else {
    uVar3 = FUN_00b4550c(param_2,0);
    uVar3 = uVar3 & 0xff;
  }
LAB_009e026c:
  bVar2 = false;
  if (uVar3 != 0) {
    bVar2 = *(long *)(*(long *)(param_1 + 0x18) + (long)(int)uVar3 * 8 + 0x70) != 0;
  }
  return bVar2;
}

