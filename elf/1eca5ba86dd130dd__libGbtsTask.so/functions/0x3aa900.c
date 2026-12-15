// 功能：功能未能确认；可见对 cancelAtResponseTimer、CsrBtHfSendHfServiceConnectInd 的调用。
// rea decompile_all
// name: CsrBtHfOkHandler
// address: 0x3aa900
// body: available
// range: 0x3aa900-0x3aae33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 CsrBtHfOkHandler(long param_1)

{
  char *param0;
  long lVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  uint in_stack_fffffffffffffd10;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  lVar1 = *(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x120;
  cancelAtResponseTimer();
  if (*(char *)(lVar1 + 8) == '\x01') {
    if (*(char *)(lVar1 + 0x13) == '\x02') {
      CsrBtHfSendHfServiceConnectInd(param_1,0,0x10);
      *(undefined4 *)(lVar1 + 0xa0) = 0;
      if (*(short *)(lVar1 + 0x14) == -1) {
        *(undefined1 *)(lVar1 + 8) = 2;
        return 1;
      }
      CsrBtHfSendHfAudioInd
                (param_1,*(undefined1 *)(lVar1 + 0xb0),0,0,0,0,0,0,
                 in_stack_fffffffffffffd10 & 0xffff0000,0xdead,0x10);
      return 1;
    }
LAB_003aa94c:
    iVar4 = *(int *)(lVar1 + 0x20);
    if (iVar4 == 5) {
      *(undefined4 *)(lVar1 + 0xa0) = 0;
      if (((*(uint *)(lVar1 + 0x8c) >> 8 & 1) != 0) && ((*(uint *)(lVar1 + 0x7c) >> 10 & 1) != 0)) {
        *(undefined4 *)(lVar1 + 0x20) = 6;
        sendHfSupportedHfInd(param_1);
        return 1;
      }
      cVar3 = *(char *)(lVar1 + 0x16);
      *(undefined4 *)(lVar1 + 0x20) = 0xb;
    }
    else {
      if (iVar4 == 6) {
        *(undefined4 *)(lVar1 + 0xa0) = 0;
        *(undefined4 *)(lVar1 + 0x20) = 7;
        queryAgSupportedHfInd(param_1);
        return 1;
      }
      if (iVar4 == 7) {
        *(undefined4 *)(lVar1 + 0xa0) = 0;
        *(undefined4 *)(lVar1 + 0x20) = 8;
        queryAgEnabledHfInd(param_1);
        return 1;
      }
      if (iVar4 != 8) {
        if (iVar4 == 10) {
          *(undefined4 *)(lVar1 + 0xa0) = 0;
          CsrBtHfAtCopsQuerySend(param_1);
          *(undefined4 *)(lVar1 + 0x20) = 0xb;
          return 1;
        }
        uVar2 = SendConfirmMessage(param_1,0xffffffff);
        return uVar2;
      }
      cVar3 = *(char *)(lVar1 + 0x16);
      *(undefined4 *)(lVar1 + 0xa0) = 0;
      *(undefined4 *)(lVar1 + 0x20) = 0xb;
    }
    if (cVar3 != '\0') {
      CsrBtCmDisconnectReq_struct(*(undefined4 *)(lVar1 + 0xc),0);
      CsrBtCmPutMessageDownstream();
      return 1;
    }
  }
  else {
    if ((*(char *)(lVar1 + 8) != '\x04') || (*(char *)(lVar1 + 0x13) != '\x01')) goto LAB_003aa94c;
    *(undefined4 *)(lVar1 + 0xa0) = 0;
    if (*(char *)(lVar1 + 0xca) != '\0') {
      return 1;
    }
    iVar4 = *(int *)(lVar1 + 0x20);
    if (iVar4 == 0) {
      *(undefined4 *)(lVar1 + 0x24) = 2;
      if (((*(uint *)(lVar1 + 0x7c) >> 9 & 1) != 0) && ((*(uint *)(param_1 + 0x60) >> 7 & 1) != 0))
      {
        *(undefined4 *)(lVar1 + 0x20) = 1;
        sendCodecSupport(param_1);
        return 1;
      }
LAB_003aa9e0:
      *(undefined4 *)(lVar1 + 0x20) = 2;
      sendCindSupport(param_1);
      return 1;
    }
    if (iVar4 == 1) goto LAB_003aa9e0;
    if (iVar4 == 2) {
      *(undefined4 *)(lVar1 + 0x20) = 3;
      sendCindStatus(param_1);
      return 1;
    }
    if (iVar4 == 3) {
      if ((*(uint *)(param_1 + 0x54) >> 3 & 1) == 0) {
        *(undefined4 *)(lVar1 + 0x20) = 4;
        sendSetCmer(param_1,1);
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
          fprintf(_stdout,"[%s]: [I][%s] : soldier snd pre%s",local_240,"goc Stack","\n");
          snprintf(param0,0x200,"[%s]: [I][%s] : soldier snd pre",local_240,"goc Stack");
          printf_file_limit_size(param0);
        }
        goto LAB_003aaa98;
      }
LAB_003aabcc:
      *(undefined4 *)(lVar1 + 0x20) = 9;
      CsrBtHfSendHfHouseCleaning(param_1);
      *(undefined1 *)(*(long *)(lVar1 + 0x98) + 1) = 0;
      if ((byte)(*(char *)(lVar1 + 0x12) - 2U) < 2) {
        *(undefined1 *)(lVar1 + 8) = 3;
      }
      else {
        *(undefined1 *)(lVar1 + 8) = 2;
        *(undefined4 *)(lVar1 + 0x20) = 0xb;
      }
      if ((((*(uint *)(lVar1 + 0x8c) >> 1 & 1) != 0) && ((*(uint *)(lVar1 + 0x7c) & 1) != 0)) &&
         ((*(uint *)(param_1 + 0x54) >> 4 & 1) == 0)) {
        *(undefined4 *)(lVar1 + 0x20) = 5;
        sendCallHoldStatus(param_1);
        return 1;
      }
      if (((*(uint *)(lVar1 + 0x8c) >> 8 & 1) != 0) && ((*(uint *)(lVar1 + 0x7c) >> 10 & 1) != 0)) {
LAB_003aac2c:
        *(undefined4 *)(lVar1 + 0x20) = 6;
        sendHfSupportedHfInd(param_1);
        return 1;
      }
    }
    else {
      if (iVar4 == 4) goto LAB_003aabcc;
      if (iVar4 == 5) {
        if (((*(uint *)(lVar1 + 0x8c) >> 8 & 1) != 0) && ((*(uint *)(lVar1 + 0x7c) >> 10 & 1) != 0))
        goto LAB_003aac2c;
      }
      else {
        if (iVar4 == 6) {
          *(undefined4 *)(lVar1 + 0x20) = 7;
          queryAgSupportedHfInd(param_1);
          return 1;
        }
        if (iVar4 == 7) {
          *(undefined4 *)(lVar1 + 0x20) = 8;
          queryAgEnabledHfInd(param_1);
          return 1;
        }
        if (iVar4 != 8) {
          return 0;
        }
      }
      if (*(char *)(lVar1 + 0x16) != '\0') {
        CsrBtCmDisconnectReq_struct(*(undefined4 *)(lVar1 + 0xc),0);
        CsrBtCmPutMessageDownstream();
        return 1;
      }
      *(undefined4 *)(lVar1 + 0x20) = 9;
      CsrBtHfSendHfHouseCleaning(param_1);
      *(undefined1 *)(*(long *)(lVar1 + 0x98) + 1) = 0;
      if ((byte)(*(char *)(lVar1 + 0x12) - 2U) < 2) {
        *(undefined1 *)(lVar1 + 8) = 3;
      }
      else {
        *(undefined1 *)(lVar1 + 8) = 2;
        *(undefined4 *)(lVar1 + 0x20) = 0xb;
      }
    }
  }
  CsrBtHfSendHfServiceConnectInd(param_1,0,0x10);
LAB_003aaa98:
  CsrBtHfAcceptIncomingSco(param_1);
  return 1;
}

