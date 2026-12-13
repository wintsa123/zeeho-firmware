// 功能：功能未能确认；可见将 0 写入 param_5 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00b1efd4
// address: 0xb1efd4
// body: available
// range: 0xb1efd4-0xb1f89f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb1f1b0 to 0xa5a078 FUN_00a5a078 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b1efd4(long param_1,long param_2,undefined8 param_3,long param_4,long *param_5,
                 long *param_6,long *param_7,char param_8)

{
  long *plVar1;
  long *plVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  code *pcVar8;
  char cVar9;
  undefined4 uVar10;
  uint uVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  size_t __size;
  long *__ptr;
  undefined4 *puVar15;
  int iVar16;
  uint uVar17;
  ulong uVar18;
  long lVar19;
  uint *puVar20;
  long lVar21;
  int *piVar22;
  uint uVar23;
  uint *puVar24;
  int *piVar25;
  uint *puVar26;
  int iVar27;
  int *piVar28;
  int iVar29;
  ulong uVar30;
  uint uVar31;
  uint local_3c;
  undefined4 local_30;
  
  lVar21 = *(long *)(param_2 + 0x28);
  uVar4 = *(uint *)(lVar21 + 4);
  uVar30 = (ulong)uVar4;
  if (*(uint *)(param_2 + 0x30) == 1) {
LAB_00b1f05c:
    lVar19 = 0;
    local_3c = 0;
  }
  else if (param_4 == *(long *)(lVar21 + 0x50)) {
    lVar19 = 0x20;
    local_3c = 1;
  }
  else {
    uVar18 = 1;
    do {
      iVar16 = (int)uVar18;
      local_3c = iVar16 + 2;
      uVar18 = (ulong)local_3c;
      if (*(uint *)(param_2 + 0x30) == local_3c) goto LAB_00b1f05c;
    } while (param_4 != *(long *)(lVar21 + (ulong)(iVar16 + 3) * 0x20 + 0x10));
    lVar19 = uVar18 << 5;
  }
  lVar12 = *(long *)(param_1 + 0x20);
  uVar17 = *(uint *)(param_5 + 2);
  uVar31 = *(uint *)(lVar21 + lVar19) >> 8 & 0xfff;
  piVar22 = (int *)*param_5;
  uVar5 = *(uint *)(lVar21 + lVar19 + 4);
  uVar18 = *(ulong *)(*(long *)(lVar12 + 0x18) + (uVar30 & 0x7fffffff) * 0x10);
  if (uVar17 == 0) {
LAB_00b1f374:
    uVar11 = uVar17 * 2 - 1;
    uVar11 = uVar11 | uVar11 >> 1;
    uVar11 = uVar11 | uVar11 >> 2;
    uVar11 = uVar11 | uVar11 >> 4;
    uVar11 = uVar11 | uVar11 >> 8;
    uVar11 = (uVar11 | uVar11 >> 0x10) + 1;
    if (uVar11 < 0x40) {
      uVar11 = 0x40;
    }
    *(uint *)(param_5 + 2) = uVar11;
    puVar15 = operator_new((ulong)uVar11 * 0xc);
    *param_5 = (long)puVar15;
    if (piVar22 == (int *)0x0) {
      uVar17 = *(uint *)(param_5 + 2);
      *(undefined4 *)(param_5 + 1) = 0;
      *(undefined4 *)((long)param_5 + 0xc) = 0;
      puVar3 = puVar15 + (ulong)uVar17 * 3;
      if (puVar15 == puVar3) {
        iVar16 = 1;
      }
      else {
        do {
          if (puVar15 != (undefined4 *)0x0) {
            *puVar15 = 0xffffffff;
          }
          puVar15 = puVar15 + 3;
        } while (puVar3 != puVar15);
        puVar15 = (undefined4 *)*param_5;
        uVar17 = *(uint *)(param_5 + 2);
        iVar16 = (int)param_5[1] + 1;
      }
    }
    else {
      *(undefined4 *)(param_5 + 1) = 0;
      *(undefined4 *)((long)param_5 + 0xc) = 0;
      puVar3 = puVar15 + (ulong)*(uint *)(param_5 + 2) * 3;
      for (; piVar7 = piVar22, puVar15 != puVar3; puVar15 = puVar15 + 3) {
        if (puVar15 != (undefined4 *)0x0) {
          *puVar15 = 0xffffffff;
        }
      }
      for (; piVar7 != piVar22 + (ulong)uVar17 * 3; piVar7 = piVar7 + 3) {
        iVar16 = *piVar7;
        if (1 < iVar16 + 2U) {
          lVar21 = *param_5;
          if ((int)param_5[2] == 0) goto LAB_00b1f484;
          uVar23 = (int)param_5[2] - 1;
          uVar11 = iVar16 * 0x25 & uVar23;
          piVar25 = (int *)(lVar21 + (ulong)uVar11 * 0xc);
          iVar27 = *(int *)(lVar21 + (ulong)uVar11 * 0xc);
          if ((iVar16 != iVar27) && (iVar27 != -1)) {
            iVar29 = 1;
            piVar28 = (int *)0x0;
            do {
              if ((piVar28 == (int *)0x0) && (iVar27 == -2)) {
                piVar28 = piVar25;
              }
              uVar11 = uVar11 + iVar29;
              iVar29 = iVar29 + 1;
              uVar11 = uVar11 & uVar23;
              piVar25 = (int *)(lVar21 + (ulong)uVar11 * 0xc);
              iVar27 = *(int *)(lVar21 + (ulong)uVar11 * 0xc);
              if (iVar16 == iVar27) goto LAB_00b1f444;
            } while (iVar27 != -1);
            if (piVar28 != (int *)0x0) {
              piVar25 = piVar28;
            }
          }
LAB_00b1f444:
          *piVar25 = iVar16;
          *(undefined8 *)(piVar25 + 1) = *(undefined8 *)(piVar7 + 1);
          *(int *)(param_5 + 1) = (int)param_5[1] + 1;
        }
      }
      operator_delete(piVar22);
      puVar15 = (undefined4 *)*param_5;
      uVar17 = *(uint *)(param_5 + 2);
      iVar16 = (int)param_5[1] + 1;
    }
    if (uVar17 == 0) {
LAB_00b1f64c:
      *(int *)(param_5 + 1) = iVar16;
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1000,0xb1f65c);
      (*pcVar8)();
    }
    uVar14 = (ulong)(uVar17 - 1 & uVar4 * 0x25);
    puVar20 = puVar15 + uVar14 * 3;
    uVar11 = puVar15[uVar14 * 3];
    if ((uVar4 != uVar11) && (uVar11 != 0xffffffff)) {
      iVar27 = 1;
      puVar26 = (uint *)0x0;
      do {
        if ((puVar26 == (uint *)0x0) && (uVar11 == 0xfffffffe)) {
          puVar26 = puVar20;
        }
        uVar11 = (int)uVar14 + iVar27;
        iVar27 = iVar27 + 1;
        uVar14 = (ulong)(uVar11 & uVar17 - 1);
        puVar20 = puVar15 + uVar14 * 3;
        uVar11 = puVar15[uVar14 * 3];
        if (uVar4 == uVar11) goto LAB_00b1f320;
      } while (uVar11 != 0xffffffff);
      if (puVar26 != (uint *)0x0) {
        puVar20 = puVar26;
      }
    }
LAB_00b1f320:
    *(int *)(param_5 + 1) = iVar16;
    if (*puVar20 != 0xffffffff) {
      *(int *)((long)param_5 + 0xc) = *(int *)((long)param_5 + 0xc) + -1;
    }
    *puVar20 = uVar4;
    puVar20[1] = uVar5;
    puVar20[2] = uVar31;
    lVar12 = *(long *)(param_1 + 0x20);
  }
  else {
    uVar6 = uVar17 - 1;
    uVar11 = uVar4 * 0x25 & uVar6;
    puVar20 = (uint *)(piVar22 + (ulong)uVar11 * 3);
    uVar23 = piVar22[(ulong)uVar11 * 3];
    if (uVar4 != uVar23) {
      if (uVar23 != 0xffffffff) {
        iVar16 = 1;
        puVar26 = (uint *)0x0;
        do {
          if ((puVar26 == (uint *)0x0) && (uVar23 == 0xfffffffe)) {
            puVar26 = puVar20;
          }
          uVar11 = uVar11 + iVar16;
          iVar16 = iVar16 + 1;
          uVar11 = uVar11 & uVar6;
          puVar20 = (uint *)(piVar22 + (ulong)uVar11 * 3);
          uVar23 = piVar22[(ulong)uVar11 * 3];
          if (uVar4 == uVar23) goto LAB_00b1f0bc;
        } while (uVar23 != 0xffffffff);
        if (puVar26 != (uint *)0x0) {
          puVar20 = puVar26;
        }
      }
      iVar16 = (int)param_5[1] + 1;
      if (uVar17 * 3 <= (uint)(iVar16 * 4)) goto LAB_00b1f374;
      if ((uVar17 - *(int *)((long)param_5 + 0xc)) - iVar16 <= uVar17 >> 3) {
        uVar6 = uVar6 | uVar6 >> 1;
        uVar6 = uVar6 | uVar6 >> 2;
        uVar6 = uVar6 | uVar6 >> 4;
        uVar6 = uVar6 | uVar6 >> 8;
        uVar11 = (uVar6 | uVar6 >> 0x10) + 1;
        if (uVar11 < 0x40) {
          uVar11 = 0x40;
        }
        *(uint *)(param_5 + 2) = uVar11;
        puVar15 = operator_new((ulong)uVar11 * 0xc);
        *param_5 = (long)puVar15;
        if (piVar22 == (int *)0x0) {
          uVar17 = *(uint *)(param_5 + 2);
          *(undefined4 *)(param_5 + 1) = 0;
          *(undefined4 *)((long)param_5 + 0xc) = 0;
          puVar3 = puVar15 + (ulong)uVar17 * 3;
          if (puVar15 == puVar3) {
            iVar16 = 1;
          }
          else {
            do {
              if (puVar15 != (undefined4 *)0x0) {
                *puVar15 = 0xffffffff;
              }
              puVar15 = puVar15 + 3;
            } while (puVar3 != puVar15);
            puVar15 = (undefined4 *)*param_5;
            uVar17 = *(uint *)(param_5 + 2);
            iVar16 = (int)param_5[1] + 1;
          }
        }
        else {
          *(undefined4 *)(param_5 + 1) = 0;
          *(undefined4 *)((long)param_5 + 0xc) = 0;
          puVar3 = puVar15 + (ulong)*(uint *)(param_5 + 2) * 3;
          for (; piVar7 = piVar22, puVar15 != puVar3; puVar15 = puVar15 + 3) {
            if (puVar15 != (undefined4 *)0x0) {
              *puVar15 = 0xffffffff;
            }
          }
          for (; piVar7 != piVar22 + (ulong)uVar17 * 3; piVar7 = piVar7 + 3) {
            iVar16 = *piVar7;
            if (1 < iVar16 + 2U) {
              lVar21 = *param_5;
              if ((int)param_5[2] == 0) {
LAB_00b1f484:
                uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
                pcVar8 = (code *)SoftwareBreakpoint(1000,0xb1f490);
                (*pcVar8)();
              }
              uVar23 = (int)param_5[2] - 1;
              uVar11 = iVar16 * 0x25 & uVar23;
              piVar25 = (int *)(lVar21 + (ulong)uVar11 * 0xc);
              iVar27 = *(int *)(lVar21 + (ulong)uVar11 * 0xc);
              if ((iVar16 != iVar27) && (iVar27 != -1)) {
                iVar29 = 1;
                piVar28 = (int *)0x0;
                do {
                  if ((piVar28 == (int *)0x0) && (iVar27 == -2)) {
                    piVar28 = piVar25;
                  }
                  uVar11 = uVar11 + iVar29;
                  iVar29 = iVar29 + 1;
                  uVar11 = uVar11 & uVar23;
                  piVar25 = (int *)(lVar21 + (ulong)uVar11 * 0xc);
                  iVar27 = *(int *)(lVar21 + (ulong)uVar11 * 0xc);
                  if (iVar16 == iVar27) goto LAB_00b1f564;
                } while (iVar27 != -1);
                if (piVar28 != (int *)0x0) {
                  piVar25 = piVar28;
                }
              }
LAB_00b1f564:
              *piVar25 = iVar16;
              *(undefined8 *)(piVar25 + 1) = *(undefined8 *)(piVar7 + 1);
              *(int *)(param_5 + 1) = (int)param_5[1] + 1;
            }
          }
          operator_delete(piVar22);
          puVar15 = (undefined4 *)*param_5;
          uVar17 = *(uint *)(param_5 + 2);
          iVar16 = (int)param_5[1] + 1;
        }
        if (uVar17 == 0) goto LAB_00b1f64c;
        uVar11 = uVar17 - 1 & uVar4 * 0x25;
        puVar26 = puVar15 + (ulong)uVar11 * 3;
        uVar23 = puVar15[(ulong)uVar11 * 3];
        puVar20 = puVar26;
        if ((uVar4 != uVar23) && (uVar23 != 0xffffffff)) {
          iVar27 = 1;
          puVar24 = (uint *)0x0;
          do {
            if ((puVar24 == (uint *)0x0) && (uVar23 == 0xfffffffe)) {
              puVar24 = puVar26;
            }
            uVar11 = uVar11 + iVar27;
            iVar27 = iVar27 + 1;
            uVar11 = uVar11 & uVar17 - 1;
            puVar26 = puVar15 + (ulong)uVar11 * 3;
            uVar23 = puVar15[(ulong)uVar11 * 3];
            puVar20 = puVar26;
            if (uVar4 == uVar23) goto LAB_00b1f320;
          } while (uVar23 != 0xffffffff);
          puVar20 = puVar24;
          if (puVar24 == (uint *)0x0) {
            puVar20 = puVar26;
          }
        }
      }
      goto LAB_00b1f320;
    }
  }
LAB_00b1f0bc:
  uVar10 = FUN_00a828cc(lVar12,uVar18 & 0xfffffffffffffff8,"",0);
  uVar17 = *(uint *)(param_6 + 1);
  if (uVar17 < *(uint *)((long)param_6 + 0xc)) {
    plVar13 = (long *)*param_6;
    lVar21 = (ulong)uVar17 * 0xc;
  }
  else {
    uVar18 = (ulong)*(uint *)((long)param_6 + 0xc) + 2;
    uVar14 = uVar18 | uVar18 >> 1;
    uVar14 = uVar14 | uVar14 >> 2;
    uVar14 = uVar14 | uVar14 >> 4;
    uVar14 = uVar14 | uVar14 >> 8;
    uVar18 = (uVar14 | uVar14 >> 0x10 | uVar18 >> 0x20) + 1;
    if (uVar18 < 0x100000000) {
      local_30 = (undefined4)uVar18;
      __size = uVar18 * 0xc;
    }
    else {
      __size = 0xbfffffff4;
      local_30 = 0xffffffff;
    }
    plVar13 = malloc(__size);
    if (plVar13 == (long *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar17 = *(uint *)(param_6 + 1);
    }
    __ptr = (long *)*param_6;
    lVar21 = (ulong)uVar17 * 0xc;
    plVar2 = plVar13;
    for (plVar1 = __ptr; plVar1 != (long *)((long)__ptr + lVar21);
        plVar1 = (long *)((long)plVar1 + 0xc)) {
      if (plVar2 != (long *)0x0) {
        *plVar2 = *plVar1;
        *(int *)(plVar2 + 1) = (int)plVar1[1];
      }
      plVar2 = (long *)((long)plVar2 + 0xc);
    }
    if (__ptr != param_6 + 2) {
      free(__ptr);
      uVar17 = *(uint *)(param_6 + 1);
      lVar21 = (ulong)uVar17 * 0xc;
    }
    *(undefined4 *)((long)param_6 + 0xc) = local_30;
    *param_6 = (long)plVar13;
  }
  lVar19 = (long)plVar13 + lVar21;
  if (lVar19 != 0) {
    *(undefined4 *)((long)plVar13 + lVar21) = uVar10;
    *(uint *)(lVar19 + 4) = uVar5;
    *(uint *)(lVar19 + 8) = uVar31;
    uVar17 = *(uint *)(param_6 + 1);
  }
  *(uint *)(param_6 + 1) = uVar17 + 1;
  cVar9 = FUN_00b1adf4(uVar30,param_3,*(undefined8 *)(param_1 + 0x20));
  if (cVar9 == '\0') {
    if ((int)param_7[2] == 0) goto LAB_00b1f13c;
    uVar31 = (int)param_7[2] - 1;
    uVar17 = uVar4 * 0x25 & uVar31;
    uVar5 = *(uint *)(*param_7 + (ulong)uVar17 * 4);
    if (uVar4 != uVar5) {
      if (uVar5 != 0xffffffff) {
        iVar16 = 1;
        do {
          uVar17 = uVar17 + iVar16;
          iVar16 = iVar16 + 1;
          uVar17 = uVar17 & uVar31;
          uVar5 = *(uint *)(*param_7 + (ulong)uVar17 * 4);
          if (uVar4 == uVar5) goto LAB_00b1f128;
        } while (uVar5 != 0xffffffff);
      }
      goto LAB_00b1f13c;
    }
  }
LAB_00b1f128:
  FUN_00b1e838(param_1,uVar30,uVar10,param_4);
LAB_00b1f13c:
  if (param_8 != '\0') {
    FUN_00a5ab64(param_2,local_3c + 1);
    FUN_00a5ab64(param_2,local_3c);
    if (*(int *)(param_2 + 0x30) == 1) {
      FUN_00a5a078(param_2);
      return;
    }
  }
  return;
}

