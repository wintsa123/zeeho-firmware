// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00ddc314
// address: 0xddc314
// body: available
// range: 0xddc314-0xddc4fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xddc460 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ddc314(long *param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  long lVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  
  uVar7 = param_2 - 1U | param_2 - 1U >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar7 = uVar7 | uVar7 >> 4;
  uVar2 = *(uint *)(param_1 + 2);
  piVar15 = (int *)*param_1;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
  if (uVar7 < 0x40) {
    uVar7 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar7;
  puVar8 = operator_new((ulong)uVar7 * 0x48);
  *param_1 = (long)puVar8;
  if (piVar15 == (int *)0x0) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar8 + (ulong)*(uint *)(param_1 + 2) * 0x12;
    for (; puVar8 != puVar1; puVar8 = puVar8 + 0x12) {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = 0xffffffff;
      }
    }
    return;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  puVar1 = puVar8 + (ulong)*(uint *)(param_1 + 2) * 0x12;
  for (; piVar5 = piVar15, puVar8 != puVar1; puVar8 = puVar8 + 0x12) {
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = 0xffffffff;
    }
  }
  do {
    if (piVar5 == piVar15 + (ulong)uVar2 * 0x12) {
      operator_delete(piVar15);
      return;
    }
    iVar3 = *piVar5;
    if (1 < iVar3 + 2U) {
      lVar11 = *param_1;
      if ((int)param_1[2] == 0) {
        uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0xddc44c);
        (*pcVar6)();
      }
      uVar4 = (int)param_1[2] - 1;
      uVar7 = iVar3 * 0x25 & uVar4;
      piVar10 = (int *)(lVar11 + (ulong)uVar7 * 0x48);
      iVar12 = *(int *)(lVar11 + (ulong)uVar7 * 0x48);
      piVar9 = piVar10;
      if ((iVar3 != iVar12) && (iVar12 != -1)) {
        iVar14 = 1;
        piVar13 = (int *)0x0;
        do {
          if ((piVar13 == (int *)0x0) && (iVar12 == -2)) {
            piVar13 = piVar10;
          }
          uVar7 = uVar7 + iVar14;
          iVar14 = iVar14 + 1;
          uVar7 = uVar7 & uVar4;
          piVar10 = (int *)(lVar11 + (ulong)uVar7 * 0x48);
          iVar12 = *(int *)(lVar11 + (ulong)uVar7 * 0x48);
          piVar9 = piVar10;
          if (iVar3 == iVar12) goto LAB_00ddc3e4;
        } while (iVar12 != -1);
        piVar9 = piVar13;
        if (piVar13 == (int *)0x0) {
          piVar9 = piVar10;
        }
      }
LAB_00ddc3e4:
      *piVar9 = iVar3;
      FUN_00ffe140(piVar9 + 2,piVar9 + 10,4,piVar5 + 2);
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      if (*(void **)(piVar5 + 2) != *(void **)(piVar5 + 4)) {
        free(*(void **)(piVar5 + 4));
      }
    }
    piVar5 = piVar5 + 0x12;
  } while( true );
}

