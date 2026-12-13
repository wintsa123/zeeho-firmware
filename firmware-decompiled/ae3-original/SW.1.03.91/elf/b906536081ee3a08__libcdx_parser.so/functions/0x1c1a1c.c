// 功能：功能未能确认；可见对 SetBitstreamPointer、AacGetBits 的调用。
// rea decompile_all
// name: UnpackADIFHeader
// address: 0x1c1a1c
// body: available
// range: 0x1c1a1c-0x1c1cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UnpackADIFHeader(AacParserImplS *impl,uchar *ptr,int len)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int len_local;
  uchar *ptr_local;
  AacParserImplS *impl_local;
  ProgConfigElementT pPce [16];
  BitStreamInfo pBsi;
  ADIFHeaderT fhADIF;
  int ulSampleRate;
  int ulChannels;
  int ret;
  int i;
  
  SetBitstreamPointer(&pBsi,len + -4,ptr + 4);
  uVar1 = AacGetBits(&pBsi,1);
  if (uVar1 != 0) {
    for (i = 0; i < 9; i = i + 1) {
      uVar1 = AacGetBits(&pBsi,8);
      fhADIF.ucCopyID[i] = (uchar)uVar1;
    }
  }
  uVar1 = AacGetBits(&pBsi,1);
  fhADIF.ucOrigCopy = (uchar)uVar1;
  uVar1 = AacGetBits(&pBsi,1);
  fhADIF.ucHome = (uchar)uVar1;
  uVar1 = AacGetBits(&pBsi,1);
  fhADIF.ucBsType = (uchar)uVar1;
  fhADIF.nBitRate = AacGetBits(&pBsi,0x17);
  uVar1 = AacGetBits(&pBsi,4);
  fhADIF.ucNumPCE = (char)uVar1 + '\x01';
  if (fhADIF.ucBsType == '\0') {
    fhADIF.nBufferFull = AacGetBits(&pBsi,0x14);
  }
  for (i = 0; i < (int)(uint)fhADIF.ucNumPCE; i = i + 1) {
    DecodeProgramConfigElement(pPce + i,&pBsi);
  }
  if ((pBsi.nCachedBits & 7U) != 0) {
    AacGetBits(&pBsi,pBsi.nCachedBits & 7U);
  }
  uVar1 = GetNumChannelsADIF(pPce,(uint)fhADIF.ucNumPCE);
  uVar2 = GetSampleRateIdxADIF(pPce,(uint)fhADIF.ucNumPCE);
  if ((((int)uVar1 < 0) || ((int)uVar2 < 0)) || (0xb < (int)uVar2)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mERROR: ulChannels:%d,ulSampleRate[0-11]:%d \x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","UnpackADIFHeader",0x369,(ulong)uVar1,(ulong)uVar2);
    }
    iVar3 = 0;
  }
  else {
    impl->ulChannels = uVar1;
    impl->ulSampleRate = sampRateTab[(int)uVar2];
    if (fhADIF.nBitRate != 0) {
      impl->ulBitRate = fhADIF.nBitRate;
      impl->ulDuration =
           (long)(int)(((double)(impl->dFileSize - (long)impl->uFirstFrmOffset) * 8.0 * 1000.0) /
                      (double)impl->ulBitRate);
    }
    iVar3 = 1;
  }
  return iVar3;
}

