// 功能：功能未能确认；可见对 HevcGetUeNormal、HevcCeilLog2 的调用。
// rea decompile_all
// name: HevcParseLongTermRefSet
// address: 0x115dc0
// body: available
// range: 0x115dc0-0x116097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcParseLongTermRefSet(HevcContex *pHevcDec,HevcLongTermRPS *pLt)

{
  GetBitContext *gb;
  uint uVar1;
  u32 uVar2;
  s32 sVar3;
  u32 uVar4;
  HevcSPS *pHVar5;
  HevcLongTermRPS *pLt_local;
  HevcContex *pHevcDec_local;
  s32 bDeltaPocMsbPresent;
  s32 nTemp;
  s32 nNumOfLtSh;
  s32 nMaxPocLsb;
  HevcSPS *pSps;
  GetBitContext *pGb;
  s32 nLtIdxSps;
  s32 i;
  s32 nDeltaPocMsbCycleLt;
  s32 nNumOfLtSps;
  s32 nPrvDeltaMsb;
  
  gb = &pHevcDec->getBit;
  pHVar5 = pHevcDec->pSps;
  uVar1 = pHVar5->nLog2MaxPocLsb;
  nPrvDeltaMsb = 0;
  nNumOfLtSps = 0;
  if (pHevcDec->pSps->bLongtermRefPicsPresentFlag == '\0') {
    sVar3 = 0;
  }
  else {
    if (pHVar5->nNumLongTermRefPicsSps != '\0') {
      nNumOfLtSps = HevcGetUeNormal(gb);
    }
    uVar2 = HevcGetUeNormal(gb);
    if ((int)(nNumOfLtSps + uVar2) < 0x21) {
      pLt->nNumOfRefs = nNumOfLtSps + uVar2;
      for (i = 0; i < pLt->nNumOfRefs; i = i + 1) {
        if (i < nNumOfLtSps) {
          nLtIdxSps = 0;
          if (1 < pHVar5->nNumLongTermRefPicsSps) {
            sVar3 = HevcCeilLog2((uint)pHVar5->nNumLongTermRefPicsSps);
            nLtIdxSps = HevcGetNBitsLongNormal(gb,sVar3);
          }
          pLt->nPoc[i] = (uint)pHVar5->nLtRefPicPocLsbSps[nLtIdxSps];
          pLt->bUsed[i] = pHVar5->bUsedByCurrPicLtSpsFlag[nLtIdxSps];
        }
        else {
          uVar4 = HevcGetNBitsLongNormal(gb,pHVar5->nLog2MaxPocLsb);
          pLt->nPoc[i] = uVar4;
          uVar4 = HevcGetOneBitNormal(gb);
          pLt->bUsed[i] = (u8)uVar4;
        }
        uVar4 = HevcGetOneBitNormal(gb);
        if (uVar4 == 0) {
          nDeltaPocMsbCycleLt = nPrvDeltaMsb;
          if (i == pLt->nNumOfRefs - uVar2) {
            nDeltaPocMsbCycleLt = 0;
          }
        }
        else {
          nDeltaPocMsbCycleLt = HevcGetUeNormal(gb);
          if ((i != 0) && (i != nNumOfLtSps)) {
            nDeltaPocMsbCycleLt = nDeltaPocMsbCycleLt + nPrvDeltaMsb;
          }
          pLt->nPoc[i] = pLt->nPoc[i] +
                         ((pHevcDec->nPoc - nDeltaPocMsbCycleLt * (1 << (ulong)(uVar1 & 0x1f))) -
                         (pHevcDec->SliceHeader).nPicOrderCntLsb);
        }
        nPrvDeltaMsb = nDeltaPocMsbCycleLt;
      }
      sVar3 = 0;
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m Slice Header Long term rps error \x1b[0m\n",_FbmDestroy,
               "cedarc","HevcParseLongTermRefSet",0x254);
      }
      sVar3 = -1;
    }
  }
  return sVar3;
}

