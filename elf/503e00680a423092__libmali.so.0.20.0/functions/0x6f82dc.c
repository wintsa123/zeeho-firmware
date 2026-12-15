// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_006f82dc
// address: 0x6f82dc
// body: available
// range: 0x6f82dc-0x6f8593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6f8440 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006f82dc(long *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *__src;
  ulong uVar11;
  long lVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  
  uVar8 = param_2 - 1U | param_2 - 1U >> 1;
  uVar8 = uVar8 | uVar8 >> 2;
  uVar8 = uVar8 | uVar8 >> 4;
  uVar8 = uVar8 | uVar8 >> 8;
  uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
  uVar4 = *(uint *)(param_1 + 2);
  piVar16 = (int *)*param_1;
  if (uVar8 < 0x40) {
    uVar8 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar8;
  puVar9 = operator_new((ulong)uVar8 * 0x48);
  *param_1 = (long)puVar9;
  if (piVar16 == (int *)0x0) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar3 = puVar9 + (ulong)*(uint *)(param_1 + 2) * 0x12;
    for (; puVar9 != puVar3; puVar9 = puVar9 + 0x12) {
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = 0xffffffff;
      }
    }
    return;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  puVar3 = puVar9 + (ulong)*(uint *)(param_1 + 2) * 0x12;
  for (; puVar9 != puVar3; puVar9 = puVar9 + 0x12) {
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = 0xffffffff;
    }
  }
  piVar1 = piVar16 + 6;
  piVar2 = piVar16;
  do {
    if (piVar2 == piVar16 + (ulong)uVar4 * 0x12) {
      operator_delete(piVar16);
      return;
    }
    iVar5 = *piVar2;
    if (1 < iVar5 + 2U) {
      lVar12 = *param_1;
      if ((int)param_1[2] == 0) {
        uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1000,0x6f8490);
        (*pcVar7)();
      }
      uVar6 = (int)param_1[2] - 1;
      uVar8 = iVar5 * 0x25 & uVar6;
      piVar10 = (int *)(lVar12 + (ulong)uVar8 * 0x48);
      iVar13 = *(int *)(lVar12 + (ulong)uVar8 * 0x48);
      piVar17 = piVar10;
      if ((iVar5 != iVar13) && (iVar13 != -1)) {
        iVar15 = 1;
        piVar14 = (int *)0x0;
        do {
          if ((piVar14 == (int *)0x0) && (iVar13 == -2)) {
            piVar14 = piVar10;
          }
          uVar8 = uVar8 + iVar15;
          iVar15 = iVar15 + 1;
          uVar8 = uVar8 & uVar6;
          piVar10 = (int *)(lVar12 + (ulong)uVar8 * 0x48);
          iVar13 = *(int *)(lVar12 + (ulong)uVar8 * 0x48);
          piVar17 = piVar10;
          if (iVar5 == iVar13) goto LAB_006f83d4;
        } while (iVar13 != -1);
        piVar17 = piVar14;
        if (piVar14 == (int *)0x0) {
          piVar17 = piVar10;
        }
      }
LAB_006f83d4:
      piVar10 = piVar17 + 6;
      piVar14 = piVar17 + 2;
      *piVar17 = iVar5;
      *(int **)(piVar17 + 2) = piVar10;
      piVar17[4] = 0;
      piVar17[5] = 2;
      uVar8 = piVar2[4];
      if ((uVar8 == 0) || (piVar14 == piVar2 + 2)) {
        piVar18 = piVar1;
      }
      else {
        piVar18 = *(int **)(piVar2 + 2);
        if (piVar18 == piVar1) {
          uVar11 = (ulong)uVar8;
          __src = piVar1;
          if (2 < uVar11) {
            FUN_00ffe354(piVar14,piVar10,uVar11,0x18);
            __src = *(int **)(piVar2 + 2);
            piVar10 = *(int **)(piVar17 + 2);
            uVar11 = (ulong)(uint)piVar2[4];
          }
          if (uVar11 * 0x18 != 0) {
            memcpy(piVar10,__src,uVar11 * 0x18);
          }
          piVar17[4] = uVar8;
          piVar2[4] = 0;
        }
        else {
          *(int **)piVar14 = piVar18;
          piVar17[4] = piVar2[4];
          piVar17[5] = piVar2[5];
          *(int **)(piVar2 + 2) = piVar1;
          piVar2[5] = 0;
          piVar2[4] = 0;
          piVar18 = piVar1;
        }
      }
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      if (*(int **)(piVar2 + 2) != piVar18) {
        free(*(int **)(piVar2 + 2));
      }
    }
    piVar2 = piVar2 + 0x12;
    piVar1 = piVar1 + 0x12;
  } while( true );
}

