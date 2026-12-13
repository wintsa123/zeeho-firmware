// 功能：调用 CsrBtCmConnectCfmMsgSend 发送确认消息。
// rea decompile_all
// name: CsrBtCmDmWriteCachedPageModeCfmHandler
// address: 0x3ed730
// body: available
// range: 0x3ed730-0x3edb17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmWriteCachedPageModeCfmHandler(long param_1)

{
  short sVar1;
  undefined2 uVar2;
  char cVar3;
  uint uVar4;
  undefined2 *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 local_10;
  undefined1 uStack_f;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  undefined4 uStack_8;
  
  switch(*(undefined1 *)(param_1 + 0x1d0)) {
  case 0:
    if (*(long *)(param_1 + 0x640) == 0) goto LAB_003ed75c;
    lVar6 = *(long *)(*(long *)(param_1 + 0x640) + 0x18);
    if (lVar6 != 0) {
      if (*(char *)(param_1 + 0x639) == '\0') {
        *(undefined4 *)(lVar6 + 0x24) = 2;
        CsrBtCmRfcStartInitiateConnection(param_1,lVar6);
        CsrBtCmDmLocalQueueHandler();
        return;
      }
      cVar3 = CsrBtCmReturnNumOfConnectionsToPeerDevice(param_1,*(undefined8 *)(lVar6 + 0x10));
      if (cVar3 == '\0') {
        CsrBtCmConnectCfmMsgSend(param_1,3,0xc);
        CsrBtCmDmLocalQueueHandler();
        return;
      }
      *(undefined2 *)(param_1 + 0x1ec) = 3;
      *(undefined2 *)(param_1 + 0x1ee) = 0xc;
      CsrBtCmDmWriteLpSettingsAllMsgSend(param_1,*(undefined8 *)(lVar6 + 0x10),0xffffffff);
      *(undefined4 *)(lVar6 + 0x24) = 2;
      return;
    }
    break;
  case 1:
    lVar6 = *(long *)(param_1 + 0x6a8);
    if (lVar6 == 0) goto LAB_003ed75c;
    lVar8 = *(long *)(lVar6 + 0x18);
    if (lVar8 != 0) {
      if (*(char *)(param_1 + 0x6b0) != '\0') {
        CsrBtCmL2caConnectCancelCleanup(param_1,lVar6,1);
        return;
      }
      cVar3 = CsrBtCmL2caCheckLegacyDetach(param_1,lVar8);
      if (cVar3 == '\0') {
        CsrBtCml2caAutoConnectSetup(param_1,lVar8);
        CsrBtCmDmLocalQueueHandler();
        return;
      }
      return;
    }
    break;
  case 2:
    uVar4 = returnIndexToThisBdAddr(param_1,*(undefined8 *)(param_1 + 0xc4));
    if (*(char *)(param_1 + 0x86b) == '\0') {
      lVar8 = (long)(int)(uVar4 & 0xff) * 0x30;
      lVar6 = param_1 + lVar8;
      *(undefined4 *)(lVar6 + 0x6d0) = 0x1c;
      *(undefined1 *)(lVar6 + 0x6de) = 0;
      *(undefined4 *)(param_1 + 0x86c) = 1;
      puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
      *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(param_1 + 0x864);
      *puVar5 = 0x103;
      uVar7 = CsrBtBdAddrToEtherAddr(param_1 + lVar8 + 0x6d4);
      puVar5[4] = (short)uVar7;
      puVar5[5] = (short)((ulong)uVar7 >> 0x10);
      puVar5[6] = (short)((ulong)uVar7 >> 0x20);
      CsrSchedMessagePut(CSR_BT_BNEP_IFACEQUEUE,0x111,puVar5);
      CsrBtCmDmLocalQueueHandler();
      return;
    }
    lVar8 = (long)(int)(uVar4 & 0xff) * 0x30;
    lVar6 = param_1 + lVar8 + 0x6d0;
    cVar3 = CsrBtCmReturnNumOfConnectionsToPeerDevice(param_1,*(undefined8 *)(lVar6 + 4));
    *(undefined2 *)(param_1 + 0x1ec) = 3;
    *(undefined2 *)(param_1 + 0x1ee) = 0xc;
    uVar2 = *(undefined2 *)(param_1 + 0x862);
    uVar7 = CsrBtBdAddrToEtherAddr((undefined8 *)(lVar6 + 4));
    uStack_e = (undefined2)((ulong)uVar7 >> 0x10);
    local_10 = (undefined1)uVar7;
    uStack_f = (undefined1)((ulong)uVar7 >> 8);
    uStack_c = (undefined2)((ulong)uVar7 >> 0x20);
    CsrBtCmBnepConnectIndMsgSend
              (param_1,uVar2,1,CONCAT26(uStack_a,(int6)uVar7),0,0,0,*(undefined2 *)(param_1 + 0x1ec)
               ,*(undefined2 *)(param_1 + 0x1ee));
    if (cVar3 == '\0') {
      CsrBtCmBnepClearBnepTableIndex(lVar6);
      CsrBtCmDmLocalQueueHandler();
      BtCmServiceManagerLocalQueueHandler(param_1);
    }
    else {
      CsrBtCmDmWriteLpSettingsAllMsgSend(param_1,*(undefined8 *)(lVar6 + 4),0xffffffff);
      *(undefined4 *)(param_1 + lVar8 + 0x6d0) = 0x1e;
    }
    CsrBtCmDmUpdateAndClearCachedParamReqSend(*(undefined8 *)(lVar6 + 4));
    return;
  case 3:
    CsrBtCmSdcStartHandler(param_1,*(undefined8 *)(param_1 + 0xc4));
    CsrBtCmDmLocalQueueHandler();
    return;
  case 4:
    sVar1 = *(short *)(param_1 + 0x18);
    if (*(char *)(param_1 + 0x16) == '\x01') {
      if (sVar1 == 10) {
        CsrBtCmDmAclOpenCfm(param_1,param_1 + 0xc4,0x16);
        *(undefined1 *)(param_1 + 0x16) = 0;
      }
      else if (sVar1 == 0x38) {
        CsrBtCmDmBondingCfm(param_1,param_1 + 0xc4,0x16);
        *(undefined1 *)(param_1 + 0x16) = 0;
      }
      else {
        CsrStateEventExceptionWithInfo
                  (&DAT_005e3b68,0x104,sVar1,*(undefined2 *)(param_1 + 0xc),
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_cache_params_handler.c"
                   ,0x188);
        BtCmServiceManagerLocalQueueHandler(param_1);
        *(undefined1 *)(param_1 + 0x16) = 0;
      }
      goto LAB_003ed75c;
    }
    *(undefined4 *)(param_1 + 0x10) = 0x2d;
    if (sVar1 == 10) {
      uVar7 = *(undefined8 *)(param_1 + 0xc4);
      uStack_c = (undefined2)uVar7;
      uStack_a = (undefined2)((ulong)uVar7 >> 0x10);
      uStack_8 = (undefined4)((ulong)uVar7 >> 0x20);
      local_10 = 0;
      dm_acl_open_req(&local_10,0);
      goto LAB_003ed75c;
    }
    if (sVar1 == 0x38) {
      uVar7 = *(undefined8 *)(param_1 + 0xc4);
      uStack_c = (undefined2)uVar7;
      uStack_a = (undefined2)((ulong)uVar7 >> 0x10);
      uStack_8 = (undefined4)((ulong)uVar7 >> 0x20);
      local_10 = 0;
      dm_sm_bonding_req(&local_10,0);
      goto LAB_003ed75c;
    }
    CsrStateEventExceptionWithInfo
              (&DAT_005e3b68,0x104,sVar1,*(undefined2 *)(param_1 + 0xc),
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_cache_params_handler.c"
               ,0x1a7);
    break;
  case 5:
    FUN_003ed560(param_1);
    return;
  default:
    BtCmServiceManagerLocalQueueHandler();
    goto LAB_003ed75c;
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
LAB_003ed75c:
  CsrBtCmDmLocalQueueHandler();
  return;
}

