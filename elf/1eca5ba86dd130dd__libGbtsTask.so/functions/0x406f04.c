// 功能：调用 CsrBtCmDmScoConnectCfmMsgSend 发送确认消息。
// rea decompile_all
// name: CsrBtCmDmSyncConnectRfcCfmHandler
// address: 0x406f04
// body: available
// range: 0x406f04-0x4070c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmSyncConnectRfcCfmHandler(undefined2 *param_1,long *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  undefined2 uVar3;
  char cVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 auStack_18 [24];
  
  lVar8 = *param_2;
  if (*(char *)(lVar8 + 8) == '\0') {
    CsrBtCmScoGetCurrentNegotiateParms(*(undefined8 *)(param_1 + 0x98),auStack_18);
    CsrBtCmScoSetEScoParms(param_1 + 0x8c,auStack_18,*(undefined2 *)(lVar8 + 6));
    CsrBtCmScoFreePacketTypeArray(param_1 + 0x98);
    uVar3 = *(undefined2 *)(lVar8 + 6);
    param_1[0x8d] = uVar3;
    if ((*(byte *)(param_1 + 0x96) - 1 & 0xff) < 4) {
      *(undefined2 *)((long)param_2 + (long)(int)(*(byte *)(param_1 + 0x96) - 1) * 2 + 0xdc) = uVar3
      ;
    }
    CsrBtCmStoreDownstreamEScoParms
              (param_1 + 0x8c,0,*(undefined1 *)(lVar8 + 0x14),*(undefined1 *)(lVar8 + 0x15),
               *(undefined1 *)(lVar8 + 0x16),*(undefined2 *)(lVar8 + 0x18),
               *(undefined2 *)(lVar8 + 0x1a),*(undefined1 *)(lVar8 + 0x1c),
               *(undefined1 *)(lVar8 + 8));
    uVar5 = *(undefined1 *)(param_1 + 0x96);
    uVar7 = 0xc;
    uVar1 = *(undefined4 *)(param_1 + 4);
    uVar6 = 0;
    uVar3 = *param_1;
  }
  else {
    cVar4 = CsrBtCmScoGetNextNegotiateParms(*(undefined8 *)(param_1 + 0x98),auStack_18);
    if ((cVar4 != '\0') &&
       (((bVar2 = *(byte *)(lVar8 + 8), bVar2 != 0x22 && bVar2 != 0x10 &&
         ((bVar2 - 4 & 0xfb) != 0 && (bVar2 & 0xf7) != 2)) ||
        ((bVar2 == 0x10 &&
         ((cVar4 = CsrBtCmScoCurrentNegotiateParmsIsSco(auStack_18), cVar4 != '\0' ||
          (cVar4 = CsrBtCmScoSeekToNextScoOnlyNegotiateParms(*(undefined8 *)(param_1 + 0x98)),
          cVar4 != '\0')))))))) {
      *(undefined1 *)(param_2 + 0x3a) = 0;
      *(undefined8 *)((long)param_2 + 0xd4) = *(undefined8 *)(param_1 + 8);
      CsrBtCmRfcScoConnectReqHandler(param_2);
      return;
    }
    CsrBtCmScoFreePacketTypeArray(param_1 + 0x98);
    CsrBtCmDmSyncClearPcmSlotFromTable(param_2,param_1 + 0x8c);
    uVar6 = *(undefined1 *)(lVar8 + 8);
    uVar7 = 0;
    uVar1 = *(undefined4 *)(param_1 + 4);
    uVar5 = 0;
    uVar3 = *param_1;
  }
  CsrBtCmDmScoConnectCfmMsgSend(uVar3,uVar1,lVar8,uVar5,uVar6,uVar7);
  *(undefined1 *)(param_2 + 6) = 0xff;
  CsrBtCmDmLocalQueueHandler();
  return;
}

