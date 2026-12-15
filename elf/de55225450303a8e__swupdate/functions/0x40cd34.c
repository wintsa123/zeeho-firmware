// 功能：功能未能确认；可见对 fputs、exit 的调用。
// rea decompile_all
// name: FUN_0040cd34
// address: 0x40cd34
// body: available
// range: 0x40cd34-0x40ce17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40cdc8 to 0x4030d0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0040cd34(undefined4 param_1,undefined4 param_2,uint param_3,ulong param_4,
                 undefined4 *param_5)

{
  ulong uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  int param3;
  ulong uVar5;
  
  uVar5 = (ulong)param_3 * (param_4 & 0xffffffff);
  while( true ) {
    if (uVar5 == 0) {
      return param_3;
    }
    uVar1 = uVar5;
    if (0x100000 < uVar5) {
      uVar1 = 0x100000;
    }
    iVar3 = FUN_0040cc40(param_1,DAT_0043bac8,uVar1);
    param3 = (int)uVar1;
    if (param3 != iVar3) break;
    uVar4 = FUN_0040d26c(*param_5,DAT_0043bac8,uVar1);
    uVar2 = DAT_0043bac8;
    *param_5 = uVar4;
    iVar3 = FUN_0040ccb0(param_2,uVar2,uVar1);
    if (iVar3 != param3) {
      fputs("write returned an error copying a raw chunk\n",stderr);
      goto LAB_0040cdc4;
    }
    uVar5 = uVar5 - uVar1;
  }
  fprintf(stderr,"read returned an error copying a raw chunk: %d %d\n",iVar3,param3);
LAB_0040cdc4:
                    /* WARNING: Subroutine does not return */
  exit(-1);
}

