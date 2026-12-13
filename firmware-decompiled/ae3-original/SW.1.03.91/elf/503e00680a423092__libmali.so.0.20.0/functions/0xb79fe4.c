// 功能：功能未能确认；可见对 std::__throw_bad_alloc、std::string::string 的调用。
// rea decompile_all
// name: FUN_00b79fe4
// address: 0xb79fe4
// body: available
// range: 0xb79fe4-0xb7a3a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb7a3a4 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00b79fe4(long *param_1,long *param_2)

{
  string *psVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  string *psVar7;
  void *pvVar8;
  undefined8 *puVar9;
  string *psVar10;
  ulong uVar11;
  undefined8 *puVar12;
  void *pvVar13;
  undefined8 *puVar14;
  undefined1 auStack_8 [8];
  
  if (param_2 != param_1) {
    puVar6 = (undefined8 *)*param_2;
    puVar14 = (undefined8 *)param_2[1];
    puVar12 = (undefined8 *)*param_1;
    uVar11 = (long)puVar14 - (long)puVar6;
    uVar5 = ((long)uVar11 >> 3) * -0x71c71c71c71c71c7;
    if ((ulong)((param_1[2] - (long)puVar12 >> 3) * -0x71c71c71c71c71c7) < uVar5) {
      puVar12 = (undefined8 *)0x0;
      if (uVar5 != 0) {
        if (0x38e38e38e38e38e < uVar5) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar12 = operator_new(uVar11);
      }
      if (puVar6 != puVar14) {
        psVar7 = (string *)(puVar12 + 6);
        psVar10 = (string *)(puVar6 + 6);
        puVar9 = puVar12;
        do {
          if (puVar9 != (undefined8 *)0x0) {
            uVar2 = puVar6[1];
            *puVar9 = *puVar6;
            puVar9[1] = uVar2;
            puVar9[2] = puVar6[2];
            std::string::string((string *)(puVar9 + 3),(string *)(puVar6 + 3));
            uVar2 = *(undefined8 *)(psVar10 + -8);
            *(undefined8 *)(psVar7 + -0x10) = *(undefined8 *)(psVar10 + -0x10);
            *(undefined8 *)(psVar7 + -8) = uVar2;
            std::string::string(psVar7,psVar10);
            uVar2 = puVar6[8];
            puVar9[7] = puVar6[7];
            puVar9[8] = uVar2;
          }
          puVar6 = puVar6 + 9;
          puVar9 = puVar9 + 9;
          psVar7 = psVar7 + 0x48;
          psVar10 = psVar10 + 0x48;
        } while (puVar14 != puVar6);
      }
      pvVar8 = (void *)*param_1;
      pvVar13 = (void *)param_1[1];
      if (pvVar8 != pvVar13) {
        do {
          while (puVar6 = (undefined8 *)(*(long *)((long)pvVar8 + 0x30) + -0x18),
                puVar6 == &std::string::_Rep::_S_empty_rep_storage) {
            puVar6 = (undefined8 *)(*(long *)((long)pvVar8 + 0x18) + -0x18);
            if (puVar6 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7a330;
LAB_00b7a36c:
            pvVar8 = (void *)((long)pvVar8 + 0x48);
            FUN_00b72028(puVar6,auStack_8);
            if (pvVar13 == pvVar8) goto LAB_00b7a380;
          }
          FUN_00b72028(puVar6,auStack_8);
          puVar6 = (undefined8 *)(*(long *)((long)pvVar8 + 0x18) + -0x18);
          if (puVar6 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7a36c;
LAB_00b7a330:
          pvVar8 = (void *)((long)pvVar8 + 0x48);
        } while (pvVar13 != pvVar8);
LAB_00b7a380:
        pvVar13 = (void *)*param_1;
      }
      if (pvVar13 != (void *)0x0) {
        operator_delete(pvVar13);
      }
      *param_1 = (long)puVar12;
      param_1[2] = (long)puVar12 + uVar11;
      param_1[1] = (long)puVar12 + uVar11;
    }
    else {
      puVar9 = (undefined8 *)param_1[1];
      lVar3 = (long)puVar9 - (long)puVar12;
      uVar4 = (lVar3 >> 3) * -0x71c71c71c71c71c7;
      if (uVar5 <= uVar4) {
        if (0 < (long)uVar5) {
          psVar7 = (string *)(puVar6 + 6);
          psVar10 = (string *)(puVar12 + 6);
          do {
            uVar2 = *(undefined8 *)(psVar7 + -0x28);
            *(undefined8 *)(psVar10 + -0x30) = *(undefined8 *)(psVar7 + -0x30);
            *(undefined8 *)(psVar10 + -0x28) = uVar2;
            *(undefined8 *)(psVar10 + -0x20) = *(undefined8 *)(psVar7 + -0x20);
            std::string::assign(psVar10 + -0x18,psVar7 + -0x18);
            uVar2 = *(undefined8 *)(psVar7 + -8);
            *(undefined8 *)(psVar10 + -0x10) = *(undefined8 *)(psVar7 + -0x10);
            *(undefined8 *)(psVar10 + -8) = uVar2;
            std::string::assign(psVar10,psVar7);
            psVar1 = psVar10 + 0x48;
            uVar2 = *(undefined8 *)(psVar7 + 0x10);
            *(undefined8 *)(psVar10 + 8) = *(undefined8 *)(psVar7 + 8);
            *(undefined8 *)(psVar10 + 0x10) = uVar2;
            psVar7 = psVar7 + 0x48;
            psVar10 = psVar1;
          } while (psVar1 != (string *)((long)puVar12 + uVar11 + 0x30));
          puVar9 = (undefined8 *)param_1[1];
          puVar12 = (undefined8 *)((long)puVar12 + uVar11);
        }
joined_r0x00b7a0dc:
        if (puVar12 != puVar9) {
          do {
            if ((undefined8 *)(puVar12[6] + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
              puVar6 = (undefined8 *)(puVar12[3] + -0x18);
              if (puVar6 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7a134;
            }
            else {
              FUN_00b72028((undefined8 *)(puVar12[6] + -0x18),auStack_8);
              puVar6 = (undefined8 *)(puVar12[3] + -0x18);
              if (puVar6 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7a134;
            }
            puVar12 = puVar12 + 9;
            if (puVar12 == puVar9) break;
          } while( true );
        }
        puVar12 = (undefined8 *)*param_1;
        goto LAB_00b7a14c;
      }
      if (0 < (long)uVar4) {
        psVar7 = (string *)(puVar6 + 6);
        psVar10 = (string *)(puVar12 + 6);
        do {
          uVar2 = *(undefined8 *)(psVar7 + -0x28);
          *(undefined8 *)(psVar10 + -0x30) = *(undefined8 *)(psVar7 + -0x30);
          *(undefined8 *)(psVar10 + -0x28) = uVar2;
          *(undefined8 *)(psVar10 + -0x20) = *(undefined8 *)(psVar7 + -0x20);
          std::string::assign(psVar10 + -0x18,psVar7 + -0x18);
          uVar2 = *(undefined8 *)(psVar7 + -8);
          *(undefined8 *)(psVar10 + -0x10) = *(undefined8 *)(psVar7 + -0x10);
          *(undefined8 *)(psVar10 + -8) = uVar2;
          std::string::assign(psVar10,psVar7);
          psVar1 = psVar10 + 0x48;
          uVar2 = *(undefined8 *)(psVar7 + 0x10);
          *(undefined8 *)(psVar10 + 8) = *(undefined8 *)(psVar7 + 8);
          *(undefined8 *)(psVar10 + 0x10) = uVar2;
          psVar7 = psVar7 + 0x48;
          psVar10 = psVar1;
        } while (psVar1 != (string *)((long)puVar12 + lVar3 + 0x30));
        puVar9 = (undefined8 *)param_1[1];
        puVar12 = (undefined8 *)*param_1;
        puVar6 = (undefined8 *)*param_2;
        puVar14 = (undefined8 *)param_2[1];
        lVar3 = (long)puVar9 - (long)puVar12;
      }
      puVar6 = (undefined8 *)((long)puVar6 + lVar3);
      psVar7 = (string *)(puVar9 + 6);
      psVar10 = (string *)(puVar6 + 6);
      if (puVar6 != puVar14) {
        do {
          if (puVar9 != (undefined8 *)0x0) {
            uVar2 = puVar6[1];
            *puVar9 = *puVar6;
            puVar9[1] = uVar2;
            puVar9[2] = puVar6[2];
            std::string::string((string *)(puVar9 + 3),(string *)(puVar6 + 3));
            uVar2 = *(undefined8 *)(psVar10 + -8);
            *(undefined8 *)(psVar7 + -0x10) = *(undefined8 *)(psVar10 + -0x10);
            *(undefined8 *)(psVar7 + -8) = uVar2;
            std::string::string(psVar7,psVar10);
            uVar2 = puVar6[8];
            puVar9[7] = puVar6[7];
            puVar9[8] = uVar2;
          }
          puVar6 = puVar6 + 9;
          puVar9 = puVar9 + 9;
          psVar7 = psVar7 + 0x48;
          psVar10 = psVar10 + 0x48;
        } while (puVar6 != puVar14);
        puVar12 = (undefined8 *)*param_1;
      }
LAB_00b7a14c:
      param_1[1] = (long)puVar12 + uVar11;
    }
  }
  return param_1;
LAB_00b7a134:
  puVar12 = puVar12 + 9;
  FUN_00b72028(puVar6,auStack_8);
  goto joined_r0x00b7a0dc;
}

