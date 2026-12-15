// 功能：功能未能确认；可见对 CsrBtPortParDefault、CsrBtCmLogicalChannelTypeReq_struct 的调用。
// rea decompile_all
// name: CsrBtSppDeOrActivatedStateCmConnectAcceptCfmHandler
// address: 0x3c3eb8
// body: available
// range: 0x3c3eb8-0x3c409f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSppDeOrActivatedStateCmConnectAcceptCfmHandler(long param_1)

{
  char cVar1;
  long lVar2;
  undefined8 local_10;
  undefined2 local_8;
  
  CsrBtPortParDefault(&local_10);
  lVar2 = *(long *)(param_1 + 0x58);
  if (*(char *)(param_1 + 6) == '\x04') {
    if (*(int *)(lVar2 + 0x14) == 0xc0000) {
      CsrBtCmLogicalChannelTypeReq_struct(1,*(undefined8 *)(lVar2 + 4),*(undefined4 *)(lVar2 + 0xc))
      ;
      CsrBtCmMsgTransport();
      CsrBtCmDisconnectReq_struct(*(undefined4 *)(lVar2 + 0xc),0);
      CsrBtCmPutMessageDownstream();
      *(undefined1 *)(param_1 + 0xe) = 1;
      return;
    }
    return;
  }
  cVar1 = *(char *)(param_1 + 0xc1);
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0xc2) = 0;
    if (*(int *)(lVar2 + 0x14) == 0xc0000) {
      CsrBtCmLogicalChannelTypeReq_struct(1,*(undefined8 *)(lVar2 + 4),*(undefined4 *)(lVar2 + 0xc))
      ;
      CsrBtCmMsgTransport();
      FUN_003c237c(param_1,*(undefined8 *)(lVar2 + 4),*(undefined2 *)(lVar2 + 0x12),0,local_10,
                   local_8,0,0xe);
      cVar1 = *(char *)(param_1 + 0xc1);
    }
    else {
      FUN_003c237c(param_1,*(undefined8 *)(lVar2 + 4),*(undefined2 *)(lVar2 + 0x12),0,local_10,
                   local_8,*(undefined2 *)(lVar2 + 0x14),*(undefined2 *)(lVar2 + 0x16));
      cVar1 = *(char *)(param_1 + 0xc1);
    }
    if (*(int *)(lVar2 + 0x14) == 0xc0000) {
      *(undefined1 *)(param_1 + 0x7c) = 0;
      *(undefined1 *)(param_1 + 6) = 3;
      *(short *)(param_1 + 0x22) = *(short *)(param_1 + 0x22) + 1;
      if (*(int *)(param_1 + 0x28) == -1) {
LAB_003c4050:
        *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(lVar2 + 0xc);
      }
      if (cVar1 == '\0') {
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(lVar2 + 4);
        FUN_003c2274(param_1,1,*(undefined2 *)(lVar2 + 0x12),*(undefined8 *)(lVar2 + 4));
        goto LAB_003c3f3c;
      }
LAB_003c402c:
      CsrBtCmDisconnectReq_struct(*(undefined4 *)(lVar2 + 0xc),0);
      CsrBtCmPutMessageDownstream();
      *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(lVar2 + 4);
      *(undefined1 *)(param_1 + 0xe) = 1;
      goto LAB_003c3f3c;
    }
    *(undefined1 *)(param_1 + 6) = 1;
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0xe) = 0;
      goto LAB_003c3f3c;
    }
  }
  else {
    if (*(int *)(lVar2 + 0x14) == 0xc0000) {
      *(undefined1 *)(param_1 + 0x7c) = 0;
      *(undefined1 *)(param_1 + 6) = 3;
      *(short *)(param_1 + 0x22) = *(short *)(param_1 + 0x22) + 1;
      if (*(int *)(param_1 + 0x28) == -1) goto LAB_003c4050;
      goto LAB_003c402c;
    }
    *(undefined1 *)(param_1 + 6) = 1;
  }
  FUN_003c2424(param_1);
LAB_003c3f3c:
  CsrBtCmSdsUnRegisterExtReqSend(*(undefined2 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x24),0);
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x40) = 1;
  return;
}

