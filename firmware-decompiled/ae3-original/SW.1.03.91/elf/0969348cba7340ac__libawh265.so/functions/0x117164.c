// 功能：功能未能确认；可见对 WpScalingParam、HevcGetUeNormal 的调用。
// rea decompile_all
// name: HevcParseWeightTable2
// address: 0x117164
// body: available
// range: 0x117164-0x117783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void HevcParseWeightTable2(HevcContex *pHevcDec)

{
  GetBitContext *gb;
  WpScalingParam (*paWVar1) [3];
  u32 uVar2;
  int iVar3;
  u32 uVar4;
  s32 sVar5;
  uint uVar6;
  u32 uVar7;
  long lVar8;
  HevcContex *pHevcDec_local;
  s32 pred;
  s32 iDeltaChroma;
  s32 iDeltaWeight_1;
  s32 iDeltaWeight;
  u32 uiCode;
  WpScalingParam *wp;
  s32 eRefPicList;
  s32 iDeltaDenom;
  u32 uiLog2WeightDenomLuma;
  s32 iNbRef;
  HevcSliceType eSliceType;
  u32 bChroma;
  HevcSliceHeader *pSh;
  GetBitContext *pGb;
  s32 j;
  s32 iRefIdx_1;
  s32 iRefIdx;
  s32 iNumRef;
  u32 uiTotalSignalledWeightFlags;
  u32 uiLog2WeightDenomChroma;
  
  gb = &pHevcDec->getBit;
  if ((pHevcDec->SliceHeader).eSliceType == HEVC_B_SLICE) {
    iVar3 = 2;
  }
  else {
    iVar3 = 1;
  }
  uVar4 = HevcGetUeNormal(gb);
  (pHevcDec->SliceHeader).nLumaLog2WeightDenom = (u8)uVar4;
  sVar5 = HevcGetSeNormal(gb);
  uVar2 = uVar4 + sVar5;
  (pHevcDec->SliceHeader).nChromaLog2WeightDenom = (u16)uVar2;
  for (iNumRef = 0; iNumRef < iVar3; iNumRef = iNumRef + 1) {
    uVar6 = (uint)(iNumRef != 0);
    for (iRefIdx = 0; iRefIdx < (pHevcDec->SliceHeader).nNumOfRefs[(int)uVar6];
        iRefIdx = iRefIdx + 1) {
      lVar8 = (long)iRefIdx;
      (pHevcDec->SliceHeader).m_weightPredTable[(int)uVar6][lVar8][0].uiLog2WeightDenom = uVar4;
      (pHevcDec->SliceHeader).m_weightPredTable[(int)uVar6][lVar8][1].uiLog2WeightDenom = uVar2;
      (pHevcDec->SliceHeader).m_weightPredTable[(int)uVar6][lVar8][2].uiLog2WeightDenom = uVar2;
      uVar7 = HevcGetOneBitNormal(gb);
      (pHevcDec->SliceHeader).m_weightPredTable[(int)uVar6][lVar8][0].bPresentFlag = uVar7;
    }
    for (iRefIdx_1 = 0; iRefIdx_1 < (pHevcDec->SliceHeader).nNumOfRefs[(int)uVar6];
        iRefIdx_1 = iRefIdx_1 + 1) {
      uVar7 = HevcGetOneBitNormal(gb);
      (pHevcDec->SliceHeader).m_weightPredTable[(int)uVar6][iRefIdx_1][1].bPresentFlag =
           (uint)(uVar7 == 1);
      (pHevcDec->SliceHeader).m_weightPredTable[(int)uVar6][iRefIdx_1][2].bPresentFlag =
           (uint)(uVar7 == 1);
    }
    for (iRefIdx = 0; iRefIdx < (pHevcDec->SliceHeader).nNumOfRefs[(int)uVar6];
        iRefIdx = iRefIdx + 1) {
      lVar8 = (long)iRefIdx;
      paWVar1 = (pHevcDec->SliceHeader).m_weightPredTable[(int)uVar6] + lVar8;
      if ((*paWVar1)[0].bPresentFlag == 0) {
        (pHevcDec->SliceHeader).m_weightPredTable[(int)uVar6][lVar8][0].iWeight =
             1 << (ulong)((pHevcDec->SliceHeader).m_weightPredTable[(int)uVar6][lVar8][0].
                          uiLog2WeightDenom & 0x1f);
        (pHevcDec->SliceHeader).m_weightPredTable[(int)uVar6][lVar8][0].iOffset = 0;
        (pHevcDec->SliceHeader).hevc_weight_buf[iNumRef][0][iRefIdx] = '\0';
      }
      else {
        sVar5 = HevcGetSeNormal(gb);
        (pHevcDec->SliceHeader).hevc_weight_buf[iNumRef][0][iRefIdx] = (char)sVar5;
        (pHevcDec->SliceHeader).m_weightPredTable[(int)uVar6][lVar8][0].iWeight =
             (1 << (ulong)((pHevcDec->SliceHeader).m_weightPredTable[(int)uVar6][lVar8][0].
                           uiLog2WeightDenom & 0x1f)) + sVar5;
        sVar5 = HevcGetSeNormal(gb);
        (pHevcDec->SliceHeader).m_weightPredTable[(int)uVar6][lVar8][0].iOffset = sVar5;
      }
      if ((pHevcDec->SliceHeader).m_weightPredTable[(int)uVar6][lVar8][1].bPresentFlag == 0) {
        for (j = 1; j < 3; j = j + 1) {
          (*paWVar1)[j].iWeight = 1 << (ulong)((*paWVar1)[j].uiLog2WeightDenom & 0x1f);
          (*paWVar1)[j].iOffset = 0;
          (pHevcDec->SliceHeader).hevc_weight_buf[iNumRef][j][iRefIdx] = '\0';
        }
      }
      else {
        for (j = 1; j < 3; j = j + 1) {
          sVar5 = HevcGetSeNormal(gb);
          (pHevcDec->SliceHeader).hevc_weight_buf[iNumRef][j][iRefIdx] = (char)sVar5;
          (*paWVar1)[j].iWeight =
               (1 << (ulong)((pHevcDec->SliceHeader).m_weightPredTable[(int)uVar6][lVar8][1].
                             uiLog2WeightDenom & 0x1f)) + sVar5;
          sVar5 = HevcGetSeNormal(gb);
          sVar5 = HevcClip(sVar5 + (0x80 - (((*paWVar1)[j].iWeight << 7) >>
                                           ((*paWVar1)[j].uiLog2WeightDenom & 0x1f))),-0x80,0x7f);
          (*paWVar1)[j].iOffset = sVar5;
        }
      }
    }
    for (iRefIdx = (pHevcDec->SliceHeader).nNumOfRefs[(int)uVar6]; iRefIdx < 0x10;
        iRefIdx = iRefIdx + 1) {
      lVar8 = (long)iRefIdx;
      (pHevcDec->SliceHeader).m_weightPredTable[(int)uVar6][lVar8][0].bPresentFlag = 0;
      (pHevcDec->SliceHeader).m_weightPredTable[(int)uVar6][lVar8][1].bPresentFlag = 0;
      (pHevcDec->SliceHeader).m_weightPredTable[(int)uVar6][lVar8][2].bPresentFlag = 0;
    }
  }
  return;
}

