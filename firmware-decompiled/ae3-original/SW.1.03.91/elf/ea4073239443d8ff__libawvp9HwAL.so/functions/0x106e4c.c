// 功能：功能未能确认；可见对 VP9Align、DWLMallocLinear 的调用。
// rea decompile_all
// name: Vp9AllocateProbCoutSeg
// address: 0x106e4c
// body: available
// range: 0x106e4c-0x1070cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 Vp9AllocateProbCoutSeg(Vp9HwDecode *pVp9HwDec)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  u8 *puVar6;
  Vp9HwDecode *pVp9HwDec_local;
  u32 size2;
  u32 size1;
  u32 size;
  u32 sb_nwid;
  u32 sb_nhei;
  u32 sb_nums;
  s32 dwl_ret;
  
  iVar2 = VP9Align(pVp9HwDec->nWidth,0x40);
  iVar1 = iVar2 + 0x3f;
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  iVar3 = VP9Align(pVp9HwDec->nHeight,0x40);
  iVar2 = iVar3 + 0x3f;
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  uVar4 = DWLMallocLinear(0x88000,&pVp9HwDec->prob_tbl,pVp9HwDec->memops,pVp9HwDec->veOpsS,
                          pVp9HwDec->pVeOpsSelf);
  CdcMemSet((ScMemOpsS *)pVp9HwDec->memops,(pVp9HwDec->prob_tbl).virtual_address,0,0x88000);
  CdcMemFlushCache((ScMemOpsS *)pVp9HwDec->memops,(pVp9HwDec->prob_tbl).virtual_address,0x88000);
  (pVp9HwDec->ctx_counters).virtual_address = (pVp9HwDec->prob_tbl).virtual_address + 0x4b00;
  (pVp9HwDec->ctx_counters).size = 0x3398;
  (pVp9HwDec->segid_buffer).virtual_address = (pVp9HwDec->prob_tbl).virtual_address + 0x8000;
  (pVp9HwDec->segid_buffer).size = (iVar1 >> 6) * (iVar2 >> 6) * 0x20;
  uVar5 = DWLMallocLinear(0x1f4000,&pVp9HwDec->pNeighbourInfoBuffer,pVp9HwDec->memops,
                          pVp9HwDec->veOpsS,pVp9HwDec->pVeOpsSelf);
  dwl_ret = uVar4 | uVar5;
  CdcMemSet((ScMemOpsS *)pVp9HwDec->memops,(pVp9HwDec->pNeighbourInfoBuffer).virtual_address,0,
            0x1f4000);
  CdcMemFlushCache((ScMemOpsS *)pVp9HwDec->memops,(pVp9HwDec->pNeighbourInfoBuffer).virtual_address,
                   0x1f4000);
  pVp9HwDec->pSegid_buffer_tmp = (u8 *)0x0;
  puVar6 = malloc((ulong)(pVp9HwDec->segid_buffer).size);
  pVp9HwDec->pSegid_buffer_tmp = puVar6;
  if (pVp9HwDec->pSegid_buffer_tmp == (u8 *)0x0) {
    dwl_ret = -1;
  }
  pVp9HwDec->pVp9_counter_tmp = (u8 *)0x0;
  puVar6 = malloc(0x3398);
  pVp9HwDec->pVp9_counter_tmp = puVar6;
  if (pVp9HwDec->pVp9_counter_tmp == (u8 *)0x0) {
    dwl_ret = -1;
  }
  if (dwl_ret != 0) {
    Vp9AsicReleaseMem(pVp9HwDec);
  }
  return (s32)(dwl_ret != 0);
}

