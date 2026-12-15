// 功能：功能未能确认；可见对 std::__throw_bad_function_call、poll 的调用。
// rea decompile_all
// name: FUN_00443108
// address: 0x443108
// body: available
// range: 0x443108-0x44350f inclusive
// range: 0x443530-0x443533 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x44350c to 0x409100 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x443530 to 0x409210 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00443108(long param_1)

{
  int *piVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  char cVar5;
  int iVar6;
  long *plVar7;
  int *piVar8;
  long *plVar9;
  byte bVar10;
  undefined4 local_64;
  pollfd local_60;
  timespec local_58;
  timespec local_48;
  code *local_38;
  undefined1 *puStack_30;
  long local_28 [2];
  undefined1 *local_18;
  undefined1 *puStack_10;
  undefined1 local_8;
  
  if (*(byte *)(param_1 + 0x9d) != 0) {
    return 0;
  }
  *(undefined1 *)(param_1 + 0x9c) = 1;
  local_28[1] = 0;
  local_18 = &LAB_00441750;
  puStack_10 = &LAB_00441968;
  local_8 = 1;
  local_28[0] = param_1;
  if (*(long *)(param_1 + 0x300) != 0) {
                    /* try { // try from 0044317c to 00443193 has its CatchHandler @ 00443510 */
    (**(code **)(param_1 + 0x308))();
  }
  if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00443530 to 00443533 has its CatchHandler @ 00443510 */
    std::__throw_bad_function_call();
  }
  plVar7 = (long *)(**(code **)(param_1 + 0x20))();
  piVar1 = (int *)(param_1 + 0x28);
LAB_004431b8:
  if (*piVar1 == -1) goto LAB_00443280;
  lVar2 = *(long *)(param_1 + 0x78);
  lVar4 = *(long *)(param_1 + 0x80);
  if ((0 < lVar2) || (0 < lVar4)) {
    local_60.fd = *piVar1;
    local_60.events = 1;
    local_60.revents = 0;
LAB_004431fc:
                    /* try { // try from 00443208 to 0044323f has its CatchHandler @ 0044356c */
    iVar6 = poll(&local_60,1,(int)(lVar4 / 1000) + (int)lVar2 * 1000);
    if (iVar6 < 0) {
      piVar8 = __errno_location();
      if (*piVar8 != 4) goto LAB_0044322c;
      local_58.tv_sec = 0;
      local_58.tv_nsec = 1000;
      do {
        iVar6 = nanosleep(&local_58,&local_58);
        if (iVar6 != -1) break;
      } while (*piVar8 == 4);
      goto LAB_004431fc;
    }
    if (iVar6 == 0) {
      if (*(code **)(*plVar7 + 0x20) != (code *)&LAB_0040a0c0) {
                    /* try { // try from 004434cc to 004434cf has its CatchHandler @ 00443564 */
        (**(code **)(*plVar7 + 0x20))(plVar7);
      }
      goto LAB_004431b8;
    }
  }
LAB_0044322c:
  iVar6 = accept4(*piVar1,(sockaddr *)0x0,(socklen_t *)0x0,0x80000);
  if (iVar6 != -1) {
    local_48.tv_sec = *(__time_t *)(param_1 + 0x58);
    local_48.tv_nsec = *(long *)(param_1 + 0x60);
    setsockopt(iVar6,1,0x14,&local_48,0x10);
    local_48.tv_sec = *(__time_t *)(param_1 + 0x68);
    local_48.tv_nsec = *(long *)(param_1 + 0x70);
    setsockopt(iVar6,1,0x15,&local_48,0x10);
    if (*(char *)(param_1 + 0x3a4) != '\0') {
      local_64 = 1;
      setsockopt(iVar6,6,1,&local_64,4);
    }
    local_48.tv_nsec = CONCAT44(local_48.tv_nsec._4_4_,iVar6);
    local_38 = FUN_004417a0;
    puStack_30 = &LAB_00441788;
    local_48.tv_sec = param_1;
                    /* try { // try from 004433e8 to 004433eb has its CatchHandler @ 00443534 */
    cVar5 = (**(code **)(*plVar7 + 0x10))(plVar7,&local_48);
    if (local_38 != (code *)0x0) {
      (*local_38)(&local_48,&local_48,3);
    }
    if (cVar5 == '\0') {
      local_48.tv_sec = CONCAT44(local_48.tv_sec._4_4_,0x12);
                    /* try { // try from 00443420 to 00443423 has its CatchHandler @ 00443564 */
      FUN_0040dd90(param_1,&local_48,0);
      shutdown(iVar6,2);
      close(iVar6);
    }
    goto LAB_004431b8;
  }
  piVar8 = __errno_location();
  iVar6 = *piVar8;
  if (iVar6 == 0x18) {
    local_48.tv_sec = 0;
    local_48.tv_nsec = 1000;
    do {
                    /* try { // try from 004434fc to 004434ff has its CatchHandler @ 0044356c */
      iVar6 = nanosleep(&local_48,&local_48);
      if (iVar6 != -1) break;
    } while (*piVar8 == 4);
    goto LAB_004431b8;
  }
  if (iVar6 == 0xb || iVar6 == 4) goto LAB_004431b8;
  if (*piVar1 == -1) {
LAB_00443280:
    bVar10 = 1;
  }
  else {
    close(*piVar1);
    local_48.tv_sec = CONCAT44(local_48.tv_sec._4_4_,2);
                    /* try { // try from 00443458 to 0044349f has its CatchHandler @ 0044356c */
    FUN_0040dd90(param_1,&local_48,0);
    bVar10 = 0;
  }
                    /* try { // try from 00443290 to 00443293 has its CatchHandler @ 00443564 */
  (**(code **)(*plVar7 + 0x18))(plVar7);
  if (*(code **)(*plVar7 + 8) != (code *)&LAB_00415b10) {
    (**(code **)(*plVar7 + 8))();
LAB_0044334c:
    *(byte *)(param_1 + 0x9d) = bVar10 ^ 1;
    FUN_0040d3f0(local_28);
    return bVar10;
  }
  *plVar7 = (long)&PTR_LAB_00449438;
  std::condition_variable::~condition_variable((condition_variable *)(plVar7 + 0x13));
  plVar3 = (long *)plVar7[0x10];
  if (plVar3 == (long *)plVar7[0x11]) {
LAB_004432f0:
    if (plVar3 != (long *)0x0) {
      operator_delete(plVar3);
    }
    FUN_00415710(plVar7 + 0xd);
    plVar3 = (long *)plVar7[10];
    if (plVar3 == (long *)plVar7[0xb]) {
LAB_00443330:
      if (plVar3 != (long *)0x0) {
        operator_delete(plVar3);
      }
      FUN_004430a8(plVar7 + 7);
      operator_delete(plVar7,0xf8);
      goto LAB_0044334c;
    }
    if (*plVar3 == 0) {
      plVar9 = plVar3;
      do {
        plVar9 = plVar9 + 1;
        if ((long *)plVar7[0xb] == plVar9) goto LAB_00443330;
      } while (*plVar9 == 0);
    }
  }
  else if (*plVar3 == 0) {
    plVar9 = plVar3;
    do {
      plVar9 = plVar9 + 1;
      if ((long *)plVar7[0x11] == plVar9) goto LAB_004432f0;
    } while (*plVar9 == 0);
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}

