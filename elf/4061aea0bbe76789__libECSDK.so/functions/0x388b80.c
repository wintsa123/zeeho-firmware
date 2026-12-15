// 功能：功能未能确认；可见对 wostream::sentry::sentry、__throw_bad_cast 的调用。
// rea decompile_all
// name: std::__ostream_insert<wchar_t,std::char_traits<wchar_t>>
// address: 0x388b80
// body: available
// range: 0x388b80-0x388e6f inclusive
// range: 0x388e9c-0x388e9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x388e6c to 0x1e7540 std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x388e9c to 0x1e7540 std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wostream& std::__ostream_insert<wchar_t, std::char_traits<wchar_t> >(std::wostream&, wchar_t
   const*, long) */

wostream *
std::__ostream_insert<wchar_t,std::char_traits<wchar_t>>
          (wostream *param_1,wchar_t *param_2,long param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  wios *pwVar7;
  long lVar8;
  long lVar9;
  sentry local_10 [16];
  
  wostream::sentry::sentry(local_10,param_1);
  if (local_10[0] != (sentry)0x0) {
    pwVar7 = (wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
    lVar9 = *(long *)(pwVar7 + 0x10);
    if (param_3 < lVar9) {
      uVar2 = *(uint *)(pwVar7 + 0x18);
      if ((uVar2 & 0xb0) != 0x20) {
        lVar8 = lVar9 - param_3;
        if (pwVar7[0xe4] == (wios)0x0) {
          plVar5 = *(long **)(pwVar7 + 0xf0);
          if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00388e9c to 00388e9f has its CatchHandler @ 00388e70 */
            __throw_bad_cast();
          }
                    /* try { // try from 00388c14 to 00388e6f has its CatchHandler @ 00388e70 */
          iVar3 = (**(code **)(*plVar5 + 0x50))(plVar5,0x20);
          lVar6 = *(long *)param_1;
          *(int *)(pwVar7 + 0xe0) = iVar3;
          pwVar7[0xe4] = (wios)0x1;
          pwVar7 = (wios *)(param_1 + *(long *)(lVar6 + -0x18));
        }
        else {
          iVar3 = *(int *)(pwVar7 + 0xe0);
        }
        do {
          plVar5 = *(long **)(pwVar7 + 0xe8);
          piVar1 = (int *)plVar5[5];
          if (piVar1 < (int *)plVar5[6]) {
            *piVar1 = iVar3;
            plVar5[5] = (long)(piVar1 + 1);
            if (iVar3 != -1) goto LAB_00388c4c;
LAB_00388c98:
            wios::clear(pwVar7,*(uint *)(pwVar7 + 0x20) | 1);
            pwVar7 = (wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
            break;
          }
          iVar4 = (**(code **)(*plVar5 + 0x68))(plVar5,iVar3);
          pwVar7 = (wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
          if (iVar4 == -1) goto LAB_00388c98;
LAB_00388c4c:
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
      }
      if (*(int *)(pwVar7 + 0x20) == 0) {
        lVar8 = (**(code **)(**(long **)(pwVar7 + 0xe8) + 0x60))
                          (*(long **)(pwVar7 + 0xe8),param_2,param_3);
        pwVar7 = (wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
        if (param_3 != lVar8) {
          wios::clear(pwVar7,*(uint *)(pwVar7 + 0x20) | 1);
          pwVar7 = (wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
        }
        if (((uVar2 & 0xb0) == 0x20) && (*(int *)(pwVar7 + 0x20) == 0)) {
          lVar9 = lVar9 - param_3;
          if (pwVar7[0xe4] == (wios)0x0) {
            plVar5 = *(long **)(pwVar7 + 0xf0);
            if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              __throw_bad_cast();
            }
            iVar3 = (**(code **)(*plVar5 + 0x50))(plVar5,0x20);
            lVar8 = *(long *)param_1;
            *(int *)(pwVar7 + 0xe0) = iVar3;
            pwVar7[0xe4] = (wios)0x1;
            pwVar7 = (wios *)(param_1 + *(long *)(lVar8 + -0x18));
          }
          else {
            iVar3 = *(int *)(pwVar7 + 0xe0);
          }
          do {
            plVar5 = *(long **)(pwVar7 + 0xe8);
            piVar1 = (int *)plVar5[5];
            if (piVar1 < (int *)plVar5[6]) {
              *piVar1 = iVar3;
              plVar5[5] = (long)(piVar1 + 1);
              iVar4 = iVar3;
            }
            else {
              iVar4 = (**(code **)(*plVar5 + 0x68))(plVar5,iVar3);
              pwVar7 = (wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
            }
            if (iVar4 == -1) {
              wios::clear(pwVar7,*(uint *)(pwVar7 + 0x20) | 1);
              goto LAB_00388d2c;
            }
            lVar9 = lVar9 + -1;
          } while (lVar9 != 0);
        }
      }
    }
    else {
      lVar9 = (**(code **)(**(long **)(pwVar7 + 0xe8) + 0x60))
                        (*(long **)(pwVar7 + 0xe8),param_2,param_3);
      pwVar7 = (wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
      if (param_3 != lVar9) {
        wios::clear(pwVar7,*(uint *)(pwVar7 + 0x20) | 1);
LAB_00388d2c:
        *(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10) = 0;
        goto LAB_00388cc8;
      }
    }
    *(undefined8 *)(pwVar7 + 0x10) = 0;
  }
LAB_00388cc8:
  wostream::sentry::~sentry(local_10);
  return param_1;
}

