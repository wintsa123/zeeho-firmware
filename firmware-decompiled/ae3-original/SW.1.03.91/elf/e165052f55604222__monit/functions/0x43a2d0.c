// 功能：检查 fail2ban。
// rea decompile_all
// name: check_fail2ban
// address: 0x43a2d0
// body: available
// range: 0x43a2d0-0x43a407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43a2f8 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void check_fail2ban(long param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char local_30 [8];
  char local_28 [40];
  
  if (param_1 == 0) {
    LogCritical("AssertException: socket at %s:%d\naborting..\n","src/protocols/fail2ban.c",0x30);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  builtin_strncpy(local_28,"(lp0\nS\'ping\'\np1\na.<F2B_END_COMMAND>",0x24);
  iVar1 = Socket_write(param_1,local_28,0x24);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    Exception_throw(&IOException,"check_fail2ban","src/protocols/fail2ban.c",0x36,
                    "FAIL2BAN: PING command error -- %s",pcVar3,0);
  }
  local_30[0] = '\0';
  iVar1 = Socket_read(param_1,local_30,1);
  if (iVar1 != 1) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    Exception_throw(&IOException,"check_fail2ban","src/protocols/fail2ban.c",0x3c,
                    "FAIL2BAN: PONG read error -- %s",pcVar3,0);
  }
  if (local_30[0] != -0x80) {
    Exception_throw(&ProtocolException,"check_fail2ban","src/protocols/fail2ban.c",0x3f,
                    "FAIL2BAN: PONG error",0);
  }
  return;
}

