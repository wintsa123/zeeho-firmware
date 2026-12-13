// 功能：功能未能确认；可见对 Vp9BufferQueueGetBuffer、Vp9AllocateFrame 的调用。
// rea decompile_all
// name: Vp9GetRefFrm
// address: 0x10d310
// body: available
// range: 0x10d310-0x10d723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Vp9GetRefFrm(Vp9HwDecodeContext *pVp9HwContext)

{
  DecAsicBuffers *pDVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 uVar5;
  u32 uVar6;
  u32 uVar7;
  u32 limit_00;
  int iVar8;
  s32 sVar9;
  void *pvVar10;
  Vp9DecContainer *dec_cont_00;
  undefined8 uVar11;
  undefined8 uVar12;
  Vp9HwDecodeContext *pVp9HwContext_local;
  u32 limit;
  u32 raster_luma_size;
  u32 ref_frame_size;
  u32 bytes_per_sample;
  u32 num_sbs;
  DecAsicBuffers *asic_buff;
  Vp9DecContainer *dec_cont;
  Vp9HwDecode *pVp9HwDec;
  
  pvVar10 = pVp9HwContext->pVp9HwDec;
  dec_cont_00 = *(Vp9DecContainer **)((long)pvVar10 + 0xd0);
  pDVar1 = dec_cont_00->asic_buff;
  uVar2 = pDVar1->width;
  uVar3 = dec_cont_00->asic_buff[0].height;
  if ((dec_cont_00->decoder).bit_depth < 9) {
    iVar8 = 1;
  }
  else {
    iVar8 = 2;
  }
  uVar4 = pDVar1->width;
  uVar5 = dec_cont_00->asic_buff[0].height;
  uVar6 = pDVar1->width;
  uVar7 = dec_cont_00->asic_buff[0].height;
  limit_00 = dec_cont_00->num_buffers;
  sVar9 = Vp9BufferQueueGetBuffer(dec_cont_00->bq,limit_00);
  dec_cont_00->asic_buff[0].out_buffer_i = sVar9;
  if (dec_cont_00->asic_buff[0].out_buffer_i < 0) {
    sVar9 = Vp9AllocateFrame(dec_cont_00,dec_cont_00->num_buffers);
    if (sVar9 != 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m********Vp9AllocateFrame error: return DEC_MEMFAIL\n\x1b[0m\n"
               ,CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9GetRefFrm",0x47a);
      }
      return -4;
    }
    sVar9 = Vp9BufferQueueGetBuffer(dec_cont_00->bq,limit_00);
    dec_cont_00->asic_buff[0].out_buffer_i = sVar9;
  }
  if (((pDVar1->pictures[dec_cont_00->asic_buff[0].out_buffer_i].logical_size <
        iVar8 * uVar4 * uVar5) ||
      (pDVar1->dir_mvs[dec_cont_00->asic_buff[0].out_buffer_i].logical_size <
       (uVar2 + 0x3f >> 6) * (uVar3 + 0x3f >> 6) * 0x400)) ||
     ((dec_cont_00->output_format == DEC_OUT_FRM_RASTER_SCAN &&
      (pDVar1->raster_luma[dec_cont_00->asic_buff[0].out_buffer_i].logical_size <
       iVar8 * (uVar6 + 0x1f & 0xffffffe0) * uVar7)))) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: **********need realloc frame buffer\n\n",_close,"cedarc",
             "Vp9GetRefFrm",0x48a);
    }
    sVar9 = Vp9ReallocateFrame(dec_cont_00,dec_cont_00->asic_buff[0].out_buffer_i);
    if (sVar9 != 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m****faile: Vp9ReallocateFrame error: return DEC_MEMFAIL\n\x1b[0m\n"
               ,CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9GetRefFrm",0x48d);
      }
      return -4;
    }
  }
  uVar11 = *(undefined8 *)(*(long *)((long)pvVar10 + 0xd8) + 0x58);
  uVar12 = *(undefined8 *)(*(long *)((long)pvVar10 + 0xd8) + 0x50);
  pDVar1->raster_luma[dec_cont_00->asic_buff[0].out_buffer_i].virtual_address =
       *(u32 **)(*(long *)((long)pvVar10 + 0xd8) + 0x50);
  pDVar1->raster_chroma[dec_cont_00->asic_buff[0].out_buffer_i].virtual_address =
       *(u32 **)(*(long *)((long)pvVar10 + 0xd8) + 0x58);
  pDVar1->raster_luma[dec_cont_00->asic_buff[0].out_buffer_i].bus_address =
       *(uintptr_t *)(*(long *)((long)pvVar10 + 0xd8) + 0x90);
  pDVar1->raster_chroma[dec_cont_00->asic_buff[0].out_buffer_i].bus_address =
       (ulong)(uint)((int)uVar11 - (int)uVar12) + *(long *)(*(long *)((long)pvVar10 + 0xd8) + 0x90);
  sVar9 = Vp9ReallocateSegmentMap(dec_cont_00);
  if (sVar9 == 0) {
    sVar9 = 0;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m faile Vp9ReallocateSegmentMap error: return DEC_MEMFAIL\n\x1b[0m\n"
             ,CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9GetRefFrm",0x4c1);
    }
    sVar9 = -4;
  }
  return sVar9;
}

