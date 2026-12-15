// 功能：功能未能确认；可见对 std::__throw_bad_alloc、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00f30a94
// address: 0xf30a94
// body: available
// range: 0xf30a94-0xf30e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf30e88 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00f30a94(long *param_1,long *param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  undefined8 uVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong *puVar9;
  undefined8 *puVar10;
  void *pvVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  void *pvVar15;
  ulong *puVar16;
  void *pvVar17;
  undefined8 *puVar18;
  long lVar19;
  
  if (param_2 == param_1) {
    return param_1;
  }
  puVar8 = (undefined8 *)*param_2;
  puVar18 = (undefined8 *)param_2[1];
  lVar19 = *param_1;
  uVar12 = (long)puVar18 - (long)puVar8;
  uVar7 = ((long)uVar12 >> 3) * -0x3333333333333333;
  if ((ulong)((param_1[2] - lVar19 >> 3) * -0x3333333333333333) < uVar7) {
    pvVar17 = (void *)0x0;
    if (uVar7 != 0) {
      if (0x666666666666666 < uVar7) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pvVar17 = operator_new(uVar12);
    }
    puVar10 = puVar8 + 3;
    puVar14 = (undefined8 *)((long)pvVar17 + 0x18);
joined_r0x00f30db4:
    if (puVar8 != puVar18) {
      do {
        if (puVar14 != (undefined8 *)&DAT_00000018) {
          *(undefined4 *)(puVar14 + -3) = *(undefined4 *)(puVar10 + -3);
          uVar3 = puVar10[-1];
          puVar14[-2] = puVar10[-2];
          puVar14[-1] = uVar3;
          uVar4 = *(uint *)(puVar10 + 1);
          *(uint *)(puVar14 + 1) = uVar4;
          if (0x40 < uVar4) goto code_r0x00f30e00;
          *puVar14 = *puVar10;
        }
        puVar8 = puVar10 + 2;
        puVar14 = puVar14 + 5;
        puVar10 = puVar10 + 5;
        if (puVar18 == puVar8) break;
      } while( true );
    }
    pvVar11 = (void *)*param_1;
    pvVar15 = (void *)param_1[1];
    if (pvVar11 != pvVar15) {
      do {
        while ((0x40 < *(uint *)((long)pvVar11 + 0x20) &&
               (*(void **)((long)pvVar11 + 0x18) != (void *)0x0))) {
          operator_delete__(*(void **)((long)pvVar11 + 0x18));
          pvVar11 = (void *)((long)pvVar11 + 0x28);
          if (pvVar15 == pvVar11) goto LAB_00f30e64;
        }
        pvVar11 = (void *)((long)pvVar11 + 0x28);
      } while (pvVar15 != pvVar11);
LAB_00f30e64:
      pvVar15 = (void *)*param_1;
    }
    if (pvVar15 != (void *)0x0) {
      operator_delete(pvVar15);
    }
    *param_1 = (long)pvVar17;
    param_1[2] = (long)pvVar17 + uVar12;
    param_1[1] = (long)pvVar17 + uVar12;
    return param_1;
  }
  lVar13 = param_1[1];
  lVar5 = lVar13 - lVar19;
  uVar6 = (lVar5 >> 3) * -0x3333333333333333;
  if (uVar6 < uVar7) {
    if (0 < (long)uVar6) {
      puVar2 = (ulong *)(lVar19 + lVar5 + 0x18);
      puVar9 = puVar8 + 3;
      puVar16 = (ulong *)(lVar19 + 0x18);
      do {
        while( true ) {
          *(int *)(puVar16 + -3) = (int)puVar9[-3];
          uVar7 = puVar9[-1];
          puVar16[-2] = puVar9[-2];
          puVar16[-1] = uVar7;
          if (((uint)puVar16[1] < 0x41) && ((uint)puVar9[1] < 0x41)) break;
          puVar1 = puVar16 + 5;
          FUN_00fd8db0(puVar16,puVar9);
          puVar9 = puVar9 + 5;
          puVar16 = puVar1;
          if (puVar1 == puVar2) goto LAB_00f30cec;
        }
        uVar6 = *puVar9;
        *puVar16 = uVar6;
        uVar4 = (uint)puVar9[1];
        *(uint *)(puVar16 + 1) = uVar4;
        uVar7 = 0xffffffffffffffff >> ((ulong)(0x3f - (uVar4 - 1 & 0x3f)) & 0x3f);
        if (uVar4 < 0x41) {
          *puVar16 = uVar7 & uVar6;
        }
        else {
          uVar4 = (int)((ulong)uVar4 + 0x3f >> 6) - 1;
          *(ulong *)(uVar6 + (ulong)uVar4 * 8) = *(ulong *)(uVar6 + (ulong)uVar4 * 8) & uVar7;
        }
        puVar16 = puVar16 + 5;
        puVar9 = puVar9 + 5;
      } while (puVar16 != puVar2);
LAB_00f30cec:
      lVar19 = *param_1;
      lVar13 = param_1[1];
      puVar8 = (undefined8 *)*param_2;
      puVar18 = (undefined8 *)param_2[1];
      lVar5 = lVar13 - lVar19;
    }
    puVar14 = (undefined8 *)(lVar13 + 0x18);
    puVar10 = (undefined8 *)((long)puVar8 + lVar5) + 3;
    if ((undefined8 *)((long)puVar8 + lVar5) == puVar18) goto LAB_00f30c0c;
    do {
      if (puVar14 != (undefined8 *)&DAT_00000018) {
        *(undefined4 *)(puVar14 + -3) = *(undefined4 *)(puVar10 + -3);
        uVar3 = puVar10[-1];
        puVar14[-2] = puVar10[-2];
        puVar14[-1] = uVar3;
        uVar4 = *(uint *)(puVar10 + 1);
        *(uint *)(puVar14 + 1) = uVar4;
        if (uVar4 < 0x41) {
          *puVar14 = *puVar10;
        }
        else {
          FUN_00fd8bd8(puVar14,puVar10);
        }
      }
      puVar8 = puVar10 + 2;
      puVar14 = puVar14 + 5;
      puVar10 = puVar10 + 5;
    } while (puVar18 != puVar8);
  }
  else {
    if (0 < (long)uVar7) {
      puVar2 = (ulong *)(lVar19 + uVar12 + 0x18);
      puVar9 = puVar8 + 3;
      puVar16 = (ulong *)(lVar19 + 0x18);
      do {
        while( true ) {
          *(int *)(puVar16 + -3) = (int)puVar9[-3];
          uVar7 = puVar9[-1];
          puVar16[-2] = puVar9[-2];
          puVar16[-1] = uVar7;
          if (((uint)puVar16[1] < 0x41) && ((uint)puVar9[1] < 0x41)) break;
          puVar1 = puVar16 + 5;
          FUN_00fd8db0(puVar16,puVar9);
          puVar9 = puVar9 + 5;
          puVar16 = puVar1;
          if (puVar1 == puVar2) goto LAB_00f30bc4;
        }
        uVar6 = *puVar9;
        *puVar16 = uVar6;
        uVar4 = (uint)puVar9[1];
        *(uint *)(puVar16 + 1) = uVar4;
        uVar7 = 0xffffffffffffffff >> ((ulong)(0x3f - (uVar4 - 1 & 0x3f)) & 0x3f);
        if (uVar4 < 0x41) {
          *puVar16 = uVar7 & uVar6;
        }
        else {
          uVar4 = (int)((ulong)uVar4 + 0x3f >> 6) - 1;
          *(ulong *)(uVar6 + (ulong)uVar4 * 8) = *(ulong *)(uVar6 + (ulong)uVar4 * 8) & uVar7;
        }
        puVar16 = puVar16 + 5;
        puVar9 = puVar9 + 5;
      } while (puVar16 != puVar2);
LAB_00f30bc4:
      lVar13 = param_1[1];
      lVar19 = lVar19 + uVar12;
    }
    for (; lVar13 != lVar19; lVar19 = lVar19 + 0x28) {
      while ((*(uint *)(lVar19 + 0x20) < 0x41 || (*(void **)(lVar19 + 0x18) == (void *)0x0))) {
        lVar19 = lVar19 + 0x28;
        if (lVar19 == lVar13) goto LAB_00f30c08;
      }
      operator_delete__(*(void **)(lVar19 + 0x18));
    }
  }
LAB_00f30c08:
  lVar19 = *param_1;
LAB_00f30c0c:
  param_1[1] = lVar19 + uVar12;
  return param_1;
code_r0x00f30e00:
  FUN_00fd8bd8(puVar14,puVar10);
  puVar8 = puVar10 + 2;
  puVar10 = puVar10 + 5;
  puVar14 = puVar14 + 5;
  goto joined_r0x00f30db4;
}

