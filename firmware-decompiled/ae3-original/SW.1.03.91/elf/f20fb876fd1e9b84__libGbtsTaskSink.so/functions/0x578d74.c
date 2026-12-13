// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrStateEventExceptionWithInfo 的调用。
// rea decompile_all
// name: CsrBtGattAttAddCfmHandler
// address: 0x578d74
// body: available
// range: 0x578d74-0x5790ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtGattAttAddCfmHandler(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  short *psVar6;
  undefined8 *puVar7;
  short sVar8;
  undefined8 uVar9;
  undefined2 *puVar10;
  short sVar11;
  undefined4 local_28c;
  timeval tStack_288;
  tm local_278;
  char local_240 [64];
  int local_200;
  undefined4 uStack_1fc;
  short local_1f8;
  short sStack_1f6;
  undefined2 local_1f4;
  
  local_28c = 0x10000;
  puVar10 = *(undefined2 **)(param_1 + 6);
  lVar4 = CsrCmnListSearch(param_1 + 8,CsrBtGattQueueFindBtConnId,&local_28c);
  if (lVar4 == 0) {
    CsrStateEventExceptionWithInfo
              ("ATT_ADD_CFM received with no qElem",0x12,*puVar10,0,
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
               ,0x385);
  }
  else {
    if (*(int *)(lVar4 + 0x14) == *param_1) {
      if (puVar10[2] != 0) {
        CsrStateEventExceptionWithInfo
                  ("ATT_ADD_CFM with Error",0x12,*puVar10,0,
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
                   ,0x33e);
      }
      cVar2 = ap_is_log_enable();
      if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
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
        memset(&local_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : %s CsrBtCmLeGetControllerInfoReqSend%s",local_240,
                "goc Stack","CsrBtGattAttAddCfmHandler","\n");
        snprintf((char *)&local_200,0x200,"[%s]: [I][%s] : %s CsrBtCmLeGetControllerInfoReqSend",
                 local_240,"goc Stack","CsrBtGattAttAddCfmHandler");
        printf_file_limit_size(&local_200);
      }
      sVar11 = -1;
      sVar8 = 1;
      CsrBtCmLeGetControllerInfoReq_struct(CSR_BT_GATT_IFACEQUEUE,0);
      CsrBtCmPutMessageDownstream();
LAB_00578e80:
      local_200 = 0;
      uStack_1fc = 0;
      local_1f8 = 0;
      sStack_1f6 = 0;
      puVar7 = (undefined8 *)CsrPmemAlloc(0x24);
      *(undefined4 *)(puVar7 + 4) = 0;
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7[3] = 0;
      *(undefined2 *)puVar7 = 0x11;
      *(undefined4 *)(puVar7 + 2) = 0x20;
      *(ulong *)((long)puVar7 + 4) = CONCAT26(sStack_1f6,CONCAT24(local_1f8,uStack_1fc));
      *(short *)((long)puVar7 + 0x1e) = sVar8;
      *(short *)(puVar7 + 4) = sVar11;
      *(undefined1 *)((long)puVar7 + 0x14) = 0;
      CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar7);
      return;
    }
    sVar8 = puVar10[2];
    if (sVar8 == 0) {
      local_200 = (uint)local_200._1_3_ << 8;
      lVar5 = CsrCmnListSearch(param_1 + 0x26,CsrBtGattSdpInstFindState,&local_200);
      if (lVar5 != 0) {
        CsrCmnListIterate(param_1 + 0x26,CsrBtGattSdpInstChangeFromInitToPendingState,0);
        CsrBtGattSdsRequestHandler(param_1,0x12);
      }
      psVar6 = *(short **)(lVar4 + 0x28);
      if (psVar6 != (short *)0x0) {
        sVar8 = *psVar6;
        sVar11 = psVar6[1];
        local_200 = (int)param_1;
        uStack_1fc = (undefined4)((ulong)param_1 >> 0x20);
        local_1f4 = 0;
        local_1f8 = sVar8;
        sStack_1f6 = sVar11;
        CsrCmnListIterate(param_1 + 0x1c,CsrBtGattConnInstSendServiceChanged,&local_200);
        CsrBtGattStdCfmSend(0xffff8004,*(undefined4 *)(lVar4 + 0x14),0,0x2e);
        CsrBtGattQueueRestoreHandler(param_1,lVar4);
        if (sVar8 == 0) {
          return;
        }
        goto LAB_00578e80;
      }
      uVar1 = *(undefined4 *)(lVar4 + 0x14);
      uVar9 = 0x2e;
      sVar8 = 0;
    }
    else {
      local_200 = (uint)local_200._1_3_ << 8;
      CsrCmnListIterateAllowRemove(param_1 + 0x26,CsrBtGattSdpInstFindState,&local_200);
      uVar1 = *(undefined4 *)(lVar4 + 0x14);
      uVar9 = 0x2d;
    }
    CsrBtGattStdCfmSend(0xffff8004,uVar1,sVar8,uVar9);
    CsrBtGattQueueRestoreHandler(param_1,lVar4);
  }
  return;
}

