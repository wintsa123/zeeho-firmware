// 功能：功能未能确认；检查条件 *param_4 != 0。
// rea decompile_all
// name: FUN_004706f8
// address: 0x4706f8
// body: available
// range: 0x4706f8-0x47082b inclusive
// range: 0x470830-0x47083b inclusive
// range: 0x470840-0x4708f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4708d4 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4708f4 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004706f8(long *param_1,long *param_2,ulong param_3,long *param_4,long param_5,
                undefined8 *param_6)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  undefined4 *puVar5;
  long lVar6;
  code *pcVar7;
  ulong uVar8;
  
  if (param_1 == (long *)0xffffffffffffffff) {
    return 8;
  }
  uVar8 = *param_1 - 1;
  if (param_6 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("irreversible != ((void *)0)","gconv.c",0x2c,"__gconv");
  }
  *param_6 = 0;
  if (param_4 == (long *)0x0) {
    lVar2 = 0;
  }
  else {
    lVar2 = *param_4;
  }
  param_1[uVar8 * 6 + 2] = lVar2;
  plVar3 = (long *)param_1[1];
  pcVar7 = (code *)plVar3[5];
  param_1[uVar8 * 6 + 3] = param_5;
  if (*plVar3 != 0) {
    pcVar7 = (code *)((ulong)pcVar7 ^ DAT_00525058);
  }
  if ((param_2 == (long *)0x0) || (*param_2 == 0)) {
    FUN_0046fd28(pcVar7);
    iVar1 = (*pcVar7)(param_1[1],param_1 + 2,0,0,0,param_6,(param_1[uVar8 * 6 + 2] == 0) + '\x01',0)
    ;
    if (iVar1 == 0) {
      uVar4 = 0;
      puVar5 = (undefined4 *)((long)param_1 + 0x24);
      do {
        uVar4 = uVar4 + 1;
        *puVar5 = 0;
        puVar5 = puVar5 + 0xc;
      } while (uVar4 <= uVar8);
    }
    if (param_4 == (long *)0x0) {
      return iVar1;
    }
  }
  else {
    if ((param_4 == (long *)0x0) || (lVar2 = *param_2, *param_4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("outbuf != ((void *)0) && *outbuf != ((void *)0)","gconv.c",0x4a,"__gconv");
    }
    while( true ) {
      FUN_0046fd28(pcVar7);
      iVar1 = (*pcVar7)(param_1[1],param_1 + 2,param_2,param_3,0,param_6,0,0);
      if (((iVar1 != 4) || (lVar6 = *param_2, lVar6 == lVar2)) ||
         (param_3 < (ulong)(lVar6 + *(int *)(param_1[1] + 0x48)))) break;
      lVar2 = lVar6;
    }
  }
  if (*param_4 != 0) {
    *param_4 = param_1[uVar8 * 6 + 2];
  }
  return iVar1;
}

