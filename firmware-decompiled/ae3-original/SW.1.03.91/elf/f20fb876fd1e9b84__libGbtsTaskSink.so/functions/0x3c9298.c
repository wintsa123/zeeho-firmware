// 功能：功能未能确认；可见对 CsrSppConnectStream 的调用。
// rea decompile_all
// name: CsrBtSppConnectedStateCmScoAcceptConnectCfmHandler
// address: 0x3c9298
// body: available
// range: 0x3c9298-0x3c93bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSppConnectedStateCmScoAcceptConnectCfmHandler(long param_1)

{
  short sVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x58);
  sVar1 = *(short *)(lVar2 + 0x16);
  if ((sVar1 != 0) || (*(short *)(lVar2 + 0x18) != 0xc)) {
    if (*(int *)(param_1 + 8) - 2U < 2) {
      *(undefined4 *)(param_1 + 8) = 0;
      FUN_003c7a04(param_1,*(undefined2 *)(lVar2 + 0x12),*(undefined1 *)(lVar2 + 8),
                   *(undefined1 *)(lVar2 + 9),*(undefined1 *)(lVar2 + 10),
                   *(undefined2 *)(lVar2 + 0xc),*(undefined2 *)(lVar2 + 0xe),
                   *(undefined1 *)(lVar2 + 0x10),*(undefined1 *)(lVar2 + 0x14),sVar1,
                   *(undefined2 *)(lVar2 + 0x18));
      return;
    }
    return;
  }
  *(undefined4 *)(param_1 + 8) = 4;
  if ((*(int *)(param_1 + 0xe0) == 1) && (*(short *)(param_1 + 0xf0) == -1)) {
    CsrSppConnectStream(param_1,2,*(undefined1 *)(lVar2 + 0x14),*(undefined2 *)(lVar2 + 0x12));
    *(code **)(param_1 + 0xe8) = CsrSppAmConnectCfm;
  }
  FUN_003c7a04(param_1,*(undefined2 *)(lVar2 + 0x12),*(undefined1 *)(lVar2 + 8),
               *(undefined1 *)(lVar2 + 9),*(undefined1 *)(lVar2 + 10),*(undefined2 *)(lVar2 + 0xc),
               *(undefined2 *)(lVar2 + 0xe),*(undefined1 *)(lVar2 + 0x10),
               *(undefined1 *)(lVar2 + 0x14),0,0xe);
  return;
}

