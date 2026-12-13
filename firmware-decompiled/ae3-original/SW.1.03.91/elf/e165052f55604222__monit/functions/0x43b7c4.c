// 功能：检查 ldap3。
// rea decompile_all
// name: check_ldap3
// address: 0x43b7c4
// body: available
// range: 0x43b7c4-0x43b96b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43b828 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void check_ldap3(long param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 local_128;
  undefined3 uStack_124;
  undefined6 local_120;
  undefined2 uStack_11a;
  undefined6 uStack_118;
  undefined6 local_110;
  undefined2 uStack_10a;
  undefined6 uStack_108;
  undefined1 auStack_100 [256];
  
  local_120 = 0x600001020c30;
  uStack_11a = 0x207;
  uStack_118 = 0x8000040301;
  local_110 = 0x610001020c30;
  uStack_10a = 0xa07;
  uStack_108 = 0x400040001;
  local_128 = 0x1020530;
  uStack_124 = 0x4201;
  if (param_1 == 0) {
    LogCritical("AssertException: socket at %s:%d\naborting..\n","src/protocols/ldap3.c",0x76);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = Socket_write(param_1,&local_120,0xe);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    Exception_throw(&IOException,"check_ldap3","src/protocols/ldap3.c",0x7a,
                    "LDAP: error sending data -- %s",pcVar3,0);
  }
  iVar1 = Socket_read(param_1,auStack_100,0xe);
  if (iVar1 < 1) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    Exception_throw(&IOException,"check_ldap3","src/protocols/ldap3.c",0x7d,
                    "LDAP: error receiving data -- %s",pcVar3,0);
  }
  iVar1 = memcmp(auStack_100,&local_110,0xe);
  if (iVar1 != 0) {
    Exception_throw(&ProtocolException,"check_ldap3","src/protocols/ldap3.c",0x80,
                    "LDAP: anonymous bind failed",0);
  }
  iVar1 = Socket_write(param_1,&local_128,7);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    Exception_throw(&IOException,"check_ldap3","src/protocols/ldap3.c",0x83,
                    "LDAP: error sending data -- %s",pcVar3,0);
  }
  return;
}

