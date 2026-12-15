// 功能：功能未能确认；可见对 DWLMallocRefFrm、DWLMallocDispFrm 的调用。
// rea decompile_all
// name: Vp9MallocRefFrm
// address: 0x10cddc
// body: available
// range: 0x10cddc-0x10d0db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 Vp9MallocRefFrm(Vp9DecContainer *dec_cont,u32 index)

{
  DecAsicBuffers *pDVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  u32 index_local;
  Vp9DecContainer *dec_cont_local;
  u32 raster_chroma_size;
  u32 raster_luma_size;
  u32 dir_mvs_size;
  u32 num_ctbs;
  u32 chroma_size;
  u32 luma_size;
  u32 bytes_per_sample;
  DecAsicBuffers *asic_buff;
  s32 dwl_ret;
  
  pDVar1 = dec_cont->asic_buff;
  if ((dec_cont->decoder).bit_depth < 9) {
    iVar5 = 1;
  }
  else {
    iVar5 = 2;
  }
  uVar2 = pDVar1->width;
  uVar7 = dec_cont->asic_buff[0].height;
  uVar3 = pDVar1->width;
  uVar4 = dec_cont->asic_buff[0].height;
  uVar9 = iVar5 * (pDVar1->width + 0x1f & 0xffffffe0) * dec_cont->asic_buff[0].height;
  uVar6 = DWLMallocRefFrm(dec_cont->dwl,iVar5 * pDVar1->width * dec_cont->asic_buff[0].height,
                          pDVar1->pictures + index,dec_cont->memops,dec_cont->veOpsS,
                          dec_cont->pVeOpsSelf);
  uVar7 = DWLMallocRefFrm(dec_cont->dwl,iVar5 * uVar2 * (uVar7 >> 1),pDVar1->pictures_c + index,
                          dec_cont->memops,dec_cont->veOpsS,dec_cont->pVeOpsSelf);
  uVar8 = DWLMallocRefFrm(dec_cont->dwl,(uVar3 + 0x3f >> 6) * (uVar4 + 0x3f >> 6) * 0x400,
                          pDVar1->dir_mvs + index,dec_cont->memops,dec_cont->veOpsS,
                          dec_cont->pVeOpsSelf);
  dwl_ret = uVar6 | uVar7 | uVar8;
  if (dec_cont->output_format == DEC_OUT_FRM_RASTER_SCAN) {
    uVar7 = DWLMallocDispFrm(dec_cont->dwl,uVar9,pDVar1->raster_luma + index,dec_cont->memops);
    uVar9 = DWLMallocDispFrm(dec_cont->dwl,uVar9 >> 1,pDVar1->raster_chroma + index,dec_cont->memops
                            );
    dwl_ret = dwl_ret | uVar7 | uVar9;
  }
  return (s32)(dwl_ret != 0);
}

