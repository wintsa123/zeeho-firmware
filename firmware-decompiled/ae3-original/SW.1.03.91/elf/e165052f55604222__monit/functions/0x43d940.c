// 功能：检查 rdate。
// rea decompile_all
// name: check_rdate
// address: 0x43d940
// body: available
// range: 0x43d940-0x43da13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43d964 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void check_rdate(long param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  long lVar6;
  uint local_8 [2];
  
  if (param_1 == 0) {
    LogCritical("AssertException: socket at %s:%d\naborting..\n","src/protocols/rdate.c",0x3b);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar3 = Socket_read(param_1,local_8,8);
  if (iVar3 < 1) {
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    Exception_throw(&IOException,"check_rdate","src/protocols/rdate.c",0x3e,
                    "RDATE: error receiving data -- %s",pcVar5,0);
  }
  lVar6 = Time_now();
  uVar1 = (local_8[0] & 0xff00ff00) >> 8 | (local_8[0] & 0xff00ff) << 8;
  lVar2 = (lVar6 + 0x83aa7e80) - (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
  lVar6 = -lVar2;
  if (-1 < lVar2) {
    lVar6 = lVar2;
  }
  if (3 < lVar6) {
    Exception_throw(&ProtocolException,"check_rdate","src/protocols/rdate.c",0x41,
                    "RDATE error: time does not match system time",0);
  }
  return;
}

