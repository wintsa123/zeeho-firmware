// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00bc06a0
// address: 0xbc06a0
// body: available
// range: 0xbc06a0-0xbc0843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xbc07c0 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bc06a0(long *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  
  uVar8 = param_2 - 1U | param_2 - 1U >> 1;
  uVar8 = uVar8 | uVar8 >> 2;
  uVar4 = *(uint *)(param_1 + 2);
  uVar8 = uVar8 | uVar8 >> 4;
  piVar17 = (int *)*param_1;
  uVar8 = uVar8 | uVar8 >> 8;
  uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
  if (uVar8 < 0x40) {
    uVar8 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar8;
  puVar9 = operator_new((ulong)uVar8 << 5);
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = (long)puVar9;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  if (piVar17 == (int *)0x0) {
    puVar2 = puVar9 + (ulong)*(uint *)(param_1 + 2) * 8;
    for (; puVar9 != puVar2; puVar9 = puVar9 + 8) {
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = 0xffffffff;
      }
    }
    return;
  }
  puVar2 = puVar9 + (ulong)*(uint *)(param_1 + 2) * 8;
  for (; piVar6 = piVar17, puVar9 != puVar2; puVar9 = puVar9 + 8) {
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = 0xffffffff;
    }
  }
  do {
    if (piVar6 == piVar17 + (ulong)uVar4 * 8) {
      operator_delete(piVar17);
      return;
    }
    iVar5 = *piVar6;
    if (1 < iVar5 + 2U) {
      lVar13 = *param_1;
      if ((int)param_1[2] == 0) {
        uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1000,0xbc07b4);
        (*pcVar7)();
      }
      uVar8 = (int)param_1[2] - 1;
      uVar12 = (ulong)(iVar5 * 0x25 & uVar8);
      piVar11 = (int *)(lVar13 + uVar12 * 0x20);
      iVar14 = *(int *)(lVar13 + uVar12 * 0x20);
      piVar10 = piVar11;
      if ((iVar5 != iVar14) && (iVar14 != -1)) {
        iVar16 = 1;
        piVar15 = (int *)0x0;
        do {
          if ((piVar15 == (int *)0x0) && (iVar14 == -2)) {
            piVar15 = piVar11;
          }
          uVar1 = (int)uVar12 + iVar16;
          iVar16 = iVar16 + 1;
          uVar12 = (ulong)(uVar1 & uVar8);
          piVar11 = (int *)(lVar13 + uVar12 * 0x20);
          iVar14 = *(int *)(lVar13 + uVar12 * 0x20);
          piVar10 = piVar11;
          if (iVar5 == iVar14) goto LAB_00bc075c;
        } while (iVar14 != -1);
        piVar10 = piVar15;
        if (piVar15 == (int *)0x0) {
          piVar10 = piVar11;
        }
      }
LAB_00bc075c:
      *piVar10 = iVar5;
      uVar3 = *(undefined8 *)(piVar6 + 4);
      *(undefined8 *)(piVar10 + 2) = *(undefined8 *)(piVar6 + 2);
      *(undefined8 *)(piVar10 + 4) = uVar3;
      *(undefined8 *)(piVar10 + 6) = *(undefined8 *)(piVar6 + 6);
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    }
    piVar6 = piVar6 + 8;
  } while( true );
}

