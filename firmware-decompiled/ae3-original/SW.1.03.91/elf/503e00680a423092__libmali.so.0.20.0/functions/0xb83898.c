// 功能：功能未能确认；可见对 std::__throw_bad_alloc、memcpy 的调用。
// rea decompile_all
// name: FUN_00b83898
// address: 0xb83898
// body: available
// range: 0xb83898-0xb83c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb83c6c to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b83898(undefined8 *param_1,long *param_2)

{
  void *pvVar1;
  undefined8 *puVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  void *pvVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long *plVar13;
  undefined4 *puVar14;
  long lVar15;
  undefined4 *puVar16;
  void *pvVar17;
  undefined4 *puVar18;
  long *plVar19;
  ulong uVar20;
  size_t sVar21;
  
  plVar11 = (long *)*param_1;
  plVar13 = (long *)param_1[1];
  lVar10 = (long)plVar13 - (long)plVar11;
  uVar4 = (lVar10 >> 4) * -0x5555555555555555;
  if (uVar4 == 0) {
    uVar12 = 1;
LAB_00b83bfc:
    uVar5 = uVar12 * 0x30;
    uVar20 = uVar12;
LAB_00b838f0:
    plVar6 = operator_new(uVar5);
    plVar11 = (long *)*param_1;
    plVar13 = (long *)param_1[1];
    lVar10 = (long)plVar13 - (long)plVar11;
  }
  else {
    uVar12 = (lVar10 >> 4) * 0x5555555555555556;
    uVar5 = 0xfffffffffffffff0;
    uVar20 = 0x555555555555555;
    if ((uVar12 < uVar4) || (0x555555555555555 < uVar12)) goto LAB_00b838f0;
    uVar20 = 0;
    plVar6 = (long *)0x0;
    if (uVar12 != 0) goto LAB_00b83bfc;
  }
  puVar2 = (undefined8 *)((long)plVar6 + lVar10);
  if (puVar2 == (undefined8 *)0x0) {
    if (plVar13 == plVar11) goto LAB_00b83c38;
  }
  else {
    lVar7 = param_2[1];
    puVar14 = (undefined4 *)0x0;
    lVar15 = *param_2;
    *(undefined8 *)((long)plVar6 + lVar10) = 0;
    uVar4 = lVar7 - lVar15;
    puVar2[1] = 0;
    puVar2[2] = 0;
    if ((long)uVar4 >> 7 != 0) {
      if (0x1ffffffffffffff < (ulong)((long)uVar4 >> 7)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar14 = operator_new(uVar4);
    }
    *puVar2 = puVar14;
    puVar2[1] = puVar14;
    puVar2[2] = (long)puVar14 + uVar4;
    puVar18 = (undefined4 *)param_2[1];
    for (puVar16 = (undefined4 *)*param_2; puVar16 != puVar18; puVar16 = puVar16 + 0x20) {
      if (puVar14 != (undefined4 *)0x0) {
        *puVar14 = *puVar16;
        puVar14[1] = puVar16[1];
        *(undefined8 *)(puVar14 + 2) = *(undefined8 *)(puVar16 + 2);
        *(undefined8 *)(puVar14 + 4) = *(undefined8 *)(puVar16 + 4);
        *(undefined8 *)(puVar14 + 6) = *(undefined8 *)(puVar16 + 6);
        puVar14[8] = puVar16[8];
        puVar14[9] = puVar16[9];
        puVar14[10] = puVar16[10];
        *(undefined8 *)(puVar14 + 0xc) = *(undefined8 *)(puVar16 + 0xc);
        *(undefined8 *)(puVar14 + 0xe) = 0;
        *(undefined8 *)(puVar14 + 0x10) = 0;
        iVar3 = puVar16[0x12];
        puVar14[0x12] = iVar3;
        if (iVar3 != 0) {
          uVar4 = (ulong)(puVar16[0x12] + 0x3f >> 6);
          sVar21 = uVar4 << 3;
          pvVar9 = malloc(sVar21);
          if (pvVar9 == (void *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
          }
          *(void **)(puVar14 + 0xe) = pvVar9;
          *(ulong *)(puVar14 + 0x10) = uVar4;
          memcpy(pvVar9,*(void **)(puVar16 + 0xe),sVar21);
        }
        *(undefined8 *)(puVar14 + 0x14) = *(undefined8 *)(puVar16 + 0x14);
        *(undefined8 *)(puVar14 + 0x16) = 0;
        *(undefined8 *)(puVar14 + 0x18) = 0;
        iVar3 = puVar16[0x1a];
        puVar14[0x1a] = iVar3;
        if (iVar3 != 0) {
          uVar4 = (ulong)(puVar16[0x1a] + 0x3f >> 6);
          sVar21 = uVar4 << 3;
          pvVar9 = malloc(sVar21);
          if (pvVar9 == (void *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
          }
          *(void **)(puVar14 + 0x16) = pvVar9;
          *(ulong *)(puVar14 + 0x18) = uVar4;
          memcpy(pvVar9,*(void **)(puVar16 + 0x16),sVar21);
        }
        puVar14[0x1c] = puVar16[0x1c];
        *(undefined1 *)(puVar14 + 0x1d) = *(undefined1 *)(puVar16 + 0x1d);
        puVar14[0x1e] = puVar16[0x1e];
      }
      puVar14 = puVar14 + 0x20;
    }
    puVar2[1] = puVar14;
    puVar2[3] = param_2[3];
    *(int *)(puVar2 + 4) = (int)param_2[4];
    *(undefined4 *)((long)puVar2 + 0x24) = *(undefined4 *)((long)param_2 + 0x24);
    *(int *)(puVar2 + 5) = (int)param_2[5];
    plVar13 = (long *)param_1[1];
    plVar11 = (long *)*param_1;
    if (plVar13 == plVar11) {
LAB_00b83c38:
      plVar11 = plVar6 + 6;
      goto LAB_00b83b3c;
    }
  }
  plVar8 = plVar6;
  plVar19 = plVar11;
  do {
    if (plVar8 != (long *)0x0) {
      plVar8[1] = 0;
      plVar8[2] = 0;
      *plVar8 = 0;
      *plVar8 = *plVar19;
      *plVar19 = 0;
      lVar10 = plVar8[1];
      plVar8[1] = plVar19[1];
      plVar19[1] = lVar10;
      lVar10 = plVar8[2];
      plVar8[2] = plVar19[2];
      plVar19[2] = lVar10;
      plVar8[3] = plVar19[3];
      *(int *)(plVar8 + 4) = (int)plVar19[4];
      *(undefined4 *)((long)plVar8 + 0x24) = *(undefined4 *)((long)plVar19 + 0x24);
      *(int *)(plVar8 + 5) = (int)plVar19[5];
    }
    plVar19 = plVar19 + 6;
    plVar8 = plVar8 + 6;
  } while (plVar13 != plVar19);
  uVar4 = (long)plVar13 - (long)(plVar11 + 6);
  plVar19 = (long *)*param_1;
  plVar13 = (long *)param_1[1];
  plVar11 = plVar6 + (((uVar4 >> 4) * 0xaaaaaaaaaaaaaab & 0xfffffffffffffff) + 1) * 6 + 6;
  if (plVar19 != plVar13) {
    do {
      pvVar17 = (void *)plVar19[1];
      pvVar9 = (void *)*plVar19;
      if ((void *)*plVar19 != pvVar17) {
        do {
          pvVar1 = (void *)((long)pvVar9 + 0x80);
          free(*(void **)((long)pvVar9 + 0x58));
          free(*(void **)((long)pvVar9 + 0x38));
          pvVar9 = pvVar1;
        } while (pvVar17 != pvVar1);
        pvVar17 = (void *)*plVar19;
      }
      if (pvVar17 != (void *)0x0) {
        operator_delete(pvVar17);
      }
      plVar19 = plVar19 + 6;
    } while (plVar13 != plVar19);
    plVar13 = (long *)*param_1;
  }
LAB_00b83b3c:
  if (plVar13 != (long *)0x0) {
    operator_delete(plVar13);
  }
  *param_1 = plVar6;
  param_1[1] = plVar11;
  param_1[2] = plVar6 + uVar20 * 6;
  return;
}

