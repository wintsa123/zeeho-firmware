// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00b1e838
// address: 0xb1e838
// body: available
// range: 0xb1e838-0xb1efd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb1efd0 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b1e838(long param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  ulong uVar17;
  long lVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  undefined8 *local_28;
  undefined4 local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 local_8;
  
  uVar5 = *(uint *)(param_1 + 0x98);
  lVar18 = *(long *)(param_1 + 0x88);
  if (uVar5 != 0) {
    uVar17 = (ulong)(uVar5 - 1 & param_2 * 0x25);
    lVar7 = uVar17 * 0x20;
    if (param_2 == *(int *)(lVar18 + lVar7)) {
LAB_00b1e888:
      lVar7 = lVar18 + lVar7;
      if (lVar7 != lVar18 + (ulong)uVar5 * 0x20) {
        local_10 = (undefined8 *)CONCAT44(local_10._4_4_,param_3);
        puVar11 = *(undefined8 **)(lVar7 + 0x10);
        if (puVar11 == *(undefined8 **)(lVar7 + 0x18)) {
          local_18 = param_4;
          FUN_00b1e738(lVar7 + 8,&local_18);
          return;
        }
        lVar18 = 0;
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = param_4;
          puVar11[1] = local_10;
          lVar18 = *(long *)(lVar7 + 0x10);
        }
        *(long *)(lVar7 + 0x10) = lVar18 + 0x10;
        return;
      }
    }
    else if (*(int *)(lVar18 + lVar7) != -1) {
      iVar4 = 1;
      do {
        uVar6 = (int)uVar17 + iVar4;
        iVar4 = iVar4 + 1;
        uVar17 = (ulong)(uVar6 & uVar5 - 1);
        lVar7 = uVar17 * 0x20;
        if (param_2 == *(int *)(lVar18 + lVar7)) goto LAB_00b1e888;
      } while (*(int *)(lVar18 + lVar7) != -1);
    }
  }
  local_18 = (undefined8 *)0x0;
  puVar11 = (undefined8 *)0x0;
  local_10 = (undefined8 *)0x0;
  local_8 = 0;
  local_28 = param_4;
  local_20 = param_3;
  FUN_00b1e738(&local_18,&local_28);
  uVar17 = (long)local_10 - (long)local_18;
  if ((long)uVar17 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar17 >> 4)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar11 = operator_new(uVar17);
  }
  if (local_18 == local_10) {
    puVar8 = puVar11;
  }
  else {
    puVar8 = local_18;
    puVar12 = puVar11;
    do {
      if (puVar12 != (undefined8 *)0x0) {
        uVar10 = puVar8[1];
        *puVar12 = *puVar8;
        puVar12[1] = uVar10;
      }
      puVar8 = puVar8 + 2;
      puVar12 = puVar12 + 2;
    } while (puVar8 != local_10);
    puVar8 = (undefined8 *)
             ((long)puVar11 + ((long)puVar8 - (long)(local_18 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  uVar5 = *(uint *)(param_1 + 0x98);
  piVar21 = *(int **)(param_1 + 0x88);
  if (uVar5 == 0) {
LAB_00b1eaf0:
    uVar6 = uVar5 * 2 - 1;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    *(uint *)(param_1 + 0x98) = uVar6;
    puVar9 = operator_new((ulong)uVar6 << 5);
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined4 **)(param_1 + 0x88) = puVar9;
    *(undefined4 *)(param_1 + 0x94) = 0;
    uVar6 = *(uint *)(param_1 + 0x98);
    if (piVar21 == (int *)0x0) {
      puVar2 = puVar9 + (ulong)uVar6 * 8;
      if (puVar9 != puVar2) {
        do {
          if (puVar9 != (undefined4 *)0x0) {
            *puVar9 = 0xffffffff;
          }
          puVar9 = puVar9 + 8;
        } while (puVar2 != puVar9);
        goto LAB_00b1ed5c;
      }
    }
    else {
      puVar2 = puVar9 + (ulong)uVar6 * 8;
      for (; piVar14 = piVar21, puVar9 != puVar2; puVar9 = puVar9 + 8) {
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = 0xffffffff;
        }
      }
      for (; piVar14 != piVar21 + (ulong)uVar5 * 8; piVar14 = piVar14 + 8) {
        iVar4 = *piVar14;
        if (1 < iVar4 + 2U) {
          lVar18 = *(long *)(param_1 + 0x88);
          if (*(int *)(param_1 + 0x98) == 0) goto LAB_00b1ec1c;
          uVar6 = *(int *)(param_1 + 0x98) - 1;
          uVar13 = (ulong)(iVar4 * 0x25 & uVar6);
          piVar15 = (int *)(lVar18 + uVar13 * 0x20);
          iVar16 = *(int *)(lVar18 + uVar13 * 0x20);
          if ((iVar4 != iVar16) && (iVar16 != -1)) {
            iVar20 = 1;
            piVar19 = (int *)0x0;
            do {
              if ((piVar19 == (int *)0x0) && (iVar16 == -2)) {
                piVar19 = piVar15;
              }
              uVar1 = (int)uVar13 + iVar20;
              iVar20 = iVar20 + 1;
              uVar13 = (ulong)(uVar1 & uVar6);
              piVar15 = (int *)(lVar18 + uVar13 * 0x20);
              iVar16 = *(int *)(lVar18 + uVar13 * 0x20);
              if (iVar4 == iVar16) goto LAB_00b1eb9c;
            } while (iVar16 != -1);
            if (piVar19 != (int *)0x0) {
              piVar15 = piVar19;
            }
          }
LAB_00b1eb9c:
          *piVar15 = iVar4;
          piVar15[2] = 0;
          piVar15[3] = 0;
          piVar15[4] = 0;
          piVar15[5] = 0;
          piVar15[6] = 0;
          piVar15[7] = 0;
          *(undefined8 *)(piVar15 + 2) = *(undefined8 *)(piVar14 + 2);
          piVar14[2] = 0;
          piVar14[3] = 0;
          uVar10 = *(undefined8 *)(piVar15 + 4);
          *(undefined8 *)(piVar15 + 4) = *(undefined8 *)(piVar14 + 4);
          *(undefined8 *)(piVar14 + 4) = uVar10;
          uVar10 = *(undefined8 *)(piVar15 + 6);
          *(undefined8 *)(piVar15 + 6) = *(undefined8 *)(piVar14 + 6);
          *(undefined8 *)(piVar14 + 6) = uVar10;
          *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
          if (*(void **)(piVar14 + 2) != (void *)0x0) {
            operator_delete(*(void **)(piVar14 + 2));
          }
        }
      }
      operator_delete(piVar21);
LAB_00b1ed5c:
      uVar6 = *(uint *)(param_1 + 0x98);
    }
    lVar18 = *(long *)(param_1 + 0x88);
    if (uVar6 == 0) {
LAB_00b1ed98:
      *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xb1edb0);
      (*pcVar3)();
    }
    uVar13 = (ulong)(param_2 * 0x25 & uVar6 - 1);
    piVar21 = (int *)(lVar18 + uVar13 * 0x20);
    iVar4 = *(int *)(lVar18 + uVar13 * 0x20);
    if ((param_2 != iVar4) && (iVar4 != -1)) {
      iVar16 = 1;
      piVar14 = (int *)0x0;
      do {
        if ((piVar14 == (int *)0x0) && (iVar4 == -2)) {
          piVar14 = piVar21;
        }
        uVar5 = (int)uVar13 + iVar16;
        iVar16 = iVar16 + 1;
        uVar13 = (ulong)(uVar5 & uVar6 - 1);
        piVar21 = (int *)(lVar18 + uVar13 * 0x20);
        iVar4 = *(int *)(lVar18 + uVar13 * 0x20);
        if (param_2 == iVar4) goto LAB_00b1ed8c;
      } while (iVar4 != -1);
      if (piVar14 != (int *)0x0) {
        iVar4 = *(int *)(param_1 + 0x90) + 1;
        goto LAB_00b1eaa0;
      }
    }
LAB_00b1ed8c:
    piVar14 = piVar21;
    iVar4 = *(int *)(param_1 + 0x90) + 1;
  }
  else {
    uVar6 = uVar5 - 1;
    uVar13 = (ulong)(param_2 * 0x25 & uVar6);
    piVar14 = piVar21 + uVar13 * 8;
    iVar4 = piVar21[uVar13 * 8];
    if (param_2 == iVar4) {
LAB_00b1e9d4:
      if (puVar11 != (undefined8 *)0x0) {
        operator_delete(puVar11);
      }
      goto LAB_00b1e9e0;
    }
    if (iVar4 != -1) {
      iVar16 = 1;
      piVar15 = (int *)0x0;
      do {
        if ((piVar15 == (int *)0x0) && (iVar4 == -2)) {
          piVar15 = piVar14;
        }
        uVar1 = (int)uVar13 + iVar16;
        iVar16 = iVar16 + 1;
        uVar13 = (ulong)(uVar1 & uVar6);
        piVar14 = piVar21 + uVar13 * 8;
        iVar4 = piVar21[uVar13 * 8];
        if (param_2 == iVar4) goto LAB_00b1e9d4;
      } while (iVar4 != -1);
      if (piVar15 != (int *)0x0) {
        piVar14 = piVar15;
      }
    }
    iVar4 = *(int *)(param_1 + 0x90) + 1;
    if (uVar5 * 3 <= (uint)(iVar4 * 4)) goto LAB_00b1eaf0;
    if ((uVar5 - *(int *)(param_1 + 0x94)) - iVar4 <= uVar5 >> 3) {
      uVar6 = uVar6 | uVar6 >> 1;
      uVar6 = uVar6 | uVar6 >> 2;
      uVar6 = uVar6 | uVar6 >> 4;
      uVar6 = uVar6 | uVar6 >> 8;
      uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
      if (uVar6 < 0x40) {
        uVar6 = 0x40;
      }
      *(uint *)(param_1 + 0x98) = uVar6;
      puVar9 = operator_new((ulong)uVar6 << 5);
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined4 **)(param_1 + 0x88) = puVar9;
      *(undefined4 *)(param_1 + 0x94) = 0;
      uVar6 = *(uint *)(param_1 + 0x98);
      if (piVar21 == (int *)0x0) {
        puVar2 = puVar9 + (ulong)uVar6 * 8;
        if (puVar9 != puVar2) {
          do {
            if (puVar9 != (undefined4 *)0x0) {
              *puVar9 = 0xffffffff;
            }
            puVar9 = puVar9 + 8;
          } while (puVar2 != puVar9);
          goto LAB_00b1edb8;
        }
      }
      else {
        puVar2 = puVar9 + (ulong)uVar6 * 8;
        for (; piVar14 = piVar21, puVar9 != puVar2; puVar9 = puVar9 + 8) {
          if (puVar9 != (undefined4 *)0x0) {
            *puVar9 = 0xffffffff;
          }
        }
        for (; piVar14 != piVar21 + (ulong)uVar5 * 8; piVar14 = piVar14 + 8) {
          iVar4 = *piVar14;
          if (1 < iVar4 + 2U) {
            lVar18 = *(long *)(param_1 + 0x88);
            if (*(int *)(param_1 + 0x98) == 0) {
LAB_00b1ec1c:
              uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1000,0xb1ec28);
              (*pcVar3)();
            }
            uVar6 = *(int *)(param_1 + 0x98) - 1;
            uVar13 = (ulong)(iVar4 * 0x25 & uVar6);
            piVar15 = (int *)(lVar18 + uVar13 * 0x20);
            iVar16 = *(int *)(lVar18 + uVar13 * 0x20);
            if ((iVar4 != iVar16) && (iVar16 != -1)) {
              iVar20 = 1;
              piVar19 = (int *)0x0;
              do {
                if ((piVar19 == (int *)0x0) && (iVar16 == -2)) {
                  piVar19 = piVar15;
                }
                uVar1 = (int)uVar13 + iVar20;
                iVar20 = iVar20 + 1;
                uVar13 = (ulong)(uVar1 & uVar6);
                piVar15 = (int *)(lVar18 + uVar13 * 0x20);
                iVar16 = *(int *)(lVar18 + uVar13 * 0x20);
                if (iVar4 == iVar16) goto LAB_00b1ecd0;
              } while (iVar16 != -1);
              if (piVar19 != (int *)0x0) {
                piVar15 = piVar19;
              }
            }
LAB_00b1ecd0:
            *piVar15 = iVar4;
            piVar15[2] = 0;
            piVar15[3] = 0;
            piVar15[4] = 0;
            piVar15[5] = 0;
            piVar15[6] = 0;
            piVar15[7] = 0;
            *(undefined8 *)(piVar15 + 2) = *(undefined8 *)(piVar14 + 2);
            piVar14[2] = 0;
            piVar14[3] = 0;
            uVar10 = *(undefined8 *)(piVar15 + 4);
            *(undefined8 *)(piVar15 + 4) = *(undefined8 *)(piVar14 + 4);
            *(undefined8 *)(piVar14 + 4) = uVar10;
            uVar10 = *(undefined8 *)(piVar15 + 6);
            *(undefined8 *)(piVar15 + 6) = *(undefined8 *)(piVar14 + 6);
            *(undefined8 *)(piVar14 + 6) = uVar10;
            *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
            if (*(void **)(piVar14 + 2) != (void *)0x0) {
              operator_delete(*(void **)(piVar14 + 2));
            }
          }
        }
        operator_delete(piVar21);
LAB_00b1edb8:
        uVar6 = *(uint *)(param_1 + 0x98);
      }
      lVar18 = *(long *)(param_1 + 0x88);
      if (uVar6 == 0) goto LAB_00b1ed98;
      uVar13 = (ulong)(param_2 * 0x25 & uVar6 - 1);
      piVar21 = (int *)(lVar18 + uVar13 * 0x20);
      iVar4 = *(int *)(lVar18 + uVar13 * 0x20);
      if ((param_2 != iVar4) && (iVar4 != -1)) {
        iVar16 = 1;
        piVar14 = (int *)0x0;
        do {
          if ((piVar14 == (int *)0x0) && (iVar4 == -2)) {
            piVar14 = piVar21;
          }
          uVar5 = (int)uVar13 + iVar16;
          iVar16 = iVar16 + 1;
          uVar13 = (ulong)(uVar5 & uVar6 - 1);
          piVar21 = (int *)(lVar18 + uVar13 * 0x20);
          iVar4 = *(int *)(lVar18 + uVar13 * 0x20);
          if (param_2 == iVar4) goto LAB_00b1ed8c;
        } while (iVar4 != -1);
        if (piVar14 != (int *)0x0) {
          iVar4 = *(int *)(param_1 + 0x90) + 1;
          goto LAB_00b1eaa0;
        }
      }
      goto LAB_00b1ed8c;
    }
  }
LAB_00b1eaa0:
  *(int *)(param_1 + 0x90) = iVar4;
  if (*piVar14 != -1) {
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + -1;
  }
  *piVar14 = param_2;
  *(undefined8 **)(piVar14 + 2) = puVar11;
  *(undefined8 **)(piVar14 + 4) = puVar8;
  *(ulong *)(piVar14 + 6) = (long)puVar11 + uVar17;
LAB_00b1e9e0:
  uVar5 = *(uint *)(param_1 + 0x40);
  if (*(uint *)(param_1 + 0x44) <= uVar5) {
    FUN_00ffe354(param_1 + 0x38,param_1 + 0x48,0,4);
    uVar5 = *(uint *)(param_1 + 0x40);
  }
  *(int *)(*(long *)(param_1 + 0x38) + (ulong)uVar5 * 4) = param_2;
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  if (local_18 == (undefined8 *)0x0) {
    return;
  }
  operator_delete(local_18);
  return;
}

