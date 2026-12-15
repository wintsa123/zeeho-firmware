// 功能：功能未能确认；可见对 CsrBtAvrcpUtilGetConnFromL2caCid、CsrSchedTimerCancel 的调用。
// rea decompile_all
// name: CsrBtAvrcpCmL2caDisconnectIndHandler
// address: 0x39b670
// body: available
// range: 0x39b670-0x39ba6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtAvrcpCmL2caDisconnectIndHandler(long param_1)

{
  char *param0;
  undefined2 uVar1;
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  undefined2 uVar10;
  long lVar11;
  uint in_stack_fffffffffffffcf0;
  long local_290;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  lVar11 = *(long *)(param_1 + 0x10);
  lVar5 = CsrBtAvrcpUtilGetConnFromL2caCid(param_1,*(undefined4 *)(lVar11 + 4),&local_290);
  if (lVar5 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    CsrSchedTimerCancel(*(int *)(param_1 + 0x20),0,0);
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  CsrBtCmLogicalChannelTypeReq_struct(0,*(undefined8 *)(lVar5 + 0x10),*(undefined4 *)(lVar11 + 4));
  CsrBtCmMsgTransport();
  if (lVar5 + 0x58 == local_290) {
    CsrBtAvrcpImagingFlushPendingMsgs(param_1,lVar5,0);
    if (lVar5 + 0x20 == local_290) goto LAB_0039b860;
  }
  else {
    CsrBtAvrcpImagingFlushPendingMsgs(param_1,lVar5,1);
    if (lVar5 + 0x20 == local_290) {
LAB_0039b860:
      if (*(char *)(lVar5 + 0x1ca) != '\0') {
        cVar3 = ap_is_log_enable();
        if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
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
          fprintf(_stdout,"[%s]: [I][%s] : %s %s%s",local_240,"goc Stack",
                  "CsrBtAvrcpCmL2caDisconnectIndHandler",
                  "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/avrcp/code/csr_bt_avrcp_cmn_cm_handlers.c"
                  ,"\n");
          snprintf(param0,0x200,"[%s]: [I][%s] : %s %s",local_240,"goc Stack",
                   "CsrBtAvrcpCmL2caDisconnectIndHandler",
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/avrcp/code/csr_bt_avrcp_cmn_cm_handlers.c"
                  );
          printf_file_limit_size(param0);
          in_stack_fffffffffffffcf0 = local_278.tm_sec;
        }
        puVar7 = (undefined2 *)CsrPmemAlloc(4);
        *puVar7 = 0x201;
        *(undefined1 *)(puVar7 + 1) = *(undefined1 *)(lVar5 + 0x18);
        *(undefined1 *)((long)puVar7 + 3) = 0;
        CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar7);
        if (lVar5 + 0x20 != local_290) goto LAB_0039b6fc;
      }
      if (*(char *)(lVar5 + 0x26) == '\x06') goto LAB_0039b874;
    }
  }
LAB_0039b6fc:
  if ((lVar5 + 0x58 != local_290) || (*(char *)(lVar5 + 0x5e) != '\x06')) {
    *(undefined1 *)(local_290 + 6) = 0;
    uVar2 = CSR_BT_AVRCP_IFACEQUEUE;
    if (*(char *)(lVar5 + 0x26) == '\0') {
      cVar3 = *(char *)(lVar5 + 0x91);
      if (*(char *)(lVar5 + 0x5e) == '\0') {
        FUN_0039a668(param_1,lVar5,*(undefined2 *)(lVar11 + 10),*(undefined2 *)(lVar11 + 0xc),
                     *(undefined1 *)(lVar11 + 8));
      }
      else {
        CsrBtAvrcpUtilDisconnect(lVar5);
      }
      if (*(char *)(lVar5 + 0x90) == '\x01') {
        CsrBtAvrcpSdpSearchCancel(lVar5);
      }
      if ((*(char *)(lVar5 + 0x26) == '\0') && (*(char *)(lVar5 + 0x5e) == '\0')) {
        if ((*(char *)(lVar5 + 0x132) != '\x03') && (*(char *)(lVar5 + 0x132) != '\0')) {
          puVar7 = (undefined2 *)CsrPmemAlloc(6);
          puVar7[1] = *(undefined2 *)(param_1 + 0x9a);
          *puVar7 = 0x302;
          *(undefined1 *)(puVar7 + 2) = *(undefined1 *)(lVar5 + 0x18);
          CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar7);
        }
        CsrCmnListElementRemove(param_1 + 0xb8,lVar5);
      }
      if (cVar3 == '\x01') {
        CsrBtAvrcpUtilConnectAccept(param_1);
        return;
      }
      return;
    }
    if (*(char *)(lVar5 + 0x26) == '\x04') {
      return;
    }
    if (*(char *)(param_1 + 4) != '\x01') {
      return;
    }
    if (*(int *)(param_1 + 0x60) == 0) {
      uVar10 = *(undefined2 *)(param_1 + 0x24);
      uVar1 = *(undefined2 *)(param_1 + 0xe4);
      uVar6 = CsrBtAvrcpUtilGetFlow(uVar10);
      uVar8 = 0x110e;
      uVar9 = 0;
    }
    else {
      uVar10 = *(undefined2 *)(param_1 + 0x24);
      uVar1 = *(undefined2 *)(param_1 + 0xe4);
      uVar9 = 0x80000;
      uVar6 = CsrBtAvrcpUtilGetFlow(uVar10);
      uVar8 = 0x110c;
    }
    CsrBtCml2caConnectAcceptReqSendExt_struct
              (uVar2,0x1b,uVar9,uVar1,uVar10,0xffffffff,0,uVar6,
               in_stack_fffffffffffffcf0 & 0xffffff00,uVar8,0);
    CsrBtCmPutMessageDownstream();
    *(undefined1 *)(param_1 + 4) = 0;
    return;
  }
LAB_0039b874:
  CsrBtAvrcpUtilConnect(lVar5);
  return;
}

