// 功能：功能未能确认；检查条件 *param_4 != 0。
// rea decompile_all
// name: FUN_0043b610
// address: 0x43b610
// body: available
// range: 0x43b610-0x43b73b inclusive
// range: 0x43b740-0x43b81b inclusive
// range: 0x43b820-0x43b84b inclusive
// range: 0x43b850-0x43b8bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x43b818 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x43b878 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x43b898 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x43b8b8 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_0043b610(undefined1 *param_1,long *param_2,undefined8 param_3,int *param_4)

{
  long lVar1;
  uint uVar2;
  undefined **ppuVar3;
  long lVar4;
  undefined **ppuVar5;
  code *pcVar6;
  undefined1 *puVar7;
  long *plVar8;
  long lVar9;
  long local_140;
  undefined1 auStack_138 [8];
  undefined1 *local_130;
  undefined1 auStack_100 [256];
  
  if (param_4 == (int *)0x0) {
    param_4 = (int *)&DAT_00527b68;
  }
  lVar1 = tpidr_el0;
  ppuVar5 = (undefined **)**(undefined8 **)((undefined *)0x18 + lVar1);
  ppuVar3 = (undefined **)ppuVar5[5];
  if (ppuVar3 == (undefined **)0x0) {
    if (ppuVar5 == &PTR_LAB_004f81f8) {
      ppuVar3 = &PTR_DAT_004f38e8;
    }
    else {
      FUN_0043ba30(ppuVar5);
      ppuVar3 = (undefined **)ppuVar5[5];
    }
  }
  plVar8 = (long *)ppuVar3[2];
  pcVar6 = (code *)plVar8[5];
  if (*plVar8 != 0) {
    pcVar6 = (code *)((ulong)pcVar6 ^ DAT_00525058);
  }
  if (param_1 == (undefined1 *)0x0) {
    lVar9 = *param_2;
    puVar7 = (undefined1 *)0x0;
    lVar4 = FUN_0048b578(lVar9);
    local_140 = lVar9;
    do {
      local_130 = auStack_100;
      FUN_0046fd28(pcVar6);
      uVar2 = (*pcVar6)(plVar8,&local_130,&local_140,lVar9 + (lVar4 + 1) * 4,0,auStack_138,0,1);
      puVar7 = local_130 + ((long)puVar7 - (long)auStack_100);
    } while (uVar2 == 5);
    if (((uVar2 & 0xfffffffb) == 0) && (puVar7 = puVar7 + -1, local_130[-1] != '\0')) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("data.__outbuf[-1] == \'\\0\'","wcsrtombs.c",0x62,"__wcsrtombs");
    }
  }
  else {
    lVar9 = *param_2;
    lVar4 = FUN_0043b8c0(lVar9,param_3);
    local_130 = param_1;
    FUN_0046fd28(pcVar6);
    uVar2 = (*pcVar6)(plVar8,&local_130,param_2,lVar9 + (lVar4 + 1) * 4,0,auStack_100,0,1);
    puVar7 = local_130 + -(long)param_1;
    if (((uVar2 & 0xfffffffb) == 0) && (local_130[-1] == '\0')) {
      if (param_1 == local_130) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("data.__outbuf != (unsigned char *) dst","wcsrtombs.c",0x7e,"__wcsrtombs");
      }
      if (*param_4 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("((data.__statep)->__count == 0)","wcsrtombs.c",0x7f,"__wcsrtombs");
      }
      puVar7 = puVar7 + -1;
      *param_2 = 0;
    }
  }
  if (uVar2 == 0 || uVar2 - 4 < 4) {
    if (uVar2 != 0 && 1 < uVar2 - 4) {
      puVar7 = (undefined1 *)0xffffffffffffffff;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x54;
    }
    return puVar7;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004154f0("status == __GCONV_OK || status == __GCONV_EMPTY_INPUT || status == __GCONV_ILLEGAL_INPUT || status == __GCONV_INCOMPLETE_INPUT || status == __GCONV_FULL_OUTPUT"
               ,"wcsrtombs.c",0x8a,"__wcsrtombs");
}

