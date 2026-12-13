// 功能：功能未能确认；可见对 klogctl、openlog 的调用。
// rea decompile_all
// name: FUN_0043fdcc
// address: 0x43fdcc
// body: available
// range: 0x43fdcc-0x440023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x43ff28 to 0x409c54 FUN_00409c54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043fdcc(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  uint __len;
  int iVar2;
  char *pcVar3;
  ulong uVar4;
  int iVar5;
  char *pcVar6;
  undefined8 local_10;
  char *local_8;
  
  uVar1 = FUN_0047c67c(param_2,&DAT_004a3c83,&local_10);
  if ((uVar1 & 1) == 0) {
    __len = uVar1 & 1;
  }
  else {
    __len = FUN_00486514(local_10,1,8);
  }
  if ((uVar1 >> 1 & 1) == 0) {
    FUN_00485f60(1);
  }
  DAT_004bdd40 = 2;
  klogctl(1,(char *)0x0,0);
  openlog("kernel",0,0);
  if (__len != 0) {
    klogctl(8,(char *)0x0,__len);
  }
  iVar5 = 0;
  signal(1,(__sighandler_t)&DAT_00000001);
  FUN_00409bc0(0x700f44e,FUN_00409b30);
  syslog(5,"klogd started: %s","BusyBox v1.29.3 (2026-09-11 18:36:34 CST)");
LAB_0043fea0:
  do {
    if (DAT_004be478 != 0) goto LAB_0043fef0;
    local_8 = (char *)((long)&DAT_004be068 + (long)iVar5);
    iVar2 = klogctl(2,local_8,0x3ff - iVar5);
    if (-1 < iVar2) {
      local_8[iVar2] = '\0';
      local_8 = (char *)&DAT_004be068;
      do {
        pcVar6 = local_8;
        pcVar3 = strchrnul(local_8,10);
        if (*pcVar3 == '\0') {
          FUN_00484bcc(&DAT_004be068,pcVar6);
          iVar5 = (int)pcVar3 - (int)local_8;
          if (iVar5 < 0x3ff) goto LAB_0043fea0;
          pcVar6 = (char *)0x0;
          iVar5 = 0;
        }
        else {
          pcVar6 = pcVar3 + 1;
          *pcVar3 = '\0';
        }
        if (*local_8 == '<') {
          pcVar3 = local_8 + 1;
          if (local_8[1] == '\0') {
            iVar2 = 6;
            local_8 = pcVar3;
          }
          else {
            local_8 = pcVar3;
            uVar4 = strtoul(pcVar3,&local_8,10);
            iVar2 = (int)uVar4;
          }
          if (*local_8 == '>') {
            local_8 = local_8 + 1;
          }
        }
        else {
          iVar2 = 6;
        }
        if (*local_8 != '\0') {
          syslog(iVar2,"%s");
        }
        if (pcVar6 == (char *)0x0) goto LAB_0043fea0;
        local_8 = pcVar6;
      } while( true );
    }
  } while (*DAT_004be030 == 4);
  FUN_0040801c("klogctl(2) error");
LAB_0043fef0:
  klogctl(7,(char *)0x0,0);
  klogctl(0,(char *)0x0,0);
  syslog(5,"klogd: exiting");
  if (DAT_004be478 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00409c54();
  }
  return 1;
}

