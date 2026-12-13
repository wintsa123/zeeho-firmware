// 功能：功能未能确认；可见对 CsrAbcspTxMsgDone 的调用。
// rea decompile_all
// name: FUN_001aca70
// address: 0x1aca70
// body: available
// range: 0x1aca70-0x1acb3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001aca70(void)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  
  if (DAT_004cc830 == DAT_004cc834) {
    return;
  }
  uVar1 = DAT_004cd8d3 + 7 & 7;
  cVar3 = FUN_001ac9fc(uVar1);
  if (cVar3 != '\0') {
    do {
      uVar2 = DAT_004cc834;
      if (DAT_004cc834 == DAT_004cc830) {
        return;
      }
      CsrAbcspTxMsgDone(&DAT_004cc6f8 + (ulong)DAT_004cc834 * 0x28);
      DAT_004cc834 = uVar2 + 1 & 7;
      if (uVar2 == DAT_004cc838) {
        DAT_004cc838 = DAT_004cc834;
      }
    } while (uVar1 != uVar2);
  }
  return;
}

