// 功能：调用 CsrBtCmDmScoConnectCfmMsgSend 发送确认消息。
// rea decompile_all
// name: CsrBtCmDmScoConnectReqHandler
// address: 0x4072b0
// body: available
// range: 0x4072b0-0x40778f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtCmDmScoConnectReqHandler(long *param_1)

{
  char *param0;
  undefined2 uVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  undefined2 *puVar9;
  long lVar10;
  long local_290;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  lVar10 = *param_1;
  lVar8 = CsrCmnListSearch(param_1 + 0xca,CsrBtCmRfcFindRfcConnElementFromBtConnId,lVar10 + 8);
  if (lVar8 == 0) {
    CsrBtCmDmLocalQueueHandler();
    uVar1 = *(undefined2 *)(lVar10 + 2);
    puVar9 = (undefined2 *)CsrPmemAlloc(0x1c);
    *(undefined4 *)(puVar9 + 2) = 0;
    *puVar9 = 0x8005;
    puVar9[0xb] = 4;
    puVar9[0xc] = 0xc;
    puVar9[9] = 0xffff;
    *(undefined1 *)(puVar9 + 10) = 0;
    *(undefined1 *)(puVar9 + 8) = 0;
    *(undefined1 *)(puVar9 + 4) = 0;
    puVar9[6] = 0;
    *(undefined1 *)((long)puVar9 + 9) = 0;
    puVar9[7] = 0;
    *(undefined1 *)(puVar9 + 5) = 0;
    CsrSchedMessagePut(uVar1,0x104,puVar9);
    return;
  }
  puVar9 = *(undefined2 **)(lVar8 + 0x18);
  returnAclConnectionElement(param_1,*(undefined8 *)(puVar9 + 8),&local_290);
  if (local_290 == 0) {
    uVar5 = 4;
LAB_004073a0:
    CsrBtCmScoFreePacketTypeArray(puVar9 + 0x98);
    CsrBtCmDmScoConnectCfmMsgSend(*puVar9,*(undefined4 *)(puVar9 + 4),0,0,uVar5,0xc);
    CsrBtCmDmLocalQueueHandler();
    return;
  }
  sVar4 = CsrBtCmScoCreatePacketTypeArray
                    (param_1,lVar10 + 0x10,*(undefined2 *)(lVar10 + 0xc),*(undefined8 *)(puVar9 + 8)
                     ,puVar9 + 0x98);
  if (sVar4 == 0) {
    uVar5 = 4;
    if (local_290 != 0) {
      uVar5 = 0xe;
    }
    goto LAB_004073a0;
  }
  if (puVar9[0x8d] != -1) {
    uVar5 = 0xd;
    if (*(int *)(puVar9 + 0x12) != 0xc) {
      uVar5 = 4;
    }
LAB_00407354:
    CsrBtCmDmScoConnectCfmMsgSend(*puVar9,*(undefined4 *)(puVar9 + 4),0,0,uVar5,0xc);
    CsrBtCmDmLocalQueueHandler();
    return;
  }
  uVar5 = 4;
  if (*(int *)(puVar9 + 0x12) != 0xc) goto LAB_00407354;
  if (*(char *)(puVar9 + 0x14) == '\x03') {
    uVar5 = 1;
    goto LAB_00407354;
  }
  bVar2 = returnNumberOfScoConnection(param_1);
  if (2 < bVar2) {
    CsrBtCmDmScoConnectCfmMsgSend(*puVar9,*(undefined4 *)(puVar9 + 4),0,0,0x11,0xc);
    CsrBtCmDmLocalQueueHandler();
    return;
  }
  bVar2 = *(byte *)(lVar10 + 4);
  if ((byte)(bVar2 + 2) < 2) {
    if (bVar2 == 0xfe) {
      *(undefined1 *)(puVar9 + 0x96) = 0;
      goto LAB_00407510;
    }
  }
  else {
    uVar6 = (uint)bVar2;
    if ((uVar6 == 0) ||
       ((uVar6 < 5 && (*(short *)((long)param_1 + (long)(int)(uVar6 - 1) * 2 + 0xdc) == -1)))) {
      *(byte *)(puVar9 + 0x96) = bVar2;
      goto LAB_00407510;
    }
  }
  if ((*(char *)(lVar10 + 5) == '\0') && (bVar2 != 0xff)) {
    CsrBtCmDmScoConnectCfmMsgSend(*puVar9,*(undefined4 *)(puVar9 + 4),0,0,0x10,0xc);
    CsrBtCmDmLocalQueueHandler();
    return;
  }
  bVar2 = CsrBtCmDmFindFreePcmSlot(param_1);
  *(byte *)(puVar9 + 0x96) = bVar2;
  if (4 < bVar2) {
    CsrBtCmDmScoConnectCfmMsgSend(*puVar9,*(undefined4 *)(puVar9 + 4),0,0,0xf,0xc);
    CsrBtCmDmLocalQueueHandler();
    return;
  }
LAB_00407510:
  *(undefined1 *)(param_1 + 6) = *(undefined1 *)(lVar8 + 0x10);
  if (*(char *)(puVar9 + 0x96) != '\0') {
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
      fprintf(_stdout,
              "[%s]: [I][%s] : BtCmDmScoConnectReqHandler set pcmSlot[%d] pcmSlot SCOBUSY_ACCEPT%s",
              local_240,"goc Stack",(uint)*(byte *)(puVar9 + 0x96),"\n");
      snprintf(param0,0x200,
               "[%s]: [I][%s] : BtCmDmScoConnectReqHandler set pcmSlot[%d] pcmSlot SCOBUSY_ACCEPT",
               local_240,"goc Stack",(uint)*(byte *)(puVar9 + 0x96));
      printf_file_limit_size(param0);
    }
    *(undefined2 *)((long)param_1 + (long)(int)(*(byte *)(puVar9 + 0x96) - 1) * 2 + 0xdc) = 0xfffe;
  }
  if (((*(char *)(local_290 + 0x6e) == '\0') ||
      (cVar3 = CsrBtCmRoleSwitchBeforeScoSetupNeeded(param_1), cVar3 == '\0')) ||
     (cVar3 = CsrBtCmRoleSwitchAllowedByUpperLayer(local_290), cVar3 == '\0')) {
    *(undefined1 *)(param_1 + 0x3a) = 0;
    *(undefined8 *)((long)param_1 + 0xd4) = *(undefined8 *)(puVar9 + 8);
    CsrBtCmRfcScoConnectReqHandler(param_1);
    return;
  }
  *(undefined1 *)((long)param_1 + 0x5d9) = 0;
  *(undefined1 *)((long)param_1 + 0x35) = *(undefined1 *)(puVar9 + 0x14);
  CsrBtCmDmClearRoleCheckedFlag(param_1);
  if (*(char *)(puVar9 + 0x14) == '\0') {
    *(undefined1 *)(param_1 + 0x3a) = 0;
    *(undefined1 *)((long)param_1 + 0x36) = 1;
    *(undefined8 *)((long)param_1 + 0x5c) = *(undefined8 *)(puVar9 + 8);
    dm_hci_switch_role(puVar9 + 8,0,0);
    return;
  }
  if (*(char *)(puVar9 + 0x14) == '\x02') {
    *(undefined4 *)(param_1 + 0x10) = 4;
    *(undefined8 *)((long)param_1 + 0x1d4) = *(undefined8 *)(puVar9 + 8);
    *(undefined1 *)((long)param_1 + 0x34) = 0;
    dm_hci_exit_sniff_mode(puVar9 + 8,0);
    return;
  }
  *(undefined1 *)(param_1 + 6) = 0xff;
  CsrBtCmDmScoConnectCfmMsgSend(*puVar9,*(undefined4 *)(puVar9 + 4),0,0,2,0xc);
  CsrBtCmDmLocalQueueHandler();
  return;
}

