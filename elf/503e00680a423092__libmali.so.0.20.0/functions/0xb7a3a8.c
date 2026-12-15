// 功能：功能未能确认；可见对 std::__throw_bad_alloc、std::string::string 的调用。
// rea decompile_all
// name: FUN_00b7a3a8
// address: 0xb7a3a8
// body: available
// range: 0xb7a3a8-0xb7a713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb7a710 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00b7a3a8(long *param_1,long *param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  string *psVar6;
  long *plVar7;
  string *psVar8;
  string *psVar9;
  ulong uVar10;
  string *psVar11;
  string *psVar12;
  long *plVar13;
  string *psVar14;
  undefined1 auStack_8 [8];
  
  if (param_2 != param_1) {
    psVar6 = (string *)*param_2;
    psVar12 = (string *)param_2[1];
    psVar14 = (string *)*param_1;
    uVar10 = (long)psVar12 - (long)psVar6;
    uVar5 = ((long)uVar10 >> 4) * -0x5555555555555555;
    if ((ulong)((param_1[2] - (long)psVar14 >> 4) * -0x5555555555555555) < uVar5) {
      psVar14 = (string *)0x0;
      if (uVar5 != 0) {
        if (0x555555555555555 < uVar5) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        psVar14 = operator_new(uVar10);
      }
      if (psVar6 != psVar12) {
        psVar8 = psVar14 + 0x18;
        psVar11 = psVar6 + 0x18;
        psVar9 = psVar14;
        do {
          if (psVar9 != (string *)0x0) {
            std::string::string(psVar9,psVar6);
            uVar1 = *(undefined8 *)(psVar11 + -8);
            *(undefined8 *)(psVar8 + -0x10) = *(undefined8 *)(psVar11 + -0x10);
            *(undefined8 *)(psVar8 + -8) = uVar1;
            std::string::string(psVar8,psVar11);
            uVar1 = *(undefined8 *)(psVar6 + 0x28);
            *(undefined8 *)(psVar9 + 0x20) = *(undefined8 *)(psVar6 + 0x20);
            *(undefined8 *)(psVar9 + 0x28) = uVar1;
          }
          psVar6 = psVar6 + 0x30;
          psVar9 = psVar9 + 0x30;
          psVar8 = psVar8 + 0x30;
          psVar11 = psVar11 + 0x30;
        } while (psVar12 != psVar6);
      }
      plVar7 = (long *)*param_1;
      plVar13 = (long *)param_1[1];
      if (plVar7 != plVar13) {
        do {
          while ((undefined8 *)(plVar7[3] + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
            puVar3 = (undefined8 *)(*plVar7 + -0x18);
            if (puVar3 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7a6d0;
LAB_00b7a694:
            plVar7 = plVar7 + 6;
            if (plVar13 == plVar7) goto LAB_00b7a6e4;
          }
          FUN_00b72028((undefined8 *)(plVar7[3] + -0x18),auStack_8);
          puVar3 = (undefined8 *)(*plVar7 + -0x18);
          if (puVar3 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7a694;
LAB_00b7a6d0:
          plVar7 = plVar7 + 6;
          FUN_00b72028(puVar3,auStack_8);
        } while (plVar13 != plVar7);
LAB_00b7a6e4:
        plVar13 = (long *)*param_1;
      }
      if (plVar13 != (long *)0x0) {
        operator_delete(plVar13);
      }
      *param_1 = (long)psVar14;
      param_1[2] = (long)(psVar14 + uVar10);
      param_1[1] = (long)(psVar14 + uVar10);
    }
    else {
      psVar8 = (string *)param_1[1];
      lVar2 = (long)psVar8 - (long)psVar14;
      uVar4 = (lVar2 >> 4) * -0x5555555555555555;
      if (uVar5 <= uVar4) {
        if (0 < (long)uVar5) {
          psVar6 = psVar6 + 0x18;
          psVar12 = psVar14 + 0x18;
          do {
            std::string::assign(psVar12 + -0x18,psVar6 + -0x18);
            uVar1 = *(undefined8 *)(psVar6 + -8);
            *(undefined8 *)(psVar12 + -0x10) = *(undefined8 *)(psVar6 + -0x10);
            *(undefined8 *)(psVar12 + -8) = uVar1;
            std::string::assign(psVar12,psVar6);
            psVar8 = psVar12 + 0x30;
            uVar1 = *(undefined8 *)(psVar6 + 0x10);
            *(undefined8 *)(psVar12 + 8) = *(undefined8 *)(psVar6 + 8);
            *(undefined8 *)(psVar12 + 0x10) = uVar1;
            psVar6 = psVar6 + 0x30;
            psVar12 = psVar8;
          } while (psVar8 != psVar14 + uVar10 + 0x18);
          psVar8 = (string *)param_1[1];
          psVar14 = psVar14 + uVar10;
        }
joined_r0x00b7a488:
        if (psVar14 != psVar8) {
          do {
            if ((undefined8 *)(*(long *)(psVar14 + 0x18) + -0x18) ==
                &std::string::_Rep::_S_empty_rep_storage) {
              puVar3 = (undefined8 *)(*(long *)psVar14 + -0x18);
              if (puVar3 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7a4e0;
            }
            else {
              FUN_00b72028((undefined8 *)(*(long *)(psVar14 + 0x18) + -0x18),auStack_8);
              puVar3 = (undefined8 *)(*(long *)psVar14 + -0x18);
              if (puVar3 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7a4e0;
            }
            psVar14 = psVar14 + 0x30;
            if (psVar14 == psVar8) break;
          } while( true );
        }
        psVar14 = (string *)*param_1;
        goto LAB_00b7a4f8;
      }
      if (0 < (long)uVar4) {
        psVar6 = psVar6 + 0x18;
        psVar12 = psVar14 + 0x18;
        do {
          std::string::assign(psVar12 + -0x18,psVar6 + -0x18);
          uVar1 = *(undefined8 *)(psVar6 + -8);
          *(undefined8 *)(psVar12 + -0x10) = *(undefined8 *)(psVar6 + -0x10);
          *(undefined8 *)(psVar12 + -8) = uVar1;
          std::string::assign(psVar12,psVar6);
          psVar8 = psVar12 + 0x30;
          uVar1 = *(undefined8 *)(psVar6 + 0x10);
          *(undefined8 *)(psVar12 + 8) = *(undefined8 *)(psVar6 + 8);
          *(undefined8 *)(psVar12 + 0x10) = uVar1;
          psVar6 = psVar6 + 0x30;
          psVar12 = psVar8;
        } while (psVar8 != psVar14 + lVar2 + 0x18);
        psVar8 = (string *)param_1[1];
        psVar14 = (string *)*param_1;
        psVar6 = (string *)*param_2;
        psVar12 = (string *)param_2[1];
        lVar2 = (long)psVar8 - (long)psVar14;
      }
      psVar6 = psVar6 + lVar2;
      psVar11 = psVar8 + 0x18;
      psVar9 = psVar6 + 0x18;
      if (psVar6 != psVar12) {
        do {
          if (psVar8 != (string *)0x0) {
            std::string::string(psVar8,psVar6);
            uVar1 = *(undefined8 *)(psVar9 + -8);
            *(undefined8 *)(psVar11 + -0x10) = *(undefined8 *)(psVar9 + -0x10);
            *(undefined8 *)(psVar11 + -8) = uVar1;
            std::string::string(psVar11,psVar9);
            uVar1 = *(undefined8 *)(psVar6 + 0x28);
            *(undefined8 *)(psVar8 + 0x20) = *(undefined8 *)(psVar6 + 0x20);
            *(undefined8 *)(psVar8 + 0x28) = uVar1;
          }
          psVar6 = psVar6 + 0x30;
          psVar8 = psVar8 + 0x30;
          psVar11 = psVar11 + 0x30;
          psVar9 = psVar9 + 0x30;
        } while (psVar6 != psVar12);
        psVar14 = (string *)*param_1;
      }
LAB_00b7a4f8:
      param_1[1] = (long)(psVar14 + uVar10);
    }
  }
  return param_1;
LAB_00b7a4e0:
  psVar14 = psVar14 + 0x30;
  FUN_00b72028(puVar3,auStack_8);
  goto joined_r0x00b7a488;
}

