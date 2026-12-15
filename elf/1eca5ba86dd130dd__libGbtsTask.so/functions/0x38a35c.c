// 功能：功能未能确认；可见对 CsrBtBdAddrEq、CsrBtCmL2caGetChannelInfoReq_struct 的调用。
// rea decompile_all
// name: CsrBtAvCmL2caConnectAcceptCfmHandler
// address: 0x38a35c
// body: available
// range: 0x38a35c-0x38aa7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtAvCmL2caConnectAcceptCfmHandler(long param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  char *pcVar10;
  char cVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  lVar13 = *(long *)(param_1 + 0xdf8);
  uVar8 = *(undefined4 *)(lVar13 + 4);
  if ((*(int *)(param_1 + 0xd48) == 3) &&
     (cVar4 = CsrBtBdAddrEq(param_1 + 0xd40,lVar13 + 0x10), cVar4 != '\0')) {
    cVar11 = '\0';
LAB_0038a4c0:
    pcVar10 = (char *)(param_1 + 0x343);
    uVar12 = 0;
    do {
      if ((*pcVar10 == cVar11) && (*(int *)(pcVar10 + -0x23) - 4U < 2)) {
        if (*(int *)(lVar13 + 0x18) != 0xc0000) {
          *(undefined4 *)(param_1 + uVar12 * 0x350 + 800) = 2;
          return;
        }
        lVar14 = param_1 + uVar12 * 0x350;
        *(undefined2 *)(lVar14 + 0x334) = *(undefined2 *)(lVar13 + 0xc);
        *(undefined4 *)(lVar14 + 0x328) = uVar8;
        CsrBtCmL2caGetChannelInfoReq_struct(uVar8,CSR_BT_AV_IFACEQUEUE);
        CsrBtCmPutMessageDownstream();
        CsrBtAvStreamMtuSizeIndSend(param_1,uVar12,uVar8);
        if (*(int *)(lVar14 + 800) != 4) {
          CsrBtCmLogicalChannelTypeReq_struct(4,*(undefined8 *)(lVar13 + 0x10),uVar8);
          CsrBtCmMsgTransport();
          *(undefined1 *)(lVar14 + 0x345) = 0;
          *(undefined1 *)(lVar14 + 0x344) = 0;
          *(undefined4 *)(lVar14 + 800) = 8;
          return;
        }
        CsrBtCmLogicalChannelTypeReq_struct(2,*(undefined8 *)(lVar13 + 0x10),uVar8);
        CsrBtCmMsgTransport();
        *(undefined4 *)(lVar14 + 800) = 6;
        *(undefined1 *)(lVar14 + 0x345) = 0;
        if (*(char *)(param_1 + 0xe2c) == '\0') {
          *(undefined1 *)(lVar14 + 0x344) = 0;
          return;
        }
        *(undefined1 *)(lVar14 + 0x344) = 2;
        CsrBtCml2caModeChangeReq_struct(uVar8,2,0);
        CsrBtCmPutMessageDownstream();
        return;
      }
      uVar1 = (int)uVar12 + 1;
      uVar12 = (ulong)uVar1;
      pcVar10 = pcVar10 + 0x350;
    } while (uVar1 != 4);
    CsrBtCml2caDisconnectReq_struct(uVar8,0);
    CsrBtCmPutMessageDownstream();
    goto LAB_0038a460;
  }
  if (*(int *)(param_1 + 0xd98) == 3) {
    cVar4 = CsrBtBdAddrEq(param_1 + 0xd90,lVar13 + 0x10);
    cVar11 = '\x01';
    if (cVar4 != '\0') goto LAB_0038a4c0;
  }
  piVar9 = (int *)(param_1 + 800);
  iVar7 = 0;
  do {
    iVar3 = *piVar9;
    piVar9 = piVar9 + 0xd4;
    if (iVar3 == 0xd) {
      CsrBtCml2caDisconnectReq_struct(uVar8,0);
      CsrBtCmPutMessageDownstream();
      CsrBtAvClearStream(param_1,iVar7);
      return;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 4);
  *(undefined1 *)(param_1 + 0xe2f) = 0;
  if (*(int *)(lVar13 + 0x18) != 0xc0000) {
    return;
  }
  cVar4 = ap_get_dual_mode();
  if ((cVar4 == '\0') && (cVar4 = has_other_connection(lVar13 + 0x10), cVar4 != '\0')) {
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar7 = get_log_level(), 0 < iVar7)) {
      pcVar10 = local_240 + 0x40;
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
      memset(pcVar10,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : av signal connect mode,other addr is connected%s",local_240,
              "goc Stack","\n");
      snprintf(pcVar10,0x200,"[%s]: [E][%s] : av signal connect mode,other addr is connected",
               local_240,"goc Stack");
      printf_file_limit_size(pcVar10);
    }
    CsrBtCml2caDisconnectReq_struct(uVar8,0);
    CsrBtCmPutMessageDownstream();
    return;
  }
  if (*(int *)(param_1 + 0xd48) == 0) {
    lVar14 = 0;
LAB_0038a67c:
    CsrBtCmL2caGetChannelInfoReq_struct(uVar8,CSR_BT_AV_IFACEQUEUE);
    CsrBtCmPutMessageDownstream();
    CsrBtCmLogicalChannelTypeReq_struct(2,*(undefined8 *)(lVar13 + 0x10),uVar8);
    CsrBtCmMsgTransport();
    cVar4 = av_has_other_connection((undefined8 *)(lVar13 + 0x10));
    if ((cVar4 != '\0') && (cVar4 = ap_get_dual_mode(), cVar4 != '\x01')) goto LAB_0038a428;
    lVar2 = param_1 + lVar14 * 0x50;
    *(undefined1 *)(lVar2 + 0xd84) = 1;
    *(undefined4 *)(lVar2 + 0xd48) = 3;
    *(undefined8 *)(lVar2 + 0xd40) = *(undefined8 *)(lVar13 + 0x10);
    *(undefined4 *)(lVar2 + 0xd78) = uVar8;
    *(undefined2 *)(lVar2 + 0xd7c) = *(undefined2 *)(lVar13 + 0xc);
    *(undefined4 *)(lVar2 + 0xd60) = 0;
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
      pcVar10 = local_240 + 0x40;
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
      memset(pcVar10,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : BtAvCmL2caConnectAcceptCfmHandler: %d%s",local_240,
              "goc Stack",0x365,"\n");
      snprintf(pcVar10,0x200,"[%s]: [I][%s] : BtAvCmL2caConnectAcceptCfmHandler: %d",local_240,
               "goc Stack",0x365);
      printf_file_limit_size(pcVar10);
    }
    CsrBtAvSdcStartRemoteVersionSearch(param_1,*(undefined8 *)(lVar13 + 0x10));
    CsrBtAvConnectIndSend
              (*(undefined2 *)(param_1 + 0xe22),lVar14,*(undefined8 *)(lVar13 + 0x10),uVar8);
    lVar13 = param_1 + lVar14 * 0x50;
    CsrBtAvStatusIndSend(param_1,0xffff8000,0,lVar14);
    iVar7 = *(int *)(lVar13 + 0xd70);
    if (iVar7 != 0) {
      CsrSchedTimerCancel(iVar7,0,0);
      *(undefined4 *)(lVar13 + 0xd70) = 0;
    }
    lVar13 = param_1 + lVar14 * 0x50;
    *(undefined1 *)(lVar13 + 0xd88) = 0;
    if (*(char *)(param_1 + 0xe2c) != '\0') {
      uVar8 = CsrSchedTimerSet(5000000,CsrBtAvSignallingLowPowerHandler,lVar14,param_1);
      *(undefined4 *)(lVar13 + 0xd70) = uVar8;
    }
  }
  else {
    lVar14 = 1;
    if (*(int *)(param_1 + 0xd98) == 0) goto LAB_0038a67c;
    CsrBtCmLogicalChannelTypeReq_struct(2,*(undefined8 *)(lVar13 + 0x10),uVar8);
    CsrBtCmMsgTransport();
LAB_0038a428:
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
      pcVar10 = local_240 + 0x40;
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
      memset(pcVar10,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : out of resources, reject this connection%s",local_240,
              "goc Stack","\n");
      snprintf(pcVar10,0x200,"[%s]: [I][%s] : out of resources, reject this connection",local_240,
               "goc Stack");
      printf_file_limit_size(pcVar10);
    }
    CsrBtCml2caDisconnectReq_struct(uVar8,0);
    CsrBtCmPutMessageDownstream();
  }
  bVar5 = getNumActivations(param_1 + 0xe18);
  bVar6 = getNumIncomingCon(param_1);
  if (bVar5 <= bVar6) {
    return;
  }
LAB_0038a460:
  CsrBtAvMakeConnectable(param_1);
  return;
}

