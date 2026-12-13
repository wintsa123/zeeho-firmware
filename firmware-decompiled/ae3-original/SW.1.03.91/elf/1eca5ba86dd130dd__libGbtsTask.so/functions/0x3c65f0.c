// 功能：功能未能确认；可见对 CsrBtBdAddrEq、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtScCancelBondReqHandler
// address: 0x3c65f0
// body: available
// range: 0x3c65f0-0x3c6843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrBtScCancelBondReqHandler(short *param_1)

{
  undefined1 uVar1;
  bool bVar2;
  short *psVar3;
  char cVar4;
  undefined8 *puVar5;
  undefined2 *puVar6;
  short sVar7;
  long lVar8;
  short local_1a;
  undefined8 local_18;
  short *local_10;
  undefined8 local_8;
  
  lVar8 = *(long *)(param_1 + 0x10);
  if (((char)param_1[2] == '\x02') &&
     (cVar4 = CsrBtBdAddrEq(lVar8 + 4,param_1 + 0x2e), cVar4 != '\0')) {
    sVar7 = *(short *)(lVar8 + 2);
    if ((*param_1 == sVar7) && (*(char *)((long)param_1 + 0x155) == '\x01')) {
      cVar4 = *(char *)((long)param_1 + 0x39);
      lVar8 = *(long *)(param_1 + 0x10);
      puVar6 = (undefined2 *)CsrPmemAlloc(0x10);
      *puVar6 = 0x218;
      *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(lVar8 + 4);
      *(bool *)(puVar6 + 6) = cVar4 == '\x05';
      *(undefined1 *)((long)puVar6 + 0xd) = *(undefined1 *)(lVar8 + 0xc);
      CsrBtCmPutMessageDownstream();
      CsrBtScCancelUiS(param_1);
      CsrBtScStopBondTimer(param_1);
      *(undefined1 *)(param_1 + 0x4d) = 0;
      *(undefined1 *)(param_1 + 0x4c) = 0;
      CsrBtScRejectPendingMsg(param_1);
      *(undefined1 *)((long)param_1 + 0x155) = 2;
      CsrBtScBondReqCancelHandler(param_1,*(undefined2 *)(lVar8 + 2),0);
      return 1;
    }
  }
  else {
    sVar7 = *(short *)(lVar8 + 2);
  }
  local_18 = *(undefined8 *)(lVar8 + 4);
  bVar2 = false;
  local_8 = 0;
  while( true ) {
    cVar4 = CsrMessageQueuePop(param_1 + 0x14,&local_1a,&local_10);
    psVar3 = local_10;
    if (cVar4 == '\0') break;
    if ((((bVar2) || (local_1a != 0x102)) || (*local_10 != 1)) ||
       ((local_10[1] != sVar7 || (cVar4 = CsrBtBdAddrEq(local_10 + 2,&local_18), cVar4 == '\0')))) {
      CsrMessageQueuePush(&local_8,local_1a);
    }
    else {
      CsrPmemFree(psVar3);
      bVar2 = true;
    }
  }
  *(undefined8 *)(param_1 + 0x14) = local_8;
  if (bVar2) {
    sVar7 = *param_1;
    if ((char)param_1[0xb0] != '\0') {
      if (param_1[0xc6] != -1) {
        sVar7 = param_1[0xc6];
      }
    }
    puVar5 = (undefined8 *)CsrPmemAlloc(0x24);
    *(undefined4 *)(puVar5 + 4) = 0;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined2 *)puVar5 = 0x11;
    *(undefined8 *)((long)puVar5 + 4) = *(undefined8 *)(param_1 + 0x2e);
    *(undefined4 *)(puVar5 + 2) = 2;
    uVar1 = 0;
    if ((char)param_1[0xb0] != '\0') {
      uVar1 = (undefined1)param_1[0x32];
    }
    *(undefined1 *)((long)puVar5 + 0x14) = uVar1;
    CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar5);
    param_1[0x2c] = 0;
    param_1[0x2d] = 0;
    *(undefined1 *)((long)param_1 + 0x9b) = 0x1f;
    *(undefined1 *)(param_1 + 0x4c) = 0;
    *(undefined1 *)((long)param_1 + 0x125) = 0;
    CsrBtScNotifyUpperBondCfm(param_1,sVar7,2,0x21);
    CsrBtScPairingFailedCleanupDeviceReset(param_1);
    CsrBtScDbRemove(param_1 + 0x2e);
  }
  return 1;
}

