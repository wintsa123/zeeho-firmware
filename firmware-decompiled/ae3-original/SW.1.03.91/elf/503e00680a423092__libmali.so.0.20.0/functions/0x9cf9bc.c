// 功能：功能未能确认；可见将 0 写入 param_1 偏移 5 处的操作。
// rea decompile_all
// name: FUN_009cf9bc
// address: 0x9cf9bc
// body: available
// range: 0x9cf9bc-0x9d018b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009cf9bc(long *param_1,long param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  undefined4 *puVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  ulong uVar19;
  uint uVar20;
  int *piVar21;
  
  uVar19 = 0;
  lVar11 = *(long *)(*param_1 + 0x48);
  lVar8 = *(long *)(*param_1 + 0x60) + (ulong)*(ushort *)(param_2 + 6) * 10;
  for (lVar5 = lVar11 + (ulong)*(ushort *)(lVar8 + 2) * 0x10;
      lVar5 != lVar11 + (ulong)*(ushort *)(lVar8 + 4) * 0x10; lVar5 = lVar5 + 0x10) {
    uVar19 = (ulong)*(uint *)(lVar5 + 4) | uVar19 << 0x10;
  }
  iVar4 = (int)param_1[1];
  FUN_009cefd8(param_1,iVar4);
  uVar10 = *(uint *)(param_1 + 6);
  piVar21 = (int *)param_1[4];
  if (uVar10 != 0) {
    uVar2 = uVar10 - 1;
    iVar14 = 1;
    piVar12 = (int *)0x0;
    lVar5 = CONCAT44(iVar4 * 0x25,(int)uVar19 * 0x25);
    uVar6 = (lVar5 - (lVar5 << 0x20)) - 1;
    uVar6 = (uVar6 ^ uVar6 >> 0x16) * -0x1fff - 1;
    uVar6 = (uVar6 ^ uVar6 >> 8) * 9;
    uVar6 = (uVar6 ^ uVar6 >> 0xf) * -0x7ffffff - 1;
    uVar20 = (uint)uVar6 ^ (uint)(uVar6 >> 0x1f);
    uVar9 = uVar20;
    do {
      uVar9 = uVar2 & uVar9;
      piVar13 = piVar21 + (ulong)uVar9 * 6;
      iVar16 = piVar21[(ulong)uVar9 * 6];
      if ((iVar4 == iVar16) && (uVar19 == *(ulong *)(piVar13 + 2))) {
        iVar4 = piVar13[4];
        goto LAB_009cfb4c;
      }
      if (iVar16 == -1) {
        if (*(long *)(piVar13 + 2) == -1) goto code_r0x009cfae8;
      }
      else if (((iVar16 == -2) && (*(long *)(piVar13 + 2) == -2)) && (piVar12 == (int *)0x0)) {
        piVar12 = piVar13;
      }
      uVar9 = iVar14 + uVar9;
      iVar14 = iVar14 + 1;
    } while( true );
  }
LAB_009cfb78:
  uVar9 = uVar10 * 2 - 1;
  uVar9 = uVar9 | uVar9 >> 1;
  uVar9 = uVar9 | uVar9 >> 2;
  uVar9 = uVar9 | uVar9 >> 4;
  uVar9 = uVar9 | uVar9 >> 8;
  uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
  if (uVar9 < 0x40) {
    uVar9 = 0x40;
  }
  *(uint *)(param_1 + 6) = uVar9;
  puVar7 = operator_new((ulong)uVar9 * 0x18);
  param_1[4] = (long)puVar7;
  if (piVar21 == (int *)0x0) {
    uVar10 = *(uint *)(param_1 + 6);
    *(undefined4 *)(param_1 + 5) = 0;
    *(undefined4 *)((long)param_1 + 0x2c) = 0;
    puVar1 = puVar7 + (ulong)uVar10 * 6;
    if (puVar7 != puVar1) {
      do {
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = 0xffffffff;
          *(undefined8 *)(puVar7 + 2) = 0xffffffffffffffff;
        }
        puVar7 = puVar7 + 6;
      } while (puVar1 != puVar7);
      goto LAB_009cfd28;
    }
    iVar14 = 1;
  }
  else {
    *(undefined4 *)(param_1 + 5) = 0;
    *(undefined4 *)((long)param_1 + 0x2c) = 0;
    puVar1 = puVar7 + (ulong)*(uint *)(param_1 + 6) * 6;
    for (; puVar7 != puVar1; puVar7 = puVar7 + 6) {
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = 0xffffffff;
        *(undefined8 *)(puVar7 + 2) = 0xffffffffffffffff;
      }
    }
    for (piVar12 = piVar21; piVar12 != piVar21 + (ulong)uVar10 * 6; piVar12 = piVar12 + 6) {
      iVar14 = *piVar12;
      if (iVar14 == -1) {
        if (*(long *)(piVar12 + 2) != -1) goto LAB_009cfc28;
      }
      else if ((iVar14 != -2) || (*(long *)(piVar12 + 2) != -2)) {
LAB_009cfc28:
        lVar5 = param_1[4];
        if ((int)param_1[6] == 0) {
LAB_009cfcfc:
          uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0x9cfd08);
          (*pcVar3)();
        }
        uVar20 = (int)param_1[6] - 1;
        iVar16 = 1;
        piVar15 = (int *)0x0;
        lVar8 = CONCAT44(iVar14 * 0x25,(int)*(long *)(piVar12 + 2) * 0x25);
        uVar6 = (lVar8 - (lVar8 << 0x20)) - 1;
        uVar6 = (uVar6 ^ uVar6 >> 0x16) * -0x1fff - 1;
        uVar6 = (uVar6 ^ uVar6 >> 8) * 9;
        uVar6 = (uVar6 ^ uVar6 >> 0xf) * -0x7ffffff - 1;
        uVar9 = uVar20 & ((uint)uVar6 ^ (uint)(uVar6 >> 0x1f));
        piVar13 = (int *)(lVar5 + (ulong)uVar9 * 0x18);
        iVar18 = *(int *)(lVar5 + (ulong)uVar9 * 0x18);
        piVar17 = piVar13;
        if (iVar14 == iVar18) goto LAB_009cfccc;
        do {
          do {
            if (iVar18 == -1) {
              if (*(long *)(piVar17 + 2) == -1) {
                piVar13 = piVar15;
                if (piVar15 == (int *)0x0) {
                  piVar13 = piVar17;
                }
                goto LAB_009cfcd8;
              }
            }
            else if (((iVar18 == -2) && (*(long *)(piVar17 + 2) == -2)) && (piVar15 == (int *)0x0))
            {
              piVar15 = piVar17;
            }
            uVar9 = iVar16 + uVar9;
            iVar16 = iVar16 + 1;
            uVar9 = uVar9 & uVar20;
            piVar13 = (int *)(lVar5 + (ulong)uVar9 * 0x18);
            iVar18 = *(int *)(lVar5 + (ulong)uVar9 * 0x18);
            piVar17 = piVar13;
          } while (iVar14 != iVar18);
LAB_009cfccc:
          piVar17 = piVar13;
        } while (*(long *)(piVar13 + 2) != *(long *)(piVar12 + 2));
LAB_009cfcd8:
        *piVar13 = iVar14;
        *(undefined8 *)(piVar13 + 2) = *(undefined8 *)(piVar12 + 2);
        piVar13[4] = piVar12[4];
        *(int *)(param_1 + 5) = (int)param_1[5] + 1;
      }
    }
    operator_delete(piVar21);
LAB_009cfd28:
    puVar7 = (undefined4 *)param_1[4];
    uVar10 = *(uint *)(param_1 + 6);
    iVar14 = (int)param_1[5] + 1;
  }
  if (uVar10 == 0) {
LAB_009cfdfc:
    *(int *)(param_1 + 5) = iVar14;
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0x9cfe0c);
    (*pcVar3)();
  }
  iVar16 = 1;
  piVar21 = (int *)0x0;
  lVar5 = CONCAT44(iVar4 * 0x25,(int)uVar19 * 0x25);
  uVar6 = (lVar5 - (lVar5 << 0x20)) - 1;
  uVar6 = (uVar6 ^ uVar6 >> 0x16) * -0x1fff - 1;
  uVar6 = (uVar6 ^ uVar6 >> 8) * 9;
  uVar6 = (uVar6 ^ uVar6 >> 0xf) * -0x7ffffff - 1;
  uVar9 = uVar10 - 1 & ((uint)uVar6 ^ (uint)(uVar6 >> 0x1f));
  piVar12 = puVar7 + (ulong)uVar9 * 6;
  iVar18 = puVar7[(ulong)uVar9 * 6];
  piVar13 = piVar12;
  if (iVar4 == iVar18) goto LAB_009cfdec;
  do {
    do {
      if (iVar18 == -1) {
        if (*(long *)(piVar13 + 2) == -1) {
          piVar12 = piVar21;
          if (piVar21 == (int *)0x0) {
            piVar12 = piVar13;
          }
          goto LAB_009cfb20;
        }
      }
      else if (((iVar18 == -2) && (*(long *)(piVar13 + 2) == -2)) && (piVar21 == (int *)0x0)) {
        piVar21 = piVar13;
      }
      uVar9 = iVar16 + uVar9;
      iVar16 = iVar16 + 1;
      uVar9 = uVar9 & uVar10 - 1;
      piVar12 = puVar7 + (ulong)uVar9 * 6;
      iVar18 = puVar7[(ulong)uVar9 * 6];
      piVar13 = piVar12;
    } while (iVar4 != iVar18);
LAB_009cfdec:
    piVar13 = piVar12;
  } while (*(ulong *)(piVar12 + 2) != uVar19);
LAB_009cfb20:
  *(int *)(param_1 + 5) = iVar14;
  if ((*piVar12 != -1) || (*(long *)(piVar12 + 2) != -1)) {
    *(int *)((long)param_1 + 0x2c) = *(int *)((long)param_1 + 0x2c) + -1;
  }
  *piVar12 = iVar4;
  iVar4 = 0;
  *(ulong *)(piVar12 + 2) = uVar19;
  piVar12[4] = 0;
LAB_009cfb4c:
  *(int *)(param_1 + 1) = iVar4;
  return;
code_r0x009cfae8:
  iVar14 = (int)param_1[5] + 1;
  if (piVar12 == (int *)0x0) {
    piVar12 = piVar13;
  }
  if ((uint)(iVar14 * 4) < uVar10 * 3) {
    if (uVar10 >> 3 < (uVar10 - *(int *)((long)param_1 + 0x2c)) - iVar14) goto LAB_009cfb20;
    uVar2 = uVar2 | uVar2 >> 1;
    uVar2 = uVar2 | uVar2 >> 2;
    uVar2 = uVar2 | uVar2 >> 4;
    uVar2 = uVar2 | uVar2 >> 8;
    uVar9 = (uVar2 | uVar2 >> 0x10) + 1;
    if (uVar9 < 0x40) {
      uVar9 = 0x40;
    }
    *(uint *)(param_1 + 6) = uVar9;
    puVar7 = operator_new((ulong)uVar9 * 0x18);
    param_1[4] = (long)puVar7;
    if (piVar21 == (int *)0x0) {
      uVar10 = *(uint *)(param_1 + 6);
      *(undefined4 *)(param_1 + 5) = 0;
      *(undefined4 *)((long)param_1 + 0x2c) = 0;
      puVar1 = puVar7 + (ulong)uVar10 * 6;
      if (puVar7 != puVar1) {
        do {
          if (puVar7 != (undefined4 *)0x0) {
            *puVar7 = 0xffffffff;
            *(undefined8 *)(puVar7 + 2) = 0xffffffffffffffff;
          }
          puVar7 = puVar7 + 6;
        } while (puVar1 != puVar7);
        goto LAB_009cffb8;
      }
      iVar14 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 5) = 0;
      *(undefined4 *)((long)param_1 + 0x2c) = 0;
      puVar1 = puVar7 + (ulong)*(uint *)(param_1 + 6) * 6;
      for (; puVar7 != puVar1; puVar7 = puVar7 + 6) {
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = 0xffffffff;
          *(undefined8 *)(puVar7 + 2) = 0xffffffffffffffff;
        }
      }
      for (piVar12 = piVar21; piVar12 != piVar21 + (ulong)uVar10 * 6; piVar12 = piVar12 + 6) {
        iVar14 = *piVar12;
        if (iVar14 == -1) {
          if (*(long *)(piVar12 + 2) != -1) goto LAB_009cfec4;
        }
        else if ((iVar14 != -2) || (*(long *)(piVar12 + 2) != -2)) {
LAB_009cfec4:
          lVar5 = param_1[4];
          if ((int)param_1[6] == 0) goto LAB_009cfcfc;
          uVar2 = (int)param_1[6] - 1;
          iVar16 = 1;
          piVar15 = (int *)0x0;
          lVar8 = CONCAT44(iVar14 * 0x25,(int)*(long *)(piVar12 + 2) * 0x25);
          uVar6 = (lVar8 - (lVar8 << 0x20)) - 1;
          uVar6 = (uVar6 ^ uVar6 >> 0x16) * -0x1fff - 1;
          uVar6 = (uVar6 ^ uVar6 >> 8) * 9;
          uVar6 = (uVar6 ^ uVar6 >> 0xf) * -0x7ffffff - 1;
          uVar9 = uVar2 & ((uint)uVar6 ^ (uint)(uVar6 >> 0x1f));
          piVar13 = (int *)(lVar5 + (ulong)uVar9 * 0x18);
          iVar18 = *(int *)(lVar5 + (ulong)uVar9 * 0x18);
          piVar17 = piVar13;
          if (iVar14 == iVar18) goto LAB_009cff68;
          do {
            do {
              if (iVar18 == -1) {
                if (*(long *)(piVar17 + 2) == -1) {
                  piVar13 = piVar15;
                  if (piVar15 == (int *)0x0) {
                    piVar13 = piVar17;
                  }
                  goto LAB_009cff74;
                }
              }
              else if (((iVar18 == -2) && (*(long *)(piVar17 + 2) == -2)) && (piVar15 == (int *)0x0)
                      ) {
                piVar15 = piVar17;
              }
              uVar9 = iVar16 + uVar9;
              iVar16 = iVar16 + 1;
              uVar9 = uVar9 & uVar2;
              piVar13 = (int *)(lVar5 + (ulong)uVar9 * 0x18);
              iVar18 = *(int *)(lVar5 + (ulong)uVar9 * 0x18);
              piVar17 = piVar13;
            } while (iVar14 != iVar18);
LAB_009cff68:
            piVar17 = piVar13;
          } while (*(long *)(piVar13 + 2) != *(long *)(piVar12 + 2));
LAB_009cff74:
          *piVar13 = iVar14;
          *(undefined8 *)(piVar13 + 2) = *(undefined8 *)(piVar12 + 2);
          piVar13[4] = piVar12[4];
          *(int *)(param_1 + 5) = (int)param_1[5] + 1;
        }
      }
      operator_delete(piVar21);
LAB_009cffb8:
      puVar7 = (undefined4 *)param_1[4];
      uVar10 = *(uint *)(param_1 + 6);
      iVar14 = (int)param_1[5] + 1;
    }
    if (uVar10 == 0) goto LAB_009cfdfc;
    uVar20 = uVar10 - 1 & uVar20;
    iVar16 = 1;
    piVar21 = (int *)0x0;
    piVar12 = puVar7 + (ulong)uVar20 * 6;
    iVar18 = puVar7[(ulong)uVar20 * 6];
    piVar13 = piVar12;
    if (iVar4 == iVar18) goto LAB_009d0038;
    do {
      do {
        if (iVar18 == -1) {
          if (*(long *)(piVar13 + 2) == -1) {
            piVar12 = piVar21;
            if (piVar21 == (int *)0x0) {
              piVar12 = piVar13;
            }
            goto LAB_009cfb20;
          }
        }
        else if (((iVar18 == -2) && (*(long *)(piVar13 + 2) == -2)) && (piVar21 == (int *)0x0)) {
          piVar21 = piVar13;
        }
        uVar20 = iVar16 + uVar20;
        iVar16 = iVar16 + 1;
        uVar20 = uVar20 & uVar10 - 1;
        piVar12 = puVar7 + (ulong)uVar20 * 6;
        iVar18 = puVar7[(ulong)uVar20 * 6];
        piVar13 = piVar12;
      } while (iVar4 != iVar18);
LAB_009d0038:
      piVar13 = piVar12;
    } while (*(ulong *)(piVar12 + 2) != uVar19);
    goto LAB_009cfb20;
  }
  goto LAB_009cfb78;
}

