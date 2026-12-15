// 功能：功能未能确认；可见对 std::__throw_bad_alloc、std::string::string 的调用。
// rea decompile_all
// name: FUN_00b7b4ac
// address: 0xb7b4ac
// body: available
// range: 0xb7b4ac-0xb7ba63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb7ba60 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00b7b4ac(long *param_1,long *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  char cVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  void *pvVar10;
  void *pvVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  
  if (param_2 == param_1) {
    return param_1;
  }
  puVar12 = (undefined8 *)*param_2;
  puVar15 = (undefined8 *)param_2[1];
  puVar14 = (undefined8 *)*param_1;
  uVar13 = (long)puVar15 - (long)puVar12;
  lVar5 = (long)uVar13 >> 3;
  uVar6 = lVar5 * -0x70a3d70a3d70a3d7;
  if ((ulong)((param_1[2] - (long)puVar14 >> 3) * -0x70a3d70a3d70a3d7) < uVar6) {
    puVar14 = (undefined8 *)0x0;
    if (uVar6 != 0) {
      if (0x147ae147ae147ae < uVar6) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar14 = operator_new(uVar13);
    }
    if (puVar12 != puVar15) {
      puVar8 = puVar12 + 0x19;
      puVar9 = puVar14;
      puVar17 = puVar8;
      puVar16 = puVar14;
      while( true ) {
        if (puVar9 != (undefined8 *)0x0) {
          uVar2 = puVar12[1];
          *puVar9 = *puVar12;
          puVar9[1] = uVar2;
          puVar9[2] = puVar12[2];
          std::string::string((string *)(puVar9 + 3),(string *)(puVar12 + 3));
          uVar2 = puVar8[-0x14];
          puVar16[4] = puVar8[-0x15];
          puVar16[5] = uVar2;
          *(undefined4 *)(puVar9 + 6) = *(undefined4 *)(puVar12 + 6);
          puVar9[7] = puVar12[7];
          puVar9[8] = puVar12[8];
          *(undefined4 *)(puVar9 + 9) = *(undefined4 *)(puVar12 + 9);
          *(undefined1 *)((long)puVar9 + 0x4c) = *(undefined1 *)((long)puVar12 + 0x4c);
          std::string::string((string *)(puVar9 + 10),(string *)(puVar12 + 10));
          uVar2 = puVar8[-0xd];
          puVar16[0xb] = puVar8[-0xe];
          puVar16[0xc] = uVar2;
          *(undefined1 *)(puVar9 + 0xd) = *(undefined1 *)(puVar12 + 0xd);
          cVar3 = *(char *)(puVar12 + 0xf);
          *(char *)(puVar9 + 0xf) = cVar3;
          if (cVar3 != '\0') {
            puVar9[0xe] = puVar12[0xe];
          }
          std::string::string((string *)(puVar9 + 0x10),(string *)(puVar12 + 0x10));
          uVar2 = puVar8[-7];
          puVar16[0x11] = puVar8[-8];
          puVar16[0x12] = uVar2;
          std::string::string((string *)(puVar9 + 0x13),(string *)(puVar12 + 0x13));
          uVar2 = puVar8[-4];
          puVar16[0x14] = puVar8[-5];
          puVar16[0x15] = uVar2;
          std::string::string((string *)(puVar9 + 0x16),(string *)(puVar12 + 0x16));
          uVar2 = puVar8[-1];
          puVar16[0x17] = puVar8[-2];
          puVar16[0x18] = uVar2;
        }
        puVar9 = puVar9 + 0x19;
        puVar8 = puVar8 + 0x19;
        if (puVar15 == puVar17) break;
        puVar12 = puVar17;
        puVar17 = puVar17 + 0x19;
        puVar16 = puVar16 + 0x19;
      }
    }
    pvVar11 = (void *)param_1[1];
    pvVar10 = (void *)*param_1;
    if ((void *)*param_1 != pvVar11) {
      do {
        pvVar1 = (void *)((long)pvVar10 + 200);
        FUN_00b72654(pvVar10);
        pvVar10 = pvVar1;
      } while (pvVar11 != pvVar1);
      pvVar11 = (void *)*param_1;
    }
    if (pvVar11 != (void *)0x0) {
      operator_delete(pvVar11);
    }
    *param_1 = (long)puVar14;
    param_1[2] = (long)puVar14 + uVar13;
    param_1[1] = (long)puVar14 + uVar13;
    return param_1;
  }
  puVar8 = (undefined8 *)param_1[1];
  lVar7 = (long)puVar8 - (long)puVar14;
  uVar4 = (lVar7 >> 3) * -0x70a3d70a3d70a3d7;
  if (uVar4 < uVar6) {
    if (0 < (long)uVar4) {
      puVar15 = puVar14 + 0x19;
      do {
        uVar2 = puVar12[1];
        puVar15[-0x19] = *puVar12;
        puVar15[-0x18] = uVar2;
        puVar15[-0x17] = puVar12[2];
        std::string::assign((string *)(puVar15 + -0x16),(string *)(puVar12 + 3));
        uVar2 = puVar12[5];
        puVar15[-0x15] = puVar12[4];
        puVar15[-0x14] = uVar2;
        *(undefined4 *)(puVar15 + -0x13) = *(undefined4 *)(puVar12 + 6);
        puVar15[-0x12] = puVar12[7];
        puVar15[-0x11] = puVar12[8];
        *(undefined4 *)(puVar15 + -0x10) = *(undefined4 *)(puVar12 + 9);
        *(undefined1 *)((long)puVar15 + -0x7c) = *(undefined1 *)((long)puVar12 + 0x4c);
        std::string::assign((string *)(puVar15 + -0xf),(string *)(puVar12 + 10));
        uVar2 = puVar12[0xc];
        puVar15[-0xe] = puVar12[0xb];
        puVar15[-0xd] = uVar2;
        *(undefined1 *)(puVar15 + -0xc) = *(undefined1 *)(puVar12 + 0xd);
        if (*(char *)(puVar12 + 0xf) == '\0') {
          if (*(char *)(puVar15 + -10) != '\0') {
            *(undefined1 *)(puVar15 + -10) = 0;
          }
        }
        else if (*(char *)(puVar15 + -10) == '\0') {
          puVar15[-0xb] = puVar12[0xe];
          *(undefined1 *)(puVar15 + -10) = 1;
        }
        else {
          puVar15[-0xb] = puVar12[0xe];
        }
        std::string::assign((string *)(puVar15 + -9),(string *)(puVar12 + 0x10));
        uVar2 = puVar12[0x12];
        puVar15[-8] = puVar12[0x11];
        puVar15[-7] = uVar2;
        std::string::assign((string *)(puVar15 + -6),(string *)(puVar12 + 0x13));
        uVar2 = puVar12[0x15];
        puVar15[-5] = puVar12[0x14];
        puVar15[-4] = uVar2;
        std::string::assign((string *)(puVar15 + -3),(string *)(puVar12 + 0x16));
        uVar2 = puVar12[0x18];
        puVar15[-2] = puVar12[0x17];
        puVar15[-1] = uVar2;
        puVar15 = puVar15 + 0x19;
        puVar12 = puVar12 + 0x19;
      } while (puVar15 != puVar14 + (lVar7 >> 3) + 0x19);
      puVar8 = (undefined8 *)param_1[1];
      puVar14 = (undefined8 *)*param_1;
      puVar12 = (undefined8 *)*param_2;
      puVar15 = (undefined8 *)param_2[1];
      lVar7 = (long)puVar8 - (long)puVar14;
    }
    puVar12 = (undefined8 *)((long)puVar12 + lVar7);
    if (puVar12 == puVar15) goto LAB_00b7b658;
    puVar14 = puVar12 + 0x19;
    puVar9 = puVar8 + 0x19;
    puVar16 = puVar14;
    puVar17 = puVar9;
    while( true ) {
      if (puVar8 != (undefined8 *)0x0) {
        uVar2 = puVar12[1];
        *puVar8 = *puVar12;
        puVar8[1] = uVar2;
        puVar8[2] = puVar12[2];
        std::string::string((string *)(puVar8 + 3),(string *)(puVar12 + 3));
        uVar2 = puVar14[-0x14];
        puVar9[-0x15] = puVar14[-0x15];
        puVar9[-0x14] = uVar2;
        *(undefined4 *)(puVar8 + 6) = *(undefined4 *)(puVar12 + 6);
        puVar8[7] = puVar12[7];
        puVar8[8] = puVar12[8];
        *(undefined4 *)(puVar8 + 9) = *(undefined4 *)(puVar12 + 9);
        *(undefined1 *)((long)puVar8 + 0x4c) = *(undefined1 *)((long)puVar12 + 0x4c);
        std::string::string((string *)(puVar8 + 10),(string *)(puVar12 + 10));
        uVar2 = puVar14[-0xd];
        puVar9[-0xe] = puVar14[-0xe];
        puVar9[-0xd] = uVar2;
        *(undefined1 *)(puVar8 + 0xd) = *(undefined1 *)(puVar12 + 0xd);
        cVar3 = *(char *)(puVar12 + 0xf);
        *(char *)(puVar8 + 0xf) = cVar3;
        if (cVar3 != '\0') {
          puVar8[0xe] = puVar12[0xe];
        }
        std::string::string((string *)(puVar8 + 0x10),(string *)(puVar12 + 0x10));
        uVar2 = puVar14[-7];
        puVar9[-8] = puVar14[-8];
        puVar9[-7] = uVar2;
        std::string::string((string *)(puVar8 + 0x13),(string *)(puVar12 + 0x13));
        uVar2 = puVar14[-4];
        puVar9[-5] = puVar14[-5];
        puVar9[-4] = uVar2;
        std::string::string((string *)(puVar8 + 0x16),(string *)(puVar12 + 0x16));
        uVar2 = puVar14[-1];
        puVar9[-2] = puVar14[-2];
        puVar9[-1] = uVar2;
      }
      puVar14 = puVar14 + 0x19;
      puVar9 = puVar9 + 0x19;
      if (puVar16 == puVar15) break;
      puVar8 = puVar17;
      puVar12 = puVar16;
      puVar16 = puVar16 + 0x19;
      puVar17 = puVar17 + 0x19;
    }
  }
  else {
    if (0 < (long)uVar6) {
      puVar15 = puVar12 + 0x19;
      puVar8 = puVar14;
      do {
        uVar2 = puVar15[-0x18];
        *puVar8 = puVar15[-0x19];
        puVar8[1] = uVar2;
        puVar8[2] = puVar15[-0x17];
        std::string::assign((string *)(puVar8 + 3),(string *)(puVar15 + -0x16));
        uVar2 = puVar15[-0x14];
        puVar8[4] = puVar15[-0x15];
        puVar8[5] = uVar2;
        *(undefined4 *)(puVar8 + 6) = *(undefined4 *)(puVar15 + -0x13);
        puVar8[7] = puVar15[-0x12];
        puVar8[8] = puVar15[-0x11];
        *(undefined4 *)(puVar8 + 9) = *(undefined4 *)(puVar15 + -0x10);
        *(undefined1 *)((long)puVar8 + 0x4c) = *(undefined1 *)((long)puVar15 + -0x7c);
        std::string::assign((string *)(puVar8 + 10),(string *)(puVar15 + -0xf));
        uVar2 = puVar15[-0xd];
        puVar8[0xb] = puVar15[-0xe];
        puVar8[0xc] = uVar2;
        *(undefined1 *)(puVar8 + 0xd) = *(undefined1 *)(puVar15 + -0xc);
        if (*(char *)(puVar15 + -10) == '\0') {
          if (*(char *)(puVar8 + 0xf) != '\0') {
            *(undefined1 *)(puVar8 + 0xf) = 0;
          }
        }
        else if (*(char *)(puVar8 + 0xf) == '\0') {
          puVar8[0xe] = puVar15[-0xb];
          *(undefined1 *)(puVar8 + 0xf) = 1;
        }
        else {
          puVar8[0xe] = puVar15[-0xb];
        }
        std::string::assign((string *)(puVar8 + 0x10),(string *)(puVar15 + -9));
        uVar2 = puVar15[-7];
        puVar8[0x11] = puVar15[-8];
        puVar8[0x12] = uVar2;
        std::string::assign((string *)(puVar8 + 0x13),(string *)(puVar15 + -6));
        uVar2 = puVar15[-4];
        puVar8[0x14] = puVar15[-5];
        puVar8[0x15] = uVar2;
        std::string::assign((string *)(puVar8 + 0x16),(string *)(puVar15 + -3));
        puVar9 = puVar15 + -2;
        uVar2 = puVar15[-1];
        puVar15 = puVar15 + 0x19;
        puVar8[0x17] = *puVar9;
        puVar8[0x18] = uVar2;
        puVar8 = puVar8 + 0x19;
      } while (puVar15 != puVar12 + lVar5 + 0x19);
      puVar8 = (undefined8 *)param_1[1];
      puVar14 = puVar14 + lVar5;
    }
    for (; puVar8 != puVar14; puVar14 = puVar14 + 0x19) {
      FUN_00b72654(puVar14);
    }
  }
  puVar14 = (undefined8 *)*param_1;
LAB_00b7b658:
  param_1[1] = (long)puVar14 + uVar13;
  return param_1;
}

