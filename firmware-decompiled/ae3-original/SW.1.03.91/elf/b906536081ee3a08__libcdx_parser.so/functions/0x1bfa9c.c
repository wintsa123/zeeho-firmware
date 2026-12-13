// 功能：功能未能确认；可见对 CdxStreamSeek、CdxStreamRead 的调用。
// rea decompile_all
// name: GetBeforeFrame
// address: 0x1bfa9c
// body: available
// range: 0x1bfa9c-0x1c047f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int GetBeforeFrame(AacParserImplS *impl)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  cdx_int32 cVar4;
  AacParserImplS *impl_local;
  ADTSHeaderT fhADTS;
  int ret_1;
  int ret_2;
  int ret;
  int retVal;
  
  retVal = -1;
  iVar3 = (int)impl;
  if ((long)impl->readPtr - (long)impl->readBuf < 9) {
    if (impl->dFileOffset - (long)impl->uFirstFrmOffset <
        (long)(((int)impl->readPtr - (iVar3 + 0x88)) + impl->bytesLeft + 0x800)) {
      iVar2 = ((int)impl->dFileOffset - impl->uFirstFrmOffset) -
              (((int)impl->readPtr - (iVar3 + 0x88)) + impl->bytesLeft);
      if (iVar2 < 1) {
        return 0;
      }
      cVar4 = CdxStreamSeek(impl->stream,(long)impl->uFirstFrmOffset,0);
      if (cVar4 != 0) {
        return -1;
      }
      retVal = CdxStreamRead(impl->stream,impl->readBuf,iVar2);
      if (retVal != iVar2) {
        return -1;
      }
      impl->bytesLeft = 0;
      impl->readPtr = impl->readBuf + iVar2;
      impl->dFileOffset = (long)impl->uFirstFrmOffset;
    }
    else {
      cVar4 = CdxStreamSeek(impl->stream,
                            (long)-(((int)impl->readPtr - (iVar3 + 0x88)) + impl->bytesLeft + 0x800)
                            ,1);
      if (cVar4 != 0) {
        return -1;
      }
      cVar4 = CdxStreamRead(impl->stream,impl->readBuf,0x800);
      if (cVar4 != 0x800) {
        return -1;
      }
      impl->bytesLeft = 0;
      impl->readPtr = impl->readBuf + 0x800;
      impl->dFileOffset = impl->dFileOffset + -0x800;
      retVal = 0x800;
    }
  }
  else {
    impl->readPtr = impl->readPtr + -7;
    impl->bytesLeft = impl->bytesLeft + 7;
  }
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          if (retVal != -1) {
            return 0;
          }
          if (impl->ulformat == 1) break;
          retVal = AACFindSyncWord_before_LATM(impl->readBuf,(int)impl->readPtr - (iVar3 + 0x88));
          if (retVal == -1) {
            if (impl->dFileOffset - (long)impl->uFirstFrmOffset <
                (long)(((int)impl->readPtr - (iVar3 + 0x88)) + impl->bytesLeft + 0x800)) {
              iVar2 = ((int)impl->dFileOffset - impl->uFirstFrmOffset) -
                      (((int)impl->readPtr - (iVar3 + 0x88)) + impl->bytesLeft);
              if (iVar2 < 1) {
                return -2;
              }
              cVar4 = CdxStreamSeek(impl->stream,(long)impl->uFirstFrmOffset,0);
              if (cVar4 != 0) {
                return -1;
              }
              retVal = CdxStreamRead(impl->stream,impl->readBuf,iVar2);
              if (retVal != iVar2) {
                return -1;
              }
              impl->bytesLeft = 0;
              impl->readPtr = impl->readBuf + iVar2;
              impl->dFileOffset = (long)impl->uFirstFrmOffset;
            }
            else {
              cVar4 = CdxStreamSeek(impl->stream,
                                    (long)-(((int)impl->readPtr - (iVar3 + 0x88)) + impl->bytesLeft
                                           + 0x800),1);
              if (cVar4 != 0) {
                return -1;
              }
              cVar4 = CdxStreamRead(impl->stream,impl->readBuf,0x800);
              if (cVar4 != 0x800) {
                return -1;
              }
              impl->bytesLeft = 0;
              impl->readPtr = impl->readBuf + 0x800;
              impl->dFileOffset = impl->dFileOffset + -0x800;
              retVal = 0x800;
            }
          }
          else {
            impl->bytesLeft = impl->bytesLeft + (((int)impl->readPtr - (iVar3 + 0x88)) - retVal);
            impl->readPtr = impl->readBuf + retVal;
          }
        }
        retVal = AACFindSyncWord_before(impl->readBuf,(int)impl->readPtr - (iVar3 + 0x88));
        if (retVal == -1) break;
        impl->bytesLeft = impl->bytesLeft + (((int)impl->readPtr - (iVar3 + 0x88)) - retVal);
        impl->readPtr = impl->readBuf + retVal;
        uVar1 = (impl->readPtr[3] & 3) << 0xb | (uint)impl->readPtr[4] << 3 |
                (uint)(impl->readPtr[5] >> 5);
        if (((((impl->readPtr[1] >> 1 & 3) != 0) || (0xb < (impl->readPtr[2] >> 2 & 0xf))) ||
            (7 < (byte)((impl->readPtr[2] & 1) << 2 | impl->readPtr[3] >> 6))) ||
           ((0x1000 < uVar1 || (impl->bytesLeft < (int)uVar1)))) {
          retVal = -1;
        }
      }
      if (impl->dFileOffset - (long)impl->uFirstFrmOffset <
          (long)(((int)impl->readPtr - (iVar3 + 0x88)) + impl->bytesLeft + 0x800)) break;
      cVar4 = CdxStreamSeek(impl->stream,
                            (long)-(((int)impl->readPtr - (iVar3 + 0x88)) + impl->bytesLeft + 0x800)
                            ,1);
      if (cVar4 != 0) {
        return -1;
      }
      cVar4 = CdxStreamRead(impl->stream,impl->readBuf,0x800);
      if (cVar4 != 0x800) {
        return -1;
      }
      impl->bytesLeft = 0;
      impl->readPtr = impl->readBuf + 0x800;
      impl->dFileOffset = impl->dFileOffset + -0x800;
      retVal = 0x800;
    }
    iVar2 = ((int)impl->dFileOffset - impl->uFirstFrmOffset) -
            (((int)impl->readPtr - (iVar3 + 0x88)) + impl->bytesLeft);
    if (iVar2 < 1) {
      return 0;
    }
    cVar4 = CdxStreamSeek(impl->stream,(long)impl->uFirstFrmOffset,0);
    if (cVar4 != 0) break;
    retVal = CdxStreamRead(impl->stream,impl->readBuf,iVar2);
    if (retVal != iVar2) {
      return -1;
    }
    impl->bytesLeft = 0;
    impl->readPtr = impl->readBuf + iVar2;
    impl->dFileOffset = (long)impl->uFirstFrmOffset;
  }
  return -1;
}

