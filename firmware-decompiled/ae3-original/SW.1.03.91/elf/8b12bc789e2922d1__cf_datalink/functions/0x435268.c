// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00435268
// address: 0x435268
// body: available
// range: 0x435268-0x4354bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4354b8 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00435268(long param_1)

{
  char cVar1;
  void *pvVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  long local_30;
  long local_28;
  long local_20;
  
  cVar1 = FUN_00439218();
  if (cVar1 == '\0') {
    cVar1 = FUN_00434ed0(param_1);
    if (cVar1 == '\0') {
      lVar4 = *(long *)(param_1 + 0x100);
      local_30 = CONCAT44(local_30._4_4_,10);
      local_28 = 0xffffffffffffffff;
      lVar5 = *(long *)(lVar4 + 0x40);
      if (lVar5 == *(long *)(lVar4 + 0x48)) {
                    /* try { // try from 00435410 to 00435413 has its CatchHandler @ 004354bc */
        FUN_0042c358(lVar4 + 0x38,lVar5,&local_30);
        lVar5 = *(long *)(lVar4 + 0x40);
      }
      else {
        FUN_00420250(lVar5,&local_30);
        lVar5 = *(long *)(lVar4 + 0x40) + 0x30;
        *(long *)(lVar4 + 0x40) = lVar5;
      }
      uVar6 = (lVar5 - *(long *)(lVar4 + 0x38) >> 4) * -0x5555555555555555;
      if (100000 < uVar6) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004354b8 to 004354bb has its CatchHandler @ 004354bc */
        FUN_0040d388(9,
                     "Number of NFA states exceeds limit. Please use shorter regex string, or use smaller brace expression, or make _GLIBCXX_REGEX_STATE_LIMIT larger."
                    );
      }
      FUN_004201b0(&local_30);
      local_28 = uVar6 - 1;
      local_30 = lVar4;
      local_20 = local_28;
      FUN_0042cfa8(param_1 + 0x130,&local_30);
      return;
    }
    do {
      cVar1 = FUN_0042ebe8(param_1);
      if (cVar1 == '\0') break;
      cVar1 = FUN_0042ebe8(param_1);
    } while (cVar1 != '\0');
  }
  pvVar2 = *(void **)(param_1 + 0x160);
  if (pvVar2 == *(void **)(param_1 + 0x168)) {
    lVar5 = *(long *)(*(long *)(param_1 + 0x178) + -8);
    local_30 = *(long *)(lVar5 + 0x1e0);
    local_28 = *(long *)(lVar5 + 0x1e8);
    local_20 = *(long *)(lVar5 + 0x1f0);
    operator_delete(pvVar2);
    lVar5 = *(long *)(*(long *)(param_1 + 0x178) + -8);
    *(long *)(param_1 + 0x168) = lVar5;
    *(long *)(param_1 + 0x178) = *(long *)(param_1 + 0x178) + -8;
    *(long *)(param_1 + 0x170) = lVar5 + 0x1f8;
    *(long *)(param_1 + 0x160) = lVar5 + 0x1e0;
  }
  else {
    local_30 = *(long *)((long)pvVar2 + -0x18);
    local_28 = *(long *)((long)pvVar2 + -0x10);
    local_20 = *(long *)((long)pvVar2 + -8);
    *(long *)(param_1 + 0x160) = (long)pvVar2 + -0x18;
  }
  FUN_00435268(param_1);
  pvVar2 = *(void **)(param_1 + 0x160);
  if (pvVar2 == *(void **)(param_1 + 0x168)) {
    lVar5 = *(long *)(*(long *)(param_1 + 0x178) + -8);
    uVar7 = *(undefined8 *)(lVar5 + 0x1e8);
    lVar5 = *(long *)(lVar5 + 0x1f0);
    operator_delete(pvVar2);
    lVar4 = *(long *)(*(long *)(param_1 + 0x178) + -8);
    *(long *)(param_1 + 0x168) = lVar4;
    *(long *)(param_1 + 0x178) = *(long *)(param_1 + 0x178) + -8;
    *(long *)(param_1 + 0x170) = lVar4 + 0x1f8;
    *(long *)(param_1 + 0x160) = lVar4 + 0x1e0;
  }
  else {
    uVar7 = *(undefined8 *)((long)pvVar2 + -0x10);
    lVar5 = *(long *)((long)pvVar2 + -8);
    *(long *)(param_1 + 0x160) = (long)pvVar2 + -0x18;
  }
  *(undefined8 *)(*(long *)(local_30 + 0x38) + local_20 * 0x30 + 8) = uVar7;
  plVar3 = *(long **)(param_1 + 0x160);
  if (plVar3 == (long *)(*(long *)(param_1 + 0x170) + -0x18)) {
    local_20 = lVar5;
    FUN_0042d850(param_1 + 0x130,&local_30);
    return;
  }
  *plVar3 = local_30;
  plVar3[1] = local_28;
  plVar3[2] = lVar5;
  *(long **)(param_1 + 0x160) = plVar3 + 3;
  return;
}

