// 功能：检查 imap。
// rea decompile_all
// name: check_imap
// address: 0x43b430
// body: available
// range: 0x43b430-0x43b61b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43b45c to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void check_imap(long param_1)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  char *pcVar4;
  char acStack_200 [512];
  
  if (param_1 == 0) {
    LogCritical("AssertException: socket at %s:%d\naborting..\n","src/protocols/imap.c",0x2f);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  lVar2 = Socket_readLine(param_1,acStack_200,0x200);
  if (lVar2 == 0) {
    piVar3 = __errno_location();
    if (*piVar3 == 0) {
      pcVar4 = "no data";
    }
    else {
      pcVar4 = strerror(*piVar3);
    }
    Exception_throw(&IOException,"check_imap","src/protocols/imap.c",0x33,
                    "IMAP: greeting read error -- %s",pcVar4,0);
  }
  Str_chomp(acStack_200);
  iVar1 = Str_startsWith(acStack_200,&DAT_0048c5e4);
  if (iVar1 == 0) {
    Exception_throw(&ProtocolException,"check_imap","src/protocols/imap.c",0x36,
                    "IMAP: invalid greeting -- %s",acStack_200,0);
  }
  iVar1 = Socket_print(param_1,"001 LOGOUT\r\n");
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    Exception_throw(&IOException,"check_imap","src/protocols/imap.c",0x3a,
                    "IMAP: logout command error -- %s",pcVar4,0);
  }
  lVar2 = Socket_readLine(param_1,acStack_200,0x200);
  if (lVar2 == 0) {
    piVar3 = __errno_location();
    if (*piVar3 == 0) {
      pcVar4 = "no data";
    }
    else {
      pcVar4 = strerror(*piVar3);
    }
    Exception_throw(&IOException,"check_imap","src/protocols/imap.c",0x3c,
                    "IMAP: logout response read error -- %s",pcVar4,0);
  }
  Str_chomp(acStack_200);
  iVar1 = strncasecmp(acStack_200,"* BYE",5);
  if (iVar1 != 0) {
    Exception_throw(&ProtocolException,"check_imap","src/protocols/imap.c",0x3f,
                    "IMAP: invalid logout response: %s",acStack_200,0);
  }
  return;
}

