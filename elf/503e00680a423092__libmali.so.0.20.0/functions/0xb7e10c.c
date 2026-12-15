// 功能：功能未能确认；可见对 std::__throw_length_error、std::string::string 的调用。
// rea decompile_all
// name: FUN_00b7e10c
// address: 0xb7e10c
// body: available
// range: 0xb7e10c-0xb7e5a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb7e5a4 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b7e10c(long *param_1,ulong param_2)

{
  undefined8 uVar1;
  char cVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  void *pvVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  void *pvVar13;
  undefined8 *puVar14;
  undefined1 auStack_8 [8];
  
  if (param_2 == 0) {
    return;
  }
  puVar5 = (undefined8 *)param_1[1];
  if (param_2 <= (ulong)((param_1[2] - (long)puVar5 >> 3) * -0x70a3d70a3d70a3d7)) {
    uVar6 = param_2;
    do {
      if (puVar5 != (undefined8 *)0x0) {
        puVar5[4] = 0;
        puVar5[5] = 0;
        puVar5[10] = 0;
        puVar5[0xb] = 0;
        puVar5[0xc] = 0;
        puVar5[0xd] = 0;
        puVar5[0x10] = 0;
        puVar5[0x11] = 0;
        puVar5[0x12] = 0;
        puVar5[0x13] = 0;
        puVar5[0x14] = 0;
        puVar5[0x15] = 0;
        puVar5[0x16] = 0;
        puVar5[0x17] = 0;
        puVar5[2] = 0;
        puVar5[3] = 0;
        puVar5[0xe] = 0;
        puVar5[0xf] = 0;
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[6] = 0;
        puVar5[7] = 0;
        puVar5[8] = 0;
        puVar5[9] = 0;
        puVar5[0x18] = 0;
        puVar5[4] = 0;
        puVar5[5] = 0;
        puVar5[0xb] = 0;
        puVar5[0xc] = 0;
        puVar5[3] = &DAT_0140e830;
        puVar5[10] = &DAT_0140e830;
        *(undefined1 *)(puVar5 + 0xd) = 1;
        *(undefined1 *)(puVar5 + 0xf) = 0;
        puVar5[0x10] = &DAT_0140e830;
        puVar5[0x11] = 0;
        puVar5[0x12] = 0;
        puVar5[0x13] = &DAT_0140e830;
        puVar5[0x14] = 0;
        puVar5[0x15] = 0;
        puVar5[0x16] = &DAT_0140e830;
        puVar5[0x17] = 0;
      }
      uVar6 = uVar6 - 1;
      puVar5 = puVar5 + 0x19;
    } while (uVar6 != 0);
    param_1[1] = param_1[1] + param_2 * 200;
    return;
  }
  puVar9 = (undefined8 *)*param_1;
  lVar4 = (long)puVar5 - (long)puVar9 >> 3;
  uVar6 = lVar4 * -0x70a3d70a3d70a3d7;
  if (lVar4 * 0x70a3d70a3d70a3d7 + 0x147ae147ae147aeU < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar10 = uVar6;
  if (uVar6 < param_2) {
    uVar10 = param_2;
  }
  uVar10 = uVar10 + uVar6;
  if ((uVar10 < uVar6) || (0x147ae147ae147ae < uVar10)) {
    uVar10 = 0xfffffffffffffff0;
  }
  else {
    if (uVar10 == 0) {
      uVar10 = 0;
      puVar11 = (undefined8 *)0x0;
      goto LAB_00b7e294;
    }
    uVar10 = uVar10 * 200;
  }
  puVar11 = operator_new(uVar10);
  puVar5 = (undefined8 *)param_1[1];
  puVar9 = (undefined8 *)*param_1;
LAB_00b7e294:
  puVar8 = puVar11;
  if (puVar9 != puVar5) {
    puVar12 = puVar9 + 0x19;
    puVar14 = puVar12;
    puVar3 = puVar11;
    while( true ) {
      if (puVar8 != (undefined8 *)0x0) {
        uVar1 = puVar9[1];
        *puVar8 = *puVar9;
        puVar8[1] = uVar1;
        puVar8[2] = puVar9[2];
        std::string::string((string *)(puVar8 + 3),(string *)(puVar9 + 3));
        uVar1 = puVar12[-0x14];
        puVar3[4] = puVar12[-0x15];
        puVar3[5] = uVar1;
        *(undefined4 *)(puVar8 + 6) = *(undefined4 *)(puVar9 + 6);
        puVar8[7] = puVar9[7];
        puVar8[8] = puVar9[8];
        *(undefined4 *)(puVar8 + 9) = *(undefined4 *)(puVar9 + 9);
        *(undefined1 *)((long)puVar8 + 0x4c) = *(undefined1 *)((long)puVar9 + 0x4c);
        std::string::string((string *)(puVar8 + 10),(string *)(puVar9 + 10));
        uVar1 = puVar12[-0xd];
        puVar3[0xb] = puVar12[-0xe];
        puVar3[0xc] = uVar1;
        *(undefined1 *)(puVar8 + 0xd) = *(undefined1 *)(puVar9 + 0xd);
        cVar2 = *(char *)(puVar9 + 0xf);
        *(char *)(puVar8 + 0xf) = cVar2;
        if (cVar2 != '\0') {
          puVar8[0xe] = puVar9[0xe];
        }
        std::string::string((string *)(puVar8 + 0x10),(string *)(puVar9 + 0x10));
        uVar1 = puVar12[-7];
        puVar3[0x11] = puVar12[-8];
        puVar3[0x12] = uVar1;
        std::string::string((string *)(puVar8 + 0x13),(string *)(puVar9 + 0x13));
        uVar1 = puVar12[-4];
        puVar3[0x14] = puVar12[-5];
        puVar3[0x15] = uVar1;
        std::string::string((string *)(puVar8 + 0x16),(string *)(puVar9 + 0x16));
        uVar1 = puVar12[-1];
        puVar3[0x17] = puVar12[-2];
        puVar3[0x18] = uVar1;
      }
      puVar8 = puVar8 + 0x19;
      puVar12 = puVar12 + 0x19;
      if (puVar14 == puVar5) break;
      puVar9 = puVar14;
      puVar14 = puVar14 + 0x19;
      puVar3 = puVar3 + 0x19;
    }
  }
  uVar6 = param_2;
  puVar5 = puVar8;
  do {
    if (puVar5 != (undefined8 *)0x0) {
      puVar5[4] = 0;
      puVar5[5] = 0;
      puVar5[10] = 0;
      puVar5[0xb] = 0;
      puVar5[0xc] = 0;
      puVar5[0xd] = 0;
      puVar5[0x10] = 0;
      puVar5[0x11] = 0;
      puVar5[0x12] = 0;
      puVar5[0x13] = 0;
      puVar5[0x14] = 0;
      puVar5[0x15] = 0;
      puVar5[0x16] = 0;
      puVar5[0x17] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5[0xe] = 0;
      puVar5[0xf] = 0;
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[6] = 0;
      puVar5[7] = 0;
      puVar5[8] = 0;
      puVar5[9] = 0;
      puVar5[0x18] = 0;
      puVar5[4] = 0;
      puVar5[5] = 0;
      puVar5[0xb] = 0;
      puVar5[0xc] = 0;
      puVar5[3] = &DAT_0140e830;
      puVar5[10] = &DAT_0140e830;
      *(undefined1 *)(puVar5 + 0xd) = 1;
      *(undefined1 *)(puVar5 + 0xf) = 0;
      puVar5[0x10] = &DAT_0140e830;
      puVar5[0x11] = 0;
      puVar5[0x12] = 0;
      puVar5[0x13] = &DAT_0140e830;
      puVar5[0x14] = 0;
      puVar5[0x15] = 0;
      puVar5[0x16] = &DAT_0140e830;
      puVar5[0x17] = 0;
    }
    uVar6 = uVar6 - 1;
    puVar5 = puVar5 + 0x19;
  } while (uVar6 != 0);
  pvVar7 = (void *)*param_1;
  pvVar13 = (void *)param_1[1];
  if (pvVar7 != pvVar13) {
    do {
      while (puVar5 = (undefined8 *)(*(long *)((long)pvVar7 + 0xb0) + -0x18),
            puVar5 != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00b72028(puVar5,auStack_8);
        puVar5 = (undefined8 *)(*(long *)((long)pvVar7 + 0x98) + -0x18);
        if (puVar5 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7e4ec;
LAB_00b7e474:
        puVar5 = (undefined8 *)(*(long *)((long)pvVar7 + 0x80) + -0x18);
        if (puVar5 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7e488;
LAB_00b7e508:
        FUN_00b72028(puVar5,auStack_8);
        puVar5 = (undefined8 *)(*(long *)((long)pvVar7 + 0x50) + -0x18);
        if (puVar5 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7e524;
LAB_00b7e49c:
        puVar5 = (undefined8 *)(*(long *)((long)pvVar7 + 0x18) + -0x18);
        if (puVar5 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7e4b0;
LAB_00b7e540:
        pvVar7 = (void *)((long)pvVar7 + 200);
        FUN_00b72028(puVar5,auStack_8);
        if (pvVar13 == pvVar7) goto LAB_00b7e554;
      }
      puVar5 = (undefined8 *)(*(long *)((long)pvVar7 + 0x98) + -0x18);
      if (puVar5 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7e474;
LAB_00b7e4ec:
      FUN_00b72028(puVar5,auStack_8);
      puVar5 = (undefined8 *)(*(long *)((long)pvVar7 + 0x80) + -0x18);
      if (puVar5 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7e508;
LAB_00b7e488:
      puVar5 = (undefined8 *)(*(long *)((long)pvVar7 + 0x50) + -0x18);
      if (puVar5 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7e49c;
LAB_00b7e524:
      FUN_00b72028(puVar5,auStack_8);
      puVar5 = (undefined8 *)(*(long *)((long)pvVar7 + 0x18) + -0x18);
      if (puVar5 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7e540;
LAB_00b7e4b0:
      pvVar7 = (void *)((long)pvVar7 + 200);
    } while (pvVar13 != pvVar7);
LAB_00b7e554:
    pvVar13 = (void *)*param_1;
  }
  if (pvVar13 != (void *)0x0) {
    operator_delete(pvVar13);
  }
  *param_1 = (long)puVar11;
  param_1[1] = (long)(puVar8 + param_2 * 0x19);
  param_1[2] = (long)puVar11 + uVar10;
  return;
}

