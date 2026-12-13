// 功能：功能未能确认；可见对 ostream::sentry::sentry、__throw_bad_cast 的调用。
// rea decompile_all
// name: std::__ostream_insert<char,std::char_traits<char>>
// address: 0x20ed28
// body: available
// range: 0x20ed28-0x20efd7 inclusive
// range: 0x20f004-0x20f0b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x20f004 to 0x1898c0 std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x20f0b4 to 0x1898c0 std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::__ostream_insert<char, std::char_traits<char> >(std::ostream&, char const*,
   long) */

ostream * std::__ostream_insert<char,std::char_traits<char>>
                    (ostream *param_1,char *param_2,long param_3)

{
  uint uVar1;
  ios iVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  ios *piVar6;
  ctype<char> *pcVar7;
  long lVar8;
  long lVar9;
  sentry local_10 [16];
  
  ostream::sentry::sentry(local_10,param_1);
  if (local_10[0] != (sentry)0x0) {
    piVar6 = (ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
    lVar8 = *(long *)(piVar6 + 0x10);
    if (param_3 < lVar8) {
      uVar1 = *(uint *)(piVar6 + 0x18);
      if ((uVar1 & 0xb0) != 0x20) {
        lVar9 = lVar8 - param_3;
        if (piVar6[0xe1] == (ios)0x0) {
          pcVar7 = *(ctype<char> **)(piVar6 + 0xf0);
          if (pcVar7 == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0020f004 to 0020f0b7 has its CatchHandler @ 0020efd8 */
            __throw_bad_cast();
          }
          if (pcVar7[0x38] == (ctype<char>)0x0) {
            ctype<char>::_M_widen_init(pcVar7);
            iVar2 = (ios)0x20;
            if (*(code **)(*(long *)pcVar7 + 0x30) != ctype<char>::do_widen) {
              iVar2 = (ios)(**(code **)(*(long *)pcVar7 + 0x30))(pcVar7,0x20);
            }
          }
          else {
            iVar2 = *(ios *)(pcVar7 + 0x59);
          }
          piVar6[0xe0] = iVar2;
          piVar6[0xe1] = (ios)0x1;
          lVar5 = *(long *)(*(long *)param_1 + -0x18);
          goto LAB_0020ede4;
        }
        plVar4 = *(long **)(piVar6 + 0xe8);
        iVar2 = piVar6[0xe0];
        piVar6 = (ios *)plVar4[5];
        if ((ios *)plVar4[6] <= piVar6) goto LAB_0020edf4;
LAB_0020edc0:
        *piVar6 = iVar2;
        plVar4[5] = plVar4[5] + 1;
LAB_0020edd0:
        lVar9 = lVar9 + -1;
        lVar5 = *(long *)(*(long *)param_1 + -0x18);
        if (lVar9 == 0) goto LAB_0020ee30;
LAB_0020ede4:
        plVar4 = *(long **)(param_1 + lVar5 + 0xe8);
        piVar6 = (ios *)plVar4[5];
        if ((ios *)plVar4[6] <= piVar6) goto LAB_0020edf4;
        goto LAB_0020edc0;
      }
LAB_0020ee34:
      if (*(int *)(piVar6 + 0x20) == 0) {
        lVar9 = (**(code **)(**(long **)(piVar6 + 0xe8) + 0x60))
                          (*(long **)(piVar6 + 0xe8),param_2,param_3);
        piVar6 = (ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
        if (param_3 != lVar9) {
          ios::clear(piVar6,*(uint *)(piVar6 + 0x20) | 1);
          piVar6 = (ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
        }
        if (((uVar1 & 0xb0) == 0x20) && (*(int *)(piVar6 + 0x20) == 0)) {
          lVar8 = lVar8 - param_3;
          if (piVar6[0xe1] == (ios)0x0) {
            pcVar7 = *(ctype<char> **)(piVar6 + 0xf0);
            if (pcVar7 == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
              __throw_bad_cast();
            }
            if (pcVar7[0x38] == (ctype<char>)0x0) {
              ctype<char>::_M_widen_init(pcVar7);
              if (*(code **)(*(long *)pcVar7 + 0x30) == ctype<char>::do_widen) {
                iVar2 = (ios)0x20;
              }
              else {
                iVar2 = (ios)(**(code **)(*(long *)pcVar7 + 0x30))(pcVar7,0x20);
              }
            }
            else {
              iVar2 = *(ios *)(pcVar7 + 0x59);
            }
            piVar6[0xe0] = iVar2;
            piVar6[0xe1] = (ios)0x1;
            piVar6 = (ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
          }
          else {
            iVar2 = piVar6[0xe0];
          }
          while( true ) {
            plVar4 = *(long **)(piVar6 + 0xe8);
            if ((ios *)plVar4[5] < (ios *)plVar4[6]) {
              *(ios *)plVar4[5] = iVar2;
              plVar4[5] = plVar4[5] + 1;
            }
            else {
              iVar3 = (**(code **)(*plVar4 + 0x68))(plVar4,iVar2);
              if (iVar3 == -1) {
                ios::clear((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),
                           *(uint *)((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)) + 0x20)
                           | 1);
                goto LAB_0020eeac;
              }
            }
            lVar8 = lVar8 + -1;
            if (lVar8 == 0) break;
            piVar6 = (ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
          }
          piVar6 = (ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
        }
      }
    }
    else {
      lVar8 = (**(code **)(**(long **)(piVar6 + 0xe8) + 0x60))
                        (*(long **)(piVar6 + 0xe8),param_2,param_3);
      piVar6 = (ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
      if (param_3 != lVar8) {
        ios::clear(piVar6,*(uint *)(piVar6 + 0x20) | 1);
LAB_0020eeac:
        *(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10) = 0;
        goto LAB_0020ee48;
      }
    }
    *(undefined8 *)(piVar6 + 0x10) = 0;
  }
LAB_0020ee48:
  ostream::sentry::~sentry(local_10);
  return param_1;
LAB_0020edf4:
                    /* try { // try from 0020ee00 to 0020efcf has its CatchHandler @ 0020efd8 */
  iVar3 = (**(code **)(*plVar4 + 0x68))(plVar4,iVar2);
  if (iVar3 == -1) {
    ios::clear((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),
               *(uint *)((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)) + 0x20) | 1);
    lVar5 = *(long *)(*(long *)param_1 + -0x18);
LAB_0020ee30:
    piVar6 = (ios *)(param_1 + lVar5);
    goto LAB_0020ee34;
  }
  goto LAB_0020edd0;
}

