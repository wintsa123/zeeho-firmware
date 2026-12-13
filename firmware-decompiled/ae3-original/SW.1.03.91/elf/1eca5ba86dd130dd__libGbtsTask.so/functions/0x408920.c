// 功能：调用 CsrBtCmSdcCloseIndMsgSend 发送指示消息。
// rea decompile_all
// name: CsrBtCmSdcCancelSearchReqHandler
// address: 0x408920
// body: available
// range: 0x408920-0x408bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtCmSdcCancelSearchReqHandler(long *param_1)

{
  long *plVar1;
  char cVar2;
  int iVar3;
  short sVar4;
  undefined8 uVar5;
  long lVar6;
  timeval tStack_288;
  tm local_278;
  ulong local_240 [8];
  char acStack_200 [512];
  
  plVar1 = param_1 + 0x34;
  lVar6 = *param_1;
  CsrMutexLock(plVar1);
  if (((param_1[0x2e] == 0) || (*(char *)((long)param_1 + 0x19a) == '\0')) ||
     ((short)param_1[0x3d] != *(short *)(lVar6 + 0xc))) {
    CsrMutexUnlock(plVar1);
    uVar5 = *(undefined8 *)(lVar6 + 4);
    sVar4 = *(short *)(lVar6 + 2);
  }
  else {
    CsrMutexUnlock(plVar1);
    if (*(int *)((long)param_1 + 0x18c) == 0) {
      return;
    }
    sVar4 = *(short *)(lVar6 + 2);
    if (*(short *)param_1[0x2f] == sVar4) {
      cVar2 = CsrBtBdAddrEq((short *)param_1[0x2f] + 2,lVar6 + 4);
      if (cVar2 != '\0') {
        *(undefined1 *)((long)param_1 + 0x192) = 1;
        CsrBtCmScRejectedForSecurityReasonMsgSend(param_1,*(undefined8 *)(lVar6 + 4));
        cVar2 = ap_is_log_enable();
        if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
          local_240[0] = 0;
          local_240[1] = 0;
          local_240[2] = 0;
          local_240[3] = 0;
          local_240[4] = 0;
          local_240[5] = 0;
          local_240[6] = 0;
          local_240[7] = 0;
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf((char *)local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : %s state:%d sdcMsgPending:%d%s",(char *)local_240,
                  "goc Stack","CsrBtCmSdcCancelSearchReqHandler",*(int *)((long)param_1 + 0x18c),
                  (uint)*(byte *)((long)param_1 + 0x191),"\n");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s state:%d sdcMsgPending:%d",
                   (char *)local_240,"goc Stack","CsrBtCmSdcCancelSearchReqHandler",
                   *(int *)((long)param_1 + 0x18c),(uint)*(byte *)((long)param_1 + 0x191));
          printf_file_limit_size(acStack_200);
        }
        if (*(int *)((long)param_1 + 0x18c) == 0x29) {
          if (*(char *)((long)param_1 + 0x191) == '\0') {
            return;
          }
          CsrBtCmDmCancelPageOrDetach(param_1,*(undefined8 *)(lVar6 + 4));
          return;
        }
        if (*(int *)((long)param_1 + 0x18c) != 0x2a) {
          return;
        }
        if (*(char *)((long)param_1 + 0x191) == '\0') {
          sdc_close_search_req(CSR_BT_CM_IFACEQUEUE);
          return;
        }
        return;
      }
      sVar4 = *(short *)(lVar6 + 2);
    }
    uVar5 = *(undefined8 *)(lVar6 + 4);
  }
  cVar2 = cancelServiceManagerMsg
                    (param_1,*(undefined2 *)(lVar6 + 0xc),sVar4,uVar5,0xffffffff,0xffffffff,
                     local_240,acStack_200);
  if (cVar2 == '\0') {
    return;
  }
  CsrBtCmSdcCloseIndMsgSend
            (*(undefined2 *)(lVar6 + 2),local_240[0] & 0xff,*(undefined8 *)(lVar6 + 4),3,0xc);
  return;
}

