// 功能：调用 CsrBtCmConnectCfmMsgSend 发送确认消息。
// rea decompile_all
// name: CsrBtCmRfcClientConnectCfmHandler
// address: 0x404a6c
// body: available
// range: 0x404a6c-0x4050bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtCmRfcClientConnectCfmHandler(long *param_1)

{
  long *plVar1;
  ushort uVar2;
  undefined2 uVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  undefined4 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 local_2a0;
  undefined1 auStack_298 [16];
  timeval tStack_288;
  tm local_278;
  char local_240 [64];
  long local_200 [64];
  
  lVar8 = *param_1;
  plVar1 = param_1 + 0xca;
  local_2a0 = CsrBtCmReturnConnIdServerStruct(0,*(undefined1 *)(lVar8 + 0xc));
  lVar6 = CsrCmnListSearch(plVar1,CsrBtCmRfcFindRfcConnElementFromConnIdRemoteServer,&local_2a0);
  if (lVar6 == 0) {
    if (*(char *)((long)param_1 + 0x639) != '\0') {
      local_2a0 = CsrBtCmReturnConnIdServerStruct
                            (*(ushort *)(lVar8 + 0xe) | 0x20000,*(undefined1 *)(lVar8 + 0xc));
      lVar6 = CsrCmnListSearch(plVar1,CsrBtCmRfcFindRfcConnElementFromConnIdRemoteServer,&local_2a0)
      ;
      if (lVar6 != 0) goto LAB_00404ac8;
    }
    if (*(short *)(lVar8 + 0x10) == 0x1006) {
      local_2a0 = CsrBtCmReturnConnIdServerStruct
                            (*(ushort *)(lVar8 + 0xe) | 0x20000,*(undefined1 *)(lVar8 + 0xc));
      lVar6 = CsrCmnListSearch(plVar1,CsrBtCmRfcFindRfcConnElementFromConnIdRemoteServer,&local_2a0)
      ;
      CsrBtPortParDefault(auStack_298);
      if (lVar6 == 0) {
        cVar4 = ap_is_log_enable();
        if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
          memset(local_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                   local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                   local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : %s %d recive RFC DM to unlock the sm state%s",local_240,
                  "goc Stack","CsrBtCmRfcClientConnectCfmHandler",0x2dc,"\n");
          snprintf((char *)local_200,0x200,
                   "[%s]: [I][%s] : %s %d recive RFC DM to unlock the sm state",local_240,
                   "goc Stack","CsrBtCmRfcClientConnectCfmHandler",0x2dc);
          printf_file_limit_size(local_200);
        }
        BtCmServiceManagerLocalQueueHandler(param_1);
      }
      else {
        cVar4 = ap_is_log_enable();
        if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
          memset(local_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                   local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                   local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : %s %d recive RFC DM to send rfc connect cfm %s",local_240
                  ,"goc Stack","CsrBtCmRfcClientConnectCfmHandler",0x2cf,"\n");
          snprintf((char *)local_200,0x200,
                   "[%s]: [I][%s] : %s %d recive RFC DM to send rfc connect cfm ",local_240,
                   "goc Stack","CsrBtCmRfcClientConnectCfmHandler",0x2cf);
          printf_file_limit_size(local_200);
        }
        lVar6 = *(long *)(lVar6 + 0x18);
        *(undefined4 *)(lVar6 + 0x16c) = 0;
        uVar7 = 2;
        if (*(char *)(lVar6 + 0xd) == -1) {
          uVar7 = 1;
        }
        CsrBtCmConnectCfmMsgSend(param_1,uVar7,0xc);
      }
    }
  }
  else {
LAB_00404ac8:
    uVar2 = *(ushort *)(lVar8 + 0x10);
    lVar6 = *(long *)(lVar6 + 0x18);
    if (uVar2 == 0) {
      uVar2 = *(ushort *)(lVar8 + 0xe);
      uVar3 = *(undefined2 *)(lVar8 + 0x12);
      local_200[0] = 0;
      *(undefined2 *)(lVar6 + 0x18) = *(undefined2 *)(lVar8 + 0x14);
      *(uint *)(lVar6 + 8) = uVar2 | 0x20000;
      *(undefined2 *)(lVar6 + 0x15a) = uVar3;
      *(undefined4 *)(lVar6 + 0x16c) = 0;
      returnAclConnectionElement(param_1,*(undefined8 *)(lVar8 + 4),local_200);
      if (local_200[0] != 0) {
        *(undefined2 *)(local_200[0] + 0x5e) = *(undefined2 *)(lVar6 + 0x1a);
      }
      if (*(char *)((long)param_1 + 0x639) != '\0') {
        uVar3 = *(undefined2 *)(lVar6 + 8);
        *(undefined4 *)((long)param_1 + 0x63c) = 2;
        RfcDisconnectReqSend(uVar3);
        return;
      }
      *(undefined2 *)((long)param_1 + 0x1ee) = 0xc;
      *(undefined2 *)((long)param_1 + 0x1ec) = 0;
      *(undefined4 *)((long)param_1 + 0x63c) = 1;
      CsrBtCmDmWriteLpSettingsReqMsgSend(*(undefined8 *)(lVar6 + 0x10),0);
    }
    else {
      uVar9 = *(undefined8 *)(lVar6 + 0x10);
      if (((uVar2 & 0xefff) == 3) || (uVar2 == 0x802)) {
        if ((*(char *)((long)param_1 + 0x639) == '\0') &&
           (cVar4 = CsrBtCmDmSmRebondNeeded(param_1), cVar4 != '\0')) {
          cVar4 = ap_is_log_enable();
          if ((cVar4 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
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
            memset(local_200,0,0x200);
            gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_288.tv_sec,&local_278);
            snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                     local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                     local_278.tm_sec,tStack_288.tv_usec / 1000);
            fprintf(_stderr,&DAT_005de920,local_240,"goc Stack","CsrBtCmRfcClientConnectCfmHandler",
                    (ulong)*(ushort *)(lVar8 + 0x10),"\n");
            snprintf((char *)local_200,0x200,&DAT_005de948,local_240,"goc Stack",
                     "CsrBtCmRfcClientConnectCfmHandler",(ulong)*(ushort *)(lVar8 + 0x10));
            printf_file_limit_size(local_200);
          }
          CsrBtCmSmSppRepairIndSend(param_1,*(undefined8 *)(lVar6 + 0x10));
          *(undefined4 *)((long)param_1 + 0x63c) = 3;
          return;
        }
        CsrBtCmScRejectedForSecurityReasonMsgSend(param_1,uVar9,0);
        uVar2 = *(ushort *)(lVar8 + 0x10);
      }
      if (uVar2 != 0x1002) {
        CsrBtPortParDefault(local_200);
        *(undefined4 *)(lVar6 + 0x16c) = 0;
        uVar7 = 2;
        if (*(char *)(lVar6 + 0xd) == -1) {
          uVar7 = 1;
        }
        CsrBtCmConnectCfmMsgSend(param_1,uVar7,0xc);
        return;
      }
      *(uint *)(lVar6 + 0x16c) = *(ushort *)(lVar8 + 0xe) | 0x20000;
      if ((*(char *)((long)param_1 + 0x639) != '\0') && (*(int *)((long)param_1 + 0x63c) != 2)) {
        *(undefined4 *)((long)param_1 + 0x63c) = 2;
        RfcDisconnectReqSend();
        *(undefined4 *)(lVar6 + 8) = *(undefined4 *)(lVar6 + 0x16c);
      }
    }
  }
  return;
}

