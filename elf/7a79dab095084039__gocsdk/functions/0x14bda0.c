// 功能：功能未能确认；可见对 hfp_get_connection_addr_by_index、avrcp_get_status 的调用。
// rea decompile_all
// name: FUN_0014bda0
// address: 0x14bda0
// body: available
// range: 0x14bda0-0x14be97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14be94 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0014bda0(void)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined8 local_10;
  long local_8;
  
  local_10 = 0;
  local_8 = ___stack_chk_guard;
  cVar1 = hfp_get_connection_addr_by_index(0,&local_10,&__stack_chk_guard,0);
  if ((cVar1 == '\0') ||
     ((iVar2 = avrcp_get_status(&local_10), iVar2 != 2 &&
      (lVar3 = get_time_s(), lVar3 - DAT_00267d38 < 5)))) {
    DAT_00267d24 = CsrSchedTimerSetex(500000,&LAB_0014be98,0,0);
  }
  else {
    cVar1 = pbap_download_by_offset(&local_10,6,0);
    if (cVar1 == '\0') {
      FUN_0012d3c8(&local_10);
    }
    else {
      FUN_0012cb7c(&local_10);
      FUN_00127fb8("OK");
    }
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

