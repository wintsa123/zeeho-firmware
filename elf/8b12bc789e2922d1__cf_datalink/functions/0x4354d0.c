// 功能：功能未能确认；可见对 std::__cxx11::string::_M_assign 的调用。
// rea decompile_all
// name: FUN_004354d0
// address: 0x4354d0
// body: available
// range: 0x4354d0-0x43579f inclusive
// range: 0x4357b4-0x4357c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x43579c to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4357c0 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004354d0(long param_1)

{
  long *plVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long local_70;
  undefined8 local_68;
  undefined4 local_60 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  long local_30;
  long local_28;
  long local_20;
  
  FUN_00435268();
  if (*(int *)(param_1 + 0x98) == 0x13) {
    plVar1 = (long *)(param_1 + 0x160);
    do {
      std::__cxx11::string::_M_assign((string *)(param_1 + 0x110),(string *)(param_1 + 0xd0));
      FUN_00428210(param_1 + 8);
      pvVar2 = (void *)*plVar1;
      if (pvVar2 == *(void **)(param_1 + 0x168)) {
        lVar4 = *(long *)(*(long *)(param_1 + 0x178) + -8);
        lVar8 = *(long *)(lVar4 + 0x1e0);
        uVar9 = *(undefined8 *)(lVar4 + 0x1e8);
        lVar4 = *(long *)(lVar4 + 0x1f0);
        operator_delete(pvVar2);
        lVar3 = *(long *)(*(long *)(param_1 + 0x178) + -8);
        *(long *)(param_1 + 0x168) = lVar3;
        *(long *)(param_1 + 0x178) = *(long *)(param_1 + 0x178) + -8;
        *(long *)(param_1 + 0x170) = lVar3 + 0x1f8;
        *(long *)(param_1 + 0x160) = lVar3 + 0x1e0;
        FUN_00435268(param_1);
        pvVar2 = (void *)*plVar1;
        if (pvVar2 != *(void **)(param_1 + 0x168)) goto LAB_0043555c;
LAB_004356f8:
        lVar3 = *(long *)(*(long *)(param_1 + 0x178) + -8);
        local_70 = *(long *)(lVar3 + 0x1e0);
        local_68 = *(undefined8 *)(lVar3 + 0x1e8);
        lVar7 = *(long *)(lVar3 + 0x1f0);
        operator_delete(pvVar2);
        lVar3 = *(long *)(*(long *)(param_1 + 0x178) + -8);
        *(long *)(param_1 + 0x168) = lVar3;
        *(long *)(param_1 + 0x178) = *(long *)(param_1 + 0x178) + -8;
        *(long *)(param_1 + 0x170) = lVar3 + 0x1f8;
        *(long *)(param_1 + 0x160) = lVar3 + 0x1e0;
      }
      else {
        lVar8 = *(long *)((long)pvVar2 + -0x18);
        uVar9 = *(undefined8 *)((long)pvVar2 + -0x10);
        lVar4 = *(long *)((long)pvVar2 + -8);
        *(long *)(param_1 + 0x160) = (long)pvVar2 + -0x18;
        FUN_00435268(param_1);
        pvVar2 = (void *)*plVar1;
        if (pvVar2 == *(void **)(param_1 + 0x168)) goto LAB_004356f8;
LAB_0043555c:
        local_70 = *(long *)((long)pvVar2 + -0x18);
        local_68 = *(undefined8 *)((long)pvVar2 + -0x10);
        lVar7 = *(long *)((long)pvVar2 + -8);
        *(long *)(param_1 + 0x160) = (long)pvVar2 + -0x18;
      }
      lVar5 = *(long *)(param_1 + 0x100);
      local_30 = CONCAT44(local_30._4_4_,10);
      local_28 = 0xffffffffffffffff;
      lVar3 = *(long *)(lVar5 + 0x40);
      if (lVar3 == *(long *)(lVar5 + 0x48)) {
                    /* try { // try from 0043574c to 0043574f has its CatchHandler @ 004357a0 */
        FUN_0042c358(lVar5 + 0x38,lVar3,&local_30);
        lVar3 = *(long *)(lVar5 + 0x40);
      }
      else {
        FUN_00420250(lVar3,&local_30);
        lVar3 = *(long *)(lVar5 + 0x40) + 0x30;
        *(long *)(lVar5 + 0x40) = lVar3;
      }
      uVar6 = (lVar3 - *(long *)(lVar5 + 0x38) >> 4) * -0x5555555555555555;
      if (100000 < uVar6) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0043579c to 0043579f has its CatchHandler @ 004357a0 */
        FUN_0040d388(9,
                     "Number of NFA states exceeds limit. Please use shorter regex string, or use smaller brace expression, or make _GLIBCXX_REGEX_STATE_LIMIT larger."
                    );
      }
      FUN_004201b0(&local_30);
      lVar3 = uVar6 - 1;
      local_60[0] = 1;
      *(long *)(*(long *)(lVar8 + 0x38) + lVar4 * 0x30 + 8) = lVar3;
      *(long *)(*(long *)(local_70 + 0x38) + lVar7 * 0x30 + 8) = lVar3;
      local_58 = local_68;
      lVar4 = *(long *)(param_1 + 0x100);
      uStack_50 = uVar9;
      FUN_00420250(&local_30,local_60);
      lVar8 = *(long *)(lVar4 + 0x40);
      if (lVar8 == *(long *)(lVar4 + 0x48)) {
                    /* try { // try from 00435764 to 00435767 has its CatchHandler @ 004357c4 */
        FUN_0042c358(lVar4 + 0x38,lVar8,&local_30);
        lVar8 = *(long *)(lVar4 + 0x40);
      }
      else {
        FUN_00420250(lVar8,&local_30);
        lVar8 = *(long *)(lVar4 + 0x40) + 0x30;
        *(long *)(lVar4 + 0x40) = lVar8;
      }
      uVar6 = (lVar8 - *(long *)(lVar4 + 0x38) >> 4) * -0x5555555555555555;
      if (100000 < uVar6) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004357c0 to 004357c3 has its CatchHandler @ 004357c4 */
        FUN_0040d388(9,
                     "Number of NFA states exceeds limit. Please use shorter regex string, or use smaller brace expression, or make _GLIBCXX_REGEX_STATE_LIMIT larger."
                    );
      }
      FUN_004201b0(&local_30);
      FUN_004201b0(local_60);
      local_28 = uVar6 - 1;
      local_30 = lVar4;
      local_20 = lVar3;
      FUN_0042cfa8(param_1 + 0x130,&local_30);
    } while (*(int *)(param_1 + 0x98) == 0x13);
  }
  return;
}

