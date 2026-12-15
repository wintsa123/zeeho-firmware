// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00b084e8
// address: 0xb084e8
// body: available
// range: 0xb084e8-0xb087af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b084e8(long *param_1,int *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int *local_8;
  
  uVar3 = *(uint *)(param_1 + 2);
  piVar15 = (int *)*param_1;
  if (uVar3 == 0) {
LAB_00b085b8:
    uVar5 = uVar3 * 2 - 1;
    uVar5 = uVar5 | uVar5 >> 1;
    uVar5 = uVar5 | uVar5 >> 2;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 8;
    uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
    if (uVar5 < 0x40) {
      uVar5 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar5;
    puVar7 = operator_new((ulong)uVar5 << 3);
    *(undefined4 *)(param_1 + 1) = 0;
    *param_1 = (long)puVar7;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    if (piVar15 == (int *)0x0) {
      puVar2 = puVar7 + (ulong)*(uint *)(param_1 + 2) * 2;
      for (; puVar7 != puVar2; puVar7 = puVar7 + 2) {
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = 0x7fffffff;
        }
      }
    }
    else {
      puVar2 = puVar7 + (ulong)*(uint *)(param_1 + 2) * 2;
      for (; piVar6 = piVar15, puVar7 != puVar2; puVar7 = puVar7 + 2) {
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = 0x7fffffff;
        }
      }
      for (; piVar6 != piVar15 + (ulong)uVar3 * 2; piVar6 = piVar6 + 2) {
        iVar9 = *piVar6;
        if (iVar9 + 0x7fffffffU < 0xfffffffe) {
          lVar11 = *param_1;
          if ((int)param_1[2] == 0) {
            uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xb086b4);
            (*pcVar4)();
          }
          uVar5 = (int)param_1[2] - 1;
          uVar8 = (ulong)(iVar9 * 0x25 & uVar5);
          piVar12 = (int *)(lVar11 + uVar8 * 8);
          iVar10 = *(int *)(lVar11 + uVar8 * 8);
          if ((iVar9 != iVar10) && (iVar10 != 0x7fffffff)) {
            iVar14 = 1;
            piVar13 = (int *)0x0;
            do {
              if ((piVar13 == (int *)0x0) && (iVar10 == -0x80000000)) {
                piVar13 = piVar12;
              }
              uVar1 = (int)uVar8 + iVar14;
              iVar14 = iVar14 + 1;
              uVar8 = (ulong)(uVar1 & uVar5);
              piVar12 = (int *)(lVar11 + uVar8 * 8);
              iVar10 = *(int *)(lVar11 + uVar8 * 8);
              if (iVar9 == iVar10) goto LAB_00b08668;
            } while (iVar10 != 0x7fffffff);
            if (piVar13 != (int *)0x0) {
              piVar12 = piVar13;
            }
          }
LAB_00b08668:
          *piVar12 = iVar9;
          piVar12[1] = piVar6[1];
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        }
      }
      operator_delete(piVar15);
    }
  }
  else {
    iVar9 = *param_2;
    uVar8 = (ulong)(uVar3 - 1 & iVar9 * 0x25);
    piVar6 = piVar15 + uVar8 * 2;
    iVar10 = piVar15[uVar8 * 2];
    if (iVar9 == iVar10) {
      return;
    }
    if (iVar10 != 0x7fffffff) {
      iVar14 = 1;
      piVar12 = (int *)0x0;
      do {
        if ((piVar12 == (int *)0x0) && (iVar10 == -0x80000000)) {
          piVar12 = piVar6;
        }
        uVar5 = (int)uVar8 + iVar14;
        iVar14 = iVar14 + 1;
        uVar8 = (ulong)(uVar5 & uVar3 - 1);
        piVar6 = piVar15 + uVar8 * 2;
        iVar10 = piVar15[uVar8 * 2];
        if (iVar9 == iVar10) {
          return;
        }
      } while (iVar10 != 0x7fffffff);
      if (piVar12 != (int *)0x0) {
        piVar6 = piVar12;
      }
    }
    iVar9 = (int)param_1[1] + 1;
    if (uVar3 * 3 <= (uint)(iVar9 * 4)) goto LAB_00b085b8;
    if (uVar3 >> 3 < (uVar3 - *(int *)((long)param_1 + 0xc)) - iVar9) goto LAB_00b0857c;
    FUN_008074b0(param_1,uVar3);
  }
  FUN_00802530(param_1,param_2,&local_8);
  iVar9 = (int)param_1[1] + 1;
  piVar6 = local_8;
LAB_00b0857c:
  *(int *)(param_1 + 1) = iVar9;
  if (*piVar6 != 0x7fffffff) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *piVar6 = *param_2;
  piVar6[1] = 0;
  return;
}

