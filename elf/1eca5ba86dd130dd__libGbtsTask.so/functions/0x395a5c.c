// 功能：功能未能确认；可见对 CsrCmnListSearchOffsetAddr、gettimeofday 的调用。
// rea decompile_all
// name: CsrBtAvrcpCmL2caConnectCfmHandler
// address: 0x395a5c
// body: available
// range: 0x395a5c-0x39612b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtAvrcpCmL2caConnectCfmHandler(undefined2 *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  long lVar6;
  undefined2 *puVar7;
  undefined8 uVar8;
  undefined2 *puVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined2 uVar12;
  long lVar13;
  long lVar14;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  puVar9 = param_1 + 0x5c;
  lVar13 = *(long *)(param_1 + 8);
  lVar6 = CsrCmnListSearchOffsetAddr(puVar9,0x10,lVar13 + 0x10);
  if (lVar6 == 0) {
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar1 = local_240 + 0x40;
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
      memset(pcVar1,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : AvrcpCmL2caConnectCfm fail rlt:0x%x,psm:0x%x%s",local_240,
              "goc Stack",(uint)*(ushort *)(lVar13 + 0x18),(uint)*(ushort *)(lVar13 + 8),"\n");
      snprintf(pcVar1,0x200,"[%s]: [I][%s] : AvrcpCmL2caConnectCfm fail rlt:0x%x,psm:0x%x",local_240
               ,"goc Stack",(uint)*(ushort *)(lVar13 + 0x18),(uint)*(ushort *)(lVar13 + 8));
      printf_file_limit_size(pcVar1);
    }
    if (*(int *)(lVar13 + 0x18) == 0xc0000) {
      CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(lVar13 + 4),0);
      CsrBtCmPutMessageDownstream();
      return;
    }
    return;
  }
  cVar3 = ap_is_log_enable();
  if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
    pcVar1 = local_240 + 0x40;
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
    memset(pcVar1,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : AvrcpCmL2caConnectCfm state:%d,rlt:0x%x,psm:0x%x%s",local_240,
            "goc Stack",(uint)*(byte *)(lVar6 + 0x26),(uint)*(ushort *)(lVar13 + 0x18),
            (uint)*(ushort *)(lVar13 + 8),"\n");
    snprintf(pcVar1,0x200,"[%s]: [I][%s] : AvrcpCmL2caConnectCfm state:%d,rlt:0x%x,psm:0x%x",
             local_240,"goc Stack",(uint)*(byte *)(lVar6 + 0x26),(uint)*(ushort *)(lVar13 + 0x18),
             (uint)*(ushort *)(lVar13 + 8));
    printf_file_limit_size(pcVar1);
  }
  switch(*(undefined1 *)(lVar6 + 0x26)) {
  case 0:
    if (*(int *)(lVar13 + 0x18) != 0xc0000) {
      FUN_00395124(param_1,lVar6,*(undefined2 *)(lVar13 + 0x18),*(undefined2 *)(lVar13 + 0x1a),1);
      CsrCmnListElementRemove(puVar9,lVar6);
      return;
    }
    break;
  default:
    if (*(short *)(lVar13 + 8) != 0x1b) {
      return;
    }
    if (*(int *)(lVar13 + 0x18) != 0xc0000) {
      return;
    }
    break;
  case 2:
    if ((*(int *)(lVar13 + 0x18) == 0xc0000) && (*(short *)(lVar13 + 8) == 0x17)) {
      uVar2 = *(undefined4 *)(lVar13 + 4);
      *(undefined2 *)(lVar6 + 0x24) = *(undefined2 *)(lVar13 + 10);
      *(undefined1 *)(lVar6 + 0x28) = 1;
      *(undefined1 *)(lVar6 + 0x26) = 3;
      *(undefined4 *)(lVar6 + 0x20) = uVar2;
      CsrBtCmLogicalChannelTypeReq_struct
                (2,*(undefined8 *)(lVar13 + 0x10),*(undefined4 *)(lVar13 + 4));
      CsrBtCmMsgTransport();
      if ((*(ushort *)(lVar6 + 0x1e0) >> 6 & 1) != 0) {
        CsrBtAvrcpUtilConnect(lVar6);
        return;
      }
      if (*(short *)(lVar6 + 0x1c8) == 0) {
        CsrBtAvrcpUtilNewConnEstablished(param_1,lVar6,0);
        CsrBtAvrcpUtilGo2Idle(param_1);
        return;
      }
      *(undefined1 *)(lVar6 + 0x1ca) = 1;
LAB_00395f80:
      puVar9 = (undefined2 *)CsrPmemAlloc(0x14);
      *puVar9 = 0x200;
      uVar4 = CsrSchedTaskQueueGet();
      puVar9[1] = uVar4;
      *(undefined1 *)(puVar9 + 2) = *(undefined1 *)(lVar6 + 0x18);
      *(undefined8 *)(puVar9 + 4) = *(undefined8 *)(lVar6 + 0x10);
      uVar4 = *(undefined2 *)(lVar6 + 0x1c8);
      puVar9[9] = param_1[0x71];
      puVar9[8] = uVar4;
      CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar9);
      return;
    }
    if ((*(char *)(lVar6 + 0x132) != '\x03') && (*(char *)(lVar6 + 0x132) != '\0')) {
      puVar7 = (undefined2 *)CsrPmemAlloc(6);
      lVar14 = *(long *)(lVar6 + 0x1e8);
      *puVar7 = 0x302;
      puVar7[1] = *(undefined2 *)(lVar14 + 0x9a);
      *(undefined1 *)(puVar7 + 2) = *(undefined1 *)(lVar6 + 0x18);
      CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar7);
    }
    uVar12 = *(undefined2 *)(lVar13 + 0x1a);
    uVar11 = (ulong)*(ushort *)(lVar13 + 0x18);
    uVar4 = *param_1;
    goto LAB_00395c34;
  case 3:
    if (*(int *)(lVar13 + 0x18) == 0xc0000) {
      if (*(short *)(lVar13 + 8) == 0x17) {
        *(undefined1 *)(lVar6 + 0x26) = 6;
        CsrBtCmLogicalChannelTypeReq_struct
                  (2,*(undefined8 *)(lVar13 + 0x10),*(undefined4 *)(lVar13 + 4));
        CsrBtCmMsgTransport();
        CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(lVar13 + 4),0);
        CsrBtCmPutMessageDownstream();
        CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(lVar6 + 0x20),0);
        CsrBtCmPutMessageDownstream();
      }
      else {
        CsrBtCmLogicalChannelTypeReq_struct
                  (1,*(undefined8 *)(lVar13 + 0x10),*(undefined4 *)(lVar13 + 4));
        CsrBtCmMsgTransport();
        if (*(char *)(lVar6 + 0x5e) == '\x03') {
          *(undefined1 *)(lVar6 + 0x5e) = 6;
          CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(lVar13 + 4),0);
          CsrBtCmPutMessageDownstream();
          CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(lVar6 + 0x58),0);
          CsrBtCmPutMessageDownstream();
        }
        else if (*(char *)(lVar6 + 0x5e) == '\x02') {
          uVar4 = *(undefined2 *)(lVar13 + 10);
          lVar14 = *(long *)(lVar6 + 0x68);
          *(undefined4 *)(lVar6 + 0x58) = *(undefined4 *)(lVar13 + 4);
          *(undefined2 *)(lVar6 + 0x5c) = uVar4;
          *(undefined1 *)(lVar6 + 0x5e) = 3;
          if (lVar14 == 0) {
            *(undefined1 *)(lVar6 + 0x60) = 1;
            if (*(short *)(lVar6 + 0x1c8) != 0) {
              *(undefined1 *)(lVar6 + 0x1ca) = 1;
              goto LAB_00395f80;
            }
            CsrBtAvrcpUtilNewConnEstablished(param_1,lVar6,0);
          }
          else {
            CsrBtCml2caDataReq_struct
                      (*(undefined4 *)(lVar13 + 4),*(undefined2 *)(lVar14 + 0x10),
                       *(undefined8 *)(lVar14 + 0x18),0);
            CsrBtCmPutMessageDownstream();
            *(undefined8 *)(lVar14 + 0x18) = 0;
            CsrCmnListElementRemove(lVar6 + 0x68,lVar14);
          }
        }
      }
    }
    else if ((*(short *)(lVar13 + 8) != 0x17) && (*(char *)(lVar6 + 0x5e) != '\x03')) {
      if (*(long *)(lVar6 + 0x68) == 0) {
        CsrBtAvrcpUtilNewConnEstablished(param_1,lVar6,0);
        *(undefined1 *)(lVar6 + 0x5e) = 0;
      }
      else {
        CsrBtAvrcpCtUtilPendingMsgCompleteFromPsm(lVar6,0x1b,0xffff8008,0x11);
        *(undefined1 *)(lVar6 + 0x5e) = 0;
      }
    }
    goto LAB_00395c5c;
  case 4:
    if (*(short *)(lVar13 + 8) != 0x1b) {
      return;
    }
    if (*(int *)(lVar13 + 0x18) != 0xc0000) {
      *(undefined1 *)(lVar6 + 0x5e) = 0;
      return;
    }
    break;
  case 5:
    if (*(int *)(lVar13 + 0x18) == 0xc0000) {
      uVar2 = *(undefined4 *)(lVar13 + 4);
      uVar8 = 2;
      *(undefined4 *)(lVar6 + 0x20) = uVar2;
      uVar10 = *(undefined8 *)(lVar13 + 0x10);
      goto LAB_00395dbc;
    }
    uVar4 = *param_1;
    uVar12 = 0x11;
    uVar11 = 0xffff8006;
LAB_00395c34:
    CsrBtAvrcpConnectCfmSend(uVar4,lVar13 + 0x10,0,0xffffffff,0,0,uVar11,uVar12,0);
    CsrCmnListElementRemove(puVar9,lVar6);
LAB_00395c5c:
    CsrBtAvrcpUtilGo2Idle(param_1);
    return;
  }
  uVar2 = *(undefined4 *)(lVar13 + 4);
  uVar8 = 1;
  uVar10 = *(undefined8 *)(lVar13 + 0x10);
LAB_00395dbc:
  CsrBtCmLogicalChannelTypeReq_struct(uVar8,uVar10,uVar2);
  CsrBtCmMsgTransport();
  CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(lVar13 + 4),0);
  CsrBtCmPutMessageDownstream();
  return;
}

