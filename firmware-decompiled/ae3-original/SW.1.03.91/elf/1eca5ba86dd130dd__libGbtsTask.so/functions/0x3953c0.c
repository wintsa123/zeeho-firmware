// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: CsrBtAvrcpCmL2caConnectAcceptCfmHandler
// address: 0x3953c0
// body: available
// range: 0x3953c0-0x3959f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtAvrcpCmL2caConnectAcceptCfmHandler(undefined2 *param_1)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 in_stack_fffffffffffffd10;
  undefined4 uVar8;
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
  
  uVar8 = (undefined4)((ulong)in_stack_fffffffffffffd10 >> 0x20);
  lVar6 = *(long *)(param_1 + 8);
  cVar2 = ap_is_log_enable();
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
    iVar3 = *(int *)(lVar6 + 0x18);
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
    uVar8 = 0;
    fprintf(_stdout,"[%s]: [I][%s] : %s rlt:%d incomingCurrent:%d,max:%d%s",(char *)&local_240,
            "goc Stack","CsrBtAvrcpCmL2caConnectAcceptCfmHandler",(uint)*(ushort *)(lVar6 + 0x18),
            (uint)*(byte *)(param_1 + 0xd),(uint)*(byte *)((long)param_1 + 0x19),"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s rlt:%d incomingCurrent:%d,max:%d",
             (char *)&local_240,"goc Stack","CsrBtAvrcpCmL2caConnectAcceptCfmHandler",
             (uint)*(ushort *)(lVar6 + 0x18),(uint)*(byte *)(param_1 + 0xd),
             (uint)*(byte *)((long)param_1 + 0x19));
    printf_file_limit_size(acStack_200);
    iVar3 = *(int *)(lVar6 + 0x18);
  }
  if (iVar3 == 0xc0000) {
    lVar5 = CsrCmnListSearchOffsetAddr(param_1 + 0x5c,0x10,lVar6 + 0x10);
    if (lVar5 == 0) {
      cVar2 = ap_is_log_enable();
      if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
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
        fprintf(_stderr,"[%s]: [E][%s] : Device is unknown%s",(char *)&local_240,"goc Stack","\n");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : Device is unknown",(char *)&local_240,
                 "goc Stack");
        printf_file_limit_size(acStack_200);
      }
      if ((*(byte *)(param_1 + 0xd) < *(byte *)((long)param_1 + 0x19)) &&
         (*(short *)(lVar6 + 8) == 0x17)) {
        CsrBtCmLogicalChannelTypeReq_struct
                  (2,*(undefined8 *)(lVar6 + 0x10),*(undefined4 *)(lVar6 + 4));
        CsrBtCmMsgTransport();
        lVar5 = CsrBtAvrcpUtilConnAdd(param_1,lVar6 + 0x10);
        *(undefined1 *)(lVar5 + 0x26) = 3;
        uVar8 = *(undefined4 *)(lVar6 + 4);
        *(undefined2 *)(lVar5 + 0x24) = *(undefined2 *)(lVar6 + 0xc);
        *(undefined4 *)(lVar5 + 0x20) = uVar8;
        CsrBtAvrcpUtilNewConnEstablished(param_1,lVar5,1);
        goto LAB_00395400;
      }
    }
    else {
      cVar2 = ap_is_log_enable();
      if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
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
        fprintf(_stdout,"[%s]: [I][%s] : %s state:%d,psm:0x%x%s",(char *)&local_240,"goc Stack",
                "CsrBtAvrcpCmL2caConnectAcceptCfmHandler",(uint)*(byte *)(lVar5 + 0x26),
                (uint)*(ushort *)(lVar6 + 8),"\n");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s state:%d,psm:0x%x",(char *)&local_240,
                 "goc Stack","CsrBtAvrcpCmL2caConnectAcceptCfmHandler",(uint)*(byte *)(lVar5 + 0x26)
                 ,(uint)*(ushort *)(lVar6 + 8));
        printf_file_limit_size(acStack_200);
      }
      if (*(short *)(lVar6 + 8) == 0x17) {
        CsrBtCmLogicalChannelTypeReq_struct
                  (2,*(undefined8 *)(lVar6 + 0x10),*(undefined4 *)(lVar6 + 4));
        CsrBtCmMsgTransport();
        if ((*(char *)(lVar5 + 0x26) == '\x02') &&
           (*(byte *)(param_1 + 0xd) < *(byte *)((long)param_1 + 0x19))) {
          CsrBtCml2caCancelConnectReq_struct
                    (CSR_BT_AVRCP_IFACEQUEUE,*(undefined8 *)(lVar5 + 0x10),0x17);
          CsrBtCmPutMessageDownstream();
          uVar1 = *(undefined2 *)(lVar6 + 0xc);
          *(undefined4 *)(lVar5 + 0x20) = *(undefined4 *)(lVar6 + 4);
          *(undefined2 *)(lVar5 + 0x24) = uVar1;
          *(undefined1 *)(lVar5 + 0x91) = 1;
          *(char *)(param_1 + 0xd) = *(char *)(param_1 + 0xd) + '\x01';
          *(undefined1 *)(lVar5 + 0x28) = 1;
          *(undefined1 *)((long)param_1 + 0x1b) = 0;
          *(undefined1 *)(param_1 + 0xe) = 0;
          uVar4 = CsrSchedTimerSet(3000000,CsrBtAvrcpLpTimeout,*(undefined2 *)(lVar5 + 0x20),param_1
                                  );
          *(undefined4 *)(param_1 + 0x10) = uVar4;
          CsrBtAvrcpConnectCfmSend
                    (*param_1,lVar5 + 0x10,*(undefined2 *)(lVar5 + 0x24),
                     *(undefined1 *)(lVar5 + 0x18),*(undefined8 *)(param_1 + 0x24),
                     *(undefined8 *)(param_1 + 0x28),0xffff8000,0x11,
                     CONCAT44(uVar8,*(undefined4 *)(lVar5 + 0x20)));
          *(undefined1 *)(lVar5 + 0x26) = 3;
          goto LAB_00395400;
        }
      }
      else {
        CsrBtCmLogicalChannelTypeReq_struct
                  (1,*(undefined8 *)(lVar6 + 0x10),*(undefined4 *)(lVar6 + 4));
        CsrBtCmMsgTransport();
        if (*(char *)(lVar5 + 0x26) == '\x03') {
          lVar7 = *(long *)(lVar5 + 0x68);
          if (*(char *)(lVar5 + 0x5e) == '\x03') {
            CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(lVar6 + 4),0);
            CsrBtCmPutMessageDownstream();
            CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(lVar5 + 0x58),0);
            CsrBtCmPutMessageDownstream();
            if (lVar7 != 0) {
              *(undefined1 *)(lVar5 + 0x5e) = 6;
            }
          }
          else {
            uVar8 = *(undefined4 *)(lVar6 + 4);
            *(undefined2 *)(lVar5 + 0x5c) = *(undefined2 *)(lVar6 + 0xc);
            *(undefined4 *)(lVar5 + 0x58) = uVar8;
            *(undefined1 *)(lVar5 + 0x5e) = 3;
            if (lVar7 == 0) {
              *(undefined1 *)(lVar5 + 0x60) = 1;
            }
            else {
              CsrBtCml2caDataReq_struct
                        (*(undefined4 *)(lVar6 + 4),*(undefined2 *)(lVar7 + 0x10),
                         *(undefined8 *)(lVar7 + 0x18),0);
              CsrBtCmPutMessageDownstream();
              *(undefined8 *)(lVar7 + 0x18) = 0;
              CsrCmnListElementRemove(lVar5 + 0x68,lVar7);
            }
          }
          goto LAB_00395400;
        }
      }
    }
    CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(lVar6 + 4),0);
    CsrBtCmPutMessageDownstream();
  }
LAB_00395400:
  if (*(short *)(lVar6 + 8) == 0x17) {
    *(undefined1 *)((long)param_1 + 3) = 1;
  }
  else if (*(short *)(lVar6 + 8) == 0x1b) {
    *(undefined1 *)(param_1 + 2) = 1;
  }
  CsrBtAvrcpUtilConnectAccept(param_1);
  return;
}

