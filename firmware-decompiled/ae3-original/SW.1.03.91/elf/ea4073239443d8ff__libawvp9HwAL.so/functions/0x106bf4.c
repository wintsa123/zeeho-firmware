// 功能：功能未能确认；可见对 DWLMallocLinear、CdcMemSet 的调用。
// rea decompile_all
// name: Vp9AllocateSegmentMap
// address: 0x106bf4
// body: available
// range: 0x106bf4-0x106e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Vp9AllocateSegmentMap(Vp9HwDecode *pVp9HwDec)

{
  u32 size;
  s32 sVar1;
  s32 sVar2;
  Vp9HwDecode *pVp9HwDec_local;
  s32 dwl_ret;
  u32 memory_size;
  u32 i;
  
  size = (pVp9HwDec->nWidth + 7 >> 3) * (pVp9HwDec->nHeight + 7 >> 3);
  sVar1 = DWLMallocLinear(size,pVp9HwDec->segment_map,pVp9HwDec->memops,pVp9HwDec->veOpsS,
                          pVp9HwDec->pVeOpsSelf);
  sVar2 = DWLMallocLinear(size,pVp9HwDec->segment_map + 1,pVp9HwDec->memops,pVp9HwDec->veOpsS,
                          pVp9HwDec->pVeOpsSelf);
  if (sVar1 == 0 && sVar2 == 0) {
    pVp9HwDec->segment_map_size = size;
    CdcMemSet((ScMemOpsS *)pVp9HwDec->memops,pVp9HwDec->segment_map[0].virtual_address,0,
              pVp9HwDec->segment_map_size);
    CdcMemSet((ScMemOpsS *)pVp9HwDec->memops,pVp9HwDec->segment_map[1].virtual_address,0,
              pVp9HwDec->segment_map_size);
    CdcMemFlushCache((ScMemOpsS *)pVp9HwDec->memops,pVp9HwDec->segment_map[0].virtual_address,
                     pVp9HwDec->segment_map_size);
    CdcMemFlushCache((ScMemOpsS *)pVp9HwDec->memops,pVp9HwDec->segment_map[1].virtual_address,
                     pVp9HwDec->segment_map_size);
    pVp9HwDec->seg_map_idx = 0;
    pVp9HwDec->prev_seg_map_idx = 1;
    pVp9HwDec->current_frame_seg_map =
         pVp9HwDec->segment_map[pVp9HwDec->seg_map_idx].virtual_address;
    if (pVp9HwDec->frame_parallel_decoding == 0) {
      pVp9HwDec->last_frame_seg_map =
           pVp9HwDec->segment_map[pVp9HwDec->prev_seg_map_idx].virtual_address;
    }
    for (i = 0; i < 8; i = i + 1) {
      pVp9HwDec->ref_frame_map[i] = -1;
    }
    sVar1 = 0;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: here3 Vp9AsicReleasePictures\n\n",_abort,"cedarc",
             "Vp9AllocateSegmentMap",0x143);
    }
    Vp9FreeSegmentMap(pVp9HwDec);
    sVar1 = 1;
  }
  return sVar1;
}

