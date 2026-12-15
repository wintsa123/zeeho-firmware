// 功能：功能未能确认；可见对 mDNS_Lock_、LogMsgWithLevel 的调用。
// rea decompile_all
// name: mDNS_StartExit
// address: 0x2af900
// body: available
// range: 0x2af900-0x2afbff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2afb9c to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mDNS_StartExit(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  
  mDNS_Lock_(param_1,"mDNS_StartExit");
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,"mDNS_StartExit");
  }
  iVar1 = mDNSPlatformOneSecond * 5 + *(int *)(param_1 + 0xe8);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  *(int *)(param_1 + 0xf4) = iVar1;
  mDNSCoreBeSleepProxyServer_internal(param_1,0,0,0,0);
  FUN_00297a68(param_1);
  lVar3 = *(long *)(param_1 + 0x38e0);
  while (plVar5 = SearchList, lVar3 != 0) {
    mDNS_RemoveDynDNSHostName(param_1,lVar3 + 0x58);
    lVar3 = *(long *)(param_1 + 0x38e0);
  }
  for (; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
    while (puVar4 = (undefined8 *)plVar5[0x20e], puVar4 != (undefined8 *)0x0) {
      plVar5[0x20e] = *puVar4;
      mDNS_Deregister_internal(param_1,puVar4 + 1,0);
    }
  }
  for (plVar5 = *(long **)(param_1 + 0x3048); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
    while (*(char *)((long)plVar5 + 0x1916) == '\0') {
      plVar5 = (long *)*plVar5;
      if (plVar5 == (long *)0x0) goto LAB_002afa08;
    }
    FUN_0029f8b0(param_1,plVar5);
  }
LAB_002afa08:
  lVar3 = *(long *)(param_1 + 0x39b8);
  while (lVar3 != 0) {
    mDNS_StopNATOperation_internal(param_1,lVar3);
    *(undefined8 *)(lVar3 + 0x28) = 0;
    *(undefined4 *)(lVar3 + 0x20) = 0;
    *(undefined2 *)(lVar3 + 0x24) = 0;
    *(undefined2 *)(lVar3 + 0x34) = 0;
    lVar3 = *(long *)(param_1 + 0x39b8);
  }
  lVar3 = *(long *)(param_1 + 0x3038);
  if (lVar3 != 0) {
    uVar2 = GetRRDisplayString_rdb(lVar3 + 8,*(long *)(lVar3 + 0x30) + 4,param_1 + 0x43);
    LogMsgWithLevel(0,"mDNS_StartExit: ERROR m->CurrentRecord already set %s",uVar2);
  }
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,"mDNS_StartExit: Deregistering duplicate resource records");
  }
  FUN_0029f9a8(param_1,*(undefined8 *)(param_1 + 0x3028));
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,"mDNS_StartExit: Deregistering resource records");
  }
  FUN_0029f9a8(param_1,*(undefined8 *)(param_1 + 0x3020));
  if (*(int *)(param_1 + 0x108) - *(int *)(param_1 + 0xe8) < mDNSPlatformOneSecond) {
    *(undefined4 *)(param_1 + 0xf8) = 0;
    *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0xe8);
  }
  if (*(long *)(param_1 + 0x3020) == 0) {
    if (mDNS_LoggingEnabled != 0) {
      LogMsgWithLevel(3,"mDNS_StartExit: No deregistering records remain");
    }
  }
  else if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,"mDNS_StartExit: Sending final record deregistrations");
  }
  plVar5 = *(long **)(param_1 + 0x3028);
  if (plVar5 != (long *)0x0) {
    do {
      lVar3 = plVar5[1];
      uVar2 = GetRRDisplayString_rdb(plVar5 + 1,plVar5[6] + 4,param_1 + 0x43);
      LogMsgWithLevel(0,"mDNS_StartExit: Should not still have Duplicate Records remaining: %02X %s"
                      ,(char)lVar3,uVar2);
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_002a3088(param_1);
  }
  mDNS_Unlock_(param_1,"mDNS_StartExit");
  if (mDNS_LoggingEnabled == 0) {
    return;
  }
  LogMsgWithLevel(3,"mDNS_StartExit: done");
  return;
}

