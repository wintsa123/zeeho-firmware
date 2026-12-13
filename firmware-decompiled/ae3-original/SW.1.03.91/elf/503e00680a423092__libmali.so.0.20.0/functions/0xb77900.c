// 功能：功能未能确认；可见对 std::__throw_bad_alloc、std::string::string 的调用。
// rea decompile_all
// name: FUN_00b77900
// address: 0xb77900
// body: available
// range: 0xb77900-0xb77b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb77b7c to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00b77900(undefined8 *param_1,undefined8 *param_2)

{
  string *psVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  string *psVar6;
  long *plVar7;
  string *psVar8;
  long *plVar9;
  string *psVar10;
  string *psVar11;
  ulong uVar12;
  undefined1 auStack_8 [8];
  
  if (param_2 != param_1) {
    psVar6 = (string *)*param_2;
    psVar11 = (string *)param_2[1];
    psVar8 = (string *)*param_1;
    uVar12 = (long)psVar11 - (long)psVar6;
    uVar5 = ((long)uVar12 >> 3) * -0x5555555555555555;
    if ((ulong)((param_1[2] - (long)psVar8 >> 3) * -0x5555555555555555) < uVar5) {
      psVar8 = (string *)0x0;
      psVar10 = psVar8;
      if (uVar5 != 0) {
        if (0xaaaaaaaaaaaaaaa < uVar5) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        psVar8 = operator_new(uVar12);
        psVar10 = psVar8;
      }
      for (; psVar6 != psVar11; psVar6 = psVar6 + 0x18) {
        if (psVar8 != (string *)0x0) {
          std::string::string(psVar8,psVar6);
          uVar2 = *(undefined8 *)(psVar6 + 0x10);
          *(undefined8 *)(psVar8 + 8) = *(undefined8 *)(psVar6 + 8);
          *(undefined8 *)(psVar8 + 0x10) = uVar2;
        }
        psVar8 = psVar8 + 0x18;
      }
      plVar7 = (long *)*param_1;
      plVar9 = (long *)param_1[1];
      if (plVar7 != plVar9) {
        do {
          while (lVar3 = *plVar7,
                (undefined8 *)(lVar3 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
            plVar7 = plVar7 + 3;
            if (plVar9 == plVar7) goto LAB_00b77b58;
          }
          plVar7 = plVar7 + 3;
          FUN_00b72028((undefined8 *)(lVar3 + -0x18),auStack_8);
        } while (plVar9 != plVar7);
LAB_00b77b58:
        plVar9 = (long *)*param_1;
      }
      if (plVar9 != (long *)0x0) {
        operator_delete(plVar9);
      }
      *param_1 = psVar10;
      param_1[2] = psVar10 + uVar12;
      param_1[1] = psVar10 + uVar12;
    }
    else {
      psVar10 = (string *)param_1[1];
      lVar3 = (long)psVar10 - (long)psVar8;
      uVar4 = (lVar3 >> 3) * -0x5555555555555555;
      if (uVar4 < uVar5) {
        if (0 < (long)uVar4) {
          do {
            std::string::assign(psVar8,psVar6);
            psVar11 = psVar8 + 0x18;
            uVar2 = *(undefined8 *)(psVar6 + 0x10);
            *(undefined8 *)(psVar8 + 8) = *(undefined8 *)(psVar6 + 8);
            *(undefined8 *)(psVar8 + 0x10) = uVar2;
            psVar6 = psVar6 + 0x18;
            psVar8 = psVar11;
          } while (psVar11 != psVar10);
          psVar10 = (string *)param_1[1];
          psVar8 = (string *)*param_1;
          psVar6 = (string *)*param_2;
          psVar11 = (string *)param_2[1];
          lVar3 = (long)psVar10 - (long)psVar8;
        }
        psVar6 = psVar6 + lVar3;
        if (psVar6 != psVar11) {
          do {
            if (psVar10 != (string *)0x0) {
              std::string::string(psVar10,psVar6);
              uVar2 = *(undefined8 *)(psVar6 + 0x10);
              *(undefined8 *)(psVar10 + 8) = *(undefined8 *)(psVar6 + 8);
              *(undefined8 *)(psVar10 + 0x10) = uVar2;
            }
            psVar6 = psVar6 + 0x18;
            psVar10 = psVar10 + 0x18;
          } while (psVar11 != psVar6);
          psVar8 = (string *)*param_1;
        }
      }
      else {
        if (0 < (long)uVar5) {
          psVar10 = psVar8;
          do {
            std::string::assign(psVar10,psVar6);
            psVar1 = psVar6 + 0x18;
            uVar2 = *(undefined8 *)(psVar6 + 0x10);
            *(undefined8 *)(psVar10 + 8) = *(undefined8 *)(psVar6 + 8);
            *(undefined8 *)(psVar10 + 0x10) = uVar2;
            psVar6 = psVar1;
            psVar10 = psVar10 + 0x18;
          } while (psVar1 != psVar11);
          psVar10 = (string *)param_1[1];
          psVar8 = psVar8 + uVar12;
        }
        for (; psVar8 != psVar10; psVar8 = psVar8 + 0x18) {
          while (lVar3 = *(long *)psVar8,
                (undefined8 *)(lVar3 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
            psVar8 = psVar8 + 0x18;
            FUN_00b72028((undefined8 *)(lVar3 + -0x18),auStack_8);
            if (psVar8 == psVar10) goto LAB_00b779f8;
          }
        }
LAB_00b779f8:
        psVar8 = (string *)*param_1;
      }
      param_1[1] = psVar8 + uVar12;
    }
  }
  return param_1;
}

