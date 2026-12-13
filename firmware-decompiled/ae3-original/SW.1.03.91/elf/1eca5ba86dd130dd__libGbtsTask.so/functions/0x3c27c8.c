// 功能：功能未能确认；可见对 CsrBtCmConnectAcceptReq_struct、CsrBtCmPutMessageDownstream 的调用。
// rea decompile_all
// name: CsrBtSppInitStateSdsRegisterCfmHandler
// address: 0x3c27c8
// body: available
// range: 0x3c27c8-0x3c2983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSppInitStateSdsRegisterCfmHandler(long param_1)

{
  long lVar1;
  undefined8 local_18;
  undefined8 local_10;
  undefined2 local_8;
  
  lVar1 = *(long *)(param_1 + 0x58);
  if (*(int *)(lVar1 + 8) == 0xc0000) {
    FUN_003c2338();
    if (*(char *)(param_1 + 0x8c) == '\0') {
      CsrBtCmConnectAcceptReq_struct
                (*(undefined2 *)(param_1 + 4),0,*(undefined2 *)(param_1 + 0x30),0,
                 *(undefined1 *)(param_1 + 0x2e),*(undefined2 *)(param_1 + 0xc4),0x1101,0,
                 *(undefined1 *)(param_1 + 0xdb),*(undefined1 *)(param_1 + 0xdc),0xfa,0);
      CsrBtCmPutMessageDownstream();
    }
    else {
      CsrBtCmConnectAcceptReq_struct
                (*(undefined2 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xa0),
                 *(undefined2 *)(param_1 + 0x30),0,*(undefined1 *)(param_1 + 0x2e),
                 *(undefined2 *)(param_1 + 0xc4),0,0,*(undefined1 *)(param_1 + 0xdb),
                 *(undefined1 *)(param_1 + 0xdc),0xfa,0);
      CsrBtCmPutMessageDownstream();
      if (*(long *)(param_1 + 0x80) != 0) {
        CsrPmemFree();
      }
      *(undefined8 *)(param_1 + 0x80) = 0;
    }
    *(undefined1 *)(param_1 + 6) = 2;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(lVar1 + 4);
    *(undefined1 *)(param_1 + 0x41) = 1;
    if (*(long *)(param_1 + 0x38) != 0) {
      CsrPmemFree();
      *(undefined8 *)(param_1 + 0x38) = 0;
    }
    *(undefined1 *)(param_1 + 0x4e) = 1;
    FUN_003c2304(param_1 + 4);
    return;
  }
  if (*(ushort *)(param_1 + 0x2c) < 10) {
    FUN_003c1ec0();
    *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x2c) + 1;
    return;
  }
  CsrBtPortParDefault(&local_10);
  CsrBtBdAddrZero(&local_18);
  FUN_003c237c(param_1,local_18,0,0,local_10,local_8,*(undefined2 *)(lVar1 + 8),
               *(undefined2 *)(lVar1 + 10));
  if (*(long *)(param_1 + 0x38) != 0) {
    CsrPmemFree();
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  if (*(char *)(param_1 + 0x8c) != '\0') {
    if (*(long *)(param_1 + 0x80) != 0) {
      CsrPmemFree();
    }
    *(undefined8 *)(param_1 + 0x80) = 0;
  }
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)(param_1 + 6) = 1;
  *(undefined1 *)(param_1 + 0x4e) = 1;
  FUN_003c2304(param_1 + 4);
  return;
}

