// 功能：功能未能确认；可见对 __assert_fail、LogMsgWithLevel 的调用。
// rea decompile_all
// name: mDNSPlatformSendUDP
// address: 0x27d658
// body: available
// range: 0x27d658-0x27d90b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27d884 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x27d8b0 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x27d8dc to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x27d908 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
mDNSPlatformSendUDP(undefined8 *param_1,void *param_2,long param_3,long param_4,undefined8 param_5,
                   int *param_6,short param_7)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  sockaddr local_10;
  
  if (param_1 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m != NULL","src/mDNSPosix/mDNSPosix.c",0xa0,"mDNSPlatformSendUDP");
  }
  if (param_2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("msg != NULL","src/mDNSPosix/mDNSPosix.c",0xa1,"mDNSPlatformSendUDP");
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("end != NULL","src/mDNSPosix/mDNSPosix.c",0xa2,"mDNSPlatformSendUDP");
  }
  if (param_3 - (long)param_2 < 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(((char *) end) - ((char *) msg)) > 0","src/mDNSPosix/mDNSPosix.c",0xa3,
                  "mDNSPlatformSendUDP");
  }
  if (param_7 == 0) {
    LogMsgWithLevel(0,"mDNSPlatformSendUDP: Invalid argument -dstPort is set to 0");
    return 0xfffeffff;
  }
  if (*param_6 != 4) {
    return 0;
  }
  local_10.sa_data._2_4_ = param_6[1];
  local_10.sa_family = 2;
  if (param_4 == 0) {
    iVar1 = *(int *)*param_1;
  }
  else {
    iVar1 = *(int *)(param_4 + 0x1934);
  }
  if (iVar1 < 0) {
    return 0;
  }
  local_10.sa_data._0_2_ = param_7;
  sVar2 = sendto(iVar1,param_2,param_3 - (long)param_2,0,&local_10,0x10);
  if (-1 < (int)sVar2) {
    return 0;
  }
  if (*param_6 == 4) {
    if (param_6[1] == 0xfb0000e0) goto LAB_0027d718;
  }
  else if ((((*param_6 == 6) && (param_6[1] == 0x2ff)) && (param_6[2] == 0)) &&
          ((param_6[3] == 0 && (param_6[4] == 0xfb000000)))) goto LAB_0027d718;
  piVar3 = __errno_location();
  iVar1 = *piVar3;
  if (iVar1 - 0x70U < 2 || (iVar1 == 100 || iVar1 == 0x65)) {
    return 0xfffeffe6;
  }
LAB_0027d718:
  if (999 < DAT_0053cffc) {
    return 0xfffeffff;
  }
  DAT_0053cffc = DAT_0053cffc + 1;
  piVar3 = __errno_location();
  iVar1 = *piVar3;
  if (param_4 == 0) {
    pcVar4 = strerror(iVar1);
    LogMsgWithLevel(0,"mDNSPlatformSendUDP got error %d (%s) sending packet to %#a",iVar1,pcVar4,
                    param_6);
    return 0xfffeffff;
  }
  pcVar4 = strerror(iVar1);
  LogMsgWithLevel(0,
                  "mDNSPlatformSendUDP got error %d (%s) sending packet to %#a on interface %#a/%s/%d"
                  ,iVar1,pcVar4,param_6,param_4 + 0x18a8,*(undefined8 *)(param_4 + 0x1920),
                  *(undefined4 *)(param_4 + 0x1930));
  return 0xfffeffff;
}

