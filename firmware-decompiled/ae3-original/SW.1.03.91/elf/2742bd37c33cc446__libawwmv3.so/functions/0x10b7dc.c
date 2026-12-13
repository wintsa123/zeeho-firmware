// 功能：功能未能确认；可见对 CdcMemFlushCache 的调用。
// rea decompile_all
// name: Vc1FillBitPlaneInfo
// address: 0x10b7dc
// body: available
// range: 0x10b7dc-0x10c727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Vc1FillBitPlaneInfo(Vc1DecodeInfo *pVc1Dec,uchar *pBuf)

{
  u8 *puVar1;
  uchar *pBuf_local;
  Vc1DecodeInfo *pVc1Dec_local;
  Vc1PictureLayerInfo *pParams;
  Vc1DecPosition *pPosition;
  u8 *curBitplane;
  uchar *mPtr;
  uint32_t i;
  
  if ((pVc1Dec->sPicParams).sBPPredictAC.RawMode == '\0') {
    curBitplane = (pVc1Dec->sPicParams).sBPPredictAC.pBitplane;
    mPtr = pBuf;
    for (i = 0; i < (pVc1Dec->sPosition).SizeMB; i = i + 8) {
      if ((long)mPtr - (long)pBuf == 0x400) {
        mPtr = pBuf + 0x1c00;
      }
      *mPtr = *curBitplane;
      *mPtr = *mPtr | curBitplane[1] * '\x02';
      *mPtr = *mPtr | curBitplane[2] << 2;
      *mPtr = *mPtr | curBitplane[3] << 3;
      *mPtr = *mPtr | curBitplane[4] << 4;
      *mPtr = *mPtr | curBitplane[5] << 5;
      puVar1 = curBitplane + 7;
      *mPtr = *mPtr | curBitplane[6] << 6;
      curBitplane = curBitplane + 8;
      *mPtr = *mPtr | *puVar1 << 7;
      mPtr = mPtr + 1;
    }
  }
  if ((pVc1Dec->sPicParams).sBPOverflags.RawMode == '\0') {
    mPtr = pBuf + 0x400;
    curBitplane = (pVc1Dec->sPicParams).sBPOverflags.pBitplane;
    for (i = 0; i < (pVc1Dec->sPosition).SizeMB; i = i + 8) {
      if ((long)mPtr - (long)pBuf == 0x800) {
        mPtr = pBuf + 0x2000;
      }
      *mPtr = *curBitplane;
      *mPtr = *mPtr | curBitplane[1] * '\x02';
      *mPtr = *mPtr | curBitplane[2] << 2;
      *mPtr = *mPtr | curBitplane[3] << 3;
      *mPtr = *mPtr | curBitplane[4] << 4;
      *mPtr = *mPtr | curBitplane[5] << 5;
      puVar1 = curBitplane + 7;
      *mPtr = *mPtr | curBitplane[6] << 6;
      curBitplane = curBitplane + 8;
      *mPtr = *mPtr | *puVar1 << 7;
      mPtr = mPtr + 1;
    }
  }
  if ((pVc1Dec->sPicParams).sBPMotionVectorType.RawMode == '\0') {
    mPtr = pBuf + 0x800;
    curBitplane = (pVc1Dec->sPicParams).sBPMotionVectorType.pBitplane;
    for (i = 0; i < (pVc1Dec->sPosition).SizeMB; i = i + 8) {
      if ((long)mPtr - (long)pBuf == 0xc00) {
        mPtr = pBuf + 0x2400;
      }
      *mPtr = *curBitplane;
      *mPtr = *mPtr | curBitplane[1] * '\x02';
      *mPtr = *mPtr | curBitplane[2] << 2;
      *mPtr = *mPtr | curBitplane[3] << 3;
      *mPtr = *mPtr | curBitplane[4] << 4;
      *mPtr = *mPtr | curBitplane[5] << 5;
      puVar1 = curBitplane + 7;
      *mPtr = *mPtr | curBitplane[6] << 6;
      curBitplane = curBitplane + 8;
      *mPtr = *mPtr | *puVar1 << 7;
      mPtr = mPtr + 1;
    }
  }
  if ((pVc1Dec->sPicParams).sBPSkipMB.RawMode == '\0') {
    mPtr = pBuf + 0xc00;
    curBitplane = (pVc1Dec->sPicParams).sBPSkipMB.pBitplane;
    for (i = 0; i < (pVc1Dec->sPosition).SizeMB; i = i + 8) {
      if ((long)mPtr - (long)pBuf == 0x1000) {
        mPtr = pBuf + 0x2800;
      }
      *mPtr = *curBitplane;
      *mPtr = *mPtr | curBitplane[1] * '\x02';
      *mPtr = *mPtr | curBitplane[2] << 2;
      *mPtr = *mPtr | curBitplane[3] << 3;
      *mPtr = *mPtr | curBitplane[4] << 4;
      *mPtr = *mPtr | curBitplane[5] << 5;
      puVar1 = curBitplane + 7;
      *mPtr = *mPtr | curBitplane[6] << 6;
      curBitplane = curBitplane + 8;
      *mPtr = *mPtr | *puVar1 << 7;
      mPtr = mPtr + 1;
    }
  }
  if ((pVc1Dec->sPicParams).sBPBFrameDirectMode.RawMode == '\0') {
    mPtr = pBuf + 0x1000;
    curBitplane = (pVc1Dec->sPicParams).sBPBFrameDirectMode.pBitplane;
    for (i = 0; i < (pVc1Dec->sPosition).SizeMB; i = i + 8) {
      if ((long)mPtr - (long)pBuf == 0x1400) {
        mPtr = pBuf + 0x2c00;
      }
      *mPtr = *curBitplane;
      *mPtr = *mPtr | curBitplane[1] * '\x02';
      *mPtr = *mPtr | curBitplane[2] << 2;
      *mPtr = *mPtr | curBitplane[3] << 3;
      *mPtr = *mPtr | curBitplane[4] << 4;
      *mPtr = *mPtr | curBitplane[5] << 5;
      puVar1 = curBitplane + 7;
      *mPtr = *mPtr | curBitplane[6] << 6;
      curBitplane = curBitplane + 8;
      *mPtr = *mPtr | *puVar1 << 7;
      mPtr = mPtr + 1;
    }
  }
  if ((pVc1Dec->sPicParams).sBPFieldTX.RawMode == '\0') {
    mPtr = pBuf + 0x1400;
    curBitplane = (pVc1Dec->sPicParams).sBPFieldTX.pBitplane;
    for (i = 0; i < (pVc1Dec->sPosition).SizeMB; i = i + 8) {
      if ((long)mPtr - (long)pBuf == 0x1800) {
        mPtr = pBuf + 0x3000;
      }
      *mPtr = *curBitplane;
      *mPtr = *mPtr | curBitplane[1] * '\x02';
      *mPtr = *mPtr | curBitplane[2] << 2;
      *mPtr = *mPtr | curBitplane[3] << 3;
      *mPtr = *mPtr | curBitplane[4] << 4;
      *mPtr = *mPtr | curBitplane[5] << 5;
      puVar1 = curBitplane + 7;
      *mPtr = *mPtr | curBitplane[6] << 6;
      curBitplane = curBitplane + 8;
      *mPtr = *mPtr | *puVar1 << 7;
      mPtr = mPtr + 1;
    }
  }
  if ((pVc1Dec->sPicParams).sBPForwardMB.RawMode == '\0') {
    mPtr = pBuf + 0x1800;
    curBitplane = (pVc1Dec->sPicParams).sBPForwardMB.pBitplane;
    for (i = 0; i < (pVc1Dec->sPosition).SizeMB; i = i + 8) {
      if ((long)mPtr - (long)pBuf == 0x1c00) {
        mPtr = pBuf + 0x3400;
      }
      *mPtr = *curBitplane;
      *mPtr = *mPtr | curBitplane[1] * '\x02';
      *mPtr = *mPtr | curBitplane[2] << 2;
      *mPtr = *mPtr | curBitplane[3] << 3;
      *mPtr = *mPtr | curBitplane[4] << 4;
      *mPtr = *mPtr | curBitplane[5] << 5;
      puVar1 = curBitplane + 7;
      *mPtr = *mPtr | curBitplane[6] << 6;
      curBitplane = curBitplane + 8;
      *mPtr = *mPtr | *puVar1 << 7;
      mPtr = mPtr + 1;
    }
  }
  CdcMemFlushCache((ScMemOpsS *)pVc1Dec->memops,pBuf,0x3800);
  return;
}

