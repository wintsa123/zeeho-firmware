// 功能：功能未能确认；可见对 wostream::sentry::sentry、__throw_bad_cast 的调用。
// rea decompile_all
// name: std::__ostream_insert<wchar_t,std::char_traits<wchar_t>>
// address: 0x1050b64
// body: available
// range: 0x1050b64-0x1050edf inclusive
// range: 0x1050f10-0x1050f13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1050edc to 0x107c56c std::__throw_bad_cast (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1050f10 to 0x107c56c std::__throw_bad_cast (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wostream& std::__ostream_insert<wchar_t, std::char_traits<wchar_t> >(std::wostream&, wchar_t
   const*, long) */

wostream *
std::__ostream_insert<wchar_t,std::char_traits<wchar_t>>
          (wostream *param_1,wchar_t *param_2,long param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  wios *pwVar8;
  int *piVar9;
  long lVar10;
  sentry local_10 [8];
  long *local_8;
  
  wostream::sentry::sentry(local_10,param_1);
  if (local_10[0] == (sentry)0x0) goto LAB_01050be4;
  pwVar8 = (wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
  lVar10 = *(long *)(pwVar8 + 0x10);
  if (param_3 < lVar10) {
    bVar1 = (*(uint *)(pwVar8 + 0x18) & 0xb0) != 0x20;
    if (bVar1) {
      lVar6 = lVar10 - param_3;
      if (pwVar8[0xe4] == (wios)0x0) {
        plVar5 = *(long **)(pwVar8 + 0xf0);
        if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 01050f10 to 01050f13 has its CatchHandler @ 01050ee0 */
          __throw_bad_cast();
        }
        iVar3 = (**(code **)(*plVar5 + 0x50))(plVar5,0x20);
        lVar7 = *(long *)param_1;
        *(int *)(pwVar8 + 0xe0) = iVar3;
        pwVar8[0xe4] = (wios)0x1;
        pwVar8 = (wios *)(param_1 + *(long *)(lVar7 + -0x18));
      }
      else {
        iVar3 = *(int *)(pwVar8 + 0xe0);
      }
      if (0 < lVar6) {
        while( true ) {
          plVar5 = *(long **)(pwVar8 + 0xe8);
          piVar9 = (int *)plVar5[5];
          if (piVar9 < (int *)plVar5[6]) {
            *piVar9 = iVar3;
            plVar5[5] = (long)(piVar9 + 1);
            iVar4 = iVar3;
          }
          else {
            iVar4 = (**(code **)(*plVar5 + 0x68))(plVar5,iVar3);
          }
          lVar7 = *(long *)param_1;
          if (iVar4 == -1) {
            wios::clear((wios *)(param_1 + *(long *)(lVar7 + -0x18)),
                        *(uint *)((wios *)(param_1 + *(long *)(lVar7 + -0x18)) + 0x20) | 1);
            pwVar8 = (wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
            goto LAB_01050bd8;
          }
          lVar6 = lVar6 + -1;
          if (lVar6 == 0) break;
          pwVar8 = (wios *)(param_1 + *(long *)(lVar7 + -0x18));
        }
        pwVar8 = (wios *)(param_1 + *(long *)(lVar7 + -0x18));
      }
    }
LAB_01050bd8:
    if (*(int *)(pwVar8 + 0x20) == 0) {
      lVar6 = (**(code **)(**(long **)(pwVar8 + 0xe8) + 0x60))
                        (*(long **)(pwVar8 + 0xe8),param_2,param_3);
      if (param_3 != lVar6) {
        wios::clear((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),
                    *(uint *)((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)) + 0x20) | 1);
      }
      if (bVar1) goto LAB_01050c84;
      pwVar8 = (wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
      if (*(int *)(pwVar8 + 0x20) == 0) {
        lVar10 = lVar10 - param_3;
        if (pwVar8[0xe4] == (wios)0x0) {
          plVar5 = *(long **)(pwVar8 + 0xf0);
          if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            __throw_bad_cast();
          }
          iVar3 = (**(code **)(*plVar5 + 0x50))(plVar5,0x20);
          lVar6 = *(long *)param_1;
          *(int *)(pwVar8 + 0xe0) = iVar3;
          pwVar8[0xe4] = (wios)0x1;
          pwVar8 = (wios *)(param_1 + *(long *)(lVar6 + -0x18));
        }
        else {
          iVar3 = *(int *)(pwVar8 + 0xe0);
        }
        if (0 < lVar10) {
          while( true ) {
            plVar5 = *(long **)(pwVar8 + 0xe8);
            piVar9 = (int *)plVar5[5];
            if (piVar9 < (int *)plVar5[6]) {
              *piVar9 = iVar3;
              plVar5[5] = (long)(piVar9 + 1);
              iVar4 = iVar3;
            }
            else {
              iVar4 = (**(code **)(*plVar5 + 0x68))(plVar5,iVar3);
            }
            lVar6 = *(long *)param_1;
            if (iVar4 == -1) {
                    /* try { // try from 01050e28 to 01050edf has its CatchHandler @ 01050ee0 */
              wios::clear((wios *)(param_1 + *(long *)(lVar6 + -0x18)),
                          *(uint *)((wios *)(param_1 + *(long *)(lVar6 + -0x18)) + 0x20) | 1);
              goto LAB_01050c84;
            }
            lVar10 = lVar10 + -1;
            if (lVar10 == 0) break;
            pwVar8 = (wios *)(param_1 + *(long *)(lVar6 + -0x18));
          }
          goto LAB_01050c88;
        }
      }
    }
  }
  else {
                    /* try { // try from 01050c5c to 01050dcf has its CatchHandler @ 01050ee0 */
    lVar10 = (**(code **)(**(long **)(pwVar8 + 0xe8) + 0x60))
                       (*(long **)(pwVar8 + 0xe8),param_2,param_3);
    pwVar8 = (wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
    if (param_3 != lVar10) {
      wios::clear(pwVar8,*(uint *)(pwVar8 + 0x20) | 1);
LAB_01050c84:
      lVar6 = *(long *)param_1;
LAB_01050c88:
      pwVar8 = (wios *)(param_1 + *(long *)(lVar6 + -0x18));
    }
  }
  *(undefined8 *)(pwVar8 + 0x10) = 0;
LAB_01050be4:
  plVar5 = local_8;
  lVar10 = *(long *)(*local_8 + -0x18);
  if (((((*(uint *)((long)local_8 + lVar10 + 0x18) >> 0xd & 1) == 0) ||
       (cVar2 = uncaught_exception(), cVar2 != '\0')) ||
      (plVar5 = *(long **)((long)plVar5 + lVar10 + 0xe8), plVar5 == (long *)0x0)) ||
     (iVar3 = (**(code **)(*plVar5 + 0x30))(), iVar3 != -1)) {
    return param_1;
  }
  pwVar8 = (wios *)((long)local_8 + *(long *)(*local_8 + -0x18));
  wios::clear(pwVar8,*(uint *)(pwVar8 + 0x20) | 1);
  return param_1;
}

