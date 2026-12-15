// 功能：功能未能确认；可见对 fputs、exit 的调用。
// rea decompile_all
// name: FUN_0040ce18
// address: 0x40ce18
// body: available
// range: 0x40ce18-0x40cee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40cedc to 0x4030d0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0040ce18(undefined8 param_1,undefined4 param_2,uint param_3,uint param_4,
                 undefined4 *param_5)

{
  ulong uVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  undefined4 local_4;
  
  uVar6 = (ulong)param_3 * (ulong)param_4;
  FUN_0040cc40(param_1,&local_4,4);
  lVar2 = DAT_0043bac8;
  lVar5 = 0;
  do {
    *(undefined4 *)(lVar2 + lVar5 * 4) = local_4;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x40000);
  while( true ) {
    if (uVar6 == 0) {
      return param_3;
    }
    uVar1 = uVar6;
    if (0x100000 < uVar6) {
      uVar1 = 0x100000;
    }
    uVar3 = FUN_0040d26c(*param_5,DAT_0043bac8,uVar1);
    lVar5 = DAT_0043bac8;
    *param_5 = uVar3;
    iVar4 = FUN_0040ccb0(param_2,lVar5,uVar1);
    if (iVar4 != (int)uVar1) break;
    uVar6 = uVar6 - uVar1;
  }
  fputs("write returned an error copying a raw chunk\n",stderr);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}

