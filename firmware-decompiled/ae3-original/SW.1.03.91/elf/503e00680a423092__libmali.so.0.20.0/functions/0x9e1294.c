// 功能：功能未能确认；根据 auVar8[0] 分派处理分支。
// rea decompile_all
// name: FUN_009e1294
// address: 0x9e1294
// body: available
// range: 0x9e1294-0x9e17fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_009e1294(long param_1,undefined8 *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 local_10 [8];
  undefined8 local_8;
  
  lVar6 = *(long *)(param_1 + 0x18);
  if (*(char *)(param_2 + 1) == '\x0f') {
    iVar4 = FUN_00e9f3a8(*(undefined8 *)(param_1 + 8),*(uint *)(param_2 + 1) >> 8);
    uVar2 = iVar4 * 8;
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
          return false;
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
        return false;
      }
      uVar3 = 5;
    }
    goto LAB_009e12d0;
  }
  if (*(char *)(param_2 + 1) == '\x10') {
    lVar5 = param_2[3];
    if (*(char *)(lVar5 + 8) == '\x0f') {
      iVar4 = FUN_00e9f3a8(*(undefined8 *)(param_1 + 8),*(uint *)(lVar5 + 8) >> 8);
      uVar2 = iVar4 * 8;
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
      lVar5 = FUN_00b44b98(local_10,*param_2);
    }
    uVar7 = *param_2;
    auVar8 = FUN_00b4550c(lVar5,0);
    iVar4 = (int)param_2[4];
    switch(auVar8[0]) {
    case '\x02':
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
        if (iVar4 != 0x400) goto switchD_009e13dc_default;
        uVar3 = 0x18;
      }
      break;
    case '\x03':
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
        if (iVar4 != 0x100) goto switchD_009e13dc_default;
        uVar3 = 0x22;
      }
      break;
    case '\x04':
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
        if (iVar4 != 0x80) goto switchD_009e13dc_default;
        uVar3 = 0x2b;
      }
      break;
    case '\x05':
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
        if (iVar4 != 0x40) goto switchD_009e13dc_default;
        uVar3 = 0x33;
      }
      break;
    case '\x06':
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
        if (iVar4 != 0x20) goto switchD_009e13dc_default;
        uVar3 = 0x3a;
      }
      break;
    case '\a':
      if (iVar4 != 1) goto switchD_009e13dc_default;
      uVar3 = 0x3b;
      break;
    case '\b':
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
        if (iVar4 != 0x10) goto switchD_009e13dc_default;
        uVar3 = 0x5e;
      }
      break;
    case '\t':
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
        if (iVar4 != 0x10) goto switchD_009e13dc_default;
        uVar3 = 100;
      }
      break;
    case '\n':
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
        if (iVar4 != 0x10) goto switchD_009e13dc_default;
        uVar3 = 0x6a;
      }
      break;
    default:
switchD_009e13dc_default:
      uVar3 = FUN_00b45044(uVar7,auVar8._0_8_,auVar8._8_8_);
      uVar3 = uVar3 & 0xff;
    }
  }
  else {
    uVar3 = FUN_00b4550c(param_2,0);
    uVar3 = uVar3 & 0xff;
  }
  if (uVar3 == 0) {
    return false;
  }
LAB_009e12d0:
  if (*(long *)(lVar6 + (long)(int)uVar3 * 8 + 0x70) == 0) {
    return false;
  }
  cVar1 = *(char *)(lVar6 + (ulong)uVar3 * 0x113 + 0xad2);
  if (cVar1 == '\0') {
    return true;
  }
  return cVar1 == '\x04';
}

