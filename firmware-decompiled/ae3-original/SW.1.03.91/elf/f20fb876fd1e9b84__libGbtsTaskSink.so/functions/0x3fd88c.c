// 功能：调用 CsrBtCmDmHciModeChangeReqMsgSend 发送请求消息。
// rea decompile_all
// name: CsrBtCmDmHciWriteLpSettingsCompleteHandler
// address: 0x3fd88c
// body: available
// range: 0x3fd88c-0x3fdb37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmHciWriteLpSettingsCompleteHandler(long *param_1)

{
  int iVar1;
  undefined2 uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined2 *puVar8;
  long lVar9;
  long local_8;
  
  switch((char)param_1[0x3a]) {
  case '\0':
    CsrBtCmWriteLpSettingsCompleteRfcHandler(param_1,param_1[200]);
    return;
  case '\x01':
    CsrBtCmWriteLpSettingsCompletel2capHandler(param_1,param_1[0xd5]);
    return;
  case '\x02':
    CsrBtCmWriteLpSettingsCompleteBnepHandler(param_1);
    return;
  default:
    BtCmServiceManagerLocalQueueHandler(param_1);
    CsrBtCmDmLocalQueueHandler();
    return;
  case '\x05':
    CsrBtCmWriteLpSettingsCompleteCmHandler(param_1);
    return;
  case '\x06':
    lVar9 = *param_1;
    uVar4 = CsrBtCmDmReturnActualMode(param_1,*(undefined8 *)(lVar9 + 8));
    uVar5 = CsrBtCmDmReturnRequestedMode(param_1,*(undefined8 *)(lVar9 + 8));
    if ((uVar4 & 0xff) != (uVar5 & 0xff)) {
      *(undefined8 *)((long)param_1 + 0x1d4) = *(undefined8 *)(lVar9 + 8);
      CsrBtCmDmHciModeChangeReqMsgSend(param_1,*(undefined8 *)(lVar9 + 8),uVar5,uVar4 & 0xff);
      return;
    }
LAB_003fd970:
    CsrBtCmDmLocalQueueHandler();
    BtCmServiceManagerLocalQueueHandler(param_1);
    return;
  case '\a':
    break;
  }
  puVar8 = (undefined2 *)*param_1;
  cVar3 = CsrBtBdAddrEq((long)param_1 + 0x1d4,puVar8 + 4);
  returnAclConnectionElement(param_1,*(undefined8 *)(puVar8 + 4),&local_8);
  piVar6 = (int *)CsrBtCmDmGetAclRoleVars(local_8);
  if (((*(char *)(puVar8 + 2) == '\0') && (cVar3 != '\0')) && (local_8 != 0)) {
    iVar1 = *piVar6;
    if (iVar1 == 1) {
      if (*(char *)(local_8 + 0x6e) != *(char *)((long)piVar6 + 6)) {
        *piVar6 = 2;
        dm_hci_switch_role((long)param_1 + 0x1d4,*(char *)((long)piVar6 + 6),0);
        *(undefined1 *)((long)param_1 + 0x36) = 1;
        *(short *)((long)param_1 + 0x14) = (short)param_1[0x33];
        *(undefined8 *)((long)param_1 + 0x5c) = *(undefined8 *)(puVar8 + 4);
        return;
      }
    }
    else if (iVar1 == 3) {
      *piVar6 = 0;
      *(undefined1 *)(param_1 + 0x3a) = 0xb;
      CsrBtCmRoleSwitchCfmSend
                (*(undefined2 *)((long)param_1 + 0x14),0,0xc,*(undefined8 *)((long)param_1 + 0x1d4),
                 *(undefined1 *)(local_8 + 0x6e),piVar6[2]);
      goto LAB_003fd970;
    }
    CsrStateEventExceptionWithInfo
              (&DAT_005e3b68,4,*puVar8,iVar1,
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_write_lp_settings_handler.c"
               ,0x2c1);
    uVar2 = *(undefined2 *)((long)param_1 + 0x14);
    uVar7 = *(undefined8 *)((long)param_1 + 0x1d4);
    cVar3 = '\x02';
    *(undefined1 *)(param_1 + 0x3a) = 0xb;
  }
  else {
    *(undefined1 *)(param_1 + 0x3a) = 0xb;
    cVar3 = *(char *)(puVar8 + 2);
    if ((cVar3 == '\0') && (cVar3 = '\x04', local_8 != 0)) {
      cVar3 = '\x02';
    }
    uVar2 = *(undefined2 *)((long)param_1 + 0x14);
    uVar7 = *(undefined8 *)((long)param_1 + 0x1d4);
  }
  CsrBtCmRoleSwitchCfmSend(uVar2,cVar3,0xc,uVar7,2,0);
  CsrBtCmDmLocalQueueHandler();
  BtCmServiceManagerLocalQueueHandler(param_1);
  CsrBtCmDmAclRoleVarsClear(piVar6);
  return;
}

