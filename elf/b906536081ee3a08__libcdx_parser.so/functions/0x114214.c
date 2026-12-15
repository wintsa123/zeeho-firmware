// 功能：功能未能确认；可见对 CdxBitReaderCreate、CdxBitReaderGetBits 的调用。
// rea decompile_all
// name: ExtractDimensionsFromVOLHeader
// address: 0x114214
// body: available
// range: 0x114214-0x11446b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_bool ExtractDimensionsFromVOLHeader
                   (cdx_uint8 *data,cdx_uint32 size,int32_t *width,int32_t *height)

{
  int iVar1;
  uint param5;
  int iVar2;
  int32_t iVar3;
  int32_t iVar4;
  undefined8 uVar5;
  int32_t *height_local;
  int32_t *width_local;
  cdx_uint32 size_local;
  cdx_uint8 *data_local;
  uint video_object_layer_height;
  uint video_object_layer_width;
  uint video_object_layer_shape;
  uint aspect_ratio_info;
  uint video_object_layer_priority;
  uint video_object_layer_verid;
  uint video_object_type_indication;
  CdxBitReaderT *br;
  uint numBits;
  uint vop_time_increment_resolution;
  
  uVar5 = CdxBitReaderCreate(data + 4,size - 4);
  CdxBitReaderGetBits(uVar5,1);
  CdxBitReaderGetBits(uVar5,8);
  iVar1 = CdxBitReaderGetBits(uVar5,1);
  if (iVar1 != 0) {
    CdxBitReaderGetBits(uVar5,4);
    CdxBitReaderGetBits(uVar5,3);
  }
  iVar1 = CdxBitReaderGetBits(uVar5,4);
  if (iVar1 == 0xf) {
    CdxBitReaderGetBits(uVar5,8);
    CdxBitReaderGetBits(uVar5,8);
  }
  iVar1 = CdxBitReaderGetBits(uVar5,1);
  if (iVar1 != 0) {
    CdxBitReaderGetBits(uVar5,2);
    CdxBitReaderGetBits(uVar5,1);
    iVar1 = CdxBitReaderGetBits(uVar5,1);
    if (iVar1 != 0) {
      CdxBitReaderGetBits(uVar5,0xf);
      CdxBitReaderGetBits(uVar5,0xf);
      CdxBitReaderGetBits(uVar5,0xf);
      CdxBitReaderGetBits(uVar5,3);
      CdxBitReaderGetBits(uVar5,0xb);
      CdxBitReaderGetBits(uVar5,0xf);
    }
  }
  param5 = CdxBitReaderGetBits(uVar5,2);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: video_object_layer_shape: %u\n",_pthread_join,"awplayer",
           "ExtractDimensionsFromVOLHeader",0x56b,param5);
  }
  iVar1 = CdxBitReaderGetBits(uVar5,0x10);
  iVar2 = CdxBitReaderGetBits(uVar5,1);
  if (iVar2 != 0) {
    numBits = 0;
    for (vop_time_increment_resolution = iVar1 - 1; vop_time_increment_resolution != 0;
        vop_time_increment_resolution = vop_time_increment_resolution >> 1) {
      numBits = numBits + 1;
    }
    CdxBitReaderSkipBits(uVar5,numBits);
  }
  iVar3 = CdxBitReaderGetBits(uVar5,0xd);
  iVar4 = CdxBitReaderGetBits(uVar5,0xd);
  CdxBitReaderGetBits(uVar5,2);
  *width = iVar3;
  *height = iVar4;
  CdxBitReaderDestroy(uVar5);
  return 1;
}

