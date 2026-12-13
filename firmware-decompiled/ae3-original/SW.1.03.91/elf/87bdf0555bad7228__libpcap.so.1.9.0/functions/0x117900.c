// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_00117900
// address: 0x117900
// body: available
// range: 0x117900-0x117bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x117948 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x117ba8 to 0x106000 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00117900(long param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined8 uVar4;
  
  switch(param_2) {
  case 0x16:
    if (*(int *)(param_1 + 0x1bc) != 0) {
      uVar2 = FUN_0011329c(param_1,0x33,0,0x10,0);
      uVar4 = 1;
LAB_00117974:
      uVar4 = FUN_0011329c(param_1,0x34,uVar4,0x10,0);
      FUN_00110134(uVar2,uVar4);
      return uVar4;
    }
    pcVar3 = "\'metac\' supported only on raw ATM";
    break;
  case 0x17:
    if (*(int *)(param_1 + 0x1bc) != 0) {
      uVar2 = FUN_0011329c(param_1,0x33,0,0x10,0);
      uVar4 = 2;
      goto LAB_00117974;
    }
    pcVar3 = "\'bcc\' supported only on raw ATM";
    break;
  case 0x18:
    if (*(int *)(param_1 + 0x1bc) != 0) {
      uVar2 = FUN_0011329c(param_1,0x33,0,0x10,0);
      uVar4 = 3;
      goto LAB_00117974;
    }
    pcVar3 = "\'oam4sc\' supported only on raw ATM";
    break;
  case 0x19:
    if (*(int *)(param_1 + 0x1bc) != 0) {
      uVar2 = FUN_0011329c(param_1,0x33,0,0x10,0);
      uVar4 = 4;
      goto LAB_00117974;
    }
    pcVar3 = "\'oam4ec\' supported only on raw ATM";
    break;
  case 0x1a:
    if (*(int *)(param_1 + 0x1bc) != 0) {
      uVar2 = FUN_0011329c(param_1,0x33,0,0x10,0);
      uVar4 = 5;
      goto LAB_00117974;
    }
    pcVar3 = "\'sc\' supported only on raw ATM";
    break;
  case 0x1b:
    if (*(int *)(param_1 + 0x1bc) != 0) {
      uVar2 = FUN_0011329c(param_1,0x33,0,0x10,0);
      uVar4 = 0x10;
      goto LAB_00117974;
    }
    pcVar3 = "\'ilmic\' supported only on raw ATM";
    break;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  case 0x1e:
    if (*(int *)(param_1 + 0x1bc) != 0) {
      uVar2 = FUN_0011329c(param_1,0x35,1,0x10,0);
      *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_1 + 0x154);
      *(undefined8 *)(param_1 + 0x18c) = *(undefined8 *)(param_1 + 0x180);
      *(undefined4 *)(param_1 + 0x154) = 1;
      iVar1 = *(int *)(param_1 + 0x1ec);
      *(undefined4 *)(param_1 + 0x194) = *(undefined4 *)(param_1 + 0x188);
      *(int *)(param_1 + 0x184) = iVar1 + 2;
      *(undefined4 *)(param_1 + 0x188) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x180) = 0;
      *(int *)(param_1 + 0x1a8) = iVar1 + 0x10;
      *(int *)(param_1 + 0x1b4) = iVar1 + 0xe;
      *(undefined4 *)(param_1 + 0x1c0) = 0;
      *(undefined8 *)(param_1 + 0x1f0) = 0x300000000;
      return uVar2;
    }
    pcVar3 = "\'lane\' supported only on raw ATM";
    break;
  case 0x1f:
    if (*(int *)(param_1 + 0x1bc) != 0) {
      uVar2 = FUN_0011329c(param_1,0x35,2,0x10,0);
      *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_1 + 0x158);
      return uVar2;
    }
    pcVar3 = "\'llc\' supported only on raw ATM";
  }
                    /* WARNING: Subroutine does not return */
  FUN_0010f434(param_1,pcVar3);
}

