// 功能：功能未能确认；可见对 CsrCmnListSearchOffsetUint8、gettimeofday 的调用。
// rea decompile_all
// name: CsrBtAvrcpCtImagingClientConnectCfmHandler
// address: 0x3a417c
// body: available
// range: 0x3a417c-0x3a45f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtAvrcpCtImagingClientConnectCfmHandler(long param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined2 *puVar4;
  long lVar5;
  long *plVar6;
  short *psVar7;
  long *plVar8;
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
  char local_200;
  undefined1 local_1ff;
  undefined1 local_1fe;
  undefined1 local_1fd;
  undefined1 local_1fc;
  undefined1 local_1fb;
  undefined1 local_1fa;
  undefined1 local_1f9;
  
  lVar5 = *(long *)(param_1 + 0x10);
  lVar3 = CsrCmnListSearchOffsetUint8(param_1 + 0xb8,0x18,*(undefined1 *)(lVar5 + 2));
  cVar1 = ap_is_log_enable();
  if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(&local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)&local_240,"goc Stack",
            "CsrBtAvrcpCtImagingClientConnectCfmHandler","\n");
    snprintf(&local_200,0x200,"[%s]: [I][%s] : %s",(char *)&local_240,"goc Stack",
             "CsrBtAvrcpCtImagingClientConnectCfmHandler");
    printf_file_limit_size(&local_200);
  }
  if (lVar3 == 0) {
    if (*(int *)(lVar5 + 8) == 0x330000) {
      cVar1 = ap_is_log_enable();
      if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(&local_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : %s %s%s",(char *)&local_240,"goc Stack",
                "CsrBtAvrcpCtImagingClientConnectCfmHandler",
                "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/avrcp/code/csr_bt_avrcp_imaging_client_handlers.c"
                ,"\n");
        snprintf(&local_200,0x200,"[%s]: [I][%s] : %s %s",(char *)&local_240,"goc Stack",
                 "CsrBtAvrcpCtImagingClientConnectCfmHandler",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/avrcp/code/csr_bt_avrcp_imaging_client_handlers.c"
                );
        printf_file_limit_size(&local_200);
      }
      puVar4 = (undefined2 *)CsrPmemAlloc(4);
      *puVar4 = 0x201;
      *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(lVar5 + 2);
      *(undefined1 *)((long)puVar4 + 3) = 0;
      CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar4);
    }
  }
  else {
    if (*(char *)(lVar3 + 0x1ca) == '\x01') {
      CsrBtAvrcpUtilNewConnEstablished(param_1,lVar3,0);
      CsrBtAvrcpUtilGo2Idle(param_1);
    }
    if (*(int *)(lVar5 + 8) == 0x330000) {
      *(undefined1 *)(lVar3 + 0x1ca) = 5;
    }
    else {
      *(undefined1 *)(lVar3 + 0x1ca) = 0;
    }
    local_200 = '\0';
    local_1ff = 0;
    local_1fe = 0;
    local_1fd = 0;
    local_1fc = 0;
    local_1fb = 0;
    local_1fa = 0;
    local_1f9 = 0;
    if (*(long **)(lVar3 + 0x1a0) != (long *)0x0) {
      plVar6 = *(long **)(lVar3 + 0x1a0);
      do {
        while( true ) {
          psVar7 = (short *)plVar6[7];
          plVar8 = (long *)*plVar6;
          if (psVar7 == (short *)0x0) break;
          if (*psVar7 == 0x20c) {
            lVar5 = plVar6[3];
            if (((*(ushort *)(param_1 + 0xa4) < 0x104) || (*(ushort *)(lVar3 + 0x138) < 0x104)) ||
               ((*(ushort *)(lVar3 + 0x13a) >> 6 & 1) == 0)) {
LAB_003a426c:
              cVar1 = CsrBtAvrcpCtGetElementAttributesCmdSend
                                (lVar3,plVar6,*(undefined4 *)(psVar7 + 8));
            }
            else {
              iVar2 = memcmp(psVar7 + 3,&local_200,8);
              if (iVar2 == 0) goto LAB_003a426c;
              cVar1 = CsrBtAvrcpCtGetItemAttributesCmdSend
                                (lVar3,plVar6,*(undefined1 *)((long)psVar7 + 5),psVar7[7],psVar7 + 3
                                 ,*(undefined4 *)(psVar7 + 8));
            }
            if (cVar1 == '\0') {
              *(undefined2 *)(lVar5 + 0x18) = 0x800e;
              *(undefined2 *)(lVar5 + 0x1a) = 0x11;
              CsrBtAvrcpCtCompletePendingMsg(plVar6);
            }
          }
          else {
            if (*psVar7 != 0x20e) break;
            lVar5 = plVar6[3];
            cVar1 = CsrBtAvrcpCtGetFolderItemsCmdSend
                              (lVar3,plVar6,*(undefined1 *)((long)psVar7 + 5),
                               *(undefined4 *)(psVar7 + 4),*(undefined4 *)(psVar7 + 6),
                               *(undefined4 *)(psVar7 + 8));
            if (cVar1 == '\0') {
              *(undefined2 *)(lVar5 + 0x20) = 0x800e;
              *(undefined2 *)(lVar5 + 0x22) = 0x11;
              CsrBtAvrcpCtCompletePendingMsg(plVar6);
            }
          }
          CsrPmemFree(psVar7);
          plVar6[7] = 0;
          plVar6 = plVar8;
          if (plVar8 == (long *)0x0) {
            return;
          }
        }
        plVar6 = plVar8;
      } while (plVar8 != (long *)0x0);
    }
  }
  return;
}

