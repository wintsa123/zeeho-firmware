// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_009ec58c
// address: 0x9ec58c
// body: available
// range: 0x9ec58c-0x9ec723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9ec6a0 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009ec58c(long *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 *puVar8;
  ulong uVar9;
  long lVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  
  uVar7 = param_2 - 1U | param_2 - 1U >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar3 = *(uint *)(param_1 + 2);
  uVar7 = uVar7 | uVar7 >> 4;
  piVar16 = (int *)*param_1;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
  if (uVar7 < 0x40) {
    uVar7 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar7;
  puVar8 = operator_new((ulong)uVar7 << 4);
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = (long)puVar8;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  if (piVar16 == (int *)0x0) {
    puVar2 = puVar8 + (ulong)*(uint *)(param_1 + 2) * 4;
    for (; puVar2 != puVar8; puVar8 = puVar8 + 4) {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = 0xffffffff;
      }
    }
    return;
  }
  puVar2 = puVar8 + (ulong)*(uint *)(param_1 + 2) * 4;
  for (; piVar5 = piVar16, puVar8 != puVar2; puVar8 = puVar8 + 4) {
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = 0xffffffff;
    }
  }
  do {
    if (piVar5 == piVar16 + (ulong)uVar3 * 4) {
      operator_delete(piVar16);
      return;
    }
    iVar4 = *piVar5;
    if (1 < iVar4 + 2U) {
      lVar10 = *param_1;
      if ((int)param_1[2] == 0) {
        uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0x9ec694);
        (*pcVar6)();
      }
      uVar7 = (int)param_1[2] - 1;
      uVar9 = (ulong)(iVar4 * 0x25 & uVar7);
      piVar12 = (int *)(lVar10 + uVar9 * 0x10);
      iVar13 = *(int *)(lVar10 + uVar9 * 0x10);
      piVar11 = piVar12;
      if ((iVar4 != iVar13) && (iVar13 != -1)) {
        iVar15 = 1;
        piVar14 = (int *)0x0;
        do {
          if ((piVar14 == (int *)0x0) && (iVar13 == -2)) {
            piVar14 = piVar12;
          }
          uVar1 = (int)uVar9 + iVar15;
          iVar15 = iVar15 + 1;
          uVar9 = (ulong)(uVar1 & uVar7);
          piVar12 = (int *)(lVar10 + uVar9 * 0x10);
          iVar13 = *(int *)(lVar10 + uVar9 * 0x10);
          piVar11 = piVar12;
          if (iVar4 == iVar13) goto LAB_009ec648;
        } while (iVar13 != -1);
        piVar11 = piVar14;
        if (piVar14 == (int *)0x0) {
          piVar11 = piVar12;
        }
      }
LAB_009ec648:
      *piVar11 = iVar4;
      *(undefined8 *)(piVar11 + 2) = *(undefined8 *)(piVar5 + 2);
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    }
    piVar5 = piVar5 + 4;
  } while( true );
}

