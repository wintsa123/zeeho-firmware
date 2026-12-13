// 功能：功能未能确认；可见对 DWLMallocLinear、CdcMemSet 的调用。
// rea decompile_all
// name: Vp9AllocateSegmentMap
// address: 0x10cbc4
// body: available
// range: 0x10cbc4-0x10cddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Vp9AllocateSegmentMap(Vp9DecContainer *dec_cont)

{
  u32 size;
  s32 sVar1;
  s32 sVar2;
  void *instance;
  Vp9DecContainer *dec_cont_local;
  s32 dwl_ret;
  u32 memory_size;
  u32 num_ctbs;
  DecAsicBuffers *asic_buff;
  void *dwl;
  
  instance = dec_cont->dwl;
  size = (dec_cont->asic_buff[0].width + 0x3f >> 6) * (dec_cont->asic_buff[0].height + 0x3f >> 6) *
         0x20;
  sVar1 = DWLMallocLinear(instance,size,dec_cont->asic_buff[0].segment_map,dec_cont->memops,
                          dec_cont->veOpsS,dec_cont->pVeOpsSelf);
  sVar2 = DWLMallocLinear(instance,size,dec_cont->asic_buff[0].segment_map + 1,dec_cont->memops,
                          dec_cont->veOpsS,dec_cont->pVeOpsSelf);
  if (sVar1 == 0 && sVar2 == 0) {
    dec_cont->asic_buff[0].segment_map_size = size;
    CdcMemSet((ScMemOpsS *)dec_cont->memops,dec_cont->asic_buff[0].segment_map[0].virtual_address,0,
              dec_cont->asic_buff[0].segment_map_size);
    CdcMemSet((ScMemOpsS *)dec_cont->memops,dec_cont->asic_buff[0].segment_map[1].virtual_address,0,
              dec_cont->asic_buff[0].segment_map_size);
    CdcMemFlushCache((ScMemOpsS *)dec_cont->memops,
                     dec_cont->asic_buff[0].segment_map[0].virtual_address,
                     dec_cont->asic_buff[0].segment_map_size);
    CdcMemFlushCache((ScMemOpsS *)dec_cont->memops,
                     dec_cont->asic_buff[0].segment_map[1].virtual_address,
                     dec_cont->asic_buff[0].segment_map_size);
    sVar1 = 0;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: here3 Vp9AsicReleasePictures\n\n",_close,"cedarc",
             "Vp9AllocateSegmentMap",0x3c9);
    }
    Vp9AsicReleasePictures(dec_cont);
    sVar1 = 1;
  }
  return sVar1;
}

