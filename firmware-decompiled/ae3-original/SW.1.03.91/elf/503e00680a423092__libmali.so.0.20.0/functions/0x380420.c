// 功能：功能未能确认；可见返回表达式 iVar3 + 1。
// rea decompile_all
// name: FUN_00380420
// address: 0x380420
// body: available
// range: 0x380420-0x38056b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00380420(uint *param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  uint local_4;
  
  if (*param_1 <= param_3) {
    return 0;
  }
  lVar9 = *(long *)(*(long *)(param_1 + 2) + (ulong)param_3 * 8);
  iVar3 = FUN_0053e920(*(undefined8 *)(lVar9 + 0x50),0xffffffff);
  if (*(int *)(lVar9 + 0x3c) != 8) {
    return iVar3 + 1;
  }
  lVar7 = *(long *)(lVar9 + 0x18);
  uVar1 = *(uint *)(lVar9 + 0x20);
  local_4 = param_2 - *(int *)(lVar9 + 0x7c);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  uVar5 = local_4;
  if (*(int *)(lVar7 + 0x3c) == 8) {
    uVar2 = *(uint *)(lVar7 + 0x20);
    iVar8 = *(int *)(*(long *)(lVar7 + 0x18) + 0x3c);
    if (uVar2 == 0) {
      uVar2 = 1;
    }
    if (iVar8 == 8) {
      iVar4 = FUN_0037d620(*(long *)(lVar7 + 0x18),&local_4,0);
      iVar4 = iVar4 + 2;
LAB_0038055c:
      uVar5 = 0;
      if (uVar2 != 0) {
        uVar5 = local_4 / uVar2;
      }
      uVar6 = (ulong)(local_4 - uVar5 * uVar2);
    }
    else {
      iVar4 = 2;
      if ((iVar8 - 6U & 0xfffffffb) == 0) goto LAB_0038055c;
      uVar6 = 0;
    }
    iVar8 = 0;
    do {
      iVar8 = iVar8 + 1;
      uVar6 = uVar6 / 10;
    } while ((int)uVar6 != 0);
    iVar8 = iVar8 + iVar4;
  }
  else {
    iVar8 = 0;
    if ((*(int *)(lVar7 + 0x3c) - 6U & 0xfffffffb) != 0) {
      uVar6 = 0;
      goto LAB_003804b8;
    }
  }
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = uVar5 / uVar1;
  }
  uVar6 = (ulong)(uVar5 - uVar2 * uVar1);
LAB_003804b8:
  iVar4 = 0;
  do {
    iVar4 = iVar4 + 1;
    uVar6 = uVar6 / 10;
  } while ((int)uVar6 != 0);
  return iVar3 + 3 + iVar8 + iVar4;
}

