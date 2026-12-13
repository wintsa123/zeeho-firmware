// 功能：功能未能确认；可见对 __assert_fail、socket 的调用。
// rea decompile_all
// name: mDNSPlatformInit
// address: 0x27dc60
// body: available
// range: 0x27dc60-0x27de7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27de78 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mDNSPlatformInit(undefined8 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  sockaddr local_10;
  
  if (param_1 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m != NULL","src/mDNSPosix/mDNSPosix.c",0x4c6,"mDNSPlatformInit");
  }
  iVar2 = socket(2,2,0x11);
  local_10.sa_family = 2;
  local_10.sa_data[2] = '\0';
  local_10.sa_data[3] = '\0';
  local_10.sa_data[4] = '\0';
  local_10.sa_data[5] = '\0';
  local_10.sa_data[0] = '\x14';
  local_10.sa_data[1] = -0x17;
  iVar3 = bind(iVar2,&local_10,0x10);
  close(iVar2);
  if (iVar3 == 0) {
    debugf_("Unicast UDP responses okay");
    *(undefined4 *)((long)param_1 + 0xc) = 1;
    *(undefined1 *)(param_1 + 0x514) = 0;
    FUN_0027c8e8(param_1 + 0x514);
    cVar1 = *(char *)(param_1 + 0x514);
  }
  else {
    debugf_("No unicast UDP responses");
    *(undefined1 *)(param_1 + 0x514) = 0;
    FUN_0027c8e8(param_1 + 0x514);
    cVar1 = *(char *)(param_1 + 0x514);
  }
  if (cVar1 == '\0') {
    MakeDomainLabelFromLiteralString(param_1 + 0x514,"Computer");
    *(undefined1 *)(param_1 + 0x51c) = 0;
    FUN_0027c8e8(param_1 + 0x51c);
    cVar1 = *(char *)(param_1 + 0x51c);
  }
  else {
    *(undefined1 *)(param_1 + 0x51c) = 0;
    FUN_0027c8e8(param_1 + 0x51c);
    cVar1 = *(char *)(param_1 + 0x51c);
  }
  if (cVar1 == '\0') {
    MakeDomainLabelFromLiteralString(param_1 + 0x51c,"Computer");
  }
  mDNS_SetFQDN(param_1);
  local_10.sa_family = 2;
  *(undefined4 *)*param_1 = 0xffffffff;
  iVar2 = FUN_0027c950(&local_10,0,*param_1);
  if (iVar2 == 0) {
    iVar2 = FUN_0027d428(param_1);
    mDNS_Lock_(param_1,"mDNSPlatformInit");
    if (iVar2 == 0) {
      ParseDNSServers(param_1,"/etc/resolv.conf");
      mDNS_Unlock_(param_1,"mDNSPlatformInit");
      mDNSCoreInitComplete(param_1,0);
      return 0;
    }
  }
  else {
    mDNS_Lock_(param_1,"mDNSPlatformInit");
  }
  mDNS_Unlock_(param_1,"mDNSPlatformInit");
  return 0xfffeffff;
}

