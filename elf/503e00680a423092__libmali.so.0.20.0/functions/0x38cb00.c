// 功能：功能未能确认；根据 *(undefined4 *)(param_1 + 0x5c) 分派处理分支。
// rea decompile_all
// name: FUN_0038cb00
// address: 0x38cb00
// body: available
// range: 0x38cb00-0x38cd23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038cb00(long param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_0038cd80();
  if (*(long *)(param_1 + 0x20) == 0) {
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined1 *)(param_1 + 0x78) = 0;
LAB_0038cb20:
    if (*(char *)(param_1 + 0x156) == '\0') {
      uVar2 = 0;
      goto LAB_0038cb2c;
    }
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0x1f;
switchD_0038cb4c_caseD_6:
    *(undefined1 *)(param_1 + 0x78) = 1;
    goto LAB_0038cb64;
  }
  uVar2 = FUN_00397940(param_1 + 0x20);
  *(uint *)(param_1 + 0x58) = uVar2;
  *(undefined1 *)(param_1 + 0x78) = 0;
  if (uVar2 == 0) goto LAB_0038cb20;
LAB_0038cb2c:
  switch(*(undefined4 *)(param_1 + 0x5c)) {
  case 0:
  case 1:
  case 0x20:
  case 0x21:
  case 0x2d:
    uVar3 = 0;
    if (*(char *)(param_1 + 0x154) != '\0') {
      uVar3 = 0xf2;
    }
    uVar2 = uVar3 | uVar2 & 0xfff00f00 | 0xed000;
    *(uint *)(param_1 + 0x58) = uVar2;
    goto LAB_0038cb64;
  case 2:
    if (*(char *)(param_1 + 0x14f) == '\0') {
      uVar2 = uVar2 & 0xfff00fff | 0xe2000;
    }
    else {
      uVar2 = uVar2 & 0xfff00fff | 0xe3000;
    }
    break;
  case 3:
    if (*(char *)(param_1 + 0x14f) == '\0') {
      uVar2 = uVar2 & 0xfff00fff | 0xe0000;
    }
    else {
      uVar2 = uVar2 & 0xfff00fff | 0xe1000;
    }
    break;
  case 4:
    if (*(char *)(param_1 + 0x14f) == '\0') {
      uVar2 = uVar2 & 0xfff00fff | 0xe8000;
    }
    else {
      uVar2 = uVar2 & 0xfff00fff | 0xe9000;
    }
    break;
  case 5:
    uVar3 = 0;
    if (*(char *)(param_1 + 0x154) != '\0') {
      uVar3 = 0xf2;
    }
    uVar2 = uVar3 | uVar2 & 0xfff00f00 | 0xee000;
    *(uint *)(param_1 + 0x58) = uVar2;
    goto LAB_0038cb64;
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
    goto switchD_0038cb4c_caseD_6;
  case 0x22:
    if (*(char *)(param_1 + 0x14f) == '\0') {
      uVar2 = uVar2 & 0xfff00fff | 0xf1000;
    }
    else {
      uVar2 = uVar2 & 0xfff00fff | 0xf2000;
    }
  }
  uVar3 = 0;
  if (*(char *)(param_1 + 0x154) != '\0') {
    uVar3 = 0xf2;
  }
  uVar2 = uVar3 | uVar2 & 0xffffff00;
  *(uint *)(param_1 + 0x58) = uVar2;
LAB_0038cb64:
  if (*(long *)(param_1 + 0x20) != 0) {
    cVar1 = FUN_00394a60(param_1 + 0x20);
    if (cVar1 != '\0') {
      if (*(char *)(param_1 + 0x14b) == '\0') {
        uVar2 = *(uint *)(param_1 + 0x58);
        goto LAB_0038cba8;
      }
      uVar2 = *(uint *)(param_1 + 0x58);
      uVar3 = 0x100000;
      goto LAB_0038cb78;
    }
    uVar2 = *(uint *)(param_1 + 0x58);
  }
  uVar3 = 0;
  if (*(char *)(param_1 + 0x14b) == '\0') {
LAB_0038cba8:
    *(uint *)(param_1 + 0x58) = uVar2 & 0xffefffff;
    return;
  }
LAB_0038cb78:
  *(uint *)(param_1 + 0x58) = uVar2 & 0xffefffff | uVar3;
  return;
}

