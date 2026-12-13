// 功能：功能未能确认。
// rea decompile_all
// name: HevcSetWeightPredReg
// address: 0x1223b4
// body: available
// range: 0x1223b4-0x122827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void HevcSetWeightPredReg(HevcContex *pHevcDec)

{
  int iVar1;
  uint uVar2;
  size_addr sVar3;
  HevcContex *pHevcDec_local;
  WpScalingParam *wp [16];
  s32 eRefPicList;
  u32 dwTemp2;
  int iNbRef;
  HevcPPS *pPps;
  HevcSliceHeader *pSh;
  size_addr RegBaseAddr;
  u32 dwTemp;
  int iNumRef;
  int iRefIdx;
  
  sVar3 = pHevcDec->HevcDecRegBaseAddr;
  if ((((pHevcDec->SliceHeader).eSliceType == HEVC_B_SLICE) &&
      (pHevcDec->pPps->bWeightedBipredFlag != '\0')) ||
     (((pHevcDec->SliceHeader).eSliceType == HEVC_P_SLICE &&
      (pHevcDec->pPps->bWeightedPredFlag != '\0')))) {
    if ((pHevcDec->SliceHeader).eSliceType == HEVC_B_SLICE) {
      iVar1 = 2;
    }
    else {
      iVar1 = 1;
    }
    for (iNumRef = 0; iNumRef < iVar1; iNumRef = iNumRef + 1) {
      uVar2 = (uint)(iNumRef != 0);
      for (iRefIdx = 0; iRefIdx < (pHevcDec->SliceHeader).nNumOfRefs[(int)uVar2];
          iRefIdx = iRefIdx + 1) {
        wp[iRefIdx] = (pHevcDec->SliceHeader).m_weightPredTable[(int)uVar2][iRefIdx];
      }
      *(int *)(sVar3 + 0xe0) = iNumRef * 0x60;
      for (iRefIdx = 0; iRefIdx < (pHevcDec->SliceHeader).nNumOfRefs[(int)uVar2];
          iRefIdx = iRefIdx + 2) {
        dwTemp = (wp[iRefIdx]->iOffset & 0xffU) << 8 |
                 (uint)(byte)(pHevcDec->SliceHeader).hevc_weight_buf[iNumRef][0][iRefIdx];
        if (iRefIdx + 1 < (pHevcDec->SliceHeader).nNumOfRefs[(int)uVar2]) {
          dwTemp = dwTemp | wp[iRefIdx + 1]->iOffset << 0x18 |
                            (uint)(byte)(pHevcDec->SliceHeader).hevc_weight_buf[iNumRef][0]
                                        [iRefIdx + 1] << 0x10;
        }
        *(u32 *)(sVar3 + 0xe4) = dwTemp;
      }
      *(int *)(sVar3 + 0xe0) = iNumRef * 0x60 + 0x20;
      for (iRefIdx = 0; iRefIdx < (pHevcDec->SliceHeader).nNumOfRefs[(int)uVar2];
          iRefIdx = iRefIdx + 2) {
        *(uint *)(sVar3 + 0xe4) =
             (wp[iRefIdx][1].iOffset & 0xffU) << 8 |
             (uint)(byte)(pHevcDec->SliceHeader).hevc_weight_buf[iNumRef][1][iRefIdx] |
             wp[iRefIdx][2].iOffset << 0x18 |
             (uint)(byte)(pHevcDec->SliceHeader).hevc_weight_buf[iNumRef][2][iRefIdx] << 0x10;
        if (iRefIdx + 1 < (pHevcDec->SliceHeader).nNumOfRefs[(int)uVar2]) {
          *(uint *)(sVar3 + 0xe4) =
               (wp[iRefIdx + 1][1].iOffset & 0xffU) << 8 |
               (uint)(byte)(pHevcDec->SliceHeader).hevc_weight_buf[iNumRef][1][iRefIdx + 1] |
               wp[iRefIdx + 1][2].iOffset << 0x18 |
               (uint)(byte)(pHevcDec->SliceHeader).hevc_weight_buf[iNumRef][2][iRefIdx + 1] << 0x10;
        }
      }
    }
  }
  return;
}

