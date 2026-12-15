// 功能：功能未能确认；可见对 std::__throw_bad_alloc、memmove 的调用。
// rea decompile_all
// name: FUN_00b9b6c4
// address: 0xb9b6c4
// body: available
// range: 0xb9b6c4-0xb9bd47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb9b760 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xb9bd44 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b9b6c4(long param_1,ulong param_2,void *param_3,long param_4)

{
  uint uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  void *pvVar9;
  undefined8 *puVar10;
  int iVar11;
  ulong uVar12;
  void *__dest;
  uint uVar13;
  long lVar14;
  ulong *puVar15;
  ulong uVar16;
  int iVar17;
  ulong *puVar18;
  size_t __n;
  ulong *puVar19;
  ulong *puVar20;
  
  uVar13 = *(uint *)(param_1 + 0x38);
  puVar20 = *(ulong **)(param_1 + 0x28);
  uVar7 = (uint)param_2;
  if (uVar13 == 0) {
LAB_00b9b7fc:
    uVar6 = uVar13 * 2 - 1;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    *(uint *)(param_1 + 0x38) = uVar6;
    puVar10 = operator_new((ulong)uVar6 << 5);
    *(undefined8 **)(param_1 + 0x28) = puVar10;
    if (puVar20 == (ulong *)0x0) {
      uVar13 = *(uint *)(param_1 + 0x38);
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
      puVar3 = puVar10 + (ulong)uVar13 * 4;
      if (puVar10 == puVar3) {
        iVar11 = 1;
      }
      else {
        do {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0xfffffffffffffff8;
          }
          puVar10 = puVar10 + 4;
        } while (puVar3 != puVar10);
        puVar10 = *(undefined8 **)(param_1 + 0x28);
        uVar13 = *(uint *)(param_1 + 0x38);
        iVar11 = *(int *)(param_1 + 0x30) + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
      puVar3 = puVar10 + (ulong)*(uint *)(param_1 + 0x38) * 4;
      for (; puVar19 = puVar20, puVar10 != puVar3; puVar10 = puVar10 + 4) {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0xfffffffffffffff8;
        }
      }
      for (; puVar19 != puVar20 + (ulong)uVar13 * 4; puVar19 = puVar19 + 4) {
        uVar8 = *puVar19;
        if ((uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
          lVar14 = *(long *)(param_1 + 0x28);
          if (*(int *)(param_1 + 0x38) == 0) goto LAB_00b9b93c;
          uVar6 = *(int *)(param_1 + 0x38) - 1;
          uVar12 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar6);
          puVar15 = (ulong *)(lVar14 + uVar12 * 0x20);
          uVar16 = *(ulong *)(lVar14 + uVar12 * 0x20);
          if ((uVar8 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
            iVar11 = 1;
            puVar18 = (ulong *)0x0;
            do {
              if ((puVar18 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                puVar18 = puVar15;
              }
              uVar4 = (int)uVar12 + iVar11;
              iVar11 = iVar11 + 1;
              uVar12 = (ulong)(uVar4 & uVar6);
              puVar15 = (ulong *)(lVar14 + uVar12 * 0x20);
              uVar16 = *(ulong *)(lVar14 + uVar12 * 0x20);
              if (uVar8 == uVar16) goto LAB_00b9b8b0;
            } while (uVar16 != 0xfffffffffffffff8);
            if (puVar18 != (ulong *)0x0) {
              puVar15 = puVar18;
            }
          }
LAB_00b9b8b0:
          *puVar15 = uVar8;
          puVar15[1] = 0;
          puVar15[2] = 0;
          puVar15[3] = 0;
          puVar15[1] = puVar19[1];
          puVar19[1] = 0;
          uVar8 = puVar15[2];
          puVar15[2] = puVar19[2];
          puVar19[2] = uVar8;
          uVar8 = puVar15[3];
          puVar15[3] = puVar19[3];
          puVar19[3] = uVar8;
          *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
          if ((void *)puVar19[1] != (void *)0x0) {
            operator_delete((void *)puVar19[1]);
          }
        }
      }
      operator_delete(puVar20);
      puVar10 = *(undefined8 **)(param_1 + 0x28);
      uVar13 = *(uint *)(param_1 + 0x38);
      iVar11 = *(int *)(param_1 + 0x30) + 1;
    }
    if (uVar13 == 0) {
LAB_00b9bb1c:
      *(int *)(param_1 + 0x30) = iVar11;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xb9bb2c);
      (*pcVar5)();
    }
    uVar8 = (ulong)(uVar13 - 1 & (uVar7 >> 4 ^ uVar7 >> 9));
    puVar19 = puVar10 + uVar8 * 4;
    uVar12 = puVar10[uVar8 * 4];
    if ((param_2 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
      iVar17 = 1;
      puVar20 = (ulong *)0x0;
      do {
        if ((puVar20 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
          puVar20 = puVar19;
        }
        uVar7 = (int)uVar8 + iVar17;
        iVar17 = iVar17 + 1;
        uVar8 = (ulong)(uVar7 & uVar13 - 1);
        puVar19 = puVar10 + uVar8 * 4;
        uVar12 = puVar10[uVar8 * 4];
        if (param_2 == uVar12) goto LAB_00b9b7cc;
      } while (uVar12 != 0xfffffffffffffff8);
      if (puVar20 != (ulong *)0x0) {
        puVar19 = puVar20;
      }
    }
  }
  else {
    uVar4 = uVar13 - 1;
    uVar6 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar7 >> 9;
    uVar12 = (ulong)(uVar4 & uVar6);
    puVar19 = puVar20 + uVar12 * 4;
    uVar8 = puVar20[uVar12 * 4];
    if (param_2 == uVar8) goto LAB_00b9b710;
    if (uVar8 != 0xfffffffffffffff8) {
      iVar11 = 1;
      puVar15 = (ulong *)0x0;
      do {
        if ((puVar15 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
          puVar15 = puVar19;
        }
        uVar1 = (int)uVar12 + iVar11;
        iVar11 = iVar11 + 1;
        uVar12 = (ulong)(uVar1 & uVar4);
        puVar19 = puVar20 + uVar12 * 4;
        uVar8 = puVar20[uVar12 * 4];
        if (param_2 == uVar8) goto LAB_00b9b710;
      } while (uVar8 != 0xfffffffffffffff8);
      if (puVar15 != (ulong *)0x0) {
        puVar19 = puVar15;
      }
    }
    iVar11 = *(int *)(param_1 + 0x30) + 1;
    if (uVar13 * 3 <= (uint)(iVar11 * 4)) goto LAB_00b9b7fc;
    if ((uVar13 - *(int *)(param_1 + 0x34)) - iVar11 <= uVar13 >> 3) {
      uVar4 = uVar4 | uVar4 >> 1;
      uVar4 = uVar4 | uVar4 >> 2;
      uVar4 = uVar4 | uVar4 >> 4;
      uVar4 = uVar4 | uVar4 >> 8;
      uVar7 = (uVar4 | uVar4 >> 0x10) + 1;
      if (uVar7 < 0x40) {
        uVar7 = 0x40;
      }
      *(uint *)(param_1 + 0x38) = uVar7;
      puVar10 = operator_new((ulong)uVar7 << 5);
      *(undefined8 **)(param_1 + 0x28) = puVar10;
      if (puVar20 == (ulong *)0x0) {
        uVar13 = *(uint *)(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x30) = 0;
        *(undefined4 *)(param_1 + 0x34) = 0;
        puVar3 = puVar10 + (ulong)uVar13 * 4;
        if (puVar10 == puVar3) {
          iVar11 = 1;
        }
        else {
          do {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0xfffffffffffffff8;
            }
            puVar10 = puVar10 + 4;
          } while (puVar3 != puVar10);
          puVar10 = *(undefined8 **)(param_1 + 0x28);
          uVar13 = *(uint *)(param_1 + 0x38);
          iVar11 = *(int *)(param_1 + 0x30) + 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x30) = 0;
        *(undefined4 *)(param_1 + 0x34) = 0;
        puVar3 = puVar10 + (ulong)*(uint *)(param_1 + 0x38) * 4;
        for (; puVar19 = puVar20, puVar10 != puVar3; puVar10 = puVar10 + 4) {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0xfffffffffffffff8;
          }
        }
        for (; puVar19 != puVar20 + (ulong)uVar13 * 4; puVar19 = puVar19 + 4) {
          uVar8 = *puVar19;
          if ((uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
            lVar14 = *(long *)(param_1 + 0x28);
            if (*(int *)(param_1 + 0x38) == 0) {
LAB_00b9b93c:
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1000,0xb9b948);
              uRam0000000000000000 = uVar8;
              (*pcVar5)();
            }
            uVar7 = *(int *)(param_1 + 0x38) - 1;
            uVar12 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar7);
            puVar15 = (ulong *)(lVar14 + uVar12 * 0x20);
            uVar16 = *(ulong *)(lVar14 + uVar12 * 0x20);
            if ((uVar8 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
              iVar11 = 1;
              puVar18 = (ulong *)0x0;
              do {
                if ((puVar18 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                  puVar18 = puVar15;
                }
                uVar4 = (int)uVar12 + iVar11;
                iVar11 = iVar11 + 1;
                uVar12 = (ulong)(uVar4 & uVar7);
                puVar15 = (ulong *)(lVar14 + uVar12 * 0x20);
                uVar16 = *(ulong *)(lVar14 + uVar12 * 0x20);
                if (uVar8 == uVar16) goto LAB_00b9b9f4;
              } while (uVar16 != 0xfffffffffffffff8);
              if (puVar18 != (ulong *)0x0) {
                puVar15 = puVar18;
              }
            }
LAB_00b9b9f4:
            *puVar15 = uVar8;
            puVar15[1] = 0;
            puVar15[2] = 0;
            puVar15[3] = 0;
            puVar15[1] = puVar19[1];
            puVar19[1] = 0;
            uVar8 = puVar15[2];
            puVar15[2] = puVar19[2];
            puVar19[2] = uVar8;
            uVar8 = puVar15[3];
            puVar15[3] = puVar19[3];
            puVar19[3] = uVar8;
            *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
            if ((void *)puVar19[1] != (void *)0x0) {
              operator_delete((void *)puVar19[1]);
            }
          }
        }
        operator_delete(puVar20);
        puVar10 = *(undefined8 **)(param_1 + 0x28);
        uVar13 = *(uint *)(param_1 + 0x38);
        iVar11 = *(int *)(param_1 + 0x30) + 1;
      }
      if (uVar13 == 0) goto LAB_00b9bb1c;
      uVar12 = (ulong)(uVar13 - 1 & uVar6);
      puVar19 = puVar10 + uVar12 * 4;
      uVar8 = puVar10[uVar12 * 4];
      if ((param_2 != uVar8) && (uVar8 != 0xfffffffffffffff8)) {
        iVar17 = 1;
        puVar20 = (ulong *)0x0;
        do {
          if ((puVar20 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
            puVar20 = puVar19;
          }
          uVar7 = (int)uVar12 + iVar17;
          iVar17 = iVar17 + 1;
          uVar12 = (ulong)(uVar7 & uVar13 - 1);
          puVar19 = puVar10 + uVar12 * 4;
          uVar8 = puVar10[uVar12 * 4];
          if (param_2 == uVar8) goto LAB_00b9b7cc;
        } while (uVar8 != 0xfffffffffffffff8);
        if (puVar20 != (ulong *)0x0) {
          puVar19 = puVar20;
        }
      }
    }
  }
LAB_00b9b7cc:
  *(int *)(param_1 + 0x30) = iVar11;
  if (*puVar19 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
  }
  *puVar19 = param_2;
  puVar19[1] = 0;
  puVar19[2] = 0;
  puVar19[3] = 0;
LAB_00b9b710:
  __n = param_4 * 4;
  __dest = (void *)0x0;
  uVar8 = (long)__n >> 2;
  if (uVar8 != 0) {
    if (0x3fffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    __dest = operator_new(__n);
  }
  pvVar2 = (void *)((long)__dest + __n);
  if (uVar8 != 0) {
    __dest = memmove(__dest,param_3,__n);
  }
  pvVar9 = (void *)puVar19[1];
  puVar19[2] = (ulong)pvVar2;
  puVar19[1] = (ulong)__dest;
  puVar19[3] = (ulong)pvVar2;
  if (pvVar9 == (void *)0x0) {
    return;
  }
  operator_delete(pvVar9);
  return;
}

