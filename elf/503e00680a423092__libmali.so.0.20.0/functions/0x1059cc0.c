// 功能：构造 sentry 对象。
// rea decompile_all
// name: std::wistream::sentry::sentry
// address: 0x1059cc0
// body: available
// range: 0x1059cc0-0x1059e5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1059d4c to 0x103892c std::wios::clear (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1059e58 to 0x107c56c std::__throw_bad_cast (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wistream::sentry::sentry(std::wistream&, bool) */

void __thiscall std::wistream::sentry::sentry(sentry *this,wistream *param_1,bool param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  long lVar6;
  wistream *pwVar7;
  long *plVar8;
  long *plVar9;
  
  lVar6 = *(long *)(*(long *)param_1 + -0x18);
  *this = (sentry)0x0;
  pwVar7 = param_1 + lVar6;
  uVar1 = *(uint *)(pwVar7 + 0x20);
  if (uVar1 == 0) {
    if (*(wostream **)(pwVar7 + 0xd8) == (wostream *)0x0) {
      if (param_2) goto LAB_01059d18;
LAB_01059d54:
      if ((*(uint *)(pwVar7 + 0x18) >> 0xc & 1) != 0) {
        plVar8 = *(long **)(pwVar7 + 0xe8);
        if ((int *)plVar8[2] < (int *)plVar8[3]) {
          iVar3 = *(int *)plVar8[2];
        }
        else {
          iVar3 = (**(code **)(*plVar8 + 0x48))(plVar8);
          pwVar7 = param_1 + *(long *)(*(long *)param_1 + -0x18);
        }
        plVar9 = *(long **)(pwVar7 + 0xf0);
        if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          __throw_bad_cast();
        }
        if (iVar3 != -1) {
          do {
            cVar2 = (**(code **)(*plVar9 + 0x10))(plVar9,0x2000);
            if (cVar2 == '\0') {
              pwVar7 = param_1 + *(long *)(*(long *)param_1 + -0x18);
              goto LAB_01059d10;
            }
            piVar5 = (int *)plVar8[2];
            if (piVar5 < (int *)plVar8[3]) {
              iVar3 = *piVar5;
              plVar8[2] = (long)(piVar5 + 1);
            }
            else {
              iVar3 = (**(code **)(*plVar8 + 0x50))(plVar8);
            }
            if (iVar3 == -1) break;
            if ((int *)plVar8[2] < (int *)plVar8[3]) {
              iVar3 = *(int *)plVar8[2];
            }
            else {
              iVar3 = (**(code **)(*plVar8 + 0x48))(plVar8);
            }
          } while (iVar3 != -1);
          pwVar7 = param_1 + *(long *)(*(long *)param_1 + -0x18);
        }
        uVar1 = *(uint *)(pwVar7 + 0x20);
        uVar4 = 2;
        goto LAB_01059d34;
      }
    }
    else {
      wostream::flush(*(wostream **)(pwVar7 + 0xd8));
      pwVar7 = param_1 + *(long *)(*(long *)param_1 + -0x18);
      if (!param_2) goto LAB_01059d54;
    }
LAB_01059d10:
    uVar1 = *(uint *)(pwVar7 + 0x20);
    if (uVar1 == 0) {
LAB_01059d18:
      *this = (sentry)0x1;
      return;
    }
  }
  uVar4 = 0;
LAB_01059d34:
  wios::clear((wios *)pwVar7,uVar4 | 4 | uVar1);
  return;
}

