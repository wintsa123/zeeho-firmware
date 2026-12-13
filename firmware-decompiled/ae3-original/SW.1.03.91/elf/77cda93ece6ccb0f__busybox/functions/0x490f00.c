// 功能：功能未能确认；函数体调用了 FUN_00401f70、FUN_00490ba0。
// rea decompile_all
// name: FUN_00490f00
// address: 0x490f00
// body: available
// range: 0x490f00-0x490fcb inclusive
// range: 0x490fd0-0x490fdb inclusive
// range: 0x490fe0-0x49103b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x490f44 to 0x439e78 FUN_00439e78 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x490fc8 to 0x490c78 FUN_00490c78 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x491038 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00490f00(long param_1,undefined8 param_2,undefined4 param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  lVar2 = FUN_00401f70(param_2,0x24);
  if ((lVar2 == 0) || (lVar2 = FUN_00490ba0(lVar2,param_3), lVar2 == 0)) {
    FUN_00439e78(param_2);
    return;
  }
  lVar3 = FUN_00401240(param_2);
  if (*(long *)(param_1 + 0x338) == 0) {
    if (**(char **)(param_1 + 8) != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("(l)->l_name[0] == \'\\0\' || 0","dl-load.c",0x179,"expand_dynamic_string_token")
      ;
    }
    lVar5 = FUN_00497160();
    *(long *)(param_1 + 0x338) = lVar5;
    if (0xfffffffffffffffc < lVar5 - 1U && lVar5 != -2) goto LAB_00491000;
  }
  else if (*(long *)(param_1 + 0x338) == -1) {
LAB_00491000:
    uVar4 = 0;
    goto LAB_00490f78;
  }
  uVar4 = FUN_00401240();
LAB_00490f78:
  uVar1 = DAT_00529db8;
  if (DAT_00529db8 < 3) {
    uVar1 = 3;
  }
  if (uVar1 < uVar4) {
    uVar1 = uVar4;
  }
  if (4 < uVar1) {
    lVar3 = lVar3 + (uVar1 - 4) * lVar2;
  }
  lVar2 = FUN_00437870(lVar3 + 1);
  if (lVar2 == 0) {
    return;
  }
  FUN_00490c78(param_1,param_2,lVar2,param_3);
  return;
}

