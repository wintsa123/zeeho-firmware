// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00aa3da4
// address: 0xaa3da4
// body: available
// range: 0xaa3da4-0xaa455f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aa3da4(long *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  
  uVar6 = *(uint *)(param_1 + 2);
  piVar15 = (int *)*param_1;
  if (uVar6 != 0) {
    uVar3 = uVar6 - 1;
    iVar11 = 1;
    piVar12 = (int *)0x0;
    lVar7 = CONCAT44(*param_2 * 0x25,param_2[1] * 0x25);
    uVar8 = (lVar7 - (lVar7 << 0x20)) - 1;
    uVar8 = (uVar8 ^ uVar8 >> 0x16) * -0x1fff - 1;
    uVar8 = (uVar8 ^ uVar8 >> 8) * 9;
    uVar8 = (uVar8 ^ uVar8 >> 0xf) * -0x7ffffff - 1;
    uVar5 = (uint)uVar8 ^ (uint)(uVar8 >> 0x1f);
    do {
      uVar5 = uVar3 & uVar5;
      piVar13 = piVar15 + (ulong)uVar5 * 3;
      iVar14 = piVar15[(ulong)uVar5 * 3];
      if ((*param_2 == iVar14) && (piVar13[1] == param_2[1])) {
        return;
      }
      if (iVar14 == -1) {
        if (piVar13[1] == -1) goto code_r0x00aa3e7c;
      }
      else if (((iVar14 == -2) && (piVar13[1] == -2)) && (piVar12 == (int *)0x0)) {
        piVar12 = piVar13;
      }
      uVar5 = iVar11 + uVar5;
      iVar11 = iVar11 + 1;
    } while( true );
  }
LAB_00aa3f04:
  uVar5 = uVar6 * 2 - 1;
  uVar5 = uVar5 | uVar5 >> 1;
  uVar5 = uVar5 | uVar5 >> 2;
  uVar5 = uVar5 | uVar5 >> 4;
  uVar5 = uVar5 | uVar5 >> 8;
  uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
  if (uVar5 < 0x40) {
    uVar5 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar5;
  puVar9 = operator_new((ulong)uVar5 * 0xc);
  *param_1 = (long)puVar9;
  uVar5 = *(uint *)(param_1 + 2);
  if (piVar15 == (int *)0x0) {
    *(undefined4 *)(param_1 + 1) = 0;
    puVar1 = puVar9 + (ulong)uVar5 * 3;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    if (puVar9 == puVar1) {
      iVar11 = 1;
    }
    else {
      do {
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = 0xffffffff;
          puVar9[1] = 0xffffffff;
        }
        puVar9 = puVar9 + 3;
      } while (puVar1 != puVar9);
      puVar9 = (undefined4 *)*param_1;
      uVar5 = *(uint *)(param_1 + 2);
      iVar11 = (int)param_1[1] + 1;
    }
  }
  else {
    puVar1 = puVar9 + (ulong)uVar5 * 3;
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    for (; puVar9 != puVar1; puVar9 = puVar9 + 3) {
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = 0xffffffff;
        puVar9[1] = 0xffffffff;
      }
    }
    piVar12 = piVar15;
    if (piVar15 != piVar15 + (ulong)uVar6 * 3) {
LAB_00aa3fa4:
      iVar11 = *piVar12;
      if (iVar11 == -1) {
        if (piVar12[1] != -1) goto LAB_00aa3fb8;
      }
      else if ((iVar11 != -2) || (piVar12[1] != -2)) {
LAB_00aa3fb8:
        if ((int)param_1[2] != 0) {
          iVar14 = 1;
          piVar13 = (int *)0x0;
          lVar7 = CONCAT44(iVar11 * 0x25,piVar12[1] * 0x25);
          uVar8 = (lVar7 - (lVar7 << 0x20)) - 1;
          uVar8 = (uVar8 ^ uVar8 >> 0x16) * -0x1fff - 1;
          uVar8 = (uVar8 ^ uVar8 >> 8) * 9;
          uVar8 = (uVar8 ^ uVar8 >> 0xf) * -0x7ffffff - 1;
          uVar5 = (uint)uVar8 ^ (uint)(uVar8 >> 0x1f);
          do {
            uVar5 = (int)param_1[2] - 1U & uVar5;
            lVar7 = (ulong)uVar5 * 0xc;
            piVar10 = (int *)(*param_1 + lVar7);
            iVar2 = *(int *)(*param_1 + lVar7);
            if ((iVar11 == iVar2) && (piVar10[1] == piVar12[1])) goto LAB_00aa4374;
            if (iVar2 == -1) {
              if (piVar10[1] == -1) goto code_r0x00aa44a8;
            }
            else if (((iVar2 == -2) && (piVar10[1] == -2)) && (piVar13 == (int *)0x0)) {
              piVar13 = piVar10;
            }
            uVar5 = iVar14 + uVar5;
            iVar14 = iVar14 + 1;
          } while( true );
        }
LAB_00aa404c:
        uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xaa4058);
        (*pcVar4)();
      }
      goto LAB_00aa4064;
    }
LAB_00aa4070:
    operator_delete(piVar15);
    puVar9 = (undefined4 *)*param_1;
    uVar5 = *(uint *)(param_1 + 2);
    iVar11 = (int)param_1[1] + 1;
  }
  if (uVar5 != 0) {
    iVar14 = 1;
    piVar15 = (int *)0x0;
    lVar7 = CONCAT44(*param_2 * 0x25,param_2[1] * 0x25);
    uVar8 = (lVar7 - (lVar7 << 0x20)) - 1;
    uVar8 = (uVar8 ^ uVar8 >> 0x16) * -0x1fff - 1;
    uVar8 = (uVar8 ^ uVar8 >> 8) * 9;
    uVar8 = (uVar8 ^ uVar8 >> 0xf) * -0x7ffffff - 1;
    uVar6 = (uint)uVar8 ^ (uint)(uVar8 >> 0x1f);
    do {
      uVar6 = uVar5 - 1 & uVar6;
      piVar12 = puVar9 + (ulong)uVar6 * 3;
      iVar2 = puVar9[(ulong)uVar6 * 3];
      if ((iVar2 == *param_2) && (piVar12[1] == param_2[1])) goto LAB_00aa3eb4;
      if (iVar2 == -1) {
        piVar13 = piVar12;
        if (piVar12[1] == -1) goto LAB_00aa44e4;
      }
      else if (((iVar2 == -2) && (piVar12[1] == -2)) && (piVar15 == (int *)0x0)) {
        piVar15 = piVar12;
      }
      uVar6 = iVar14 + uVar6;
      iVar14 = iVar14 + 1;
    } while( true );
  }
LAB_00aa4128:
  *(int *)(param_1 + 1) = iVar11;
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1000,0xaa4138);
  (*pcVar4)();
code_r0x00aa3e7c:
  iVar11 = (int)param_1[1] + 1;
  if (piVar12 == (int *)0x0) {
    piVar12 = piVar13;
  }
  if ((uint)(iVar11 * 4) < uVar6 * 3) {
    if (uVar6 >> 3 < (uVar6 - *(int *)((long)param_1 + 0xc)) - iVar11) goto LAB_00aa3eb4;
    uVar3 = uVar3 | uVar3 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    uVar5 = (uVar3 | uVar3 >> 0x10) + 1;
    if (uVar5 < 0x40) {
      uVar5 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar5;
    puVar9 = operator_new((ulong)uVar5 * 0xc);
    *param_1 = (long)puVar9;
    if (piVar15 == (int *)0x0) {
      uVar6 = *(uint *)(param_1 + 2);
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar1 = puVar9 + (ulong)uVar6 * 3;
      if (puVar9 == puVar1) {
        iVar11 = 1;
      }
      else {
        do {
          if (puVar9 != (undefined4 *)0x0) {
            *puVar9 = 0xffffffff;
            puVar9[1] = 0xffffffff;
          }
          puVar9 = puVar9 + 3;
        } while (puVar1 != puVar9);
        puVar9 = (undefined4 *)*param_1;
        uVar6 = *(uint *)(param_1 + 2);
        iVar11 = (int)param_1[1] + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar1 = puVar9 + (ulong)*(uint *)(param_1 + 2) * 3;
      for (; puVar1 != puVar9; puVar9 = puVar9 + 3) {
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = 0xffffffff;
          puVar9[1] = 0xffffffff;
        }
      }
      piVar12 = piVar15;
      if (piVar15 != piVar15 + (ulong)uVar6 * 3) {
LAB_00aa41e0:
        iVar11 = *piVar12;
        if (iVar11 != -1) {
          if ((iVar11 == -2) && (piVar12[1] == -2)) goto LAB_00aa4294;
LAB_00aa41f4:
          if ((int)param_1[2] != 0) {
            iVar14 = 1;
            piVar13 = (int *)0x0;
            lVar7 = CONCAT44(iVar11 * 0x25,piVar12[1] * 0x25);
            uVar8 = (lVar7 - (lVar7 << 0x20)) - 1;
            uVar8 = (uVar8 ^ uVar8 >> 0x16) * -0x1fff - 1;
            uVar8 = (uVar8 ^ uVar8 >> 8) * 9;
            uVar8 = (uVar8 ^ uVar8 >> 0xf) * -0x7ffffff - 1;
            uVar5 = (uint)uVar8 ^ (uint)(uVar8 >> 0x1f);
            do {
              uVar5 = (int)param_1[2] - 1U & uVar5;
              lVar7 = (ulong)uVar5 * 0xc;
              piVar10 = (int *)(*param_1 + lVar7);
              iVar2 = *(int *)(*param_1 + lVar7);
              if ((iVar11 == iVar2) && (piVar10[1] == piVar12[1])) goto LAB_00aa43a4;
              if (iVar2 == -1) {
                if (piVar10[1] == -1) goto code_r0x00aa44c0;
              }
              else if (((iVar2 == -2) && (piVar10[1] == -2)) && (piVar13 == (int *)0x0)) {
                piVar13 = piVar10;
              }
              uVar5 = iVar14 + uVar5;
              iVar14 = iVar14 + 1;
            } while( true );
          }
          goto LAB_00aa404c;
        }
        if (piVar12[1] != -1) goto LAB_00aa41f4;
        goto LAB_00aa4294;
      }
LAB_00aa42a0:
      operator_delete(piVar15);
      puVar9 = (undefined4 *)*param_1;
      uVar6 = *(uint *)(param_1 + 2);
      iVar11 = (int)param_1[1] + 1;
    }
    if (uVar6 != 0) {
      iVar14 = 1;
      piVar15 = (int *)0x0;
      lVar7 = CONCAT44(*param_2 * 0x25,param_2[1] * 0x25);
      uVar8 = (lVar7 - (lVar7 << 0x20)) - 1;
      uVar8 = (uVar8 ^ uVar8 >> 0x16) * -0x1fff - 1;
      uVar8 = (uVar8 ^ uVar8 >> 8) * 9;
      uVar8 = (uVar8 ^ uVar8 >> 0xf) * -0x7ffffff - 1;
      uVar5 = (uint)uVar8 ^ (uint)(uVar8 >> 0x1f);
      do {
        uVar5 = uVar6 - 1 & uVar5;
        piVar12 = puVar9 + (ulong)uVar5 * 3;
        iVar2 = puVar9[(ulong)uVar5 * 3];
        if ((iVar2 == *param_2) && (piVar12[1] == param_2[1])) goto LAB_00aa3eb4;
        if (iVar2 == -1) {
          piVar13 = piVar12;
          if (piVar12[1] == -1) goto LAB_00aa44e4;
        }
        else if (((iVar2 == -2) && (piVar12[1] == -2)) && (piVar15 == (int *)0x0)) {
          piVar15 = piVar12;
        }
        uVar5 = iVar14 + uVar5;
        iVar14 = iVar14 + 1;
      } while( true );
    }
    goto LAB_00aa4128;
  }
  goto LAB_00aa3f04;
code_r0x00aa44c0:
  if (piVar13 == (int *)0x0) {
    piVar13 = piVar10;
  }
  piVar10 = piVar13;
LAB_00aa43a4:
  *piVar10 = iVar11;
  piVar10[1] = piVar12[1];
  piVar10[2] = piVar12[2];
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
LAB_00aa4294:
  piVar12 = piVar12 + 3;
  if (piVar15 + (ulong)uVar6 * 3 == piVar12) goto LAB_00aa42a0;
  goto LAB_00aa41e0;
code_r0x00aa44a8:
  if (piVar13 == (int *)0x0) {
    piVar13 = piVar10;
  }
  piVar10 = piVar13;
LAB_00aa4374:
  *piVar10 = iVar11;
  piVar10[1] = piVar12[1];
  piVar10[2] = piVar12[2];
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
LAB_00aa4064:
  piVar12 = piVar12 + 3;
  if (piVar15 + (ulong)uVar6 * 3 == piVar12) goto LAB_00aa4070;
  goto LAB_00aa3fa4;
LAB_00aa44e4:
  piVar12 = piVar15;
  if (piVar15 == (int *)0x0) {
    piVar12 = piVar13;
  }
LAB_00aa3eb4:
  *(int *)(param_1 + 1) = iVar11;
  if ((*piVar12 != -1) || (piVar12[1] != -1)) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *piVar12 = *param_2;
  piVar12[1] = param_2[1];
  piVar12[2] = 0;
  return;
}

