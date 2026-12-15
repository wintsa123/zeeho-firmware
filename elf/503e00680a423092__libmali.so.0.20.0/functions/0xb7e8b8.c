// 功能：功能未能确认；可见对 std::__throw_length_error、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00b7e8b8
// address: 0xb7e8b8
// body: available
// range: 0xb7e8b8-0xb7ebd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb7ebc8 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b7ea70) */
/* WARNING: Removing unreachable block (ram,0x00b7eb8c) */
/* WARNING: Removing unreachable block (ram,0x00b7eb64) */
/* WARNING: Removing unreachable block (ram,0x00b7eb78) */
/* WARNING: Removing unreachable block (ram,0x00b7eb80) */

void FUN_00b7e8b8(long *param_1,ulong param_2)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  allocator *paVar8;
  undefined8 *puVar9;
  int *piVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  void *pvVar15;
  void *pvVar16;
  
  if (param_2 == 0) {
    return;
  }
  puVar11 = (undefined8 *)param_1[1];
  if (param_2 <= (ulong)((param_1[2] - (long)puVar11 >> 3) * 0x6db6db6db6db6db7)) {
    uVar6 = param_2;
    do {
      if (puVar11 != (undefined8 *)0x0) {
        *(undefined4 *)puVar11 = 0;
        puVar11[1] = 0;
        puVar11[2] = 0;
        puVar11[4] = 0;
        puVar11[5] = 0;
        *(undefined4 *)(puVar11 + 6) = 0;
        *(undefined1 *)((long)puVar11 + 0x34) = 0;
        puVar11[3] = &DAT_0140e830;
      }
      uVar6 = uVar6 - 1;
      puVar11 = puVar11 + 7;
    } while (uVar6 != 0);
    param_1[1] = param_1[1] + param_2 * 0x38;
    return;
  }
  puVar9 = (undefined8 *)*param_1;
  lVar5 = (long)puVar11 - (long)puVar9 >> 3;
  uVar6 = lVar5 * 0x6db6db6db6db6db7;
  if (lVar5 * -0x6db6db6db6db6db7 + 0x492492492492492U < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar14 = uVar6;
  if (uVar6 < param_2) {
    uVar14 = param_2;
  }
  uVar14 = uVar14 + uVar6;
  if ((uVar14 < uVar6) || (0x492492492492492 < uVar14)) {
    uVar14 = 0xfffffffffffffff0;
  }
  else {
    if (uVar14 == 0) {
      uVar14 = 0;
      puVar7 = (undefined8 *)0x0;
      goto LAB_00b7e964;
    }
    uVar14 = uVar14 * 0x38;
  }
  puVar7 = operator_new(uVar14);
  puVar11 = (undefined8 *)param_1[1];
  puVar9 = (undefined8 *)*param_1;
LAB_00b7e964:
  if (puVar11 == puVar9) {
    puVar11 = puVar7;
  }
  else {
    puVar12 = puVar9;
    puVar13 = puVar7;
    do {
      if (puVar13 != (undefined8 *)0x0) {
        uVar2 = puVar12[1];
        *puVar13 = *puVar12;
        puVar13[1] = uVar2;
        puVar13[2] = puVar12[2];
        puVar13[3] = puVar12[3];
        uVar2 = puVar12[5];
        puVar12[3] = &DAT_0140e830;
        puVar13[4] = puVar12[4];
        puVar13[5] = uVar2;
        *(undefined4 *)(puVar13 + 6) = *(undefined4 *)(puVar12 + 6);
        *(undefined1 *)((long)puVar13 + 0x34) = *(undefined1 *)((long)puVar12 + 0x34);
      }
      puVar12 = puVar12 + 7;
      puVar13 = puVar13 + 7;
    } while (puVar12 != puVar11);
    puVar11 = puVar7 + ((((ulong)((long)puVar12 - (long)(puVar9 + 7)) >> 3) * 0xdb6db6db6db6db7 &
                        0x1fffffffffffffff) + 1) * 7;
  }
  puVar9 = puVar11;
  uVar6 = param_2;
  do {
    if (puVar9 != (undefined8 *)0x0) {
      *(undefined4 *)puVar9 = 0;
      puVar9[1] = 0;
      puVar9[2] = 0;
      puVar9[4] = 0;
      puVar9[5] = 0;
      *(undefined4 *)(puVar9 + 6) = 0;
      *(undefined1 *)((long)puVar9 + 0x34) = 0;
      puVar9[3] = &DAT_0140e830;
    }
    uVar6 = uVar6 - 1;
    puVar9 = puVar9 + 7;
  } while (uVar6 != 0);
  pvVar15 = (void *)*param_1;
  pvVar16 = (void *)param_1[1];
  if (pvVar15 != pvVar16) {
    do {
      paVar8 = (allocator *)(*(long *)((long)pvVar15 + 0x18) + -0x18);
      if (paVar8 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar10 = (int *)(*(long *)((long)pvVar15 + 0x18) + -8);
        do {
          iVar1 = *piVar10;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar4) {
            *piVar10 = iVar1 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy(paVar8);
        }
      }
      pvVar15 = (void *)((long)pvVar15 + 0x38);
    } while (pvVar16 != pvVar15);
    pvVar16 = (void *)*param_1;
  }
  if (pvVar16 != (void *)0x0) {
    operator_delete(pvVar16);
  }
  *param_1 = (long)puVar7;
  param_1[1] = (long)(puVar11 + param_2 * 7);
  param_1[2] = (long)puVar7 + uVar14;
  return;
}

