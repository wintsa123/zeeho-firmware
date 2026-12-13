// 功能：功能未能确认；可见对 LogMsgWithLevel、mDNS_Lock_ 的调用。
// rea decompile_all
// name: mDNSCoreMachineSleep
// address: 0x2ae298
// body: available
// range: 0x2ae298-0x2ae763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ae644 to 0x1e83f0 mDNS_Unlock_ (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2ae6dc to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mDNSCoreMachineSleep(long param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined1 uVar7;
  char *pcVar8;
  long *plVar9;
  long *plVar10;
  
  if (mDNS_LoggingEnabled != 0) {
    pcVar8 = "Waking";
    if (param_2 != 0) {
      pcVar8 = "Sleeping";
    }
    LogMsgWithLevel(2,"%s (old state %d) at %ld",pcVar8,*(undefined1 *)(param_1 + 0x121),
                    *(undefined4 *)(param_1 + 0xe8));
  }
  if (param_2 == 0) {
    mDNS_Lock_(param_1,"mDNSCoreMachineSleep");
    *(undefined4 *)(param_1 + 0x130) = 0;
    if (*(char *)(param_1 + 0x121) != '\0') {
      *(undefined1 *)(param_1 + 0x121) = 0;
      iVar4 = mDNSPlatformOneSecond;
      *(char *)(param_1 + 0x122) = *(char *)(param_1 + 0x122) + '\x01';
      iVar4 = *(int *)(param_1 + 0xe8) + iVar4 * 0x10;
      if (iVar4 == 0) {
        iVar4 = 1;
      }
      *(int *)(param_1 + 300) = iVar4;
    }
    if (*(char *)(param_1 + 0x3b1c) == '\x03') {
      *(undefined1 *)(param_1 + 0x3b1c) = 0;
      mDNSCoreBeSleepProxyServer_internal
                (param_1,*(undefined1 *)(param_1 + 0x3b18),*(undefined1 *)(param_1 + 0x3b19),
                 *(undefined1 *)(param_1 + 0x3b1a),*(undefined1 *)(param_1 + 0x3b1b));
    }
    for (plVar5 = *(long **)(param_1 + 0x3020); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
      *(undefined2 *)((long)plVar5 + 0x14c) = 0;
    }
    for (puVar6 = (undefined8 *)GetFirstActiveInterface(*(undefined8 *)(param_1 + 0x3048));
        puVar6 != (undefined8 *)0x0; puVar6 = (undefined8 *)GetFirstActiveInterface(*puVar6)) {
      *(undefined4 *)((long)puVar6 + 0xc94) = 0xffffffff;
    }
    mDNSCoreRestartQueries(param_1);
    iVar1 = mDNS_LoggingEnabled;
    iVar4 = *(int *)(param_1 + 0xe8) + mDNSPlatformOneSecond;
    if (iVar4 == 0) {
      iVar4 = 1;
    }
    *(int *)(param_1 + 0x3060) = iVar4;
    if (iVar1 != 0) {
      LogMsgWithLevel(3,"mDNSCoreMachineSleep waking: NextSRVUpdate in %d %d",
                      iVar4 - *(int *)(param_1 + 0xe8));
    }
    plVar5 = (long *)(param_1 + 0x188);
    do {
      for (plVar10 = (long *)*plVar5; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
        for (plVar9 = (long *)plVar10[2]; plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
          FUN_002997d0(param_1,plVar9,mDNSPlatformOneSecond * 5);
        }
      }
      plVar5 = plVar5 + 1;
    } while (plVar5 != (long *)(param_1 + 0x1120));
    iVar4 = mDNS_LoggingEnabled;
    for (plVar5 = *(long **)(param_1 + 0x3020); mDNS_LoggingEnabled = iVar4, plVar5 != (long *)0x0;
        plVar5 = (long *)*plVar5) {
      if (((plVar5[4] == 0) && (*(char *)((long)plVar5 + 0x72) == '\0')) &&
         (iVar4 = IsLocalDomain(plVar5[5]), iVar4 == 0)) {
        ActivateUnicastRegistration(param_1,plVar5);
      }
      else {
        uVar7 = 0;
        if (*(char *)(plVar5 + 1) == '\x02') {
          uVar7 = 3;
        }
        if ((*(char *)(plVar5 + 1) == '\x10') && (uVar7 = 0, plVar5[10] == 0)) {
          *(undefined1 *)(plVar5 + 1) = 2;
          uVar7 = 3;
        }
        *(undefined1 *)((long)plVar5 + 0xa9) = uVar7;
        *(undefined1 *)((long)plVar5 + 0xaa) = 8;
        plVar5[0x16] = 0;
        FUN_002960c0(param_1,plVar5);
      }
      iVar4 = mDNS_LoggingEnabled;
    }
    iVar1 = mDNSPlatformOneSecond + 3;
    if (-1 < mDNSPlatformOneSecond) {
      iVar1 = mDNSPlatformOneSecond;
    }
    iVar3 = mDNSPlatformOneSecond * 5;
    *(int *)(param_1 + 0x39cc) = *(int *)(param_1 + 0xe8) + iVar3;
    *(int *)(param_1 + 0x39c8) = iVar1 >> 2;
    if (iVar4 != 0) {
      LogMsgWithLevel(3,"mDNSCoreMachineSleep: retryGetAddr in %d %d",iVar3);
    }
    RecreateNATMappings(param_1);
    mDNS_Unlock_(param_1,"mDNSCoreMachineSleep");
    return;
  }
  if (*(char *)(param_1 + 0x121) == '\0') {
    mDNS_Lock_(param_1,"mDNSCoreMachineSleep");
    if (*(long *)(param_1 + 0x3b28) != 0) {
      cVar2 = *(char *)(param_1 + 0x3b1c);
      iVar4 = *(int *)(param_1 + 0x3c) + 1;
      *(int *)(param_1 + 0x3c) = iVar4;
      if (iVar4 != *(int *)(param_1 + 0x38)) {
        LogMsgWithLevel(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                        "mDNSCoreMachineSleep");
      }
      *(undefined1 *)(param_1 + 0x3b1c) = 2;
      if (cVar2 == '\x01') {
        mDNS_DeregisterService_drt(param_1,param_1 + 0x3b30,0);
      }
      iVar4 = *(int *)(param_1 + 0x3c);
      if (*(int *)(param_1 + 0x38) != iVar4) {
        LogMsgWithLevel(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                        "mDNSCoreMachineSleep");
        iVar4 = *(int *)(param_1 + 0x3c);
      }
      *(int *)(param_1 + 0x3c) = iVar4 + -1;
    }
    *(undefined1 *)(param_1 + 0x121) = 1;
    if ((*(char *)(param_1 + 0x123) == '\0') || (iVar4 = *(int *)(param_1 + 300), iVar4 == 0)) {
      *(undefined4 *)(param_1 + 300) = 0;
      iVar4 = *(int *)(param_1 + 0xe8) + mDNSPlatformOneSecond * 10;
      if (iVar4 == 0) {
        iVar4 = 1;
      }
      *(int *)(param_1 + 0x130) = iVar4;
      FUN_002abb78(param_1);
    }
    else {
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(2,
                        "mDNSCoreMachineSleep: Re-sleeping immediately after waking; will delay for %d ticks"
                        ,iVar4 - *(int *)(param_1 + 0xe8));
        iVar4 = *(int *)(param_1 + 300);
      }
      iVar4 = iVar4 + mDNSPlatformOneSecond * 10;
      if (iVar4 == 0) {
        iVar4 = 1;
      }
      *(int *)(param_1 + 0x130) = iVar4;
    }
    FUN_00297a68(param_1);
    mDNS_Unlock_(param_1,"mDNSCoreMachineSleep");
    if (mDNS_LoggingEnabled != 0) {
      cVar2 = *(char *)(param_1 + 0x121);
      if (cVar2 == '\x01') {
        pcVar8 = "Transferring";
      }
      else {
        pcVar8 = "?";
        if (cVar2 == '\x02') {
          pcVar8 = "Sleeping";
        }
      }
      LogMsgWithLevel(2,"mDNSCoreMachineSleep: m->SleepState %d (%s) seq %d",cVar2,pcVar8,
                      *(undefined1 *)(param_1 + 0x122));
      return;
    }
  }
  return;
}

