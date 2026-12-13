// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: Util_handle0Escapes
// address: 0x42275c
// body: available
// range: 0x42275c-0x4227f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x422780 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong Util_handle0Escapes(long param_1)

{
  char cVar1;
  undefined1 uVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  
  if (param_1 == 0) {
    LogCritical("AssertException: buf at %s:%d\naborting..\n","src/util.c",0x237);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar4 = 0;
  iVar5 = 0;
  do {
    lVar3 = (long)iVar5;
    cVar1 = *(char *)(param_1 + lVar3);
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + (int)uVar4) = 0;
      return uVar4 & 0xffffffff;
    }
    if (cVar1 == '\\') {
      if (*(char *)(param_1 + lVar3 + 1) != '0') goto LAB_004227e0;
      if (*(char *)(param_1 + lVar3 + 2) == 'x') {
        uVar2 = FUN_004221b8(param_1 + lVar3 + 3);
        iVar5 = iVar5 + 4;
        *(undefined1 *)(param_1 + uVar4) = uVar2;
      }
    }
    else {
LAB_004227e0:
      *(char *)(param_1 + uVar4) = cVar1;
    }
    iVar5 = iVar5 + 1;
    uVar4 = uVar4 + 1;
  } while( true );
}

