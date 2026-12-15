// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00612cb4
// address: 0x612cb4
// body: available
// range: 0x612cb4-0x612e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x612de8 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00612cb4(long *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  code *pcVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  long lVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  
  uVar8 = param_2 - 1U | param_2 - 1U >> 1;
  uVar8 = uVar8 | uVar8 >> 2;
  uVar8 = uVar8 | uVar8 >> 4;
  uVar3 = *(uint *)(param_1 + 2);
  piVar16 = (int *)*param_1;
  uVar8 = uVar8 | uVar8 >> 8;
  uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
  if (uVar8 < 0x40) {
    uVar8 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar8;
  puVar9 = operator_new((ulong)uVar8 * 0x28);
  *param_1 = (long)puVar9;
  if (piVar16 == (int *)0x0) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar9 + (ulong)*(uint *)(param_1 + 2) * 10;
    for (; puVar9 != puVar1; puVar9 = puVar9 + 10) {
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = 0xffffffff;
      }
    }
    return;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  puVar1 = puVar9 + (ulong)*(uint *)(param_1 + 2) * 10;
  for (; piVar6 = piVar16, puVar9 != puVar1; puVar9 = puVar9 + 10) {
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = 0xffffffff;
    }
  }
  do {
    if (piVar6 == piVar16 + (ulong)uVar3 * 10) {
      operator_delete(piVar16);
      return;
    }
    iVar4 = *piVar6;
    if (1 < iVar4 + 2U) {
      lVar12 = *param_1;
      if ((int)param_1[2] == 0) {
        uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1000,0x612dd8);
        (*pcVar7)();
      }
      uVar5 = (int)param_1[2] - 1;
      uVar8 = iVar4 * 0x25 & uVar5;
      piVar11 = (int *)(lVar12 + (ulong)uVar8 * 0x28);
      iVar13 = *(int *)(lVar12 + (ulong)uVar8 * 0x28);
      piVar10 = piVar11;
      if ((iVar4 != iVar13) && (iVar13 != -1)) {
        iVar15 = 1;
        piVar14 = (int *)0x0;
        do {
          if ((piVar14 == (int *)0x0) && (iVar13 == -2)) {
            piVar14 = piVar11;
          }
          uVar8 = uVar8 + iVar15;
          iVar15 = iVar15 + 1;
          uVar8 = uVar8 & uVar5;
          piVar11 = (int *)(lVar12 + (ulong)uVar8 * 0x28);
          iVar13 = *(int *)(lVar12 + (ulong)uVar8 * 0x28);
          piVar10 = piVar11;
          if (iVar4 == iVar13) goto LAB_00612d80;
        } while (iVar13 != -1);
        piVar10 = piVar14;
        if (piVar14 == (int *)0x0) {
          piVar10 = piVar11;
        }
      }
LAB_00612d80:
      *piVar10 = iVar4;
      uVar2 = *(undefined8 *)(piVar6 + 4);
      *(undefined8 *)(piVar10 + 2) = *(undefined8 *)(piVar6 + 2);
      *(undefined8 *)(piVar10 + 4) = uVar2;
      uVar2 = *(undefined8 *)(piVar6 + 8);
      *(undefined8 *)(piVar10 + 6) = *(undefined8 *)(piVar6 + 6);
      *(undefined8 *)(piVar10 + 8) = uVar2;
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    }
    piVar6 = piVar6 + 10;
  } while( true );
}

