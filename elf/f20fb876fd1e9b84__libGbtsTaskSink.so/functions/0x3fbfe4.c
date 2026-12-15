// 功能：功能未能确认；可见对 CsrBtCmWriteDmLinkSuperVisionTimeoutHandler、CsrBtBdAddrEq 的调用。
// rea decompile_all
// name: CsrBtCmDmHciSwitchRoleCompleteHandler
// address: 0x3fbfe4
// body: available
// range: 0x3fbfe4-0x3fc2f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmHciSwitchRoleCompleteHandler(long *param_1)

{
  long lVar1;
  int iVar2;
  undefined2 uVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  int *piVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined2 *puVar12;
  long local_18;
  undefined8 local_10;
  long local_8;
  
  lVar11 = *param_1;
  cVar5 = *(char *)(lVar11 + 4);
  if (cVar5 == '\0') {
    cVar5 = *(char *)(lVar11 + 0x10);
    if (cVar5 == '\0') {
      CsrBtCmWriteDmLinkSuperVisionTimeoutHandler
                (param_1,CSR_BT_CM_IFACEQUEUE,0x2000,*(undefined8 *)(lVar11 + 8));
      cVar5 = *(char *)(lVar11 + 4);
      if (cVar5 != '\0') goto LAB_003fc084;
      cVar5 = *(char *)(lVar11 + 0x10);
    }
    local_10 = *(undefined8 *)(lVar11 + 8);
    lVar8 = (long)param_1 + 0x6dc;
    do {
      while ((*(int *)(lVar8 + -0xc) != 0x25 ||
             (cVar4 = CsrBtBdAddrEq(&local_10,lVar8 + -8), cVar4 == '\0'))) {
        lVar8 = lVar8 + 0x30;
        if (lVar8 == (long)param_1 + 0x85c) goto LAB_003fc078;
      }
      lVar1 = lVar8 + 0x30;
      FUN_003fb0d0(*(undefined2 *)((long)param_1 + 0x862),lVar8,cVar5,0,0xc);
      lVar8 = lVar1;
    } while (lVar1 != (long)param_1 + 0x85c);
LAB_003fc078:
    *(undefined1 *)((long)param_1 + 0x86a) = 0xff;
  }
  else {
LAB_003fc084:
    FUN_003fb140(param_1,*(undefined1 *)(lVar11 + 0x10),*(undefined8 *)(lVar11 + 8),cVar5,0);
  }
  returnAclConnectionElement(param_1,*(undefined8 *)(lVar11 + 8),&local_18);
  if (local_18 != 0) {
    *(undefined1 *)(local_18 + 0x6e) = *(undefined1 *)(lVar11 + 0x10);
  }
  if (*(char *)((long)param_1 + 0x36) == '\0') {
    return;
  }
  cVar5 = CsrBtBdAddrEq(lVar11 + 8,(long)param_1 + 0x5c);
  if (cVar5 == '\0') {
    return;
  }
  cVar5 = (char)param_1[0x3a];
  *(undefined1 *)((long)param_1 + 0x36) = 0;
  *(undefined1 *)((long)param_1 + 0x5da) = 0;
  if (cVar5 == '\a') {
    puVar12 = (undefined2 *)*param_1;
    returnAclConnectionElement(param_1,*(undefined8 *)(puVar12 + 4),&local_8);
    piVar7 = (int *)CsrBtCmDmGetAclRoleVars(local_8);
    if ((*(char *)(puVar12 + 2) == '\0') && (local_8 != 0)) {
      iVar2 = *piVar7;
      if (iVar2 == 2) {
        if (*(char *)((long)piVar7 + 6) == *(char *)(puVar12 + 8)) {
          uVar6 = CsrBtCmDmReturnLinkPolicySettings(param_1,*(undefined8 *)((long)param_1 + 0x1d4));
          if ((uVar6 & 1) == 0) {
            *piVar7 = 3;
            CsrBtCmDmWriteLpSettingsOverrideMssMsgSend
                      (param_1,*(undefined8 *)((long)param_1 + 0x1d4),7,uVar6);
            return;
          }
          *piVar7 = 0;
          *(undefined1 *)(param_1 + 0x3a) = 0xb;
          CsrBtCmRoleSwitchCfmSend
                    (*(undefined2 *)((long)param_1 + 0x14),0,0xc,
                     *(undefined8 *)((long)param_1 + 0x1d4),*(undefined1 *)(local_8 + 0x6e),
                     piVar7[2]);
          BtCmServiceManagerLocalQueueHandler(param_1);
          goto LAB_003fc2d0;
        }
      }
      else if (iVar2 == 3) {
        return;
      }
      CsrStateEventExceptionWithInfo
                (&DAT_005e3b68,4,*puVar12,iVar2,
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_switch_role_handler.c"
                 ,0x389);
      uVar3 = *(undefined2 *)((long)param_1 + 0x14);
      uVar9 = 0xc;
      uVar10 = *(undefined8 *)((long)param_1 + 0x1d4);
      cVar5 = '\x02';
      *(undefined1 *)(param_1 + 0x3a) = 0xb;
    }
    else {
      *(undefined1 *)(param_1 + 0x3a) = 0xb;
      cVar5 = *(char *)(puVar12 + 2);
      if (cVar5 == '\0') {
        uVar9 = 0xc;
        cVar5 = '\x04';
      }
      else {
        uVar9 = 0;
      }
      uVar3 = *(undefined2 *)((long)param_1 + 0x14);
      uVar10 = *(undefined8 *)((long)param_1 + 0x1d4);
    }
    CsrBtCmRoleSwitchCfmSend(uVar3,cVar5,uVar9,uVar10,2,0);
    CsrBtCmDmLocalQueueHandler();
    BtCmServiceManagerLocalQueueHandler(param_1);
    CsrBtCmDmAclRoleVarsClear(piVar7);
  }
  else {
    if (cVar5 == '\t') {
      if (local_18 != 0) {
        *(undefined1 *)(local_18 + 0x6d) = 0;
      }
      CsrBtCmDmAclProcessNextMarkedForMss(param_1);
      return;
    }
    if (cVar5 != '\0') {
      if (local_18 != 0) {
        *(undefined1 *)(local_18 + 0x6f) = 1;
      }
      CsrBtCmDmWriteLpSettingsAllMsgSend(param_1,*(undefined8 *)(lVar11 + 8),0xffffffff);
      return;
    }
    lVar8 = CsrCmnListSearch(param_1 + 0xca,CsrBtCmRfcFindRfcConnElementFromIndex,param_1 + 6);
    if (lVar8 != 0) {
      *(undefined8 *)((long)param_1 + 0xd4) = *(undefined8 *)(lVar11 + 8);
      CsrBtCmRfcScoConnectReqHandler(param_1);
      return;
    }
LAB_003fc2d0:
    CsrBtCmDmLocalQueueHandler();
  }
  return;
}

