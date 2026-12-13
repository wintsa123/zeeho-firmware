// 功能：功能未能确认；可见对 CsrMessageQueuePush、CsrBtCmLogicalChannelTypeReq_struct 的调用。
// rea decompile_all
// name: CsrBtSppConnectedStateCmDisconnectIndHandler
// address: 0x3c3810
// body: available
// range: 0x3c3810-0x3c39d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSppConnectedStateCmDisconnectIndHandler(short *param_1)

{
  short sVar1;
  char cVar2;
  undefined2 *puVar3;
  long lVar4;
  undefined8 local_10;
  undefined2 local_8;
  
  param_1[4] = 0;
  param_1[5] = 0;
  if ((char)param_1[0x20] == '\x01') {
    CsrMessageQueuePush(param_1 + 0x28,0x104,*(undefined8 *)(param_1 + 0x2c));
    param_1[0x2c] = 0;
    param_1[0x2d] = 0;
    param_1[0x2e] = 0;
    param_1[0x2f] = 0;
    return;
  }
  lVar4 = *(long *)(param_1 + 0x2c);
  CsrBtCmLogicalChannelTypeReq_struct
            (0,*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x14));
  CsrBtCmMsgTransport();
  *(undefined1 *)(param_1 + 3) = 1;
  if (param_1[0x11] == 0) {
    cVar2 = (char)param_1[0x6d];
    param_1[0x14] = -1;
    param_1[0x15] = -1;
  }
  else {
    param_1[0x11] = param_1[0x11] + -1;
    cVar2 = (char)param_1[0x6d];
    param_1[0x14] = -1;
    param_1[0x15] = -1;
  }
  if (cVar2 == '\0') {
    cVar2 = (char)param_1[7];
  }
  else {
    puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
    CsrBtPortParDefault(&local_10);
    *puVar3 = 0x8007;
    *(char *)(puVar3 + 1) = (char)param_1[0x17];
    *(undefined8 *)(puVar3 + 3) = local_10;
    puVar3[7] = local_8;
    puVar3[2] = param_1[2];
    puVar3[8] = 2;
    puVar3[9] = 0xe;
    sVar1 = param_1[1];
    if (param_1[1] == -1) {
      sVar1 = *param_1;
    }
    CsrBtSppMessagePut(sVar1,puVar3);
    *(undefined1 *)(param_1 + 0x6d) = 0;
    cVar2 = (char)param_1[7];
  }
  if (cVar2 == '\x01') {
    CsrBtPortParDefault(&local_10);
    if ((char)param_1[0x61] == '\0') {
      FUN_003c2424(param_1);
    }
    else {
      *(undefined1 *)(param_1 + 0x61) = 0;
      FUN_003c237c(param_1,*(undefined8 *)(param_1 + 8),0,0,local_10,local_8,3,0xc);
      *(undefined1 *)(param_1 + 7) = 0;
      if (param_1[0x11] != 0) {
        param_1[0x11] = param_1[0x11] + -1;
      }
    }
  }
  else {
    if ((char)param_1[0x61] == '\0') {
      FUN_003c25f8(param_1,*(undefined2 *)(lVar4 + 10),*(undefined2 *)(lVar4 + 0xc),
                   *(undefined1 *)(lVar4 + 9));
    }
    else {
      *(undefined1 *)(param_1 + 0x61) = 0;
      FUN_003c25f8(param_1,3,0xc,0);
    }
    *(undefined1 *)(param_1 + 7) = 0;
  }
  return;
}

