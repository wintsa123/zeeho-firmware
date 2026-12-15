// 功能：功能未能确认；可见对 CsrGeneralExceptionWithInfo、gettimeofday 的调用。
// rea decompile_all
// name: CsrBtCmAppEventHandler
// address: 0x333598
// body: available
// range: 0x3330f4-0x3335eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x333130 to 0x23bff0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x33317c to 0x23bff0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3331c4 to 0x23bff0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x333204 to 0x23bff0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x333240 to 0x23bff0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x333284 to 0x23bff0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3332c8 to 0x23bff0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x33330c to 0x23bff0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x333344 to 0x23bff0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x333384 to 0x23bff0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3333bc to 0x23bff0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3333f8 to 0x23bff0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=fals
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtCmAppEventHandler(undefined8 param_1,short *param_2,undefined8 *param_3)

{
  char *param0;
  short sVar1;
  char cVar2;
  int iVar3;
  timeval tStack_288;
  tm local_278;
  char local_240 [544];
  
  sVar1 = *param_2;
  if ((0xc < (ushort)(sVar1 + 0x7b00U)) ||
     ((&switchD_003335c0::switchdataD_006e38e8)[(int)(uint)(ushort)(sVar1 + 0x7b00)] ==
      (undefined *)0x0)) {
    CsrGeneralExceptionWithInfo
              ("goc_BT_GAP_CM",0,sVar1,"Received CSR_BT CM primitive is unknown or private\n",
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gap/csr_bt_gap_app_cm_event_handler.c"
               ,0xe8);
    return;
  }
  switch((uint)(ushort)(sVar1 + 0x7b00)) {
  case 0:
    if ((code *)*param_3 == (code *)0x0) {
      CsrGeneralExceptionWithInfo
                ("goc_BT_GAP_CM",0,*param_2,
                 "gocBtCmSetLocalNameCfmFunc Event function not defined\n",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gap/csr_bt_gap_app_cm_event_handler.c"
                 ,0x1a);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x003333d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*param_3)(param_1,param_2[2],param_2[1]);
    return;
  case 1:
    if ((code *)param_3[1] == (code *)0x0) {
      CsrGeneralExceptionWithInfo
                ("goc_BT_GAP_CM",0,*param_2,
                 "gocBtCmReadLocalDeviceAddressCfmFunc Event function not defined\n",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gap/csr_bt_gap_app_cm_event_handler.c"
                 ,0x28);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x00333394. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_3[1])(param_1,*(undefined8 *)(param_2 + 2));
    return;
  case 2:
    if ((code *)param_3[2] == (code *)0x0) {
      CsrGeneralExceptionWithInfo
                ("goc_BT_GAP_CM",0,*param_2,
                 "gocBtCmWriteLinkSupervTimeoutCfmFunc Event function not defined\n",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gap/csr_bt_gap_app_cm_event_handler.c"
                 ,0x36);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0033335c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_3[2])(param_1,param_2[7],param_2[6],*(undefined8 *)(param_2 + 2));
    return;
  case 3:
    if ((code *)param_3[3] == (code *)0x0) {
      CsrGeneralExceptionWithInfo
                ("goc_BT_GAP_CM",0,*param_2,
                 "gocBtCmReadLocalNameCfmFunc Event function not defined\n",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gap/csr_bt_gap_app_cm_event_handler.c"
                 ,0x44);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0033331c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_3[3])(param_1,*(undefined8 *)(param_2 + 4));
    return;
  case 4:
    if ((code *)param_3[4] == (code *)0x0) {
      CsrGeneralExceptionWithInfo
                ("goc_BT_GAP_CM",0,*param_2,
                 "gocBtCmReadTxPowerLevelCfmFunc Event function not defined\n",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gap/csr_bt_gap_app_cm_event_handler.c"
                 ,0x52);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x003332e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_3[4])
              (param_1,*(undefined8 *)(param_2 + 2),param_2[0xc],param_2[0xb],(char)param_2[10]);
    return;
  case 5:
    if ((code *)param_3[5] == (code *)0x0) {
      CsrGeneralExceptionWithInfo
                ("goc_BT_GAP_CM",0,*param_2,
                 "gocBtCmGetLinkQualityCfmFunc Event function not defined\n",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gap/csr_bt_gap_app_cm_event_handler.c"
                 ,0x60);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x003332a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_3[5])
              (param_1,*(undefined8 *)(param_2 + 2),param_2[8],param_2[7],(char)param_2[6]);
    return;
  case 6:
    if ((code *)param_3[6] == (code *)0x0) {
      CsrGeneralExceptionWithInfo
                ("goc_BT_GAP_CM",0,*param_2,"gocBtCmReadRssiCfmFunc Event function not defined\n",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gap/csr_bt_gap_app_cm_event_handler.c"
                 ,0x6e);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0033325c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_3[6])
              (param_1,*(undefined8 *)(param_2 + 2),param_2[0xc],param_2[0xb],(char)param_2[10]);
    return;
  case 7:
    if ((code *)param_3[7] == (code *)0x0) {
      CsrGeneralExceptionWithInfo
                ("goc_BT_GAP_CM",0,*param_2,"gocBtCmWriteCodCfmFunc Event function not defined\n",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gap/csr_bt_gap_app_cm_event_handler.c"
                 ,0x7c);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x00333218. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_3[7])(param_1,param_2[2],param_2[1]);
    return;
  case 8:
    if ((code *)param_3[8] == (code *)0x0) {
      CsrGeneralExceptionWithInfo
                ("goc_BT_GAP_CM",0,*param_2,"gocBtCmReadCodCfmFunc Event function not defined\n",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gap/csr_bt_gap_app_cm_event_handler.c"
                 ,0x8a);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x003331dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_3[8])(param_1,param_2[5],param_2[4],*(undefined4 *)(param_2 + 2));
    return;
  case 9:
    if ((code *)param_3[9] == (code *)0x0) {
      CsrGeneralExceptionWithInfo
                ("goc_BT_GAP_CM",0,*param_2,
                 "gocBtCmReadLocalVersionCfmFunc Event function not defined\n",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gap/csr_bt_gap_app_cm_event_handler.c"
                 ,0x98);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0033319c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_3[9])
              (param_1,(char)param_2[1],*(undefined1 *)((long)param_2 + 3),param_2[2],param_2[3],
               param_2[4]);
    return;
  case 10:
    if ((code *)param_3[10] == (code *)0x0) {
      CsrGeneralExceptionWithInfo
                ("goc_BT_GAP_CM",0,*param_2,
                 "gocBtCmReadRemoteVersionCfmFunc Event function not defined\n",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gap/csr_bt_gap_app_cm_event_handler.c"
                 ,0xa7);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x00333154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_3[10])
              (param_1,param_2[0xe],param_2[0xd],*(undefined8 *)(param_2 + 2),(char)param_2[10],
               param_2[0xb],param_2[0xc]);
    return;
  case 0xb:
    if ((code *)param_3[0xb] == (code *)0x0) {
      CsrGeneralExceptionWithInfo
                ("GOC_BT_GAP_CM",0,*param_2,
                 "gocBtCmReadScanEnableCfmFunc Event function not defined\n",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gap/csr_bt_gap_app_cm_event_handler.c"
                 ,0xb6);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x00333108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_3[0xb])(param_1,param_2[3],param_2[2],(char)param_2[1]);
    return;
  }
  if ((code *)param_3[0xc] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0033355c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_3[0xc])(param_1,param_2[2],param_2[1]);
    return;
  }
  cVar2 = ap_is_log_enable();
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 1)) {
    return;
  }
  param0 = local_240 + 0x40;
  local_240[0] = '\0';
  local_240[1] = '\0';
  local_240[2] = '\0';
  local_240[3] = '\0';
  local_240[4] = '\0';
  local_240[5] = '\0';
  local_240[6] = '\0';
  local_240[7] = '\0';
  local_240[8] = '\0';
  local_240[9] = '\0';
  local_240[10] = '\0';
  local_240[0xb] = '\0';
  local_240[0xc] = '\0';
  local_240[0xd] = '\0';
  local_240[0xe] = '\0';
  local_240[0xf] = '\0';
  local_240[0x10] = '\0';
  local_240[0x11] = '\0';
  local_240[0x12] = '\0';
  local_240[0x13] = '\0';
  local_240[0x14] = '\0';
  local_240[0x15] = '\0';
  local_240[0x16] = '\0';
  local_240[0x17] = '\0';
  local_240[0x18] = '\0';
  local_240[0x19] = '\0';
  local_240[0x1a] = '\0';
  local_240[0x1b] = '\0';
  local_240[0x1c] = '\0';
  local_240[0x1d] = '\0';
  local_240[0x1e] = '\0';
  local_240[0x1f] = '\0';
  local_240[0x20] = '\0';
  local_240[0x21] = '\0';
  local_240[0x22] = '\0';
  local_240[0x23] = '\0';
  local_240[0x24] = '\0';
  local_240[0x25] = '\0';
  local_240[0x26] = '\0';
  local_240[0x27] = '\0';
  local_240[0x28] = '\0';
  local_240[0x29] = '\0';
  local_240[0x2a] = '\0';
  local_240[0x2b] = '\0';
  local_240[0x2c] = '\0';
  local_240[0x2d] = '\0';
  local_240[0x2e] = '\0';
  local_240[0x2f] = '\0';
  local_240[0x30] = '\0';
  local_240[0x31] = '\0';
  local_240[0x32] = '\0';
  local_240[0x33] = '\0';
  local_240[0x34] = '\0';
  local_240[0x35] = '\0';
  local_240[0x36] = '\0';
  local_240[0x37] = '\0';
  local_240[0x38] = '\0';
  local_240[0x39] = '\0';
  local_240[0x3a] = '\0';
  local_240[0x3b] = '\0';
  local_240[0x3c] = '\0';
  local_240[0x3d] = '\0';
  local_240[0x3e] = '\0';
  local_240[0x3f] = '\0';
  memset(param0,0,0x200);
  gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
  localtime_r(&tStack_288.tv_sec,&local_278);
  snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
           local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
           local_278.tm_sec,tStack_288.tv_usec / 1000);
  fprintf(_stderr,"[%s]: [E][%s] : gocBtCmWriteScanEnableCfmHandler result:%d func is null%s",
          local_240,"goc Gap  ",(uint)(ushort)param_2[1],"\n");
  snprintf(param0,0x200,"[%s]: [E][%s] : gocBtCmWriteScanEnableCfmHandler result:%d func is null",
           local_240,"goc Gap  ",(uint)(ushort)param_2[1]);
  printf_file_limit_size(param0);
  return;
}

