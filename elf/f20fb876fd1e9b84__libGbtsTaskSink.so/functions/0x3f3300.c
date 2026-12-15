// 功能：调用 CsrBtCmConnectCfmMsgSend 发送确认消息。
// rea decompile_all
// name: CsrBtCmDmAclCloseIndHandler
// address: 0x3f3300
// body: available
// range: 0x3f3300-0x3f3603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmAclCloseIndHandler(long *param_1)

{
  int iVar1;
  undefined1 uVar2;
  long *plVar3;
  char cVar4;
  long *plVar5;
  long lVar6;
  undefined8 local_10;
  long local_8;
  
  local_10 = *(undefined8 *)(*param_1 + 8);
  uVar2 = *(undefined1 *)(*param_1 + 0x10);
  if ((*(char *)((long)param_1 + 0x17) != '\0') && (*(short *)((long)param_1 + 0x1a) == 6)) {
    plVar5 = param_1 + 0x34;
    CsrMutexLock(plVar5);
    if ((*(char *)((long)param_1 + 0x19a) == '\0') ||
       (((short)param_1[0x3d] != 0x106 ||
        (cVar4 = CsrBtBdAddrEq(&local_10,(long)param_1 + 0x1d4), cVar4 == '\0')))) {
      CsrMutexUnlock(plVar5);
    }
    else {
      CsrMutexUnlock(plVar5);
      CsrBtCmDmLocalQueueHandler();
      BtCmServiceManagerLocalQueueHandler(param_1);
    }
  }
  CsrBtCmRemoveSavedIncomingConnectMessages(param_1,local_10);
  returnAclConnectionElement(param_1,local_10,&local_8);
  if (local_8 != 0) {
    CsrBtBdAddrZero(local_8 + 0x30);
    CsrBtCmDmGetAclRoleVars(local_8);
    CsrBtCmDmAclRoleVarsClear();
    *(undefined4 *)(local_8 + 0x48) = 0xffffffff;
    *(undefined1 *)(local_8 + 0x6c) = 0;
    *(undefined4 *)(local_8 + 0x4c) = 0;
    *(undefined4 *)(local_8 + 0x50) = 0;
    *(undefined4 *)(local_8 + 0x54) = 10000;
    *(undefined4 *)(local_8 + 0x58) = 0xffffffff;
    *(undefined2 *)(local_8 + 0x6a) = 0xffff;
    if ((*(char *)(local_8 + 0x78) == '\0') && (*(int *)(local_8 + 0x44) == 0)) {
      iVar1 = *(int *)(local_8 + 0x3c);
    }
    else {
      iVar1 = *(int *)(local_8 + 0x3c);
      *(undefined1 *)(local_8 + 0x78) = 0;
      *(undefined4 *)(local_8 + 0x44) = 0;
    }
    if (iVar1 != 0) {
      CsrSchedTimerCancel(iVar1,0,0);
      *(undefined4 *)(local_8 + 0x3c) = 0;
    }
    CsrBtCmDmAclDetachAclCloseHandler(param_1,local_8,local_10,uVar2);
  }
  if (((*(char *)((long)param_1 + 0x5dc) == '\0') &&
      (cVar4 = returnNumOfAclConnection(param_1), cVar4 == '\x01')) &&
     (*(char *)((long)param_1 + 0x5db) != '\0')) {
    returnNextAvailableAclConnectionElement(param_1,&local_8);
    if (local_8 == 0) {
      CsrGeneralExceptionWithInfo
                (&DAT_005e3b68,0,0,"aclConnectionElement",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_maintenance_handler.c"
                 ,0x1af);
    }
    CsrBtCmPrivateSwitchRoleReqSend(param_1[0x45],2);
  }
  plVar5 = (long *)param_1[0xca];
  while (plVar3 = plVar5, plVar3 != (long *)0x0) {
    plVar5 = (long *)*plVar3;
    if ((plVar3[3] != 0) && (cVar4 = CsrBtBdAddrEq(&local_10,plVar3[3] + 0x10), cVar4 != '\0')) {
      lVar6 = plVar3[3];
      CsrBtCmDmSyncClearPcmSlotFromTable(param_1,lVar6 + 0x118);
      iVar1 = *(int *)(lVar6 + 0x24);
      if (iVar1 == 0xc) {
        CsrBtCmDisconnectIndMsgCleanupSend(param_1,plVar3,uVar2,0,1,0);
      }
      else if (iVar1 == 2) {
        if (*(int *)((long)param_1 + 0x63c) == 3) {
          CsrBtCmSmCancelSppRepairInd(param_1);
          CsrBtCmConnectCfmMsgSend(param_1,uVar2,0);
        }
      }
      else if ((iVar1 == 1) && (*(int *)((long)param_1 + 0x63c) == 0)) {
        CsrBtCmConnectCfmMsgSend(param_1,uVar2,0);
      }
    }
  }
  for (plVar5 = (long *)param_1[0xd0]; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
    if (((plVar5[3] != 0) && (cVar4 = CsrBtBdAddrEq(&local_10,plVar5[3] + 0x50), cVar4 != '\0')) &&
       (*(int *)(plVar5[3] + 4) == 0x19)) {
      CsrBtCmL2capDisconnectIndMsgSend(param_1,plVar5,uVar2,0,0);
    }
  }
  CsrBtCmSdcDecAclRefCountTo(param_1,local_10);
  return;
}

