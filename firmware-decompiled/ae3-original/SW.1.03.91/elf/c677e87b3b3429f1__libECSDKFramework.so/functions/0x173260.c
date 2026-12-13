// 功能：vector：执行赋值操作。
// rea decompile_all
// name: std::vector<ECSDKFrameWork::ECOTAResourceVersion,std::allocator<ECSDKFrameWork::ECOTAResourceVersion>>::operator=
// address: 0x173260
// body: available
// range: 0x173260-0x1734b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1734b0 to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<ECSDKFrameWork::ECOTAResourceVersion,
   std::allocator<ECSDKFrameWork::ECOTAResourceVersion>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<ECSDKFrameWork::ECOTAResourceVersion,
   std::allocator<ECSDKFrameWork::ECOTAResourceVersion> > const&) */

vector<ECSDKFrameWork::ECOTAResourceVersion,std::allocator<ECSDKFrameWork::ECOTAResourceVersion>> *
__thiscall
std::
vector<ECSDKFrameWork::ECOTAResourceVersion,std::allocator<ECSDKFrameWork::ECOTAResourceVersion>>::
operator=(vector<ECSDKFrameWork::ECOTAResourceVersion,std::allocator<ECSDKFrameWork::ECOTAResourceVersion>>
          *this,vector *param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long *plVar4;
  string *psVar5;
  long *plVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  string *psVar11;
  ulong uVar12;
  
  if (param_1 == (vector *)this) {
    return this;
  }
  psVar5 = *(string **)this;
  plVar4 = *(long **)param_1;
  plVar10 = *(long **)(param_1 + 8);
  uVar9 = (long)plVar10 - (long)plVar4;
  uVar8 = ((long)uVar9 >> 3) * -0x3333333333333333;
  if ((ulong)((*(long *)(this + 0x10) - (long)psVar5 >> 3) * -0x3333333333333333) < uVar8) {
    if (uVar8 == 0) {
      plVar2 = (long *)0x0;
    }
    else {
      if (0x666666666666666 < uVar8) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      plVar2 = operator_new(uVar9);
    }
    if (plVar4 != plVar10) {
      plVar6 = plVar2;
      do {
        if (plVar6 != (long *)0x0) {
          *plVar6 = (long)(plVar6 + 2);
                    /* try { // try from 001733b4 to 001733b7 has its CatchHandler @ 001734b4 */
          FUN_001716e0(plVar6,*plVar4,*plVar4 + plVar4[1]);
          *(int *)(plVar6 + 4) = (int)plVar4[4];
        }
        plVar4 = plVar4 + 5;
        plVar6 = plVar6 + 5;
      } while (plVar10 != plVar4);
    }
    puVar3 = *(undefined8 **)this;
    puVar7 = *(undefined8 **)(this + 8);
    if (puVar3 != puVar7) {
      do {
        if ((undefined8 *)*puVar3 != puVar3 + 2) {
          operator_delete((undefined8 *)*puVar3);
        }
        puVar3 = puVar3 + 5;
      } while (puVar7 != puVar3);
      puVar7 = *(undefined8 **)this;
    }
    if (puVar7 != (undefined8 *)0x0) {
      operator_delete(puVar7);
    }
    psVar5 = (string *)((long)plVar2 + uVar9);
    *(long **)this = plVar2;
    *(string **)(this + 0x10) = psVar5;
    goto LAB_00173344;
  }
  psVar11 = *(string **)(this + 8);
  lVar1 = (long)psVar11 - (long)psVar5;
  uVar12 = (lVar1 >> 3) * -0x3333333333333333;
  if (uVar12 < uVar8) {
    if (0 < lVar1) {
      do {
        std::__cxx11::string::_M_assign(psVar5);
        uVar12 = uVar12 - 1;
        *(int *)(psVar5 + 0x20) = (int)plVar4[4];
        psVar5 = psVar5 + 0x28;
        plVar4 = plVar4 + 5;
      } while (uVar12 != 0);
      psVar5 = *(string **)this;
      psVar11 = *(string **)(this + 8);
      plVar4 = *(long **)param_1;
      plVar10 = *(long **)(param_1 + 8);
      lVar1 = (long)psVar11 - (long)psVar5;
    }
    plVar4 = (long *)((long)plVar4 + lVar1);
    if (plVar4 != plVar10) {
      do {
        if (psVar11 != (string *)0x0) {
          *(string **)psVar11 = psVar11 + 0x10;
                    /* try { // try from 00173484 to 00173487 has its CatchHandler @ 001734e8 */
          FUN_001716e0(psVar11,*plVar4,*plVar4 + plVar4[1]);
          *(int *)(psVar11 + 0x20) = (int)plVar4[4];
        }
        plVar4 = plVar4 + 5;
        psVar11 = psVar11 + 0x28;
      } while (plVar10 != plVar4);
      goto LAB_00173338;
    }
  }
  else {
    if (0 < (long)uVar9) {
      do {
        std::__cxx11::string::_M_assign(psVar5);
        uVar8 = uVar8 - 1;
        *(int *)(psVar5 + 0x20) = (int)plVar4[4];
        psVar5 = psVar5 + 0x28;
        plVar4 = plVar4 + 5;
      } while (uVar8 != 0);
      psVar11 = *(string **)(this + 8);
    }
    for (; psVar11 != psVar5; psVar5 = psVar5 + 0x28) {
      if (*(string **)psVar5 != psVar5 + 0x10) {
        operator_delete(*(string **)psVar5);
      }
    }
LAB_00173338:
    psVar5 = *(string **)this;
  }
  psVar5 = psVar5 + uVar9;
LAB_00173344:
  *(string **)(this + 8) = psVar5;
  return this;
}

