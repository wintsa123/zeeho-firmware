// 功能：功能未能确认；可见对 LZCOUNT、std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_00427100
// address: 0x427100
// body: available
// range: 0x427100-0x4273c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4273c4 to 0x409330 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00427100(long *param_1,long param_2)

{
  long *plVar1;
  void *pvVar2;
  void *pvVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  long local_28;
  long local_20;
  void *local_18;
  void *pvStack_10;
  long local_8;
  
  plVar1 = (long *)*param_1;
  plVar10 = (long *)param_1[1];
  uVar8 = (long)plVar10 - (long)plVar1;
  uVar5 = (long)uVar8 >> 4;
  if (uVar5 < 2) {
    return;
  }
  if (plVar1 == plVar10) {
    if (0xfffffffffffffff < uVar5) goto LAB_004273bc;
  }
  else {
    FUN_00426ee8(plVar1,plVar10,(0x3f - LZCOUNT(uVar5)) * 2,0);
    if ((long)uVar8 < 0x101) {
      FUN_0041e340(plVar1,plVar10,0);
    }
    else {
      plVar4 = plVar1 + 0x20;
      FUN_0041e340(plVar1,plVar4,0);
      if (plVar10 != plVar4) {
        lVar9 = *plVar4;
        lVar6 = plVar1[0x21];
        lVar7 = plVar1[0x1e];
        plVar1 = plVar1 + 0x1e;
        if (lVar9 < lVar7) goto LAB_004272e4;
        do {
          *plVar4 = lVar9;
          plVar4[1] = lVar6;
          while( true ) {
            plVar4 = plVar4 + 2;
            if (plVar10 == plVar4) goto LAB_00427184;
            lVar9 = *plVar4;
            lVar6 = plVar4[1];
            lVar7 = plVar4[-2];
            plVar1 = plVar4 + -2;
            if (lVar7 <= lVar9) break;
LAB_004272e4:
            while( true ) {
              plVar1[2] = lVar7;
              plVar1[3] = plVar1[1];
              lVar7 = plVar1[-2];
              if (lVar7 <= lVar9) break;
              plVar1 = plVar1 + -2;
            }
            *plVar1 = lVar9;
            plVar1[1] = lVar6;
          }
        } while( true );
      }
    }
LAB_00427184:
    plVar1 = (long *)*param_1;
    plVar10 = (long *)param_1[1];
    pvStack_10 = (void *)0x0;
    local_8 = 0;
    uVar8 = (long)plVar10 - (long)plVar1;
    if (0xfffffffffffffff < (ulong)((long)uVar8 >> 4)) {
LAB_004273bc:
      local_8 = 0;
      pvStack_10 = (void *)0x0;
      local_18 = (void *)0x0;
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("vector::reserve");
    }
    if ((long)uVar8 >> 4 == 0) goto LAB_004271ac;
  }
  local_8 = 0;
  pvStack_10 = (void *)0x0;
  local_18 = (void *)0x0;
  pvVar2 = operator_new(uVar8);
  if (local_18 != (void *)0x0) {
    operator_delete(local_18);
  }
  local_8 = (long)pvVar2 + uVar8;
  plVar1 = (long *)*param_1;
  plVar10 = (long *)param_1[1];
  pvStack_10 = pvVar2;
LAB_004271ac:
  pvVar2 = pvStack_10;
  if (plVar10 != plVar1) {
    lVar9 = param_2 + -1;
    pvVar3 = pvStack_10;
    local_18 = pvStack_10;
    do {
      local_28 = *plVar1;
      local_20 = plVar1[1];
      if (local_28 == -1 && local_20 == -1) {
        local_28 = 0;
        local_20 = lVar9;
LAB_00427204:
        if (local_28 <= local_20) {
          if (local_20 < param_2) {
            if (((pvVar2 == pvVar3) || (lVar6 = *(long *)((long)pvVar3 + -8), lVar6 + 1 < local_28))
               || (*(long *)((long)pvVar3 + -0x10) == local_28 && local_20 == lVar6)) {
                    /* try { // try from 00427344 to 004273c7 has its CatchHandler @ 004273c8 */
              FUN_0040fb90(&local_18,&local_28,&local_20);
              pvVar3 = pvStack_10;
              pvVar2 = local_18;
            }
            else {
              lVar7 = local_20;
              if (local_20 < lVar6) {
                lVar7 = lVar6;
              }
              *(long *)((long)pvVar3 + -8) = lVar7;
            }
          }
        }
      }
      else {
        if (local_28 == -1) {
          local_28 = param_2 - local_20;
          local_20 = lVar9;
        }
        if ((local_20 == -1) || (param_2 <= local_20)) {
          local_20 = lVar9;
        }
        if (-1 < local_28) goto LAB_00427204;
      }
      plVar1 = plVar1 + 2;
    } while (plVar10 != plVar1);
    plVar1 = (long *)*param_1;
    pvStack_10 = pvVar3;
  }
  *param_1 = (long)pvVar2;
  param_1[1] = (long)pvStack_10;
  param_1[2] = local_8;
  local_18 = (void *)0x0;
  pvStack_10 = (void *)0x0;
  local_8 = 0;
  if ((plVar1 == (long *)0x0) || (operator_delete(plVar1), local_18 == (void *)0x0)) {
    return;
  }
  operator_delete(local_18);
  return;
}

