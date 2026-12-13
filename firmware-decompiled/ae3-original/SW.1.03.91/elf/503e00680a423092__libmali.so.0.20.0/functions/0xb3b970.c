// 功能：功能未能确认；可见将 0 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00b3b970
// address: 0xb3b970
// body: available
// range: 0xb3b970-0xb3bc7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00b3b970(long *param_1,long *param_2,int *param_3,int *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  ulong uVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  long lVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int *local_8;
  
  uVar3 = *(uint *)(param_2 + 2);
  piVar15 = (int *)*param_2;
  if (uVar3 == 0) {
LAB_00b3ba74:
    uVar5 = uVar3 * 2 - 1;
    uVar5 = uVar5 | uVar5 >> 1;
    uVar5 = uVar5 | uVar5 >> 2;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 8;
    uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
    if (uVar5 < 0x40) {
      uVar5 = 0x40;
    }
    *(uint *)(param_2 + 2) = uVar5;
    puVar7 = operator_new((ulong)uVar5 << 3);
    *(undefined4 *)(param_2 + 1) = 0;
    *param_2 = (long)puVar7;
    *(undefined4 *)((long)param_2 + 0xc) = 0;
    if (piVar15 == (int *)0x0) {
      puVar2 = puVar7 + (ulong)*(uint *)(param_2 + 2) * 2;
      for (; puVar7 != puVar2; puVar7 = puVar7 + 2) {
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = 0xffffffff;
        }
      }
    }
    else {
      puVar2 = puVar7 + (ulong)*(uint *)(param_2 + 2) * 2;
      for (; piVar9 = piVar15, puVar7 != puVar2; puVar7 = puVar7 + 2) {
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = 0xffffffff;
        }
      }
      for (; piVar9 != piVar15 + (ulong)uVar3 * 2; piVar9 = piVar9 + 2) {
        iVar8 = *piVar9;
        if (1 < iVar8 + 2U) {
          lVar11 = *param_2;
          if ((int)param_2[2] == 0) {
            uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xb3bb70);
            (*pcVar4)();
          }
          uVar5 = (int)param_2[2] - 1;
          uVar6 = (ulong)(iVar8 * 0x25 & uVar5);
          piVar12 = (int *)(lVar11 + uVar6 * 8);
          iVar10 = *(int *)(lVar11 + uVar6 * 8);
          if ((iVar8 != iVar10) && (iVar10 != -1)) {
            iVar14 = 1;
            piVar13 = (int *)0x0;
            do {
              if ((piVar13 == (int *)0x0) && (iVar10 == -2)) {
                piVar13 = piVar12;
              }
              uVar1 = (int)uVar6 + iVar14;
              iVar14 = iVar14 + 1;
              uVar6 = (ulong)(uVar1 & uVar5);
              piVar12 = (int *)(lVar11 + uVar6 * 8);
              iVar10 = *(int *)(lVar11 + uVar6 * 8);
              if (iVar8 == iVar10) goto LAB_00b3bb24;
            } while (iVar10 != -1);
            if (piVar13 != (int *)0x0) {
              piVar12 = piVar13;
            }
          }
LAB_00b3bb24:
          *piVar12 = iVar8;
          piVar12[1] = piVar9[1];
          *(int *)(param_2 + 1) = (int)param_2[1] + 1;
        }
      }
      operator_delete(piVar15);
    }
  }
  else {
    iVar8 = *param_3;
    uVar6 = (ulong)(uVar3 - 1 & iVar8 * 0x25);
    piVar9 = piVar15 + uVar6 * 2;
    iVar10 = piVar15[uVar6 * 2];
    if (iVar8 == iVar10) {
LAB_00b3b9bc:
      *param_1 = (long)piVar9;
      *(undefined1 *)(param_1 + 2) = 0;
      param_1[1] = (long)(piVar15 + (ulong)uVar3 * 2);
      return param_1;
    }
    if (iVar10 != -1) {
      iVar14 = 1;
      piVar12 = (int *)0x0;
      do {
        if ((piVar12 == (int *)0x0) && (iVar10 == -2)) {
          piVar12 = piVar9;
        }
        uVar5 = (int)uVar6 + iVar14;
        iVar14 = iVar14 + 1;
        uVar6 = (ulong)(uVar5 & uVar3 - 1);
        piVar9 = piVar15 + uVar6 * 2;
        iVar10 = piVar15[uVar6 * 2];
        if (iVar8 == iVar10) goto LAB_00b3b9bc;
      } while (iVar10 != -1);
      if (piVar12 != (int *)0x0) {
        piVar9 = piVar12;
      }
    }
    iVar8 = (int)param_2[1] + 1;
    if (uVar3 * 3 <= (uint)(iVar8 * 4)) goto LAB_00b3ba74;
    if (uVar3 >> 3 < (uVar3 - *(int *)((long)param_2 + 0xc)) - iVar8) goto LAB_00b3ba18;
    FUN_00670be8(param_2,uVar3);
  }
  FUN_00670a48(param_2,param_3,&local_8);
  iVar8 = (int)param_2[1] + 1;
  piVar9 = local_8;
LAB_00b3ba18:
  *(int *)(param_2 + 1) = iVar8;
  if (*piVar9 != -1) {
    *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
  }
  *piVar9 = *param_3;
  *(undefined1 *)(param_1 + 2) = 1;
  piVar9[1] = *param_4;
  *param_1 = (long)piVar9;
  param_1[1] = *param_2 + (ulong)*(uint *)(param_2 + 2) * 8;
  return param_1;
}

