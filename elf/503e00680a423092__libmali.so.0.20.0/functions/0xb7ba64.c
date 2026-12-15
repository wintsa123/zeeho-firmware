// 功能：功能未能确认；可见对 std::__throw_bad_alloc、std::string::string 的调用。
// rea decompile_all
// name: FUN_00b7ba64
// address: 0xb7ba64
// body: available
// range: 0xb7ba64-0xb7bd57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb7bd54 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00b7ba64(long *param_1,long *param_2)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  void *pvVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  void *pvVar11;
  ulong uVar12;
  undefined1 auStack_8 [8];
  
  if (param_2 != param_1) {
    puVar6 = (undefined8 *)*param_2;
    puVar10 = (undefined8 *)param_2[1];
    puVar8 = (undefined8 *)*param_1;
    uVar12 = (long)puVar10 - (long)puVar6;
    uVar5 = ((long)uVar12 >> 3) * 0x6db6db6db6db6db7;
    if ((ulong)((param_1[2] - (long)puVar8 >> 3) * 0x6db6db6db6db6db7) < uVar5) {
      puVar8 = (undefined8 *)0x0;
      puVar9 = puVar8;
      if (uVar5 != 0) {
        if (0x492492492492492 < uVar5) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar8 = operator_new(uVar12);
        puVar9 = puVar8;
      }
      for (; puVar6 != puVar10; puVar6 = puVar6 + 7) {
        if (puVar8 != (undefined8 *)0x0) {
          uVar2 = puVar6[1];
          *puVar8 = *puVar6;
          puVar8[1] = uVar2;
          puVar8[2] = puVar6[2];
          std::string::string((string *)(puVar8 + 3),(string *)(puVar6 + 3));
          uVar2 = puVar6[5];
          puVar8[4] = puVar6[4];
          puVar8[5] = uVar2;
          *(undefined4 *)(puVar8 + 6) = *(undefined4 *)(puVar6 + 6);
          *(undefined1 *)((long)puVar8 + 0x34) = *(undefined1 *)((long)puVar6 + 0x34);
        }
        puVar8 = puVar8 + 7;
      }
      pvVar7 = (void *)*param_1;
      pvVar11 = (void *)param_1[1];
      if (pvVar7 != pvVar11) {
        do {
          while (puVar8 = (undefined8 *)(*(long *)((long)pvVar7 + 0x18) + -0x18),
                puVar8 != &std::string::_Rep::_S_empty_rep_storage) {
            pvVar7 = (void *)((long)pvVar7 + 0x38);
            FUN_00b72028(puVar8,auStack_8);
            if (pvVar11 == pvVar7) goto LAB_00b7bd28;
          }
          pvVar7 = (void *)((long)pvVar7 + 0x38);
        } while (pvVar11 != pvVar7);
LAB_00b7bd28:
        pvVar11 = (void *)*param_1;
      }
      if (pvVar11 != (void *)0x0) {
        operator_delete(pvVar11);
      }
      *param_1 = (long)puVar9;
      param_1[2] = (long)puVar9 + uVar12;
      param_1[1] = (long)puVar9 + uVar12;
    }
    else {
      puVar9 = (undefined8 *)param_1[1];
      lVar3 = (long)puVar9 - (long)puVar8;
      uVar4 = (lVar3 >> 3) * 0x6db6db6db6db6db7;
      if (uVar4 < uVar5) {
        if (0 < (long)uVar4) {
          do {
            uVar2 = puVar6[1];
            *puVar8 = *puVar6;
            puVar8[1] = uVar2;
            puVar8[2] = puVar6[2];
            std::string::assign((string *)(puVar8 + 3),(string *)(puVar6 + 3));
            uVar2 = puVar6[5];
            puVar8[4] = puVar6[4];
            puVar8[5] = uVar2;
            puVar10 = puVar8 + 7;
            *(undefined4 *)(puVar8 + 6) = *(undefined4 *)(puVar6 + 6);
            *(undefined1 *)((long)puVar8 + 0x34) = *(undefined1 *)((long)puVar6 + 0x34);
            puVar6 = puVar6 + 7;
            puVar8 = puVar10;
          } while (puVar10 != puVar9);
          puVar9 = (undefined8 *)param_1[1];
          puVar8 = (undefined8 *)*param_1;
          puVar6 = (undefined8 *)*param_2;
          puVar10 = (undefined8 *)param_2[1];
          lVar3 = (long)puVar9 - (long)puVar8;
        }
        puVar6 = (undefined8 *)((long)puVar6 + lVar3);
        if (puVar6 != puVar10) {
          do {
            if (puVar9 != (undefined8 *)0x0) {
              uVar2 = puVar6[1];
              *puVar9 = *puVar6;
              puVar9[1] = uVar2;
              puVar9[2] = puVar6[2];
              std::string::string((string *)(puVar9 + 3),(string *)(puVar6 + 3));
              uVar2 = puVar6[5];
              puVar9[4] = puVar6[4];
              puVar9[5] = uVar2;
              *(undefined4 *)(puVar9 + 6) = *(undefined4 *)(puVar6 + 6);
              *(undefined1 *)((long)puVar9 + 0x34) = *(undefined1 *)((long)puVar6 + 0x34);
            }
            puVar6 = puVar6 + 7;
            puVar9 = puVar9 + 7;
          } while (puVar6 != puVar10);
          puVar8 = (undefined8 *)*param_1;
        }
      }
      else {
        if (0 < (long)uVar5) {
          puVar10 = puVar8;
          do {
            uVar2 = puVar6[1];
            *puVar10 = *puVar6;
            puVar10[1] = uVar2;
            puVar10[2] = puVar6[2];
            std::string::assign((string *)(puVar10 + 3),(string *)(puVar6 + 3));
            uVar2 = puVar6[5];
            puVar10[4] = puVar6[4];
            puVar10[5] = uVar2;
            puVar9 = puVar10 + 7;
            *(undefined4 *)(puVar10 + 6) = *(undefined4 *)(puVar6 + 6);
            *(undefined1 *)((long)puVar10 + 0x34) = *(undefined1 *)((long)puVar6 + 0x34);
            puVar6 = puVar6 + 7;
            puVar10 = puVar9;
          } while (puVar9 != (undefined8 *)((long)puVar8 + uVar12));
          puVar9 = (undefined8 *)param_1[1];
          puVar8 = (undefined8 *)((long)puVar8 + uVar12);
        }
        for (; puVar8 != puVar9; puVar8 = puVar8 + 7) {
          while (plVar1 = puVar8 + 3,
                (undefined8 *)(*plVar1 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
            puVar8 = puVar8 + 7;
            FUN_00b72028((undefined8 *)(*plVar1 + -0x18),auStack_8);
            if (puVar9 == puVar8) goto LAB_00b7bb78;
          }
        }
LAB_00b7bb78:
        puVar8 = (undefined8 *)*param_1;
      }
      param_1[1] = (long)puVar8 + uVar12;
    }
  }
  return param_1;
}

