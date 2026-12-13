// 功能：功能未能确认；可见对 std::__throw_length_error、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00b7d3c4
// address: 0xb7d3c4
// body: available
// range: 0xb7d3c4-0xb7d74f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb7d74c to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b7d5a0) */
/* WARNING: Removing unreachable block (ram,0x00b7d6e4) */
/* WARNING: Removing unreachable block (ram,0x00b7d6a8) */
/* WARNING: Removing unreachable block (ram,0x00b7d6bc) */
/* WARNING: Removing unreachable block (ram,0x00b7d6c4) */
/* WARNING: Removing unreachable block (ram,0x00b7d6f8) */
/* WARNING: Removing unreachable block (ram,0x00b7d70c) */
/* WARNING: Removing unreachable block (ram,0x00b7d6d8) */

void FUN_00b7d3c4(long *param_1,ulong param_2)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  allocator *paVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  void *pvVar16;
  void *pvVar17;
  undefined1 auStack_8 [8];
  
  if (param_2 == 0) {
    return;
  }
  puVar11 = (undefined4 *)param_1[1];
  if (param_2 <= (ulong)((param_1[2] - (long)puVar11 >> 3) * -0x71c71c71c71c71c7)) {
    uVar6 = param_2;
    do {
      if (puVar11 != (undefined4 *)0x0) {
        *puVar11 = 0;
        *(undefined8 *)(puVar11 + 2) = 0;
        *(undefined8 *)(puVar11 + 4) = 0;
        *(undefined8 *)(puVar11 + 8) = 0;
        *(undefined8 *)(puVar11 + 10) = 0;
        *(undefined8 *)(puVar11 + 0xe) = 0;
        *(undefined8 *)(puVar11 + 0x10) = 0;
        *(undefined1 **)(puVar11 + 6) = &DAT_0140e830;
        *(undefined1 **)(puVar11 + 0xc) = &DAT_0140e830;
      }
      uVar6 = uVar6 - 1;
      puVar11 = puVar11 + 0x12;
    } while (uVar6 != 0);
    param_1[1] = param_1[1] + param_2 * 0x48;
    return;
  }
  puVar15 = (undefined4 *)*param_1;
  lVar5 = (long)puVar11 - (long)puVar15 >> 3;
  uVar6 = lVar5 * -0x71c71c71c71c71c7;
  if (lVar5 * 0x71c71c71c71c71c7 + 0x38e38e38e38e38eU < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar13 = uVar6;
  if (uVar6 < param_2) {
    uVar13 = param_2;
  }
  uVar13 = uVar13 + uVar6;
  if ((uVar13 < uVar6) || (0x38e38e38e38e38e < uVar13)) {
    uVar6 = 0xfffffffffffffff0;
  }
  else {
    uVar6 = 0;
    puVar7 = (undefined8 *)0x0;
    if (uVar13 == 0) goto LAB_00b7d470;
    uVar6 = uVar13 * 0x48;
  }
  puVar7 = operator_new(uVar6);
  puVar15 = (undefined4 *)*param_1;
  puVar11 = (undefined4 *)param_1[1];
LAB_00b7d470:
  if (puVar15 == puVar11) {
    puVar12 = puVar7;
  }
  else {
    puVar12 = (undefined8 *)(puVar15 + 0xe);
    puVar8 = puVar7 + 7;
    uVar13 = ((ulong)((long)puVar11 - (long)(puVar15 + 0x12)) >> 3) * 0xe38e38e38e38e39 &
             0x1fffffffffffffff;
    puVar14 = puVar7;
    do {
      if (puVar14 != (undefined8 *)0x0) {
        uVar2 = puVar12[-6];
        *puVar14 = puVar12[-7];
        puVar14[1] = uVar2;
        puVar14[2] = puVar12[-5];
        puVar14[3] = puVar12[-4];
        puVar12[-4] = &DAT_0140e830;
        uVar2 = puVar12[-2];
        puVar8[-3] = puVar12[-3];
        puVar8[-2] = uVar2;
        puVar14[6] = puVar12[-1];
        puVar12[-1] = &DAT_0140e830;
        uVar2 = puVar12[1];
        *puVar8 = *puVar12;
        puVar8[1] = uVar2;
      }
      puVar12 = puVar12 + 9;
      puVar14 = puVar14 + 9;
      puVar8 = puVar8 + 9;
    } while (puVar12 != (undefined8 *)(puVar15 + uVar13 * 0x12 + 0x20));
    puVar12 = puVar7 + uVar13 * 9 + 9;
  }
  uVar13 = param_2;
  puVar8 = puVar12;
  do {
    if (puVar8 != (undefined8 *)0x0) {
      *(undefined4 *)puVar8 = 0;
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar8[4] = 0;
      puVar8[5] = 0;
      puVar8[7] = 0;
      puVar8[8] = 0;
      puVar8[3] = &DAT_0140e830;
      puVar8[6] = &DAT_0140e830;
    }
    uVar13 = uVar13 - 1;
    puVar8 = puVar8 + 9;
  } while (uVar13 != 0);
  pvVar16 = (void *)*param_1;
  pvVar17 = (void *)param_1[1];
  if (pvVar16 != pvVar17) {
    do {
      paVar9 = (allocator *)(*(long *)((long)pvVar16 + 0x30) + -0x18);
      if (paVar9 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar10 = (int *)(*(long *)((long)pvVar16 + 0x30) + -8);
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
          std::string::_Rep::_M_destroy(paVar9);
        }
      }
      puVar8 = (undefined8 *)(*(long *)((long)pvVar16 + 0x18) + -0x18);
      if (puVar8 != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00b72028(puVar8,auStack_8);
      }
      pvVar16 = (void *)((long)pvVar16 + 0x48);
    } while (pvVar17 != pvVar16);
    pvVar17 = (void *)*param_1;
  }
  if (pvVar17 != (void *)0x0) {
    operator_delete(pvVar17);
  }
  *param_1 = (long)puVar7;
  param_1[1] = (long)(puVar12 + param_2 * 9);
  param_1[2] = (long)puVar7 + uVar6;
  return;
}

