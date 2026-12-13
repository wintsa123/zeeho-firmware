// 功能：功能未能确认；可见对 std::__throw_length_error、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00b7cb18
// address: 0xb7cb18
// body: available
// range: 0xb7cb18-0xb7ce4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb7ce4c to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b7cd1c) */
/* WARNING: Removing unreachable block (ram,0x00b7cdf8) */
/* WARNING: Removing unreachable block (ram,0x00b7cdd0) */
/* WARNING: Removing unreachable block (ram,0x00b7cde4) */
/* WARNING: Removing unreachable block (ram,0x00b7cdec) */

void FUN_00b7cb18(undefined8 *param_1,ulong param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined8 *puVar5;
  allocator *paVar6;
  undefined8 uVar7;
  int *piVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  long *plVar14;
  void *pvVar15;
  void *pvVar16;
  undefined8 *puVar17;
  long *plVar18;
  
  if (param_2 == 0) {
    return;
  }
  puVar9 = (undefined8 *)param_1[1];
  if (param_2 <= (ulong)((param_1[2] - (long)puVar9 >> 4) * -0x5555555555555555)) {
    uVar12 = param_2;
    do {
      if (puVar9 != (undefined8 *)0x0) {
        *(undefined4 *)puVar9 = 0;
        puVar9[1] = 0;
        puVar9[2] = 0;
        puVar9[3] = 0;
        puVar9[4] = 0;
        puVar9[5] = 0;
      }
      uVar12 = uVar12 - 1;
      puVar9 = puVar9 + 6;
    } while (uVar12 != 0);
    param_1[1] = param_1[1] + param_2 * 0x30;
    return;
  }
  puVar13 = (undefined8 *)*param_1;
  lVar4 = (long)puVar9 - (long)puVar13 >> 4;
  uVar12 = lVar4 * -0x5555555555555555;
  if (lVar4 * 0x5555555555555555 + 0x555555555555555U < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar10 = uVar12;
  if (uVar12 < param_2) {
    uVar10 = param_2;
  }
  uVar10 = uVar10 + uVar12;
  if ((uVar10 < uVar12) || (0x555555555555555 < uVar10)) {
    uVar12 = 0xfffffffffffffff0;
  }
  else {
    uVar12 = 0;
    puVar17 = (undefined8 *)0x0;
    if (uVar10 == 0) goto LAB_00b7cc08;
    uVar12 = uVar10 * 0x30;
  }
  puVar17 = operator_new(uVar12);
  puVar9 = (undefined8 *)param_1[1];
  puVar13 = (undefined8 *)*param_1;
LAB_00b7cc08:
  if (puVar13 == puVar9) {
    puVar9 = puVar17;
  }
  else {
    puVar5 = puVar17;
    puVar11 = puVar13;
    do {
      if (puVar5 != (undefined8 *)0x0) {
        uVar7 = puVar11[1];
        *puVar5 = *puVar11;
        puVar5[1] = uVar7;
        puVar5[2] = puVar11[2];
        puVar5[4] = 0;
        puVar5[5] = 0;
        puVar5[3] = 0;
        puVar5[3] = puVar11[3];
        puVar11[3] = 0;
        uVar7 = puVar5[4];
        puVar5[4] = puVar11[4];
        puVar11[4] = uVar7;
        uVar7 = puVar5[5];
        puVar5[5] = puVar11[5];
        puVar11[5] = uVar7;
      }
      puVar11 = puVar11 + 6;
      puVar5 = puVar5 + 6;
    } while (puVar11 != puVar9);
    puVar9 = puVar17 + ((((ulong)((long)puVar11 - (long)(puVar13 + 6)) >> 4) * 0xaaaaaaaaaaaaaab &
                        0xfffffffffffffff) + 1) * 6;
  }
  puVar13 = puVar9;
  uVar10 = param_2;
  do {
    if (puVar13 != (undefined8 *)0x0) {
      *(undefined4 *)puVar13 = 0;
      puVar13[1] = 0;
      puVar13[2] = 0;
      puVar13[3] = 0;
      puVar13[4] = 0;
      puVar13[5] = 0;
    }
    uVar10 = uVar10 - 1;
    puVar13 = puVar13 + 6;
  } while (uVar10 != 0);
  pvVar16 = (void *)*param_1;
  pvVar15 = (void *)param_1[1];
  if (pvVar16 != pvVar15) {
    do {
      plVar14 = *(long **)((long)pvVar16 + 0x18);
      plVar18 = *(long **)((long)pvVar16 + 0x20);
      if (plVar14 != plVar18) {
        do {
          while( true ) {
            paVar6 = (allocator *)(*plVar14 + -0x18);
            if (paVar6 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00b7cd20:
            plVar14 = plVar14 + 3;
            if (plVar18 == plVar14) goto LAB_00b7cd74;
          }
          piVar8 = (int *)(*plVar14 + -8);
          do {
            iVar1 = *piVar8;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
            if (bVar3) {
              *piVar8 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (0 < iVar1) goto LAB_00b7cd20;
          plVar14 = plVar14 + 3;
          std::string::_Rep::_M_destroy(paVar6);
        } while (plVar18 != plVar14);
LAB_00b7cd74:
        plVar18 = *(long **)((long)pvVar16 + 0x18);
      }
      if (plVar18 != (long *)0x0) {
        operator_delete(plVar18);
      }
      pvVar16 = (void *)((long)pvVar16 + 0x30);
    } while (pvVar15 != pvVar16);
    pvVar15 = (void *)*param_1;
  }
  if (pvVar15 != (void *)0x0) {
    operator_delete(pvVar15);
  }
  *param_1 = puVar17;
  param_1[1] = puVar9 + param_2 * 6;
  param_1[2] = (long)puVar17 + uVar12;
  return;
}

