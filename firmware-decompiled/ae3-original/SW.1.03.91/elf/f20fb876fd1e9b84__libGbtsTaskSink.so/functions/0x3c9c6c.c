// 功能：功能未能确认；可见对 CsrMessageQueuePush、CsrBtCmLogicalChannelTypeReq_struct 的调用。
// rea decompile_all
// name: CsrBtSppDeactivateStateCmDisconnectIndHandler
// address: 0x3c9c6c
// body: available
// range: 0x3c9c6c-0x3c9d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSppDeactivateStateCmDisconnectIndHandler(long param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  if (*(char *)(param_1 + 0x40) == '\x01') {
    CsrMessageQueuePush(param_1 + 0x50,0x104,*(undefined8 *)(param_1 + 0x58));
    *(undefined8 *)(param_1 + 0x58) = 0;
    return;
  }
  CsrBtCmLogicalChannelTypeReq_struct
            (0,*(undefined8 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x28));
  CsrBtCmMsgTransport();
  if (*(char *)(param_1 + 0xe) != '\x01') {
    FUN_003c79ac(param_1,param_1 + 4,0,0xe);
    *(undefined1 *)(param_1 + 6) = 1;
    if (*(short *)(param_1 + 0x22) != 0) {
      *(short *)(param_1 + 0x22) = *(short *)(param_1 + 0x22) + -1;
    }
    *(undefined1 *)(param_1 + 0x4e) = 1;
    *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
    *(undefined1 *)(param_1 + 0xc2) = 0;
    FUN_003c7848(param_1 + 4);
  }
  *(undefined1 *)(param_1 + 0xe) = 0;
  return;
}

