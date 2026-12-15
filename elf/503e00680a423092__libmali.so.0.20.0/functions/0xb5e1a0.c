// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00b5e1a0
// address: 0xb5e1a0
// body: available
// range: 0xb5e1a0-0xb5e3c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb5e334 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b5e1a0(long *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  undefined8 *puVar18;
  void *pvVar19;
  
  uVar7 = param_2 - 1U | param_2 - 1U >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar7 = uVar7 | uVar7 >> 4;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar3 = *(uint *)(param_1 + 2);
  piVar17 = (int *)*param_1;
  uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
  if (uVar7 < 0x40) {
    uVar7 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar7;
  puVar8 = operator_new((ulong)uVar7 << 4);
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = (long)puVar8;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  if (piVar17 == (int *)0x0) {
    puVar2 = puVar8 + (ulong)*(uint *)(param_1 + 2) * 4;
    for (; puVar8 != puVar2; puVar8 = puVar8 + 4) {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = 0x7fffffff;
      }
    }
    return;
  }
  puVar2 = puVar8 + (ulong)*(uint *)(param_1 + 2) * 4;
  for (; piVar5 = piVar17, puVar8 != puVar2; puVar8 = puVar8 + 4) {
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = 0x7fffffff;
    }
  }
  do {
    if (piVar5 == piVar17 + (ulong)uVar3 * 4) {
      operator_delete(piVar17);
      return;
    }
    iVar4 = *piVar5;
    if (iVar4 + 0x7fffffffU < 0xfffffffe) {
      lVar11 = *param_1;
      if ((int)param_1[2] == 0) {
        uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0xb5e31c);
        (*pcVar6)();
      }
      uVar7 = (int)param_1[2] - 1;
      uVar10 = (ulong)(iVar4 * 0x25 & uVar7);
      piVar13 = (int *)(lVar11 + uVar10 * 0x10);
      iVar14 = *(int *)(lVar11 + uVar10 * 0x10);
      piVar12 = piVar13;
      if ((iVar4 != iVar14) && (iVar14 != 0x7fffffff)) {
        iVar16 = 1;
        piVar15 = (int *)0x0;
        do {
          if ((piVar15 == (int *)0x0) && (iVar14 == -0x80000000)) {
            piVar15 = piVar13;
          }
          uVar1 = (int)uVar10 + iVar16;
          iVar16 = iVar16 + 1;
          uVar10 = (ulong)(uVar1 & uVar7);
          piVar13 = (int *)(lVar11 + uVar10 * 0x10);
          iVar14 = *(int *)(lVar11 + uVar10 * 0x10);
          piVar12 = piVar13;
          if (iVar4 == iVar14) goto LAB_00b5e270;
        } while (iVar14 != 0x7fffffff);
        piVar12 = piVar15;
        if (piVar15 == (int *)0x0) {
          piVar12 = piVar13;
        }
      }
LAB_00b5e270:
      *piVar12 = iVar4;
      uVar9 = *(undefined8 *)(piVar5 + 2);
      piVar5[2] = 0;
      piVar5[3] = 0;
      *(undefined8 *)(piVar12 + 2) = uVar9;
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      puVar18 = *(undefined8 **)(piVar5 + 2);
      if (puVar18 != (undefined8 *)0x0) {
        FUN_009fb5fc(puVar18);
        pvVar19 = (void *)puVar18[0xc];
        if (pvVar19 != (void *)0x0) {
          FUN_009fb3a8(pvVar19,*(undefined8 *)((long)pvVar19 + 0x10));
          operator_delete(pvVar19);
        }
        if ((undefined8 *)puVar18[8] != puVar18 + 10) {
          free((undefined8 *)puVar18[8]);
        }
        if ((undefined8 *)*puVar18 != puVar18 + 2) {
          free((undefined8 *)*puVar18);
        }
        operator_delete(puVar18);
      }
    }
    piVar5 = piVar5 + 4;
  } while( true );
}

