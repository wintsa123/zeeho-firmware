// 功能：功能未能确认；可见对 std::__throw_bad_alloc、std::__cxx11::string::_M_assign 的调用。
// rea decompile_all
// name: FUN_0060d288
// address: 0x60d288
// body: available
// range: 0x60d288-0x60d55f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x60d55c to 0x42e010 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0060d288(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  string *psVar4;
  string *psVar5;
  string *psVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  string *psVar11;
  ulong uVar12;
  
  if (param_2 == param_1) {
    return param_1;
  }
  psVar5 = (string *)*param_1;
  psVar4 = (string *)*param_2;
  psVar6 = (string *)param_2[1];
  uVar10 = (long)psVar6 - (long)psVar4;
  uVar8 = ((long)uVar10 >> 3) * -0x71c71c71c71c71c7;
  if ((ulong)((param_1[2] - (long)psVar5 >> 3) * -0x71c71c71c71c71c7) < uVar8) {
    if (uVar8 == 0) {
      plVar2 = (long *)0x0;
    }
    else {
      if (0x38e38e38e38e38e < uVar8) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      plVar2 = operator_new(uVar10);
    }
    if (psVar4 != psVar6) {
      plVar9 = plVar2;
      do {
        *plVar9 = (long)(plVar9 + 2);
                    /* try { // try from 0060d410 to 0060d413 has its CatchHandler @ 0060d614 */
        FUN_00602448(plVar9,*(long *)psVar4,*(long *)psVar4 + *(long *)(psVar4 + 8));
        plVar9[4] = (long)(plVar9 + 6);
                    /* try { // try from 0060d428 to 0060d42b has its CatchHandler @ 0060d57c */
        FUN_00602448(plVar9 + 4,*(long *)(psVar4 + 0x20),
                     *(long *)(psVar4 + 0x20) + *(long *)(psVar4 + 0x28));
        psVar5 = psVar4 + 0x40;
        psVar4 = psVar4 + 0x48;
        *(string *)(plVar9 + 8) = *psVar5;
        plVar9 = plVar9 + 9;
      } while (psVar6 != psVar4);
    }
    puVar3 = (undefined8 *)*param_1;
    puVar7 = (undefined8 *)param_1[1];
    if (puVar3 != puVar7) {
      do {
        if ((undefined8 *)puVar3[4] != puVar3 + 6) {
          operator_delete((undefined8 *)puVar3[4]);
        }
        if ((undefined8 *)*puVar3 != puVar3 + 2) {
          operator_delete((undefined8 *)*puVar3);
        }
        puVar3 = puVar3 + 9;
      } while (puVar7 != puVar3);
      puVar7 = (undefined8 *)*param_1;
    }
    if (puVar7 != (undefined8 *)0x0) {
      operator_delete(puVar7);
    }
    psVar5 = (string *)((long)plVar2 + uVar10);
    *param_1 = (long)plVar2;
    param_1[2] = (long)psVar5;
    goto LAB_0060d398;
  }
  psVar11 = (string *)param_1[1];
  lVar1 = (long)psVar11 - (long)psVar5;
  uVar12 = (lVar1 >> 3) * -0x71c71c71c71c71c7;
  if (uVar12 < uVar8) {
    if (0 < lVar1) {
      do {
        std::__cxx11::string::_M_assign(psVar5,psVar4);
        std::__cxx11::string::_M_assign(psVar5 + 0x20,psVar4 + 0x20);
        psVar5[0x40] = psVar4[0x40];
        uVar12 = uVar12 - 1;
        psVar4 = psVar4 + 0x48;
        psVar5 = psVar5 + 0x48;
      } while (uVar12 != 0);
      psVar5 = (string *)*param_1;
      psVar11 = (string *)param_1[1];
      psVar4 = (string *)*param_2;
      psVar6 = (string *)param_2[1];
      lVar1 = (long)psVar11 - (long)psVar5;
    }
    psVar4 = psVar4 + lVar1;
    if (psVar4 != psVar6) {
      do {
        *(string **)psVar11 = psVar11 + 0x10;
                    /* try { // try from 0060d518 to 0060d51b has its CatchHandler @ 0060d560 */
        FUN_00602448(psVar11,*(long *)psVar4,*(long *)psVar4 + *(long *)(psVar4 + 8));
        *(string **)(psVar11 + 0x20) = psVar11 + 0x30;
                    /* try { // try from 0060d530 to 0060d533 has its CatchHandler @ 0060d5f4 */
        FUN_00602448(psVar11 + 0x20,*(long *)(psVar4 + 0x20),
                     *(long *)(psVar4 + 0x20) + *(long *)(psVar4 + 0x28));
        psVar5 = psVar4 + 0x40;
        psVar4 = psVar4 + 0x48;
        psVar11[0x40] = *psVar5;
        psVar11 = psVar11 + 0x48;
      } while (psVar4 != psVar6);
      goto LAB_0060d38c;
    }
  }
  else {
    psVar6 = psVar5;
    if (0 < (long)uVar10) {
      do {
        std::__cxx11::string::_M_assign(psVar6,psVar4);
        std::__cxx11::string::_M_assign(psVar6 + 0x20,psVar4 + 0x20);
        psVar5 = psVar6 + 0x48;
        psVar6[0x40] = psVar4[0x40];
        uVar8 = uVar8 - 1;
        psVar4 = psVar4 + 0x48;
        psVar6 = psVar5;
      } while (uVar8 != 0);
      psVar11 = (string *)param_1[1];
    }
    for (; psVar11 != psVar5; psVar5 = psVar5 + 0x48) {
      if (*(string **)(psVar5 + 0x20) != psVar5 + 0x30) {
        operator_delete(*(string **)(psVar5 + 0x20));
      }
      if (*(string **)psVar5 != psVar5 + 0x10) {
        operator_delete(*(string **)psVar5);
      }
    }
LAB_0060d38c:
    psVar5 = (string *)*param_1;
  }
  psVar5 = psVar5 + uVar10;
LAB_0060d398:
  param_1[1] = (long)psVar5;
  return param_1;
}

