// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: FUN_0042ecb4
// address: 0x42ecb4
// body: available
// range: 0x42ecb4-0x42ed87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42ecd8 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0042ecb4(char param_1,long param_2,char *param_3)

{
  byte bVar1;
  char *pcVar2;
  
  if (param_2 == 0) {
    LogCritical("AssertException: s at %s:%d\naborting..\n","src/http/cervlet.c",0x9f6);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  bVar1 = *(byte *)(param_2 + 0x12);
  if (bVar1 == 0) {
    if (param_1 == '\x01') {
      pcVar2 = "<span class=\'gray-text\'>Not monitored</span>";
    }
    else {
      pcVar2 = "\x1b[0;93mNot monitored\x1b[0m";
    }
  }
  else if ((bVar1 >> 2 & 1) == 0) {
    if ((bVar1 >> 1 & 1) == 0) {
      if ((bVar1 & 1) == 0) {
        return param_3;
      }
      if (param_1 == '\x01') {
        pcVar2 = "<span>Monitored</span>";
      }
      else {
        pcVar2 = "Monitored";
      }
    }
    else if (param_1 == '\x01') {
      pcVar2 = "<span class=\'blue-text\'>Initializing</span>";
    }
    else {
      pcVar2 = "\x1b[0;94mInitializing\x1b[0m";
    }
  }
  else if (param_1 == '\x01') {
    pcVar2 = "<span>Waiting</span>";
  }
  else {
    pcVar2 = "\x1b[0;37mWaiting\x1b[0m";
  }
  pcVar2 = strcpy(param_3,pcVar2);
  return pcVar2;
}

