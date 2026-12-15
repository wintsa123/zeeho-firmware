// 功能：检查 ntp3。
// rea decompile_all
// name: check_ntp3
// address: 0x43cea0
// body: available
// range: 0x43cea0-0x43d097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43cee0 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void check_ntp3(long param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  if (param_1 == 0) {
    LogCritical("AssertException: socket at %s:%d\naborting..\n","src/protocols/ntp3.c",0x42);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_60 = 0xdb;
  iVar1 = Socket_write(param_1,&local_60,0x30);
  if (iVar1 < 1) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    Exception_throw(&IOException,"check_ntp3","src/protocols/ntp3.c",0x4e,
                    "NTP: error sending NTP request -- %s",pcVar3,0);
  }
  iVar1 = Socket_read(param_1,&local_30,0x30);
  if (iVar1 < 1) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    Exception_throw(&IOException,"check_ntp3","src/protocols/ntp3.c",0x52,
                    "NTP: did not receive answer from server -- %s",pcVar3,0);
  }
  else if (iVar1 == 0x30) goto LAB_0043cfd8;
  Exception_throw(&ProtocolException,"check_ntp3","src/protocols/ntp3.c",0x55,
                  "NTP: Received %d bytes from server, expected %d bytes",iVar1,0x30,0);
LAB_0043cfd8:
  if (((byte)local_30 & 7) != 4) {
    Exception_throw(&ProtocolException,"check_ntp3","src/protocols/ntp3.c",0x5e,
                    "NTP: Server mode error",0);
  }
  if (((byte)local_30 & 0x38) != 0x18) {
    Exception_throw(&ProtocolException,"check_ntp3","src/protocols/ntp3.c",0x60,
                    "NTP: Server protocol version error",0);
  }
  if (((byte)local_30 & 0xc0) == 0xc0) {
    Exception_throw(&ProtocolException,"check_ntp3","src/protocols/ntp3.c",0x62,
                    "NTP: Server not synchronized",0);
  }
  return;
}

