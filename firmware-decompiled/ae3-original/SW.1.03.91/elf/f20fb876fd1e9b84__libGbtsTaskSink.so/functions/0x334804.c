// 功能：功能未能确认；可见对 CsrGeneralExceptionWithInfo、CsrPmemFree 的调用。
// rea decompile_all
// name: CsrBtSdAppEventHandler
// address: 0x334804
// body: available
// range: 0x333adc-0x334853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x333e58 to 0x236d80 handleGapSdImmediateSearchResultInd (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x334018 to 0x23bff0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x334058 to 0x23bff0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x334094 to 0x23bff0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3340c8 to 0x23bff0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x334118 to 0x23bff0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x334154 to 0x23bff0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3341a0 to 0x23bff0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3341f0 to 0x23bff0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x334850 to 0x23bff0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://githu
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtSdAppEventHandler(undefined8 param_1,short *param_2,undefined8 *param_3)

{
  short sVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  timeval tStack_288;
  tm local_278;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  char acStack_200 [480];
  
  sVar1 = *param_2;
  if ((0x11 < (ushort)(sVar1 + 0x8000U)) ||
     ((&switchD_00334828::switchdataD_006e3a28)[(int)(uint)(ushort)(sVar1 + 0x8000)] ==
      (undefined *)0x0)) {
    CsrGeneralExceptionWithInfo
              ("BT_GAP_SD",0,sVar1,"Received CSR_BT SD primitive is unknown or private\n",
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gap/csr_bt_gap_app_sd_event_handler.c"
               ,0xf9);
    return;
  }
  switch((uint)(ushort)(sVar1 + 0x8000)) {
  case 0:
    if ((code *)*param_3 == (code *)0x0) {
      CsrGeneralExceptionWithInfo
                ("BT_GAP_SD",0,*param_2,"BtSdReadDeviceInfoCfmFunc Event function not defined\n",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gap/csr_bt_gap_app_sd_event_handler.c"
                 ,0x1b);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x003341c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*param_3)(param_1,param_2[2],param_2[1],*(undefined8 *)(param_2 + 4),
                        *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 10),
                        *(undefined8 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10));
    return;
  case 1:
    if ((code *)param_3[1] == (code *)0x0) {
      CsrGeneralExceptionWithInfo
                ("BT_GAP_SD",0,*param_2,"BtSdSearchResultIndFunc Event function not defined\n",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gap/csr_bt_gap_app_sd_event_handler.c"
                 ,0x2a);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x00334178. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_3[1])
              (param_1,*(undefined8 *)(param_2 + 2),*(undefined4 *)(param_2 + 6),(char)param_2[8],
               *(undefined4 *)(param_2 + 10),*(undefined8 *)(param_2 + 0xc),
               *(undefined4 *)(param_2 + 0x10));
    return;
  case 2:
    if ((code *)param_3[2] == (code *)0x0) {
      CsrGeneralExceptionWithInfo
                ("BT_GAP_SD",0,*param_2,"BtSdCloseSearchIndFunc Event function not defined\n",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gap/csr_bt_gap_app_sd_event_handler.c"
                 ,0x39);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0033412c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_3[2])(param_1,param_2[2],param_2[1]);
    return;
  case 3:
    if ((code *)param_3[5] == (code *)0x0) {
      CsrGeneralExceptionWithInfo
                ("BT_GAP_SD",0,*param_2,
                 "BtSdReadAvailableServicesCfmFunc Event function not defined\n",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gap/csr_bt_gap_app_sd_event_handler.c"
                 ,0x47);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x003340f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_3[5])
              (param_1,param_2[2],param_2[1],*(undefined8 *)(param_2 + 4),
               *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 10),
               *(undefined8 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10));
    return;
  case 4:
    if ((code *)param_3[6] == (code *)0x0) {
      CsrGeneralExceptionWithInfo
                ("BT_GAP_SD",0,*param_2,
                 "BtSdCancelReadAvailableServicesCfmFunc Event function not defined\n",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gap/csr_bt_gap_app_sd_event_handler.c"
                 ,0x54);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x003340a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_3[6])();
    return;
  case 5:
    if ((code *)param_3[7] == (code *)0x0) {
      CsrGeneralExceptionWithInfo
                ("BT_GAP_SD",0,*param_2,"BtSdReadDeviceListIndFunc Event function not defined\n",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gap/csr_bt_gap_app_sd_event_handler.c"
                 ,0x62);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0033406c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_3[7])(param_1,*(undefined4 *)(param_2 + 2),*(undefined8 *)(param_2 + 4));
    return;
  case 6:
    if ((code *)param_3[8] == (code *)0x0) {
      CsrGeneralExceptionWithInfo
                ("BT_GAP_SD",0,*param_2,"BtSdReadDeviceListCfmFunc Event function not defined\n",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gap/csr_bt_gap_app_sd_event_handler.c"
                 ,0x70);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x00334030. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_3[8])
              (param_1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 2),
               *(undefined8 *)(param_2 + 8));
    return;
  case 7:
    cVar2 = ap_is_log_enable();
    if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
      CsrPmemFree(*(undefined8 *)(param_2 + 4));
      return;
    }
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : BtSdReadServiceRecordIndHanlder dataLen:%d%s",
            (char *)&local_240,"goc Gap  ",(uint)(ushort)param_2[1],"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : BtSdReadServiceRecordIndHanlder dataLen:%d",
             (char *)&local_240,"goc Gap  ",(uint)(ushort)param_2[1]);
    printf_file_limit_size(acStack_200);
    CsrPmemFree(*(undefined8 *)(param_2 + 4));
    return;
  case 8:
    cVar2 = ap_is_log_enable();
    if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
      return;
    }
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : %s result:0x%X%s",(char *)&local_240,"goc Gap  ",
            "csrBtSdReadServiceRecordCfmHanlder",(uint)(ushort)param_2[1],"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s result:0x%X",(char *)&local_240,"goc Gap  ",
             "csrBtSdReadServiceRecordCfmHanlder",(uint)(ushort)param_2[1]);
    printf_file_limit_size(acStack_200);
    return;
  case 9:
    cVar2 = ap_is_log_enable();
    if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
      return;
    }
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : BtSdRegisterServiceRecordCfmHanlder result:0x%X%s",
            (char *)&local_240,"goc Gap  ",(uint)(ushort)param_2[4],"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : BtSdRegisterServiceRecordCfmHanlder result:0x%X",
             (char *)&local_240,"goc Gap  ",(uint)(ushort)param_2[4]);
    printf_file_limit_size(acStack_200);
    return;
  case 10:
    return;
  case 0xb:
    handleGapSdImmediateSearchResultInd
              (*(undefined8 *)(param_2 + 2),*(undefined4 *)(param_2 + 6),(char)param_2[8],
               *(undefined4 *)(param_2 + 10),*(undefined8 *)(param_2 + 0xc),
               *(undefined4 *)(param_2 + 0x10));
    return;
  case 0xc:
    return;
  case 0xd:
    cVar2 = ap_is_log_enable();
    if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
      return;
    }
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : BtSdSearchConfigCfmHanlder result:0x%X%s",(char *)&local_240,
            "goc Gap  ",(uint)(ushort)param_2[1],"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : BtSdSearchConfigCfmHanlder result:0x%X",
             (char *)&local_240,"goc Gap  ",(uint)(ushort)param_2[1]);
    printf_file_limit_size(acStack_200);
    return;
  case 0xe:
    cVar2 = ap_is_log_enable();
    if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
      return;
    }
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : BtSdCleanupCfmHanlder result:0x%X%s",(char *)&local_240,
            "goc Gap  ",(uint)(ushort)param_2[1],"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : BtSdCleanupCfmHanlder result:0x%X",
             (char *)&local_240,"goc Gap  ",(uint)(ushort)param_2[1]);
    printf_file_limit_size(acStack_200);
    return;
  case 0x10:
    if ((code *)param_3[0x12] == (code *)0x0) {
      CsrGeneralExceptionWithInfo
                ("BT_GAP_SD",0,*param_2,"gocBtSdReadServiceCfmHanlder Event function not defined\n",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gap/csr_bt_gap_app_sd_event_handler.c"
                 ,0xc1);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x00333ff0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_3[0x12])
              (param_1,param_2[1],param_2[2],*(undefined8 *)(param_2 + 4),
               *(undefined4 *)(param_2 + 8),param_2[10],*(undefined8 *)(param_2 + 0xc),
               *(undefined4 *)(param_2 + 0x10));
    return;
  case 0x11:
    cVar2 = ap_is_log_enable();
    if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
      pcVar4 = (code *)param_3[0x13];
    }
    else {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : BtSdReadServiceCancelCfmHanlder%s",(char *)&local_240,
              "goc Gap  ","\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : BtSdReadServiceCancelCfmHanlder",
               (char *)&local_240,"goc Gap  ");
      printf_file_limit_size(acStack_200);
      pcVar4 = (code *)param_3[0x13];
    }
    if (pcVar4 == (code *)0x0) {
      CsrGeneralExceptionWithInfo
                ("BT_GAP_SD",0,*param_2,
                 "gocBtSdReadServiceCancelCfmHanlder Event function not defined\n",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gap/csr_bt_gap_app_sd_event_handler.c"
                 ,0xd0);
      return;
    }
    (*pcVar4)(param_1);
    return;
  }
  cVar2 = ap_is_log_enable();
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
    pcVar4 = (code *)param_3[0x11];
  }
  else {
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : BtSdSynchronizeCfmHanlder%s",(char *)&local_240,"goc Gap  ",
            "\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : BtSdSynchronizeCfmHanlder",(char *)&local_240,
             "goc Gap  ");
    printf_file_limit_size(acStack_200);
    pcVar4 = (code *)param_3[0x11];
  }
  if (pcVar4 == (code *)0x0) {
    CsrGeneralExceptionWithInfo
              ("BT_GAP_SD",0,*param_2,"gocBtSdSynchronizeCfmHanlder Event function not defined\n",
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gap/csr_bt_gap_app_sd_event_handler.c"
               ,0xb3);
    return;
  }
  (*pcVar4)(param_1,*(undefined4 *)(param_2 + 2));
  return;
}

