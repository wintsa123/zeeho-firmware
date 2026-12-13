// 功能：功能未能确认；可见对 CsrBtCmReturnConnIdLocalRemoteServersStruct、CsrCmnListSearch 的调用。
// rea decompile_all
// name: CsrBtCmRfcServerConnectIndHandler
// address: 0x405148
// body: available
// range: 0x405148-0x4053a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmRfcServerConnectIndHandler(long *param_1)

{
  long *plVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 local_10 [16];
  
  lVar6 = *param_1;
  local_10 = CsrBtCmReturnConnIdLocalRemoteServersStruct
                       (0,*(undefined1 *)(lVar6 + 0xc),0xffffffff,*(undefined8 *)(lVar6 + 4));
  lVar4 = CsrCmnListSearch(param_1 + 0xca,CsrBtCmRfcFindRfcConnElementFromConnIdLocalRemoteServers,
                           local_10);
  if (lVar4 == 0) {
    auVar8 = CsrBtCmReturnConnIdLocalRemoteServersStruct
                       (0,*(undefined1 *)(lVar6 + 0xc),0xffffffff,0);
    local_10 = auVar8;
    lVar4 = CsrCmnListSearch(param_1 + 0xca,CsrBtCmRfcFindRfcConnElementFromConnIdLocalRemoteServers
                             ,local_10);
    if (lVar4 == 0) {
      RfcServerConnectResSend
                (*(undefined1 *)(lVar6 + 0xd),*(undefined2 *)(lVar6 + 0xe),0x1001,0,0,0x19,0,0,0,0,
                 0xfa);
      if (*(char *)((long)param_1 + 0x1ea) == '\0') {
        return;
      }
      CsrMutexLock(param_1 + 0x34);
      *(undefined1 *)((long)param_1 + 0x19a) = 1;
      CsrMutexUnlock(param_1 + 0x34);
      BtCmServiceManagerLocalQueueHandler(param_1);
      return;
    }
  }
  lVar7 = *(long *)(lVar4 + 0x18);
  if (*(char *)(lVar7 + 0x1c) != '\0') {
    CsrSchedTimerCancel(*(undefined4 *)(lVar7 + 0x20),0,0);
    *(undefined4 *)(lVar7 + 0x20) = 0;
    *(undefined1 *)(lVar7 + 0x1c) = 0;
  }
  if (*(short *)(lVar6 + 0x12) != 0) {
    RfcServerConnectResSend
              (*(undefined1 *)(lVar6 + 0xd),*(undefined2 *)(lVar6 + 0xe),0x1001,0,0,0x19,0,0,0,0,
               0xfa);
    return;
  }
  plVar1 = param_1 + 0x34;
  CsrMutexLock(plVar1);
  if (*(char *)((long)param_1 + 0x19a) == '\0') {
    CsrMutexUnlock(plVar1);
    *(uint *)(lVar7 + 8) = *(ushort *)(lVar6 + 0xe) | 0x20000;
    uVar5 = *(undefined8 *)(lVar6 + 4);
    *(undefined8 *)(lVar7 + 0x10) = uVar5;
    uVar3 = CsrBtCmRfcDetermineMtu(param_1,uVar5,0);
    *(short *)(lVar7 + 0x18) = (short)uVar3;
    param_1[200] = lVar4;
    uVar2 = *(undefined2 *)(lVar6 + 0xe);
    *(undefined4 *)(lVar7 + 0x24) = 5;
    RfcServerConnectResSend
              (*(undefined1 *)(lVar6 + 0xd),uVar2,0x1000,uVar3,0,0x19,0,0,
               *(undefined1 *)(lVar7 + 0x168),*(undefined1 *)(lVar7 + 0x16a),
               *(undefined1 *)(lVar7 + 0x16b));
    CsrMutexLock(plVar1);
    *(undefined1 *)((long)param_1 + 0x19a) = 1;
    CsrMutexUnlock(plVar1);
    return;
  }
  CsrMutexUnlock(plVar1);
  CsrMessageQueuePush(param_1 + 0x3c,6,*param_1);
  *param_1 = 0;
  return;
}

