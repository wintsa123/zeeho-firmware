// 功能：功能未能确认；可见返回表达式 iVar2 + iVar4。
// rea decompile_all
// name: FUN_0037d620
// address: 0x37d620
// body: available
// range: 0x37d620-0x37d743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0037d620(long param_1,uint *param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = 1;
  if (param_3 == '\0') {
    uVar6 = *(uint *)(param_1 + 0x20);
    param_1 = *(long *)(param_1 + 0x18);
    if (uVar6 == 0) {
      uVar6 = 1;
    }
  }
  if (*(int *)(param_1 + 0x3c) == 8) {
    uVar1 = *(uint *)(param_1 + 0x20);
    iVar2 = *(int *)(*(long *)(param_1 + 0x18) + 0x3c);
    if (uVar1 == 0) {
      uVar1 = 1;
    }
    if (iVar2 == 8) {
      iVar2 = FUN_0037d620(*(long *)(param_1 + 0x18),param_2,0);
      iVar2 = iVar2 + 2;
LAB_0037d718:
      uVar5 = 0;
      if (uVar1 != 0) {
        uVar5 = *param_2 / uVar1;
      }
      uVar3 = (ulong)(*param_2 - uVar5 * uVar1);
    }
    else {
      if ((iVar2 - 6U & 0xfffffffb) == 0) {
        iVar2 = 2;
        goto LAB_0037d718;
      }
      uVar5 = *param_2;
      iVar2 = 2;
      uVar3 = 0;
    }
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      uVar3 = uVar3 / 10;
    } while ((int)uVar3 != 0);
    iVar4 = iVar2 + 2 + iVar4;
  }
  else {
    if (((*(int *)(param_1 + 0x3c) - 6U & 0xfffffffb) != 0) || (param_3 != '\0')) {
      iVar4 = 2;
      uVar3 = 0;
      goto LAB_0037d668;
    }
    uVar5 = *param_2;
    iVar4 = 2;
  }
  uVar1 = 0;
  if (uVar6 != 0) {
    uVar1 = uVar5 / uVar6;
  }
  *param_2 = uVar1;
  uVar3 = (ulong)(uVar5 - uVar1 * uVar6);
LAB_0037d668:
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    uVar3 = uVar3 / 10;
  } while ((int)uVar3 != 0);
  return iVar2 + iVar4;
}

