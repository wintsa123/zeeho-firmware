// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00babbac
// address: 0xbabbac
// body: available
// range: 0xbabbac-0xbabe07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00babbac(long param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  
  if (param_3 == 0) {
    cVar3 = FUN_00eff488(param_2);
    if (cVar3 != '\0') {
      return false;
    }
    iVar6 = *(int *)(param_1 + 0x1f0);
  }
  else {
    if ((*(byte *)(param_3 + 0x21) >> 6 & 1) != 0) {
      return true;
    }
    FUN_00eff488(param_2);
    iVar6 = *(int *)(param_1 + 0x1f0);
    if ((*(byte *)(param_3 + 0x21) & 3) == 1) {
      return false;
    }
  }
  if (*(int *)(param_1 + 0x1d4) == 0xf) {
    if ((((*(int *)(param_1 + 0x1d8) == 1) && (param_3 != 0)) &&
        (((*(byte *)(param_3 + 0x20) & 0xf) == 1 || (cVar3 = FUN_00ec8d54(param_3), cVar3 != '\0')))
        ) && (*(char *)(param_3 + 0x10) == '\x03')) {
      return false;
    }
    if (*(int *)(param_1 + 0x1dc) == 1) {
      return true;
    }
    bVar2 = *(int *)(param_1 + 0x1dc) == 3;
    if ((*(int *)(param_1 + 0x1d4) == 0xf) && (bVar2)) {
      return true;
    }
  }
  else {
    if (*(int *)(param_1 + 0x1dc) == 1) {
      return true;
    }
    bVar2 = *(int *)(param_1 + 0x1dc) == 3;
  }
  if (param_3 != 0) {
    if ((*(int *)(param_1 + 0x1f0) == 1) && ((*(byte *)(param_3 + 0x20) & 0xf) == 9)) {
      return false;
    }
    if ((*(byte *)(param_3 + 0x20) & 0x30) != 0) {
      return true;
    }
  }
  if (bVar2) {
    if (iVar6 == 0) {
      return true;
    }
    if (param_3 == 0) {
      return false;
    }
    if ((*(byte *)(param_3 + 0x20) & 0xf) == 1) {
      return false;
    }
    cVar3 = FUN_00ec8d54(param_3);
    if (cVar3 != '\0') {
      return false;
    }
    uVar1 = *(byte *)(param_3 + 0x20) & 0xf;
    if (uVar1 - 4 < 2) {
      return false;
    }
    if (uVar1 == 2) {
      return false;
    }
    return 1 < (uVar1 + 7 & 0xf) && uVar1 != 3;
  }
  if ((iVar6 != 0) && (iVar4 = FUN_00eff2b4(param_2), iVar4 == 0)) {
    return false;
  }
  bVar2 = false;
  if (param_3 != 0) {
    if (((*(byte *)(param_3 + 0x20) & 0xf) != 1) && (cVar3 = FUN_00ec8d54(param_3), cVar3 == '\0'))
    {
      return true;
    }
    if ((*(char *)(param_3 + 0x10) == '\0') &&
       (cVar3 = FUN_00e78644(param_3 + 0x70,0x1f), cVar3 != '\0')) {
      return false;
    }
    bVar2 = (*(byte *)(param_3 + 0x21) >> 2 & 7) != 0;
    if (((*(byte *)(param_1 + 0x2d1) >> 1 & 1) != 0) && (*(char *)(param_3 + 0x10) == '\x03')) {
      bVar5 = 1;
      goto LAB_00babcb0;
    }
  }
  bVar5 = 0;
LAB_00babcb0:
  if (bVar2 < (2 < *(int *)(param_1 + 0x1c8) - 0xfU)) {
    return (bool)(bVar5 | iVar6 == 0);
  }
  return false;
}

