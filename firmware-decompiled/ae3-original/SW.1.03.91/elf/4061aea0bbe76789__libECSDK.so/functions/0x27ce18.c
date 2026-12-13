// 功能：功能未能确认；可见对 __assert_fail、recvfrom_flags 的调用。
// rea decompile_all
// name: FUN_0027ce18
// address: 0x27ce18
// body: available
// range: 0x27ce18-0x27d0a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27d07c to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x27d0a4 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0027ce18(long param_1,long param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  char *__s2;
  undefined1 uStack_2371;
  undefined2 local_2370 [4];
  undefined4 local_2368;
  undefined4 uStack_2364;
  undefined1 auStack_2360 [16];
  undefined1 auStack_2350 [4];
  undefined1 auStack_234c [20];
  undefined1 auStack_2338 [4];
  undefined1 auStack_2334 [20];
  undefined1 auStack_2320 [16];
  int local_2310;
  char local_230c [20];
  undefined1 auStack_22f8 [8952];
  
  uVar6 = 0;
  if (param_2 != 0) {
    uVar6 = *(undefined8 *)(param_2 + 0x18a0);
  }
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m != NULL","src/mDNSPosix/mDNSPosix.c",0xed,"SocketDataReady");
  }
  if (param_3 < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("skt >= 0","src/mDNSPosix/mDNSPosix.c",0xee,"SocketDataReady");
  }
  local_2368 = 0x10;
  uStack_2364 = 0;
  uVar4 = recvfrom_flags(param_3,auStack_22f8,0x22f8,&uStack_2364,auStack_2360,&local_2368,
                         auStack_2320,&uStack_2371);
  if ((long)uVar4 < 0) {
    return uVar4;
  }
  FUN_0027cda8(auStack_2360,auStack_2350,auStack_234c,local_2370);
  FUN_0027cda8(auStack_2320,auStack_2338,auStack_2334,0);
  if (param_2 == 0) {
    uVar5 = mDNSAddrIsDNSMulticast(auStack_2338);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
  }
  else {
    iVar1 = *(int *)(param_2 + 0x1930);
    __s2 = *(char **)(param_2 + 0x1920);
    if (local_230c[0] == '\0') {
      if ((local_2310 != -1) && (local_2310 != iVar1)) {
LAB_0027cfc0:
        verbosedebugf_("SocketDataReady ignored a packet from %#a to %#a on interface %s/%d expecting %#a/%s/%d/%d"
                       ,auStack_2350,auStack_2338,local_230c,local_2310,param_2 + 0x18a8,__s2,iVar1,
                       param_3);
        DAT_0053cff0 = DAT_0053cff0 + 1;
        uVar3 = DAT_0053cff4 + 1 + DAT_0053cff8 * (DAT_0053cff4 + 1);
        if ((int)(uVar3 * 2) < DAT_0053cff0) {
          uVar3 = fprintf(_stderr,
                          "*** WARNING: Received %d packets; Accepted %d packets; Rejected %d packets because of interface mismatch\n"
                          ,DAT_0053cff0 + DAT_0053cff4,DAT_0053cff4,DAT_0053cff0);
          DAT_0053cff0 = 0;
          DAT_0053cff4 = 0;
          return (ulong)uVar3;
        }
        return (ulong)uVar3;
      }
    }
    else {
      iVar2 = strcmp(local_230c,__s2);
      if (iVar2 != 0) goto LAB_0027cfc0;
    }
    verbosedebugf_("SocketDataReady got a packet from %#a to %#a on interface %#a/%s/%d/%d",
                   auStack_2350,auStack_2338,param_2 + 0x18a8,__s2,iVar1,param_3);
    DAT_0053cff4 = DAT_0053cff4 + 1;
  }
  uVar4 = mDNSCoreReceive(param_1,auStack_22f8,auStack_22f8 + uVar4,auStack_2350,local_2370[0],
                          auStack_2338,0xe914,uVar6);
  return uVar4;
}

