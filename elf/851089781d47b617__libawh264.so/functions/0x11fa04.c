// 功能：功能未能确认；可见对 memcpy、CdcMemRead 的调用。
// rea decompile_all
// name: H264CheckNextStartCode
// address: 0x11fa04
// body: available
// range: 0x11fa04-0x11fcbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


u8 H264CheckNextStartCode(H264Dec *h264Dec,H264Context *hCtx,u32 bitOffset,u8 *pNewReadPtr)

{
  uint nSize;
  u8 *pNewReadPtr_local;
  u32 bitOffset_local;
  H264Context *hCtx_local;
  H264Dec *h264Dec_local;
  u8 buffer [6];
  u32 size;
  u32 nextCode;
  u8 i;
  u8 *pBuffer;
  u8 *pReadPtr;
  
  nextCode = 0xffffffff;
  bitOffset_local = bitOffset;
  if (((int)(hCtx->vbvInfo).pVbvBufEnd - (int)(hCtx->vbvInfo).pVbvBuf) + 1U < bitOffset >> 3) {
    bitOffset_local =
         bitOffset + (((int)(hCtx->vbvInfo).pVbvBufEnd - (int)(hCtx->vbvInfo).pVbvBuf) + 1) * -8;
  }
  pReadPtr = (hCtx->vbvInfo).pVbvBuf + (bitOffset_local >> 3);
  if ((pNewReadPtr <= pReadPtr) &&
     ((pReadPtr < (hCtx->vbvInfo).pReadPtr || ((hCtx->vbvInfo).pReadPtr <= pReadPtr)))) {
    pReadPtr = pNewReadPtr;
  }
  pBuffer = pReadPtr + -6;
  if ((hCtx->vbvInfo).pVbvBufEnd < pReadPtr) {
    nSize = ((int)(hCtx->vbvInfo).pVbvBufEnd - (int)pBuffer) + 1;
    if (hCtx->bSecureosEn == 0) {
      memcpy(buffer,pBuffer,(ulong)nSize);
      memcpy(buffer + nSize,(hCtx->vbvInfo).pVbvBuf,(ulong)(6 - nSize));
    }
    else {
      CdcMemRead(h264Dec->memops,buffer,pBuffer,nSize);
      CdcMemRead(h264Dec->memops,buffer + nSize,(hCtx->vbvInfo).pVbvBuf,6 - nSize);
    }
    pBuffer = buffer;
  }
  else if (hCtx->bSecureosEn == 1) {
    CdcMemRead(h264Dec->memops,buffer,pBuffer,6);
    pBuffer = buffer;
  }
  i = '\0';
  while( true ) {
    if (5 < i) {
      return '\0';
    }
    nextCode = nextCode << 8 | (uint)pBuffer[i];
    if (nextCode == 1) break;
    i = i + '\x01';
  }
  return '\x01';
}

