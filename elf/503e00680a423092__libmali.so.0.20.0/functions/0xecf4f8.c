// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00ecf4f8
// address: 0xecf4f8
// body: available
// range: 0xecf4f8-0xecfc3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ecf4f8(long param_1,long param_2,int *param_3,long param_4)

{
  long *plVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  long lVar16;
  uint uVar17;
  long local_58;
  int *local_50;
  uint local_48;
  undefined4 local_44;
  int local_40 [16];
  
  if ((*(long *)(param_2 + 0x30) == 0) && (-1 < *(short *)(param_2 + 0x12))) {
    return;
  }
  piVar2 = param_3 + param_4;
  if (param_3 == piVar2) {
    uVar15 = 0xffffffff;
    uVar17 = 0;
    piVar14 = (int *)0x0;
  }
  else {
    uVar17 = 0;
    iVar9 = 0;
    iVar13 = 0;
    piVar14 = (int *)0x0;
    do {
      while (iVar4 = *param_3, uVar17 == 0) {
LAB_00ecf584:
        uVar15 = uVar17 * 2 - 1;
        uVar15 = uVar15 | uVar15 >> 1;
        uVar15 = uVar15 | uVar15 >> 2;
        uVar15 = uVar15 | uVar15 >> 4;
        uVar15 = uVar15 | uVar15 >> 8;
        uVar5 = (uVar15 | uVar15 >> 0x10) + 1;
        if (uVar5 < 0x40) {
          uVar5 = 0x40;
        }
        piVar3 = operator_new((ulong)uVar5 * 4);
        piVar8 = piVar3;
        if (piVar14 == (int *)0x0) {
          for (; piVar8 != piVar3 + uVar5; piVar8 = piVar8 + 1) {
            if (piVar8 != (int *)0x0) {
              *piVar8 = -1;
            }
          }
          iVar13 = 1;
        }
        else {
          for (; piVar8 != piVar3 + uVar5; piVar8 = piVar8 + 1) {
            if (piVar8 != (int *)0x0) {
              *piVar8 = -1;
            }
          }
          if (piVar14 + uVar17 == piVar14) {
            iVar13 = 1;
          }
          else {
            iVar13 = 0;
            piVar8 = piVar14;
            do {
              iVar9 = *piVar8;
              if (1 < iVar9 + 2U) {
                uVar15 = iVar9 * 0x25 & uVar5 - 1;
                piVar10 = piVar3 + uVar15;
                iVar7 = piVar3[uVar15];
                if ((iVar9 != iVar7) && (iVar7 != -1)) {
                  iVar12 = 1;
                  piVar11 = (int *)0x0;
                  do {
                    uVar15 = uVar15 + iVar12 & uVar5 - 1;
                    if ((piVar11 == (int *)0x0) && (iVar7 == -2)) {
                      piVar11 = piVar10;
                    }
                    iVar7 = piVar3[uVar15];
                    iVar12 = iVar12 + 1;
                    piVar10 = piVar3 + uVar15;
                    if (iVar9 == iVar7) goto LAB_00ecf640;
                  } while (iVar7 != -1);
                  if (piVar11 != (int *)0x0) {
                    piVar10 = piVar11;
                  }
                }
LAB_00ecf640:
                *piVar10 = iVar9;
                iVar13 = iVar13 + 1;
              }
              piVar8 = piVar8 + 1;
            } while (piVar14 + uVar17 != piVar8);
            iVar13 = iVar13 + 1;
          }
          operator_delete(piVar14);
        }
        uVar15 = uVar5 - 1;
        uVar6 = (ulong)(uVar15 & iVar4 * 0x25);
        piVar14 = piVar3 + uVar6;
        iVar7 = piVar3[uVar6];
        if (iVar4 == iVar7) {
LAB_00ecf6a0:
          piVar8 = piVar14;
          iVar9 = 0;
LAB_00ecf6ac:
          if (iVar7 != -1) {
            iVar9 = iVar9 + -1;
          }
          *piVar8 = iVar4;
          uVar17 = uVar5;
        }
        else {
          if (iVar7 != -1) {
            iVar9 = 1;
            piVar8 = (int *)0x0;
            do {
              uVar6 = (ulong)((int)uVar6 + iVar9 & uVar15);
              if ((piVar8 == (int *)0x0) && (iVar7 == -2)) {
                piVar8 = piVar14;
              }
              iVar9 = iVar9 + 1;
              piVar14 = piVar3 + uVar6;
              iVar7 = piVar3[uVar6];
              if (iVar4 == iVar7) goto LAB_00ecf6a0;
            } while (iVar7 != -1);
            if (piVar8 != (int *)0x0) {
              iVar7 = *piVar8;
              iVar9 = 0;
              goto LAB_00ecf6ac;
            }
          }
          uVar17 = uVar5;
LAB_00ecfb08:
          iVar9 = 0;
          *piVar14 = iVar4;
        }
        param_3 = param_3 + 1;
        piVar14 = piVar3;
        if (piVar2 == param_3) goto LAB_00ecf6c8;
      }
      uVar15 = uVar17 - 1;
      uVar5 = iVar4 * 0x25 & uVar15;
      piVar8 = piVar14 + uVar5;
      iVar7 = piVar14[uVar5];
      if (iVar4 != iVar7) {
        if (iVar7 != -1) {
          iVar12 = 1;
          piVar10 = (int *)0x0;
          piVar3 = piVar8;
          do {
            uVar5 = uVar5 + iVar12 & uVar15;
            if ((piVar10 == (int *)0x0) && (iVar7 == -2)) {
              piVar10 = piVar3;
            }
            iVar7 = piVar14[uVar5];
            iVar12 = iVar12 + 1;
            piVar3 = piVar14 + uVar5;
            if (iVar4 == iVar7) goto LAB_00ecf570;
          } while (iVar7 != -1);
          piVar8 = piVar10;
          if (piVar10 == (int *)0x0) {
            piVar8 = piVar3;
          }
        }
        iVar13 = iVar13 + 1;
        if (uVar17 * 3 <= (uint)(iVar13 * 4)) goto LAB_00ecf584;
        if (uVar17 >> 3 < (uVar17 - iVar9) - iVar13) {
          iVar7 = *piVar8;
          piVar3 = piVar14;
          uVar5 = uVar17;
        }
        else {
          uVar15 = uVar15 | uVar15 >> 1;
          uVar15 = uVar15 | uVar15 >> 2;
          uVar15 = uVar15 | uVar15 >> 4;
          uVar15 = uVar15 | uVar15 >> 8;
          uVar5 = (uVar15 | uVar15 >> 0x10) + 1;
          if (uVar5 < 0x40) {
            uVar5 = 0x40;
          }
          piVar3 = operator_new((ulong)uVar5 * 4);
          piVar8 = piVar3;
          if (piVar14 == (int *)0x0) {
            for (; piVar8 != piVar3 + uVar5; piVar8 = piVar8 + 1) {
              if (piVar8 != (int *)0x0) {
                *piVar8 = -1;
              }
            }
            iVar13 = 1;
          }
          else {
            for (; piVar8 != piVar3 + uVar5; piVar8 = piVar8 + 1) {
              if (piVar8 != (int *)0x0) {
                *piVar8 = -1;
              }
            }
            if (piVar14 + uVar17 == piVar14) {
              iVar13 = 1;
            }
            else {
              iVar13 = 0;
              piVar8 = piVar14;
              do {
                iVar9 = *piVar8;
                if (1 < iVar9 + 2U) {
                  uVar15 = iVar9 * 0x25 & uVar5 - 1;
                  piVar10 = piVar3 + uVar15;
                  iVar7 = piVar3[uVar15];
                  if ((iVar9 != iVar7) && (iVar7 != -1)) {
                    iVar12 = 1;
                    piVar11 = (int *)0x0;
                    do {
                      uVar15 = uVar15 + iVar12 & uVar5 - 1;
                      if ((piVar11 == (int *)0x0) && (iVar7 == -2)) {
                        piVar11 = piVar10;
                      }
                      iVar7 = piVar3[uVar15];
                      iVar12 = iVar12 + 1;
                      piVar10 = piVar3 + uVar15;
                      if (iVar9 == iVar7) goto LAB_00ecf924;
                    } while (iVar7 != -1);
                    if (piVar11 != (int *)0x0) {
                      piVar10 = piVar11;
                    }
                  }
LAB_00ecf924:
                  *piVar10 = iVar9;
                  iVar13 = iVar13 + 1;
                }
                piVar8 = piVar8 + 1;
              } while (piVar14 + uVar17 != piVar8);
              iVar13 = iVar13 + 1;
            }
            operator_delete(piVar14);
          }
          uVar15 = uVar5 - 1;
          uVar6 = (ulong)(uVar15 & iVar4 * 0x25);
          piVar14 = piVar3 + uVar6;
          iVar7 = piVar3[uVar6];
          if (iVar4 != iVar7) {
            if (iVar7 != -1) {
              iVar9 = 1;
              piVar8 = (int *)0x0;
              do {
                uVar6 = (ulong)((int)uVar6 + iVar9 & uVar15);
                if ((piVar8 == (int *)0x0) && (iVar7 == -2)) {
                  piVar8 = piVar14;
                }
                iVar9 = iVar9 + 1;
                piVar14 = piVar3 + uVar6;
                iVar7 = piVar3[uVar6];
                if (iVar4 == iVar7) goto LAB_00ecf988;
              } while (iVar7 != -1);
              if (piVar8 != (int *)0x0) {
                iVar7 = *piVar8;
                iVar9 = 0;
                goto LAB_00ecf6ac;
              }
            }
            uVar17 = uVar5;
            goto LAB_00ecfb08;
          }
LAB_00ecf988:
          piVar8 = piVar14;
          iVar9 = 0;
        }
        goto LAB_00ecf6ac;
      }
LAB_00ecf570:
      param_3 = param_3 + 1;
    } while (piVar2 != param_3);
  }
LAB_00ecf6c8:
  local_50 = local_40;
  lVar16 = 0;
  local_48 = 0;
  local_44 = 4;
  if (*(short *)(param_2 + 0x12) < 0) {
    FUN_00ef2898(param_2,&local_50);
    lVar16 = (ulong)local_48 << 4;
  }
  piVar8 = (int *)((long)local_50 + lVar16);
  for (piVar2 = local_50; piVar8 != piVar2; piVar2 = piVar2 + 4) {
    if (param_4 == 0) {
      iVar13 = *piVar2;
LAB_00ecf704:
      FUN_00efbf54(param_1,iVar13,*(undefined8 *)(piVar2 + 2));
    }
    else if (uVar17 != 0) {
      iVar9 = *piVar2;
      uVar5 = iVar9 * 0x25 & uVar15;
      iVar13 = piVar14[uVar5];
      if (iVar9 == iVar13) goto LAB_00ecf704;
      if (iVar13 != -1) {
        iVar4 = 1;
        do {
          uVar5 = uVar5 + iVar4;
          iVar4 = iVar4 + 1;
          uVar5 = uVar5 & uVar15;
          iVar13 = piVar14[uVar5];
          if (iVar9 == iVar13) goto LAB_00ecf704;
        } while (iVar13 != -1);
      }
    }
  }
  if (param_4 != 0) {
    if (uVar17 == 0) goto LAB_00ecf770;
    if (*piVar14 != 0) {
      if (*piVar14 != -1) {
        iVar13 = 1;
        uVar17 = 0;
        do {
          uVar17 = uVar17 + iVar13;
          iVar13 = iVar13 + 1;
          uVar17 = uVar17 & uVar15;
          if (piVar14[uVar17] == 0) goto LAB_00ecf720;
        } while (piVar14[uVar17] != -1);
      }
      goto LAB_00ecf770;
    }
  }
LAB_00ecf720:
  local_58 = *(long *)(param_2 + 0x30);
  if (local_58 == 0) {
    if ((long *)(param_1 + 0x30) == &local_58) goto LAB_00ecf770;
  }
  else {
    FUN_00ef4498(&local_58,local_58,2);
    if ((long *)(param_1 + 0x30) == &local_58) {
      if (local_58 != 0) {
        FUN_00ef1b74((long *)(param_1 + 0x30));
      }
      goto LAB_00ecf770;
    }
  }
  plVar1 = (long *)(param_1 + 0x30);
  if (*plVar1 != 0) {
    FUN_00ef1b74(plVar1);
  }
  *(long *)(param_1 + 0x30) = local_58;
  if (local_58 != 0) {
    FUN_00ef4ba0(&local_58,local_58,plVar1);
  }
LAB_00ecf770:
  if (local_50 != local_40) {
    free(local_50);
  }
  operator_delete(piVar14);
  return;
}

