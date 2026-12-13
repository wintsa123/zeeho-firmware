// 功能：功能未能确认；可见对 Vc1SbmUpdateReadPointer、Vc1SetDecoderBitsBuffer 的调用。
// rea decompile_all
// name: Vc1SkipData
// address: 0x110864
// body: available
// range: 0x110864-0x110d33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Vc1SkipData(Vc1DecodeInfo *pVc1Dec)

{
  int iVar1;
  u8 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  u8 *puVar6;
  u8 *puVar7;
  Vc1DecodeInfo *pVc1Dec_local;
  uintptr_t pdwTemp_1;
  u8 value;
  size_addr vc1RegisterAddr_1;
  uintptr_t pdwTemp;
  size_addr vc1RegisterAddr;
  u32 bitLen;
  u32 bitOffset;
  s32 remainDataLen;
  s32 nextWord;
  s32 j;
  s32 i;
  
  nextWord = 0;
  pVc1Dec->nLastStartCode = '\0';
  if ((pVc1Dec->vbvInfo).vbvBufEnd < (pVc1Dec->vbvInfo).readPtr + 4) {
    iVar3 = (int)(pVc1Dec->vbvInfo).readPtr;
    iVar1 = (int)(pVc1Dec->vbvInfo).vbvBufEnd;
    iVar4 = iVar1 - iVar3;
    if (iVar1 == iVar3) {
      nextWord = CONCAT31(CONCAT21(CONCAT11((pVc1Dec->vbvInfo).vbvBuf[2],
                                            (pVc1Dec->vbvInfo).vbvBuf[1]),*(pVc1Dec->vbvInfo).vbvBuf
                                  ),*(pVc1Dec->vbvInfo).readPtr);
    }
    else if (iVar4 == 1) {
      nextWord = CONCAT31(CONCAT21(CONCAT11((pVc1Dec->vbvInfo).vbvBuf[1],*(pVc1Dec->vbvInfo).vbvBuf)
                                   ,(pVc1Dec->vbvInfo).readPtr[1]),*(pVc1Dec->vbvInfo).readPtr);
    }
    else if (iVar4 == 2) {
      nextWord = (s32)*(pVc1Dec->vbvInfo).readPtr;
    }
  }
  else {
    nextWord = CONCAT31(CONCAT21(CONCAT11((pVc1Dec->vbvInfo).readPtr[3],
                                          (pVc1Dec->vbvInfo).readPtr[2]),
                                 (pVc1Dec->vbvInfo).readPtr[1]),*(pVc1Dec->vbvInfo).readPtr);
  }
  if (nextWord + 4 == (pVc1Dec->vbvInfo).vbvDataSize) {
    Vc1SbmUpdateReadPointer(pVc1Dec,4);
  }
  puVar6 = (pVc1Dec->vbvInfo).readPtr;
  puVar7 = (pVc1Dec->vbvInfo).vbvBuf;
  iVar1 = (pVc1Dec->vbvInfo).vbvDataSize;
  if ((pVc1Dec->sSeqParams).eProfile == vc1_ProfileAdvanced) {
    *(uint *)nVC1Vc1RegisterBaseAddr = *(uint *)nVC1Vc1RegisterBaseAddr & 0xfffeffff;
  }
  Vc1SetDecoderBitsBuffer((pVc1Dec->vbvInfo).vbvBufPhyAddr,(pVc1Dec->vbvInfo).vbvBufEndPhyAddr);
  Vc1SetDecoderBitsInfo(((int)puVar6 - (int)puVar7) * 8,iVar1 << 3);
  if ((pVc1Dec->sSeqParams).eProfile == vc1_ProfileAdvanced) {
    i = 0;
    while( true ) {
      if ((3 < i) || (uVar5 = Vc1HwLookBits(0x18), uVar5 != 1)) goto LAB_00110cf0;
      Vc1HwGetBits(0x18);
      uVar5 = Vc1HwGetBits(8);
      uVar2 = (u8)uVar5;
      if ((uVar2 == '\r') || (uVar2 == '\f')) break;
      j = 0;
      while ((j < 0x40 && (uVar5 = Vc1HwLookBits(0x18), uVar5 != 1))) {
        Vc1HwGetBits(8);
        j = j + 1;
      }
      i = i + 1;
    }
    pVc1Dec->nLastStartCode = uVar2;
LAB_00110cf0:
    *(uint *)nVC1Vc1RegisterBaseAddr = *(uint *)nVC1Vc1RegisterBaseAddr | 0x10000;
  }
  return;
}

