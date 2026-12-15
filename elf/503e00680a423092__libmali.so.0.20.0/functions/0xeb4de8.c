// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00eb4de8
// address: 0xeb4de8
// body: available
// range: 0xeb4de8-0xeb5457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00eb4de8(long param_1,ulong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  long lVar3;
  uint uVar4;
  code *pcVar5;
  undefined8 *puVar6;
  long *plVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  undefined8 uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  long *plVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  long *plVar24;
  void *pvVar25;
  ulong local_8;
  
  lVar23 = *(long *)(param_1 + 0x120);
  uVar8 = (uint)param_2;
  if ((lVar23 != 0) && (*(char *)(param_1 + 0x1b0) == '\0')) {
    uVar4 = *(uint *)(lVar23 + 0x28);
    lVar10 = *(long *)(lVar23 + 0x18);
    if (uVar4 != 0) {
      uVar14 = uVar4 - 1;
      uVar19 = uVar8 >> 4 ^ uVar8 >> 9;
      uVar16 = (ulong)(uVar19 & uVar14);
      lVar17 = lVar10 + uVar16 * 0x10;
      uVar15 = *(ulong *)(lVar10 + uVar16 * 0x10);
      lVar18 = lVar17;
      if (param_2 != uVar15) {
        iVar9 = 1;
        uVar21 = uVar16;
        uVar22 = uVar15;
        do {
          if (uVar22 == 0xfffffffffffffff8) goto LAB_00eb4e0c;
          uVar1 = (int)uVar21 + iVar9;
          iVar9 = iVar9 + 1;
          uVar21 = (ulong)(uVar1 & uVar14);
          lVar18 = lVar10 + uVar21 * 0x10;
          uVar22 = *(ulong *)(lVar10 + uVar21 * 0x10);
        } while (param_2 != uVar22);
      }
      lVar3 = lVar10 + (ulong)uVar4 * 0x10;
      if ((lVar3 != lVar18) && (*(long *)(lVar18 + 8) != 0)) {
        if (param_2 != uVar15) {
          if (uVar15 != 0xfffffffffffffff8) {
            iVar9 = 1;
            do {
              uVar4 = (int)uVar16 + iVar9;
              iVar9 = iVar9 + 1;
              uVar16 = (ulong)(uVar4 & uVar14);
              lVar17 = lVar10 + uVar16 * 0x10;
              uVar15 = *(ulong *)(lVar10 + uVar16 * 0x10);
              if (param_2 == uVar15) goto LAB_00eb502c;
            } while (uVar15 != 0xfffffffffffffff8);
          }
LAB_00eb520c:
          *(undefined1 *)(lVar23 + 0x40) = 0;
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0xeb521c);
          (*pcVar5)();
        }
LAB_00eb502c:
        if (lVar3 == lVar17) goto LAB_00eb520c;
        lVar17 = *(long *)(lVar17 + 8);
        *(undefined1 *)(lVar23 + 0x40) = 0;
        lVar18 = *(long *)(lVar17 + 8);
        if (lVar18 != 0) {
          plVar24 = *(long **)(lVar18 + 0x18);
          plVar11 = *(long **)(lVar18 + 0x20);
          lVar10 = (long)plVar11 - (long)plVar24;
          if (0 < lVar10 >> 5) {
            if (lVar17 != *plVar24) {
              if (lVar17 == plVar24[1]) {
                plVar24 = plVar24 + 1;
              }
              else if (plVar24[2] == lVar17) {
                plVar24 = plVar24 + 2;
              }
              else {
                plVar7 = plVar24 + (lVar10 >> 5) * 4;
                plVar20 = plVar24;
                if (lVar17 != plVar24[3]) {
                  while (plVar24 = plVar20 + 4, plVar7 != plVar24) {
                    if (lVar17 == plVar20[4]) goto LAB_00eb50fc;
                    if (lVar17 == plVar20[5]) {
                      plVar24 = plVar20 + 5;
                      goto LAB_00eb50fc;
                    }
                    if (lVar17 == plVar20[6]) {
                      plVar24 = plVar20 + 6;
                      goto LAB_00eb50fc;
                    }
                    if (lVar17 == plVar20[7]) {
                      plVar24 = plVar20 + 7;
                      goto LAB_00eb50fc;
                    }
                    plVar20 = plVar24;
                  }
                  lVar10 = (long)plVar11 - (long)plVar24;
                  goto LAB_00eb50e0;
                }
                plVar24 = plVar24 + 3;
              }
            }
            goto LAB_00eb50fc;
          }
LAB_00eb50e0:
          lVar10 = lVar10 >> 3;
          if (lVar10 == 2) {
LAB_00eb5340:
            if (lVar17 != *plVar24) {
              plVar7 = plVar24 + 1;
LAB_00eb5350:
              plVar24 = plVar11;
              if (lVar17 == *plVar7) {
                plVar24 = plVar7;
              }
            }
          }
          else if (lVar10 == 3) {
            if (lVar17 != *plVar24) {
              plVar24 = plVar24 + 1;
              goto LAB_00eb5340;
            }
          }
          else {
            plVar7 = plVar24;
            if (lVar10 == 1) goto LAB_00eb5350;
            plVar24 = plVar11;
          }
LAB_00eb50fc:
          plVar7 = plVar24 + 1;
          if ((plVar11 != plVar7) && ((long)plVar11 - (long)plVar7 >> 3 != 0)) {
            memmove(plVar24,plVar7,(long)plVar11 - (long)plVar7);
            plVar11 = *(long **)(lVar18 + 0x20);
          }
          *(long **)(lVar18 + 0x20) = plVar11 + -1;
          lVar10 = *(long *)(lVar23 + 0x18);
          if (*(int *)(lVar23 + 0x28) == 0) goto LAB_00eb4e0c;
          uVar14 = *(int *)(lVar23 + 0x28) - 1;
        }
        uVar15 = (ulong)(uVar14 & uVar19);
        lVar17 = uVar15 * 0x10;
        if (param_2 == *(ulong *)(lVar10 + lVar17)) {
LAB_00eb514c:
          pvVar25 = (void *)((undefined8 *)(lVar10 + lVar17))[1];
          if (pvVar25 != (void *)0x0) {
            if (*(void **)((long)pvVar25 + 0x18) != (void *)0x0) {
              operator_delete(*(void **)((long)pvVar25 + 0x18));
            }
            operator_delete(pvVar25);
          }
          *(undefined8 *)(lVar10 + lVar17) = 0xfffffffffffffff0;
          *(int *)(lVar23 + 0x20) = *(int *)(lVar23 + 0x20) + -1;
          *(int *)(lVar23 + 0x24) = *(int *)(lVar23 + 0x24) + 1;
        }
        else if (*(ulong *)(lVar10 + lVar17) != 0xfffffffffffffff8) {
          iVar9 = 1;
          do {
            uVar4 = (int)uVar15 + iVar9;
            iVar9 = iVar9 + 1;
            uVar15 = (ulong)(uVar4 & uVar14);
            lVar17 = uVar15 * 0x10;
            if (param_2 == *(ulong *)(lVar10 + lVar17)) goto LAB_00eb514c;
          } while (*(ulong *)(lVar10 + lVar17) != 0xfffffffffffffff8);
        }
      }
    }
  }
LAB_00eb4e0c:
  plVar24 = *(long **)(param_1 + 0x128);
  if (plVar24 == (long *)0x0) {
    return;
  }
  if (*(char *)(param_1 + 0x1b1) != '\0') {
    return;
  }
  uVar4 = *(uint *)(plVar24 + 8);
  lVar23 = plVar24[6];
  if (uVar4 == 0) {
    return;
  }
  uVar19 = uVar4 - 1;
  uVar8 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar8 >> 9;
  uVar16 = (ulong)(uVar8 & uVar19);
  lVar10 = lVar23 + uVar16 * 0x10;
  uVar15 = *(ulong *)(lVar23 + uVar16 * 0x10);
  lVar17 = lVar10;
  if (param_2 != uVar15) {
    iVar9 = 1;
    uVar21 = uVar16;
    uVar22 = uVar15;
    do {
      if (uVar22 == 0xfffffffffffffff8) {
        return;
      }
      uVar14 = (int)uVar21 + iVar9;
      iVar9 = iVar9 + 1;
      uVar21 = (ulong)(uVar14 & uVar19);
      lVar17 = lVar23 + uVar21 * 0x10;
      uVar22 = *(ulong *)(lVar23 + uVar21 * 0x10);
    } while (param_2 != uVar22);
  }
  lVar18 = lVar23 + (ulong)uVar4 * 0x10;
  if (lVar18 == lVar17) {
    return;
  }
  if (*(long *)(lVar17 + 8) == 0) {
    return;
  }
  local_8 = param_2;
  if (param_2 != uVar15) {
    if (uVar15 != 0xfffffffffffffff8) {
      iVar9 = 1;
      do {
        uVar4 = (int)uVar16 + iVar9;
        iVar9 = iVar9 + 1;
        uVar16 = (ulong)(uVar4 & uVar19);
        lVar10 = lVar23 + uVar16 * 0x10;
        uVar15 = *(ulong *)(lVar23 + uVar16 * 0x10);
        if (param_2 == uVar15) goto LAB_00eb4e84;
      } while (uVar15 != 0xfffffffffffffff8);
    }
LAB_00eb51c4:
    *(undefined1 *)(plVar24 + 0xb) = 0;
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0xeb51d4);
    (*pcVar5)();
  }
LAB_00eb4e84:
  if (lVar18 == lVar10) goto LAB_00eb51c4;
  lVar10 = *(long *)(lVar10 + 8);
  *(undefined1 *)(plVar24 + 0xb) = 0;
  lVar17 = *(long *)(lVar10 + 8);
  if (lVar17 != 0) {
    plVar11 = *(long **)(lVar17 + 0x18);
    plVar20 = *(long **)(lVar17 + 0x20);
    lVar23 = (long)plVar20 - (long)plVar11;
    plVar7 = plVar11;
    if (0 < lVar23 >> 5) {
      if (*plVar11 != lVar10) {
        if (plVar11[1] == lVar10) {
          plVar11 = plVar11 + 1;
        }
        else if (plVar11[2] == lVar10) {
          plVar11 = plVar11 + 2;
        }
        else {
          plVar7 = plVar11 + (lVar23 >> 5) * 4;
          plVar12 = plVar11;
          if (plVar11[3] != lVar10) {
            while (plVar11 = plVar12 + 4, plVar7 != plVar11) {
              if (lVar10 == plVar12[4]) goto LAB_00eb4f58;
              if (lVar10 == plVar12[5]) {
                plVar11 = plVar12 + 5;
                goto LAB_00eb4f58;
              }
              if (lVar10 == plVar12[6]) {
                plVar11 = plVar12 + 6;
                goto LAB_00eb4f58;
              }
              if (lVar10 == plVar12[7]) {
                plVar11 = plVar12 + 7;
                goto LAB_00eb4f58;
              }
              plVar12 = plVar11;
            }
            lVar23 = (long)plVar20 - (long)plVar7;
            goto LAB_00eb4f3c;
          }
          plVar11 = plVar11 + 3;
        }
      }
      goto LAB_00eb4f58;
    }
LAB_00eb4f3c:
    lVar23 = lVar23 >> 3;
    if (lVar23 == 2) {
LAB_00eb52f8:
      plVar11 = plVar7;
      if (lVar10 != *plVar7) {
        plVar7 = plVar7 + 1;
LAB_00eb5308:
        plVar11 = plVar20;
        if (lVar10 == *plVar7) {
          plVar11 = plVar7;
        }
      }
    }
    else if (lVar23 == 3) {
      plVar11 = plVar7;
      if (lVar10 != *plVar7) {
        plVar7 = plVar7 + 1;
        goto LAB_00eb52f8;
      }
    }
    else {
      if (lVar23 == 1) goto LAB_00eb5308;
      plVar11 = plVar20;
    }
LAB_00eb4f58:
    plVar7 = plVar11 + 1;
    if ((plVar20 != plVar7) && ((long)plVar20 - (long)plVar7 >> 3 != 0)) {
      memmove(plVar11,plVar7,(long)plVar20 - (long)plVar7);
      plVar20 = *(long **)(lVar17 + 0x20);
    }
    *(long **)(lVar17 + 0x20) = plVar20 + -1;
    lVar23 = plVar24[6];
    if ((int)plVar24[8] == 0) goto LAB_00eb4f8c;
    uVar19 = (int)plVar24[8] - 1;
  }
  uVar15 = (ulong)(uVar19 & uVar8);
  lVar10 = uVar15 * 0x10;
  if (param_2 == *(ulong *)(lVar23 + lVar10)) {
LAB_00eb5238:
    pvVar25 = (void *)((undefined8 *)(lVar23 + lVar10))[1];
    if (pvVar25 != (void *)0x0) {
      if (*(void **)((long)pvVar25 + 0x18) != (void *)0x0) {
        operator_delete(*(void **)((long)pvVar25 + 0x18));
      }
      operator_delete(pvVar25);
    }
    *(undefined8 *)(lVar23 + lVar10) = 0xfffffffffffffff0;
    *(int *)(plVar24 + 7) = (int)plVar24[7] + -1;
    *(int *)((long)plVar24 + 0x3c) = *(int *)((long)plVar24 + 0x3c) + 1;
  }
  else if (*(ulong *)(lVar23 + lVar10) != 0xfffffffffffffff8) {
    iVar9 = 1;
    do {
      uVar8 = (int)uVar15 + iVar9;
      iVar9 = iVar9 + 1;
      uVar15 = (ulong)(uVar8 & uVar19);
      lVar10 = uVar15 * 0x10;
      if (param_2 == *(ulong *)(lVar23 + lVar10)) goto LAB_00eb5238;
    } while (*(ulong *)(lVar23 + lVar10) != 0xfffffffffffffff8);
  }
LAB_00eb4f8c:
  puVar6 = (undefined8 *)FUN_00eb4ca8(plVar24,&local_8);
  puVar2 = (undefined8 *)(*plVar24 + (ulong)*(uint *)(plVar24 + 1) * 8);
  if (puVar6 == puVar2) {
    return;
  }
  uVar13 = *puVar6;
  *puVar6 = puVar2[-1];
  puVar2[-1] = uVar13;
  *(int *)(plVar24 + 1) = (int)plVar24[1] + -1;
  return;
}

