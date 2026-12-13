// 功能：功能未能确认；可见对 HevcMarkRef、HevcUnrefFrame 的调用。
// rea decompile_all
// name: HevcConstuctFrameRps
// address: 0x10fb3c
// body: available
// range: 0x10fb3c-0x10fe47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 HevcConstuctFrameRps(HevcContex *pHevcDec)

{
  HevcLongTermRPS *pHVar1;
  HevcRefPicList *pRps_00;
  int iVar2;
  s32 sVar3;
  HevcShortTermRPS *pHVar4;
  HevcContex *pHevcDec_local;
  HevcFrame *pRef;
  s32 nListIdx_1;
  s32 nPoc_1;
  s32 nRet;
  s32 nPoc;
  HevcRefPicList *pRps;
  HevcLongTermRPS *pLongRps;
  HevcShortTermRPS *pShortRps;
  s32 nListIdx;
  s32 i;
  
  pHVar4 = (pHevcDec->SliceHeader).pShortTermRps;
  pHVar1 = &(pHevcDec->SliceHeader).LongTermRps;
  pRps_00 = pHevcDec->Rps;
  if (pHVar4 == (HevcShortTermRPS *)0x0) {
    pHevcDec->Rps[1].nNumOfRefs = 0;
    pHevcDec->Rps[0].nNumOfRefs = pHevcDec->Rps[1].nNumOfRefs;
    if ((pHVar1 == (HevcLongTermRPS *)0x0) ||
       ((pHVar1 != (HevcLongTermRPS *)0x0 && ((pHevcDec->SliceHeader).LongTermRps.nNumOfRefs == 0)))
       ) {
      return 0;
    }
  }
  for (i = 0; i < 0x14; i = i + 1) {
    if (pHevcDec->DPB + i != (HevcFrame *)0x0) {
      HevcMarkRef(pHevcDec->DPB + i,0);
    }
  }
  for (i = 0; i < 5; i = i + 1) {
    pRps_00[i].nNumOfRefs = 0;
  }
  i = 0;
  while( true ) {
    if ((pHVar4 == (HevcShortTermRPS *)0x0) || (pHVar4->nNumDeltaPocs <= i)) {
      i = 0;
      while( true ) {
        if ((pHVar1 == (HevcLongTermRPS *)0x0) ||
           ((pHevcDec->SliceHeader).LongTermRps.nNumOfRefs <= i)) {
          for (i = 0; i < 0x14; i = i + 1) {
            HevcUnrefFrame(pHevcDec,pHevcDec->DPB + i,0);
          }
          HevcShowRefPicSetInfoDebug(pRps_00);
          return 0;
        }
        if (pHVar1->bUsed[i] == '\0') {
          iVar2 = 4;
        }
        else {
          iVar2 = 3;
        }
        sVar3 = HevcAddCandidateRef(pHevcDec,pRps_00 + iVar2,pHVar1->nPoc[i],4);
        if (sVar3 != 0) break;
        i = i + 1;
      }
      return sVar3;
    }
    if (pHVar4->bUsed[i] == '\0') {
      nListIdx = 2;
    }
    else if (i < pHVar4->nNumNegativePics) {
      nListIdx = 0;
    }
    else {
      nListIdx = 1;
    }
    sVar3 = HevcAddCandidateRef(pHevcDec,pRps_00 + nListIdx,pHevcDec->nPoc + pHVar4->nDeltaPoc[i],2)
    ;
    if (sVar3 != 0) break;
    i = i + 1;
  }
  return sVar3;
}

