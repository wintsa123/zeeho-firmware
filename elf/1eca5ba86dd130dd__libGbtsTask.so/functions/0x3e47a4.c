// 功能：调用 CsrBtCmBnepConnectIndMsgSend 发送指示消息。
// rea decompile_all
// name: CsrBtCmBnepConnectIndHandler
// address: 0x3e47a4
// body: available
// range: 0x3e47a4-0x3e4bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtCmBnepConnectIndHandler(long *param_1)

{
  char *__s;
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  undefined8 uVar7;
  undefined2 *puVar8;
  undefined4 uVar9;
  long lVar10;
  long lVar11;
  undefined4 in_stack_fffffffffffffd10;
  undefined4 uVar12;
  undefined2 uVar13;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  uVar13 = (undefined2)((uint)in_stack_fffffffffffffd10 >> 0x10);
  lVar10 = *param_1;
  uVar7 = CsrBtBdAddrFromEtherAddr(lVar10 + 10);
  cVar4 = returnIndexToThisBdAddr(param_1,uVar7);
  if (cVar4 == -1) {
    bVar5 = returnReserveBnepIdIndex(param_1);
    if (bVar5 == 0xff) {
      CsrBtCmBnepConnectIndMsgSend
                (param_1,*(undefined2 *)((long)param_1 + 0x862),*(undefined2 *)(lVar10 + 8),
                 *(undefined8 *)(lVar10 + 10),*(undefined2 *)(lVar10 + 0x10),
                 *(undefined2 *)(lVar10 + 0x12),0,0x16,CONCAT22(uVar13,0xc));
      return;
    }
    if (*(int *)(lVar10 + 4) != 0xffff) {
      return;
    }
    *(undefined1 *)(param_1 + 0x10b) = 1;
    *(undefined2 *)((long)param_1 + (long)(int)(uint)bVar5 * 0x30 + 0x6dc) =
         *(undefined2 *)(lVar10 + 8);
    *(undefined8 *)((long)param_1 + (long)(int)(uint)bVar5 * 0x30 + 0x6d4) = uVar7;
    *(undefined4 *)((long)param_1 + (long)(int)(uint)bVar5 * 0x30 + 0x6fc) = 1;
    cVar4 = CsrBtCmReturnNumOfConnectionsToPeerDevice(param_1,uVar7);
    if (cVar4 == '\0') {
      CsrMutexLock(param_1 + 0x34);
      *(undefined1 *)((long)param_1 + 0x19a) = 1;
      CsrMutexUnlock(param_1 + 0x34);
      *(undefined4 *)(param_1 + (long)(int)(uint)bVar5 * 6 + 0xda) = 0x20;
      CsrBtCmDmWriteLpSettingsReqMsgSend(uVar7,2);
    }
    else {
      uVar7 = *(undefined8 *)((long)param_1 + (long)(int)(uint)bVar5 * 0x30 + 0x6d4);
      *(undefined4 *)(param_1 + (long)(int)(uint)bVar5 * 6 + 0xda) = 0x25;
      cVar4 = CsrBtCmDmReturnActualMode(param_1,uVar7);
      *(char *)((long)param_1 + (long)(int)(uint)bVar5 * 0x30 + 0x6de) = cVar4;
      if (cVar4 != '\0') {
        CsrMutexLock(param_1 + 0x34);
        *(undefined1 *)((long)param_1 + 0x19a) = 1;
        CsrMutexUnlock(param_1 + 0x34);
        CsrBtCmDmModeChangeReqMsgSend
                  (2,bVar5,0,*(undefined8 *)((long)param_1 + (long)(int)(uint)bVar5 * 0x30 + 0x6d4))
        ;
      }
    }
    CsrBtCmBnepConnectIndMsgSend
              (param_1,*(undefined2 *)((long)param_1 + 0x862),*(undefined2 *)(lVar10 + 8),
               *(undefined8 *)(lVar10 + 10),*(undefined2 *)(lVar10 + 0x10),
               *(undefined2 *)(lVar10 + 0x12),0x5e0,0,CONCAT22(uVar13,0xc));
    return;
  }
  lVar11 = param_1[0x10a];
  CsrBtCmDmUpdateAndClearCachedParamReqSend(*(undefined8 *)(lVar11 + 4));
  if (*(int *)(lVar10 + 4) == 0) {
    *(undefined2 *)(lVar11 + 0xc) = *(undefined2 *)(lVar10 + 8);
    *(undefined4 *)(lVar11 + 0x2c) = 1;
    *(undefined4 *)((long)param_1 + 0x86c) = 0;
    CsrBtCmDmSmClearRebondData(param_1);
    if (*(char *)((long)param_1 + 0x86b) == '\0') {
      *(undefined1 *)(param_1 + 0x10b) = 1;
      *(undefined2 *)((long)param_1 + 0x1ee) = 0xc;
      *(undefined2 *)((long)param_1 + 0x1ec) = 0;
      CsrBtCmDmWriteLpSettingsReqMsgSend(uVar7,2);
      CsrBtCmBnepConnectIndMsgSend
                (param_1,*(undefined2 *)((long)param_1 + 0x862),*(undefined2 *)(lVar10 + 8),
                 *(undefined8 *)(lVar10 + 10),*(undefined2 *)(lVar10 + 0x10),
                 *(undefined2 *)(lVar10 + 0x12),0x5e0,*(undefined2 *)((long)param_1 + 0x1ec),
                 CONCAT22(uVar13,*(undefined2 *)((long)param_1 + 0x1ee)));
      *(undefined1 *)(lVar11 + 0x11) = 1;
      return;
    }
    puVar8 = (undefined2 *)CsrPmemAlloc(6);
    puVar8[2] = *(undefined2 *)(lVar10 + 8);
    *puVar8 = 0x111;
    puVar8[1] = 0;
    CsrSchedMessagePut(CSR_BT_BNEP_IFACEQUEUE,0x111,puVar8);
    return;
  }
  if (*(int *)(lVar10 + 4) == 3) {
    if (*(char *)((long)param_1 + 0x86b) == '\0') {
      cVar4 = CsrBtCmDmSmRebondNeeded(param_1);
      if (cVar4 != '\0') {
        cVar4 = ap_is_log_enable();
        if ((cVar4 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
          __s = local_240 + 0x40;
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
          memset(__s,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                   local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                   local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stderr,&DAT_005de920,local_240,"goc Stack","CsrBtCmBnepConnectIndHandler",
                  (ulong)*(uint *)(lVar10 + 4),"\n");
          snprintf(__s,0x200,&DAT_005de948,local_240,"goc Stack","CsrBtCmBnepConnectIndHandler",
                   (ulong)*(uint *)(lVar10 + 4));
          printf_file_limit_size(__s);
        }
        *(undefined4 *)((long)param_1 + 0x86c) = 2;
        CsrBtCmSmSppRepairIndSend(param_1,uVar7);
        return;
      }
      goto LAB_003e480c;
    }
  }
  else {
LAB_003e480c:
    if (*(char *)((long)param_1 + 0x86b) == '\0') {
      uVar9 = *(undefined4 *)(lVar10 + 4);
      uVar1 = *(undefined2 *)(lVar10 + 0x12);
      uVar2 = *(undefined2 *)(lVar10 + 0x10);
      uVar3 = *(undefined2 *)(lVar10 + 8);
      uVar12 = CONCAT22(uVar13,0x20);
      goto LAB_003e482c;
    }
  }
  uVar1 = *(undefined2 *)(lVar10 + 0x12);
  uVar2 = *(undefined2 *)(lVar10 + 0x10);
  uVar9 = 3;
  uVar3 = *(undefined2 *)(lVar10 + 8);
  uVar12 = CONCAT22(uVar13,0xc);
LAB_003e482c:
  CsrBtCmBnepConnectErrorIndHandler
            (param_1,uVar7,lVar11,uVar3,uVar2,uVar1,*(undefined8 *)(lVar10 + 10),uVar9,uVar12);
  return;
}

