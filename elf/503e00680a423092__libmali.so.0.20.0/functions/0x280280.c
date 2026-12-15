// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00280280
// address: 0x280280
// body: available
// range: 0x280280-0x28035b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00280280(long param_1,int param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  code *pcVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  
  if (param_2 == 0) {
    lVar8 = *(long *)(param_1 + 0xcc8);
    iVar1 = *(int *)(lVar8 + 0x24c);
  }
  else {
    if (param_2 != 1) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0x2802c8);
      (*pcVar6)();
    }
    lVar8 = *(long *)(param_1 + 0xcd0);
    iVar1 = *(int *)(lVar8 + 0x24c);
  }
  if (iVar1 == 0) {
    if (*(char *)(lVar8 + 0x270) != '\0') {
      *param_4 = (*(int *)(lVar8 + 0x22c) - *param_4) - *param_6;
    }
    return;
  }
  cVar5 = *(char *)(lVar8 + 0x270);
  iVar2 = *(int *)(lVar8 + 0x22c);
  iVar9 = *param_4;
  iVar7 = *param_3;
  iVar3 = *param_5;
  iVar4 = *param_6;
  if (iVar1 == 2) {
    *param_3 = (*(int *)(lVar8 + 0x228) - iVar7) - iVar3;
    if (cVar5 == '\0') {
      iVar9 = (iVar2 - iVar9) - iVar4;
    }
    *param_4 = iVar9;
    return;
  }
  if (iVar1 == 3) {
    *param_3 = iVar9;
    if (cVar5 != '\0') goto LAB_0028032c;
  }
  else {
    if (iVar1 != 1) {
      return;
    }
    *param_3 = (*(int *)(lVar8 + 0x228) - iVar9) - iVar4;
    if (cVar5 == '\0') goto LAB_0028032c;
  }
  iVar7 = (iVar2 - iVar7) - iVar3;
LAB_0028032c:
  *param_4 = iVar7;
  *param_5 = iVar4;
  *param_6 = iVar3;
  return;
}

