// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00797894
// address: 0x797894
// body: available
// range: 0x797894-0x7979d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00797894(long *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  uint uVar12;
  undefined8 uVar13;
  
  if (((char)param_1[2] == 'V') && (*(char *)(param_1[-6] + 0x10) == '\t')) {
    if ((long *)param_1[-9] == (long *)0x0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0x7979d8);
      (*pcVar3)();
    }
    lVar7 = *(long *)param_1[-9];
    iVar4 = FUN_00f04d88(lVar7);
    uVar10 = *(undefined8 *)(lVar7 + 0x20);
    uVar13 = *(undefined8 *)(*param_1 + 0x20);
    iVar5 = FUN_00ed3928(param_1[-3],0);
    iVar9 = (int)uVar10;
    if ((iVar5 < iVar9) && (iVar5 != -1)) {
      uVar12 = (uint)uVar13;
      uVar8 = 1;
      iVar6 = iVar5;
      if (1 < uVar12) {
        do {
          iVar1 = iVar6 + 1;
          iVar6 = FUN_00ed3928(param_1[-3],uVar8);
          if (iVar1 != iVar6) {
            return 0;
          }
          if (iVar9 <= iVar6) {
            return 0;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 != uVar12);
      }
      iVar9 = 0;
      puVar11 = (undefined8 *)*param_2;
      puVar2 = puVar11 + *(uint *)(param_2 + 1);
      for (; puVar11 != puVar2; puVar11 = puVar11 + 1) {
        if ((iVar9 == iVar5 * iVar4) && (*(long *)*puVar11 == *param_1)) {
          FUN_00f11284(param_1);
          return 1;
        }
        iVar6 = FUN_00f04b50();
        iVar9 = iVar9 + iVar6;
      }
    }
  }
  return 0;
}

