// 功能：功能未能确认；可见对 memcpy、HevcShowSliceRplInfoDebug 的调用。
// rea decompile_all
// name: HevcSliceRps
// address: 0x10fe48
// body: available
// range: 0x10fe48-0x110283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcSliceRps(HevcContex *pHevcDec)

{
  HevcRefPicList *__dest;
  u32 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  s32 sVar5;
  HevcContex *pHevcDec_local;
  HevcRefPicList RplTemp;
  s32 CandLists [3];
  HevcRefPicList *pRps;
  s32 nIdx;
  HevcRefPicList *pRpl;
  s32 nNumOfList;
  HevcSliceHeader *pSh;
  s32 nListIdx;
  s32 j;
  s32 i;
  
  if ((pHevcDec->SliceHeader).eSliceType == HEVC_B_SLICE) {
    iVar4 = 2;
  }
  else {
    iVar4 = 1;
  }
  pHevcDec->bCurPicWithoutRefInfo = 0;
  if (pHevcDec->Rps[0].nNumOfRefs + pHevcDec->Rps[1].nNumOfRefs + pHevcDec->Rps[3].nNumOfRefs == 0)
  {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m h265 construct ref pic list error. ref frame number == 0 \x1b[0m\n"
             ,_FbmDestroy,"cedarc","HevcSliceRps",0x3be);
    }
    pHevcDec->bCurPicWithoutRefInfo = 1;
    sVar5 = -1;
  }
  else {
    for (nListIdx = 0; nListIdx < iVar4; nListIdx = nListIdx + 1) {
      CandLists[0] = (s32)(nListIdx != 0);
      CandLists[1] = (s32)(nListIdx == 0);
      CandLists[2] = 3;
      memset(&RplTemp,0,0x108);
      __dest = pHevcDec->RefPicList + nListIdx;
      __dest->nNumOfRefs = 0;
      if (0x10 < (pHevcDec->SliceHeader).nNumOfRefs[nListIdx]) {
        pHevcDec->pCurrDPB->bDropFlag = 1;
        return -1;
      }
      while (RplTemp.nNumOfRefs < (pHevcDec->SliceHeader).nNumOfRefs[nListIdx]) {
        for (i = 0; i < 3; i = i + 1) {
          iVar2 = CandLists[i];
          j = 0;
          for (; (j < pHevcDec->Rps[iVar2].nNumOfRefs && (RplTemp.nNumOfRefs < 0x10));
              RplTemp.nNumOfRefs = RplTemp.nNumOfRefs + 1) {
            RplTemp.List[RplTemp.nNumOfRefs] = pHevcDec->Rps[iVar2].List[j];
            RplTemp.Ref[RplTemp.nNumOfRefs] = pHevcDec->Rps[iVar2].Ref[j];
            RplTemp.bIsLongTerm[RplTemp.nNumOfRefs] = (uint)(i == 2);
            j = j + 1;
          }
        }
      }
      if ((pHevcDec->SliceHeader).bRplModificationFlag[nListIdx] == '\0') {
        memcpy(__dest,&RplTemp,0x108);
        iVar3 = (pHevcDec->SliceHeader).nNumOfRefs[nListIdx];
        iVar2 = __dest->nNumOfRefs;
        if (iVar3 < __dest->nNumOfRefs) {
          iVar2 = iVar3;
        }
        __dest->nNumOfRefs = iVar2;
      }
      else {
        for (i = 0; i < (pHevcDec->SliceHeader).nNumOfRefs[nListIdx]; i = i + 1) {
          uVar1 = (pHevcDec->SliceHeader).ListEntryLx[nListIdx][i];
          if (RplTemp.nNumOfRefs <= (int)uVar1) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31m h265 construct ref pic list error. Modification index invalid \x1b[0m\n"
                     ,_FbmDestroy,"cedarc","HevcSliceRps",0x3f1);
            }
            pHevcDec->bCurPicWithoutRefInfo = 1;
            return -1;
          }
          __dest->List[i] = RplTemp.List[(int)uVar1];
          __dest->Ref[i] = RplTemp.Ref[(int)uVar1];
          __dest->bIsLongTerm[i] = RplTemp.bIsLongTerm[(int)uVar1];
          __dest->nNumOfRefs = __dest->nNumOfRefs + 1;
        }
      }
    }
    HevcShowSliceRplInfoDebug(pHevcDec);
    sVar5 = 0;
  }
  return sVar5;
}

