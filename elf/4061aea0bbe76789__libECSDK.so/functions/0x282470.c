// 功能：功能未能确认；可见对 mDNS_Lock_、mDNS_Unlock_ 的调用。
// rea decompile_all
// name: FUN_00282470
// address: 0x282470
// body: available
// range: 0x282470-0x282757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2826cc to 0x1e83f0 mDNS_Unlock_ (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2826f8 to 0x1eefc0 mDNSPlatformMemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x282738 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00282470(long param_1,void *param_2,ulong param_3)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  void *__ptr;
  
  __ptr = *(void **)((long)param_2 + 0x68);
  if ((int)param_3 != -0x10100) {
    if ((int)param_3 == 0) {
      mDNS_Lock_(param_1,"HostnameCallback");
      iVar2 = *(int *)(param_1 + 0xe8);
      if (iVar2 == 0) {
        iVar2 = 1;
      }
      *(int *)(param_1 + 0x3060) = iVar2;
      mDNS_Unlock_(param_1,"HostnameCallback");
      if (__ptr == (void *)0x0) {
        LogMsgWithLevel(0,"HostnameCallback invoked with orphaned address record");
        return;
      }
      if (*(short *)((long)param_2 + 10) == 1) {
        if (mDNS_LoggingEnabled != 0) {
          LogMsgWithLevel(3,"Registered hostname %##s IP %.4a",*(undefined8 *)((long)param_2 + 0x28)
                          ,*(long *)((long)param_2 + 0x30) + 4);
        }
      }
      else if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,"Registered hostname %##s IP %.16a",*(undefined8 *)((long)param_2 + 0x28),
                        *(long *)((long)param_2 + 0x30) + 4);
      }
      *(undefined8 *)((long)param_2 + 0x68) = *(undefined8 *)((long)__ptr + 0x960);
      if (*(code **)((long)__ptr + 0x958) != (code *)0x0) {
        (**(code **)((long)__ptr + 0x958))(param_1,param_2,0);
      }
    }
    else {
      lVar1 = *(long *)((long)param_2 + 0x30) + 4;
      if (*(short *)((long)param_2 + 10) == 1) {
        LogMsgWithLevel(0,"HostnameCallback: Error %d for registration of %##s IP %.4a",param_3,
                        *(undefined8 *)((long)param_2 + 0x28),lVar1);
      }
      else {
        LogMsgWithLevel(0,"HostnameCallback: Error %d for registration of %##s IP %.16a",param_3,
                        *(undefined8 *)((long)param_2 + 0x28),lVar1);
      }
      if (__ptr == (void *)0x0) {
        __ptr = param_2;
        goto LAB_002826e8;
      }
      if (*(int *)((long)param_2 + 0x13c) == 4) {
        iVar2 = *(int *)((long)__ptr + 0x294);
      }
      else {
        LogMsgWithLevel(0,
                        "Error: HostnameCallback invoked with error code for record not in regState_Unregistered!"
                       );
        iVar2 = *(int *)((long)__ptr + 0x294);
      }
      if (iVar2 != 4) {
        return;
      }
      if (*(int *)((long)__ptr + 0x694) != 4) {
        return;
      }
      *(undefined8 *)((long)param_2 + 0x68) = *(undefined8 *)((long)__ptr + 0x960);
      if (*(code **)((long)__ptr + 0x958) != (code *)0x0) {
        (**(code **)((long)__ptr + 0x958))(param_1,param_2,param_3 & 0xffffffff);
      }
    }
    *(void **)((long)param_2 + 0x68) = __ptr;
    return;
  }
  if (__ptr != (void *)0x0) {
    if (mDNS_LoggingEnabled != 0) {
      uVar3 = GetRRDisplayString_rdb
                        ((long)param_2 + 8,*(long *)((long)param_2 + 0x30) + 4,param_1 + 0x43);
      LogMsgWithLevel(3,"HostnameCallback: Got mStatus_MemFree for %p %p %s",__ptr,param_2,uVar3);
    }
    for (plVar4 = *(long **)(param_1 + 0x38e0); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
      if ((param_2 == plVar4 + 0x2b) || (param_2 == plVar4 + 0xab)) {
        mDNS_Lock_(param_1,"HostnameCallback");
        FUN_00282208(param_1,plVar4);
        mDNS_Unlock_(param_1,"HostnameCallback");
        return;
      }
    }
    if ((*(char *)((long)__ptr + 0x160) == '\0') && (*(char *)((long)__ptr + 0x560) == '\0')) {
      if (*(long *)((long)__ptr + 0x50) != 0) {
        mDNS_StopNATOperation_internal(param_1,(long)__ptr + 8);
      }
      *(undefined8 *)((long)__ptr + 0x50) = 0;
LAB_002826e8:
      mDNSPlatformMemFree(__ptr);
      return;
    }
  }
  return;
}

