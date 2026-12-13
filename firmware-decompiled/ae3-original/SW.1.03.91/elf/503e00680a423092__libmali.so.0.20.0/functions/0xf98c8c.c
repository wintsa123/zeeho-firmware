// 功能：功能未能确认；可见对 memmove、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00f98c8c
// address: 0xf98c8c
// body: available
// range: 0xf98c8c-0xf99087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf99058 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f98c8c(long *param_1,undefined8 *param_2)

{
  long lVar1;
  size_t __n;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  void *pvVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  long lVar12;
  undefined4 *puVar13;
  void *pvVar14;
  size_t sVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined4 *puVar18;
  
  puVar8 = (undefined8 *)*param_1;
  puVar17 = (undefined8 *)param_1[1];
  lVar7 = (long)puVar17 - (long)puVar8;
  uVar2 = (lVar7 >> 3) * 0x2e8ba2e8ba2e8ba3;
  if (uVar2 == 0) {
    uVar5 = 1;
LAB_00f99000:
    uVar3 = uVar5 * 0x58;
    uVar2 = uVar5;
LAB_00f98cf4:
    puVar4 = operator_new(uVar3);
    puVar17 = (undefined8 *)param_1[1];
    puVar8 = (undefined8 *)*param_1;
    lVar7 = (long)puVar17 - (long)puVar8;
  }
  else {
    uVar5 = (lVar7 >> 3) * 0x5d1745d1745d1746;
    if (uVar5 < uVar2) {
      uVar3 = 0xfffffffffffffff0;
      uVar2 = 0x2e8ba2e8ba2e8ba;
      goto LAB_00f98cf4;
    }
    if (0x2e8ba2e8ba2e8ba < uVar5) {
      uVar3 = 0xfffffffffffffff0;
      uVar2 = 0x2e8ba2e8ba2e8ba;
      goto LAB_00f98cf4;
    }
    uVar2 = 0;
    puVar4 = (undefined8 *)0x0;
    if (uVar5 != 0) goto LAB_00f99000;
  }
  lVar1 = (long)puVar4 + lVar7;
  if (lVar1 == 0) goto LAB_00f98e64;
  *(undefined8 *)((long)puVar4 + lVar7) = *param_2;
  puVar11 = (undefined4 *)0x0;
  *(undefined8 *)(lVar1 + 8) = param_2[1];
  *(undefined8 *)(lVar1 + 0x10) = param_2[2];
  *(undefined8 *)(lVar1 + 0x18) = param_2[3];
  lVar7 = param_2[5];
  lVar12 = param_2[4];
  *(undefined8 *)(lVar1 + 0x20) = 0;
  uVar3 = lVar7 - lVar12;
  *(undefined8 *)(lVar1 + 0x28) = 0;
  *(undefined8 *)(lVar1 + 0x30) = 0;
  uVar5 = ((long)uVar3 >> 4) * -0x5555555555555555;
  if (uVar5 == 0) {
    *(undefined8 *)(lVar1 + 0x20) = 0;
    *(undefined8 *)(lVar1 + 0x28) = 0;
    *(ulong *)(lVar1 + 0x30) = uVar3;
    puVar13 = (undefined4 *)param_2[4];
    puVar18 = (undefined4 *)param_2[5];
    if (puVar13 != puVar18) {
LAB_00f98d84:
      do {
        if (puVar11 != (undefined4 *)0x0) {
          pvVar9 = (void *)0x0;
          *puVar11 = *puVar13;
          *(undefined8 *)(puVar11 + 2) = *(undefined8 *)(puVar13 + 2);
          puVar11[4] = puVar13[4];
          puVar11[5] = puVar13[5];
          lVar7 = *(long *)(puVar13 + 8);
          lVar12 = *(long *)(puVar13 + 6);
          *(undefined8 *)(puVar11 + 6) = 0;
          *(undefined8 *)(puVar11 + 8) = 0;
          uVar5 = lVar7 - lVar12;
          *(undefined8 *)(puVar11 + 10) = 0;
          if (uVar5 != 0) {
            pvVar9 = operator_new(uVar5);
          }
          *(void **)(puVar11 + 6) = pvVar9;
          *(void **)(puVar11 + 8) = pvVar9;
          *(ulong *)(puVar11 + 10) = (long)pvVar9 + uVar5;
          __n = *(long *)(puVar13 + 8) - (long)*(void **)(puVar13 + 6);
          sVar15 = 0;
          if (__n != 0) {
            pvVar9 = memmove(pvVar9,*(void **)(puVar13 + 6),__n);
            sVar15 = __n;
          }
          *(size_t *)(puVar11 + 8) = (long)pvVar9 + sVar15;
        }
        puVar13 = puVar13 + 0xc;
        puVar11 = puVar11 + 0xc;
      } while (puVar18 != puVar13);
    }
  }
  else {
    if (0x555555555555555 < uVar5) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar11 = operator_new(uVar3);
    *(undefined4 **)(lVar1 + 0x20) = puVar11;
    *(undefined4 **)(lVar1 + 0x28) = puVar11;
    *(ulong *)(lVar1 + 0x30) = (long)puVar11 + uVar3;
    puVar13 = (undefined4 *)param_2[4];
    puVar18 = (undefined4 *)param_2[5];
    if (puVar13 != puVar18) goto LAB_00f98d84;
  }
  *(undefined4 **)(lVar1 + 0x28) = puVar11;
  *(undefined4 *)(lVar1 + 0x38) = *(undefined4 *)(param_2 + 7);
  *(undefined4 *)(lVar1 + 0x3c) = *(undefined4 *)((long)param_2 + 0x3c);
  *(undefined4 *)(lVar1 + 0x40) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(lVar1 + 0x44) = *(undefined4 *)((long)param_2 + 0x44);
  *(undefined1 *)(lVar1 + 0x48) = *(undefined1 *)(param_2 + 9);
  *(undefined1 *)(lVar1 + 0x49) = *(undefined1 *)((long)param_2 + 0x49);
  *(undefined4 *)(lVar1 + 0x4c) = *(undefined4 *)((long)param_2 + 0x4c);
  *(undefined1 *)(lVar1 + 0x50) = *(undefined1 *)(param_2 + 10);
  puVar17 = (undefined8 *)param_1[1];
  puVar8 = (undefined8 *)*param_1;
LAB_00f98e64:
  if (puVar17 == puVar8) {
    puVar8 = puVar4 + 0xb;
  }
  else {
    puVar6 = puVar4;
    puVar16 = puVar8;
    do {
      if (puVar6 != (undefined8 *)0x0) {
        *puVar6 = *puVar16;
        puVar6[1] = puVar16[1];
        puVar6[2] = puVar16[2];
        puVar6[3] = puVar16[3];
        puVar6[5] = 0;
        puVar6[6] = 0;
        puVar6[4] = 0;
        puVar6[4] = puVar16[4];
        puVar16[4] = 0;
        uVar10 = puVar6[5];
        puVar6[5] = puVar16[5];
        puVar16[5] = uVar10;
        uVar10 = puVar6[6];
        puVar6[6] = puVar16[6];
        puVar16[6] = uVar10;
        *(undefined4 *)(puVar6 + 7) = *(undefined4 *)(puVar16 + 7);
        *(undefined4 *)((long)puVar6 + 0x3c) = *(undefined4 *)((long)puVar16 + 0x3c);
        *(undefined4 *)(puVar6 + 8) = *(undefined4 *)(puVar16 + 8);
        *(undefined4 *)((long)puVar6 + 0x44) = *(undefined4 *)((long)puVar16 + 0x44);
        *(undefined1 *)(puVar6 + 9) = *(undefined1 *)(puVar16 + 9);
        *(undefined1 *)((long)puVar6 + 0x49) = *(undefined1 *)((long)puVar16 + 0x49);
        *(undefined4 *)((long)puVar6 + 0x4c) = *(undefined4 *)((long)puVar16 + 0x4c);
        *(undefined1 *)(puVar6 + 10) = *(undefined1 *)(puVar16 + 10);
      }
      puVar16 = puVar16 + 0xb;
      puVar6 = puVar6 + 0xb;
    } while (puVar16 != puVar17);
    uVar5 = (long)puVar17 - (long)(puVar8 + 0xb);
    puVar16 = (undefined8 *)*param_1;
    puVar17 = (undefined8 *)param_1[1];
    puVar8 = puVar4 + ((uVar5 >> 3) * 0xe8ba2e8ba2e8ba3 & 0x1fffffffffffffff) * 0xb + 0x16;
    if (puVar16 != puVar17) {
      do {
        pvVar9 = (void *)puVar16[4];
        pvVar14 = (void *)puVar16[5];
        if (pvVar9 != pvVar14) {
          do {
            if (*(void **)((long)pvVar9 + 0x18) != (void *)0x0) {
              operator_delete(*(void **)((long)pvVar9 + 0x18));
            }
            pvVar9 = (void *)((long)pvVar9 + 0x30);
          } while (pvVar14 != pvVar9);
          pvVar14 = (void *)puVar16[4];
        }
        if (pvVar14 != (void *)0x0) {
          operator_delete(pvVar14);
        }
        puVar16 = puVar16 + 0xb;
      } while (puVar17 != puVar16);
      puVar17 = (undefined8 *)*param_1;
    }
  }
  if (puVar17 != (undefined8 *)0x0) {
    operator_delete(puVar17);
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar8;
  param_1[2] = (long)(puVar4 + uVar2 * 0xb);
  return;
}

