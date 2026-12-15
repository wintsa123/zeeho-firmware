// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: CsrBtRsccAppHandler
// address: 0x573128
// body: available
// range: 0x573128-0x573e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtRsccAppHandler(undefined8 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  short sVar3;
  undefined2 uVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined2 *puVar9;
  short *psVar10;
  ushort *puVar11;
  long lVar12;
  ushort local_28a;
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
  char acStack_200 [512];
  
  param_1 = (undefined8 *)*param_1;
  cVar5 = ap_is_log_enable();
  if ((cVar5 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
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
    fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)&local_240,"goc Stack","CsrBtRsccAppHandler","\n"
           );
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s",(char *)&local_240,"goc Stack",
             "CsrBtRsccAppHandler");
    printf_file_limit_size(acStack_200);
  }
  if (*(char *)(param_1 + 3) == '\0') {
    CsrSchedMessageGet(&local_28a,param_1 + 5);
LAB_00573168:
    cVar5 = ap_is_log_enable();
    if (cVar5 != '\0') {
LAB_005731fc:
      iVar6 = get_log_level();
      if (1 < iVar6) {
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
        fprintf(_stdout,"[%s]: [I][%s] : gatt eventType:%x%s",(char *)&local_240,"goc Stack",
                (uint)local_28a,"\n");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : gatt eventType:%x",(char *)&local_240,
                 "goc Stack",(uint)local_28a);
        printf_file_limit_size(acStack_200);
      }
    }
  }
  else {
    cVar5 = CsrMessageQueuePop(param_1 + 2,&local_28a,param_1 + 5);
    if (cVar5 != '\0') goto LAB_00573168;
    *(undefined1 *)(param_1 + 3) = 0;
    CsrSchedMessageGet(&local_28a,param_1 + 5);
    cVar5 = ap_is_log_enable();
    if (cVar5 != '\0') goto LAB_005731fc;
  }
  if (local_28a == 0x1a0) {
    psVar10 = (short *)param_1[5];
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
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
      fprintf(_stdout,"[%s]: [I][%s] : BT_GAP_APP_PRIM%s",(char *)&local_240,"goc Stack","\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : BT_GAP_APP_PRIM",(char *)&local_240,"goc Stack");
      printf_file_limit_size(acStack_200);
    }
    if (*psVar10 != -0x8000) {
      CsrGeneralExceptionWithInfo
                ("CSR_BT_RSCC_APP",0,*psVar10,
                 "####### Unhandled CSR_BT_GAP_APP_PRIM in CsrBtRsccAppHandler,",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gatt/rsc/csr_bt_gatt_demo_rsc_client_app.c"
                 ,0x6d4);
      CsrPmemFree(param_1[5]);
      return;
    }
    lVar12 = param_1[5];
    uVar4 = *(undefined2 *)(lVar12 + 10);
    uVar1 = *(undefined4 *)(lVar12 + 4);
    *(undefined1 *)(param_1 + 7) = *(undefined1 *)(lVar12 + 8);
    *(undefined2 *)((long)param_1 + 0x3a) = uVar4;
    uVar2 = *(uint *)(lVar12 + 0xc);
    *(undefined4 *)((long)param_1 + 0x34) = uVar1;
    *(byte *)(param_1 + 6) = (byte)(uVar2 >> 5) & 1;
    *(undefined4 *)((long)param_1 + 0x4c) = *(undefined4 *)(lVar12 + 0xc);
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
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
      if (*(char *)(param_1 + 6) == '\x01') {
        pcVar8 = "Random";
      }
      else {
        pcVar8 = "Public";
      }
      fprintf(_stdout,"[%s]: [I][%s] : Received selected DeviceAddr: %04X:%02X:%06X (%s)%s",
              (char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar12 + 10),
              (uint)*(byte *)(lVar12 + 8),*(uint *)(lVar12 + 4),pcVar8,"\n");
      if (*(char *)(param_1 + 6) == '\x01') {
        pcVar8 = "Random";
      }
      else {
        pcVar8 = "Public";
      }
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : Received selected DeviceAddr: %04X:%02X:%06X (%s)"
               ,(char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar12 + 10),
               (uint)*(byte *)(lVar12 + 8),*(uint *)(lVar12 + 4),pcVar8);
      printf_file_limit_size(acStack_200);
      uVar7 = param_1[5];
      goto LAB_005731a0;
    }
  }
  else {
    if (local_28a < 0x1a0) {
      if (local_28a == 0x104) {
        cVar5 = ap_is_log_enable();
        if ((cVar5 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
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
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : BT_CM_PRIM%s",(char *)&local_240,"goc Stack","\n");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : BT_CM_PRIM",(char *)&local_240,"goc Stack");
          printf_file_limit_size(acStack_200);
        }
        CsrBtRsccAppHandleCmPrim(param_1);
        CsrPmemFree(param_1[5]);
        return;
      }
      if (local_28a == 0x131) {
        CsrBtRsccAppHandleRsccPrim(param_1);
        uVar7 = param_1[5];
        goto LAB_005731a0;
      }
    }
    else {
      if (local_28a == 0x1b3) {
        puVar11 = (ushort *)param_1[5];
        if (*puVar11 == 0) {
          cVar5 = ap_is_log_enable();
          if ((cVar5 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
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
                     local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                     local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : BT_RSCC_APP_REGISTER_REQ%s",(char *)&local_240,
                    "goc Stack","\n");
            snprintf(acStack_200,0x200,"[%s]: [I][%s] : BT_RSCC_APP_REGISTER_REQ",(char *)&local_240
                     ,"goc Stack");
            printf_file_limit_size(acStack_200);
          }
          if (*(char *)((long)param_1 + 0x19) == '\0') {
            CsrMessageQueuePush(param_1 + 2,0x1ab,param_1[5]);
            param_1[5] = 0;
            uVar7 = 0;
          }
          else {
            sVar3 = *(short *)((long)param_1 + 0xc);
            *(undefined2 *)((long)param_1 + 10) = *(undefined2 *)(param_1[5] + 2);
            if (sVar3 == -1) {
              CsrGeneralExceptionWithInfo
                        ("CSR_RSCC_DEMO_APP",0,*puVar11,
                         "No CsrBtRscc profile Queue Handle Available",
                         "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gatt/rsc/csr_bt_gatt_demo_rsc_client_app.c"
                         ,0x698);
              uVar7 = param_1[5];
            }
            else {
              uVar4 = *(undefined2 *)(param_1[5] + 2);
              puVar9 = (undefined2 *)CsrPmemAlloc(6);
              *puVar9 = 1;
              puVar9[1] = sVar3;
              *(undefined1 *)(puVar9 + 2) = 1;
              CsrSchedMessagePut(uVar4,0x1b3,puVar9);
              uVar7 = param_1[5];
            }
          }
        }
        else if (*puVar11 == 1) {
          cVar5 = ap_is_log_enable();
          if ((cVar5 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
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
                     local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                     local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : BT_RSCC_APP_REGISTER_CFM%s",(char *)&local_240,
                    "goc Stack","\n");
            snprintf(acStack_200,0x200,"[%s]: [I][%s] : BT_RSCC_APP_REGISTER_CFM",(char *)&local_240
                     ,"goc Stack");
            printf_file_limit_size(acStack_200);
          }
          pcVar8 = (char *)CsrPmemAlloc(0x10);
          sprintf(pcVar8,"RSC Client %04X",(uint)*(ushort *)((long)param_1 + 0x1c));
          *param_1 = pcVar8;
          *(undefined1 *)((long)param_1 + 0x19) = 1;
          uVar7 = param_1[5];
        }
        else {
          cVar5 = ap_is_log_enable();
          if ((cVar5 == '\0') || (iVar6 = get_log_level(), iVar6 < 1)) goto LAB_00573518;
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
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stderr,"[%s]: [E][%s] : BT_RSCC_APP_PRIM unkown:%x%s",(char *)&local_240,
                  "goc Stack",(uint)*puVar11,"\n");
          snprintf(acStack_200,0x200,"[%s]: [E][%s] : BT_RSCC_APP_PRIM unkown:%x",(char *)&local_240
                   ,"goc Stack",(uint)*puVar11);
          printf_file_limit_size(acStack_200);
          uVar7 = param_1[5];
        }
LAB_005731a0:
        CsrPmemFree(uVar7);
        return;
      }
      if (local_28a == 0x6a1) {
        psVar10 = (short *)param_1[5];
        cVar5 = ap_is_log_enable();
        if ((cVar5 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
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
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : APP_PRIM%s",(char *)&local_240,"goc Stack","\n");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : APP_PRIM",(char *)&local_240,"goc Stack");
          printf_file_limit_size(acStack_200);
        }
        sVar3 = *psVar10;
        if (sVar3 == -0x7fff) {
          CsrSchedTaskQueueGet();
          uVar7 = CsrBtGapAppGetSelectedDeviceReq_struct();
          CsrSchedMessagePut(CSR_BT_GAP_APP_IFACEQUEUE,0x1a0,uVar7);
          uVar7 = param_1[5];
        }
        else {
          if (sVar3 == -0x8000) goto LAB_00573518;
          CsrGeneralExceptionWithInfo
                    ("CSR_BT_RSCC_APP",0,sVar3,
                     "####### Unhandled CSR_APP_PRIM in CsrBtRsccAppHandler,",
                     "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gatt/rsc/csr_bt_gatt_demo_rsc_client_app.c"
                     ,0x6eb);
          uVar7 = param_1[5];
        }
        goto LAB_005731a0;
      }
    }
    CsrGeneralExceptionWithInfo
              ("CSR_BT_RSCC_APP",0,*(undefined2 *)param_1[5],
               "####### default in CsrBtRsccAppHandler,",
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/gatt/rsc/csr_bt_gatt_demo_rsc_client_app.c"
               ,0x6f6);
  }
LAB_00573518:
  CsrPmemFree(param_1[5]);
  return;
}

