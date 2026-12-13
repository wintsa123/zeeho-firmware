// 功能：功能未能确认；可见对 HevcGetOneBitNormal、HevcGetUeNormal 的调用。
// rea decompile_all
// name: HevcParseShortTermRefSet
// address: 0x1156c4
// body: available
// range: 0x1156c4-0x115dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcParseShortTermRefSet
              (HevcContex *pHevcDec,HevcShortTermRPS *pRps,HevcSPS *pSps,s32 bIsSliceHeader)

{
  GetBitContext *gb;
  s32 sVar1;
  u8 uVar2;
  int iVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  ulong uVar7;
  s32 bIsSliceHeader_local;
  HevcSPS *pSps_local;
  HevcShortTermRPS *pRps_local;
  HevcContex *pHevcDec_local;
  s32 bUsed;
  s32 bUsed_2;
  s32 nTemp;
  s32 bUsed_1;
  s32 nDeltaRps;
  s32 nAbsDeltaRps;
  s32 bDeltaRpsSign;
  u32 nDeltaIdx;
  s32 nNumPositivePics;
  GetBitContext *pGb;
  s32 nPrev;
  s32 bUseDeltaFlag;
  HevcShortTermRPS *pRpsRidx;
  s32 k1;
  s32 k0;
  s32 k;
  s32 i;
  s32 nDeltaPoc;
  s32 bRpsPredict;
  
  gb = &pHevcDec->getBit;
  bRpsPredict = 0;
  k = 0;
  k0 = 0;
  if ((pRps != pSps->StRps) && (pSps->nNumStRps != 0)) {
    bRpsPredict = HevcGetOneBitNormal(gb);
  }
  if (bRpsPredict == 0) {
    uVar5 = HevcGetUeNormal(gb);
    pRps->nNumNegativePics = uVar5;
    uVar5 = HevcGetUeNormal(gb);
    if ((0xf < pRps->nNumNegativePics) || (0xf < (int)uVar5)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mh265 decode short rps error. Short term ref is out of range.                 positive: %d, negative: %d\x1b[0m\n"
               ,_FbmDestroy,"cedarc","HevcParseShortTermRefSet",0x225,(ulong)uVar5,
               (ulong)(uint)pRps->nNumNegativePics);
      }
      return -1;
    }
    pRps->nNumDeltaPocs = pRps->nNumNegativePics + uVar5;
    if (pRps->nNumDeltaPocs != 0) {
      nPrev = 0;
      for (i = 0; i < pRps->nNumNegativePics; i = i + 1) {
        uVar6 = HevcGetUeNormal(gb);
        nPrev = nPrev - (uVar6 + 1);
        pRps->nDeltaPoc[i] = nPrev;
        uVar6 = HevcGetOneBitNormal(gb);
        pRps->bUsed[i] = (u8)uVar6;
      }
      nPrev = 0;
      for (i = 0; i < (int)uVar5; i = i + 1) {
        uVar6 = HevcGetUeNormal(gb);
        nPrev = nPrev + uVar6 + 1;
        pRps->nDeltaPoc[pRps->nNumNegativePics + i] = nPrev;
        uVar6 = HevcGetOneBitNormal(gb);
        pRps->bUsed[pRps->nNumNegativePics + i] = (u8)uVar6;
      }
    }
  }
  else {
    if (bIsSliceHeader == 0) {
      uVar7 = ((long)pRps - (long)pSps->StRps >> 3) * -0x30c30c30c30c30c3 - 1;
    }
    else {
      uVar5 = HevcGetUeNormal(gb);
      if (pSps->nNumStRps < uVar5 + 1) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode short rps error. In slice header\x1b[0m\n"
                 ,_FbmDestroy,"cedarc","HevcParseShortTermRefSet",0x1d3);
        }
        return -1;
      }
      uVar7 = (ulong)(pSps->nNumStRps - (uVar5 + 1));
    }
    uVar5 = HevcGetOneBitNormal(gb);
    uVar6 = HevcGetUeNormal(gb);
    iVar3 = (uVar6 + 1) * (uVar5 * -2 + 1);
    for (i = 0; i <= pSps->StRps[uVar7].nNumDeltaPocs; i = i + 1) {
      uVar5 = HevcGetOneBitNormal(gb);
      pRps->bUsed[k] = (u8)uVar5;
      if ((uVar5 != 0) || (uVar5 = HevcGetOneBitNormal(gb), uVar5 != 0)) {
        if (i < pSps->StRps[uVar7].nNumDeltaPocs) {
          nDeltaPoc = iVar3 + pSps->StRps[uVar7].nDeltaPoc[i];
        }
        else {
          nDeltaPoc = iVar3;
        }
        pRps->nDeltaPoc[k] = nDeltaPoc;
        if (nDeltaPoc < 0) {
          k0 = k0 + 1;
        }
        k = k + 1;
      }
    }
    pRps->nNumDeltaPocs = k;
    pRps->nNumNegativePics = k0;
    if (pRps->nNumDeltaPocs != 0) {
      for (i = 1; i < pRps->nNumDeltaPocs; i = i + 1) {
        iVar3 = pRps->nDeltaPoc[i];
        uVar2 = pRps->bUsed[i];
        sVar1 = i;
        while( true ) {
          iVar4 = sVar1;
          k = iVar4 + -1;
          if (k < 0) break;
          sVar1 = k;
          if (iVar3 < pRps->nDeltaPoc[k]) {
            pRps->nDeltaPoc[iVar4] = pRps->nDeltaPoc[k];
            pRps->bUsed[iVar4] = pRps->bUsed[k];
            pRps->nDeltaPoc[k] = iVar3;
            pRps->bUsed[k] = uVar2;
            sVar1 = k;
          }
        }
      }
    }
    if (pRps->nNumNegativePics >> 1 != 0) {
      k = pRps->nNumNegativePics;
      for (i = 0; k = k + -1, i < pRps->nNumNegativePics >> 1; i = i + 1) {
        sVar1 = pRps->nDeltaPoc[i];
        uVar2 = pRps->bUsed[i];
        pRps->nDeltaPoc[i] = pRps->nDeltaPoc[k];
        pRps->bUsed[i] = pRps->bUsed[k];
        pRps->nDeltaPoc[k] = sVar1;
        pRps->bUsed[k] = uVar2;
      }
    }
  }
  return 0;
}

