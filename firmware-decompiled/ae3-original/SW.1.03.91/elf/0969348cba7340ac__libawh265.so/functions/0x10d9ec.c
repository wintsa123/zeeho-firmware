// 功能：功能未能确认；可见对 HevcFindRefIdx、HevcOutputFrame 的调用。
// rea decompile_all
// name: HevcAddCandidateRef
// address: 0x10d9ec
// body: available
// range: 0x10d9ec-0x10dd17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcAddCandidateRef(HevcContex *pHevcDec,HevcRefPicList *pRpsList,s32 nPoc,s32 bFlags)

{
  s32 sVar1;
  HevcFrame *pHf_00;
  s32 bFlags_local;
  s32 nPoc_local;
  HevcRefPicList *pRpsList_local;
  HevcContex *pHevcDec_local;
  s32 bFlush;
  HevcFrame *pHf;
  
  pHf_00 = HevcFindRefIdx(pHevcDec,nPoc);
  if (pHf_00 == (HevcFrame *)0x0) {
    if ((pHevcDec->eNaluType == HEVC_NAL_RASL_N) || (pHevcDec->eNaluType == HEVC_NAL_RASL_R)) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: ******* drop the RASL nalu as miss ref_frame\n",_GetBufferSize,
               "cedarc","HevcAddCandidateRef",0xb3);
      }
      sVar1 = 0x23;
    }
    else {
      if ((pHevcDec->eNaluType < HEVC_NAL_BLA_W_LP) || (HEVC_NAL_CRA_NUT < pHevcDec->eNaluType)) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>:  ref frame missing, current poc: %d, ref poc: %d \n",
                 _GetBufferSize,"cedarc","HevcAddCandidateRef",0xbb,pHevcDec->nPoc,nPoc);
        }
      }
      else if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: this is a key frame, poc: %d, before frame poc: %d\n",
               ___gmon_start__,"cedarc","HevcAddCandidateRef",0xb8,pHevcDec->nPoc,nPoc);
      }
      if (nPoc == 0) {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: *** clear refs as miss IDR frame ****\n",___gmon_start__,"cedarc",
                 "HevcAddCandidateRef",0xbe);
        }
        HevcOutputFrame(pHevcDec,1);
        HevcResetClearRefs(pHevcDec);
      }
      sVar1 = 0;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: *** add ref: poc = %d, error flag = %d, displayFlag = %d, bflag = %d\n"
             ,_cdc_malloc,"cedarc","HevcAddCandidateRef",199,pHf_00->nPoc,pHf_00->bErrorFrameFlag,
             pHevcDec->bDisplayErrorFrameFlag,bFlags);
    }
    if (((pHf_00->bErrorFrameFlag == 1) && (pHevcDec->bDisplayErrorFrameFlag == 0)) &&
       ((bFlags == 2 || (bFlags == 4)))) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: ref_frame is error, reset decoder to deocde from keyFrame\n",
               _GetBufferSize,"cedarc","HevcAddCandidateRef",0xcb);
      }
      sVar1 = 0x22;
    }
    else {
      pRpsList->List[pRpsList->nNumOfRefs] = pHf_00->nPoc;
      pRpsList->Ref[pRpsList->nNumOfRefs] = pHf_00;
      pRpsList->nNumOfRefs = pRpsList->nNumOfRefs + 1;
      HevcMarkRef(pHf_00,bFlags);
      sVar1 = 0;
    }
  }
  return sVar1;
}

