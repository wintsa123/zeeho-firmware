// 功能：功能未能确认；可见对 CdcMemRead 的调用。
// rea decompile_all
// name: H264DecoderSetIsAvcFlag
// address: 0x121310
// body: available
// range: 0x121310-0x121717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void H264DecoderSetIsAvcFlag(H264DecCtx *h264DecCtx,H264Context *hCtx)

{
  void *pvVar1;
  u8 *puVar2;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  u8 buffer_1 [8];
  u8 *buffer;
  H264Dec *h264Dec;
  s32 nSize2;
  s32 nSize1;
  
  pvVar1 = h264DecCtx->pH264Dec;
  if ((h264DecCtx->vconfig).bIsTvStream == 1) {
    hCtx->bIsAvc = '\0';
  }
  else if ((hCtx->bDecExtraDataFlag == '\0') && (hCtx->nNalLengthSize == 4)) {
    if (8 < (long)(hCtx->vbvInfo).pVbvBufEnd - (long)(hCtx->vbvInfo).pReadPtr) {
      if ((h264DecCtx->vconfig).bSecureosEn == 0) {
        puVar2 = (hCtx->vbvInfo).pReadPtr;
        nSize1 = CONCAT31(CONCAT21(CONCAT11(*puVar2,puVar2[1]),puVar2[2]),puVar2[3]);
        nSize2 = CONCAT31(CONCAT21(CONCAT11(puVar2[5],puVar2[6]),puVar2[7]),puVar2[8]);
      }
      else {
        memset(buffer_1,0,8);
        CdcMemRead(*(ScMemOpsS **)((long)pvVar1 + 0x60),buffer_1,(hCtx->vbvInfo).pReadPtr,4);
        nSize1 = CONCAT31(CONCAT21(CONCAT11(buffer_1[0],buffer_1[1]),buffer_1[2]),buffer_1[3]);
        CdcMemRead(*(ScMemOpsS **)((long)pvVar1 + 0x60),buffer_1,(hCtx->vbvInfo).pReadPtr + 5,4);
        nSize2 = CONCAT31(CONCAT21(CONCAT11(buffer_1[0],buffer_1[1]),buffer_1[2]),buffer_1[3]);
      }
      if ((((hCtx->vbvInfo).nVbvDataSize < 9) || (nSize1 != 1)) ||
         (nSize2 <= (hCtx->vbvInfo).nVbvDataSize)) {
        if (((3 < (hCtx->vbvInfo).nVbvDataSize) && (1 < nSize1)) &&
           (nSize1 <= (hCtx->vbvInfo).nVbvDataSize)) {
          hCtx->bIsAvc = '\x01';
        }
      }
      else {
        hCtx->bIsAvc = '\0';
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:  nSize1: %d, nSize2: %d, is avc: %d, nVbvDataSize: %d\n",_cdc_malloc
               ,"cedarc","H264DecoderSetIsAvcFlag",0x12a,nSize1,nSize2,(int)hCtx->bIsAvc,
               (hCtx->vbvInfo).nVbvDataSize);
      }
    }
  }
  return;
}

