// 功能：功能未能确认；可见对 Vp9BufferQueueUpdateRef、DecreaseRefCount 的调用。
// rea decompile_all
// name: Vp9UpdateRefs
// address: 0x10cb8c
// body: available
// range: 0x10cb8c-0x10cc53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Vp9UpdateRefs(Vp9HwDecode *pVp9HwDec,u32 corrupted)

{
  u32 corrupted_local;
  Vp9HwDecode *pVp9HwDec_local;
  
  if ((corrupted == 0) || ((corrupted != 0 && (pVp9HwDec->nDecFrmNum != 1)))) {
    if (pVp9HwDec->reset_frame_flags != 0) {
      Vp9BufferQueueUpdateRef(pVp9HwDec,0xff,-1);
      pVp9HwDec->reset_frame_flags = 0;
    }
    Vp9BufferQueueUpdateRef(pVp9HwDec,pVp9HwDec->refresh_frame_flags,pVp9HwDec->nCur_Buffer_i);
  }
  if ((pVp9HwDec->show_frame == 0) || ((pVp9HwDec->nDecFrmNum != 1 && (corrupted != 0)))) {
    DecreaseRefCount(pVp9HwDec,pVp9HwDec->nCur_Buffer_i);
  }
  return;
}

