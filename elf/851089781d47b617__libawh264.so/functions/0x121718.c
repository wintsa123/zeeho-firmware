// 功能：功能未能确认；可见对 cdc_malloc、CdcMemRead 的调用。
// rea decompile_all
// name: H264SearchNaluSize
// address: 0x121718
// body: available
// range: 0x121718-0x121997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

u32 H264SearchNaluSize(H264Dec *h264Dec,u8 *pDataBuf,u8 *pReadPtr,u8 *pDataBufEnd,s32 length)

{
  uint nSize;
  u32 uVar1;
  s32 length_local;
  u8 *pDataBufEnd_local;
  u8 *pReadPtr_local;
  u8 *pDataBuf_local;
  H264Dec *h264Dec_local;
  u8 buffer [256];
  u32 remainDataSize;
  u32 nextCode;
  u8 *pSrc;
  u8 *anciBuffer;
  s32 i;
  
  memset(buffer,0,0x100);
  anciBuffer = (u8 *)0x0;
  pSrc = buffer;
  if (0x100 < length) {
    pSrc = (u8 *)cdc_malloc(length,"H264SearchNaluSize",0x13c);
    if (pSrc == (u8 *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc buffer for anciBuffer failed, sliceLen=%d\n\x1b[0m\n"
               ,_GetBufferSize,"cedarc","H264SearchNaluSize",0x13f,(ulong)(uint)length);
      }
      return 0;
    }
    anciBuffer = pSrc;
  }
  if (pDataBufEnd < pReadPtr + length) {
    nSize = ((int)pDataBufEnd - (int)pReadPtr) + 1;
    CdcMemRead(h264Dec->memops,pSrc,pReadPtr,nSize);
    CdcMemRead(h264Dec->memops,pSrc + nSize,pDataBuf,length - nSize);
  }
  else {
    CdcMemRead(h264Dec->memops,pSrc,pReadPtr,length);
  }
  nextCode = 0xffffffff;
  i = 0;
  while ((i < length && (nextCode = nextCode << 8 | (uint)pSrc[i], nextCode != 1))) {
    i = i + 1;
  }
  if (i < length + -1) {
    if ((pSrc[(long)i + 1] & 0x1f) == 8) {
      if (anciBuffer != (u8 *)0x0) {
        cdc_free(anciBuffer);
      }
      uVar1 = i + 1;
    }
    else {
      if (anciBuffer != (u8 *)0x0) {
        cdc_free(anciBuffer);
      }
      uVar1 = 0;
    }
  }
  else {
    if (anciBuffer != (u8 *)0x0) {
      cdc_free(anciBuffer);
    }
    uVar1 = 0;
  }
  return uVar1;
}

