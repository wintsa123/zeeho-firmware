// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0013a344
// address: 0x13a344
// body: available
// range: 0x13a344-0x13a463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13a39c to 0x11c490 FUN_0011c490 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13a420 to 0x13a214 FUN_0013a214 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13a44c to 0x1287c4 FUN_001287c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013a344(undefined8 *param_1,long param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  pcVar4 = *(char **)(param_2 + 0x28);
  if (pcVar4 == (char *)0x0) {
    uVar5 = *param_1;
    pcVar4 = (char *)FUN_00124b0c((long)(*(short *)(param_2 + 0x46) + 1));
    if (pcVar4 == (char *)0x0) {
      FUN_0011c490(uVar5);
      return;
    }
    lVar3 = 0;
    while( true ) {
      if ((int)*(short *)(param_2 + 0x46) <= (int)lVar3) break;
      pcVar4[lVar3] = *(char *)(*(long *)(param_2 + 8) + lVar3 * 0x20 + 0x19);
      lVar3 = lVar3 + 1;
    }
    pcVar2 = pcVar4 + (int)lVar3;
    do {
      *pcVar2 = '\0';
      if (pcVar2 == pcVar4) break;
      pcVar2 = pcVar2 + -1;
    } while (*pcVar2 == 'A');
    *(char **)(param_2 + 0x28) = pcVar4;
  }
  iVar1 = FUN_0011a6a4(pcVar4);
  if (iVar1 == 0) {
    return;
  }
  if (param_3 == 0) {
    FUN_001287c4(param_1,0xffffffff,pcVar4,iVar1);
    return;
  }
  FUN_0013a214(param_1,0x5b,param_3,iVar1,0,pcVar4,iVar1);
  return;
}

