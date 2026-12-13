// 功能：功能未能确认；可见对 DWLFreeLinear、CdcMemPfree 的调用。
// rea decompile_all
// name: Vp9ReleaseDecodeBuffer
// address: 0x106618
// body: available
// range: 0x106618-0x10681b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 Vp9ReleaseDecodeBuffer(Vp9HwDecode *pVp9HwDec)

{
  Vp9HwDecode *pVp9HwDec_local;
  int i;
  
  if (pVp9HwDec->asic_running != 0) {
    pVp9HwDec->asic_running = 0;
  }
  if ((pVp9HwDec->pNeighbourInfoBuffer).virtual_address != (u8 *)0x0) {
    DWLFreeLinear(&pVp9HwDec->pNeighbourInfoBuffer,pVp9HwDec->memops,pVp9HwDec->veOpsS,
                  pVp9HwDec->pVeOpsSelf);
    memset(&pVp9HwDec->pNeighbourInfoBuffer,0,0x18);
  }
  if ((pVp9HwDec->prob_tbl).virtual_address != (u8 *)0x0) {
    DWLFreeLinear(&pVp9HwDec->prob_tbl,pVp9HwDec->memops,pVp9HwDec->veOpsS,pVp9HwDec->pVeOpsSelf);
    memset(&pVp9HwDec->prob_tbl,0,0x18);
  }
  if (pVp9HwDec->pTopMvColBuf != (u8 *)0x0) {
    CdcMemPfree((ScMemOpsS *)pVp9HwDec->memops,pVp9HwDec->pTopMvColBuf,pVp9HwDec->veOpsS,
                pVp9HwDec->pVeOpsSelf);
    pVp9HwDec->pTopMvColBuf = (u8 *)0x0;
  }
  for (i = 0; i < 2; i = i + 1) {
    if (pVp9HwDec->segment_map[i].virtual_address != (u8 *)0x0) {
      DWLFreeLinear(pVp9HwDec->segment_map + i,pVp9HwDec->memops,pVp9HwDec->veOpsS,
                    pVp9HwDec->pVeOpsSelf);
    }
  }
  CdcMemSet((ScMemOpsS *)pVp9HwDec->memops,pVp9HwDec->segment_map,0,0x30);
  if (pVp9HwDec->pVp9_counter_tmp != (u8 *)0x0) {
    free(pVp9HwDec->pVp9_counter_tmp);
    pVp9HwDec->pVp9_counter_tmp = (u8 *)0x0;
  }
  if (pVp9HwDec->pSegid_buffer_tmp != (u8 *)0x0) {
    free(pVp9HwDec->pSegid_buffer_tmp);
    pVp9HwDec->pSegid_buffer_tmp = (u8 *)0x0;
  }
  return 0;
}

