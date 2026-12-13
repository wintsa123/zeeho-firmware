// 功能：初始化 FramePicInfo。
// rea decompile_all
// name: initFramePicInfo
// address: 0x118bd0
// body: available
// range: 0x118bd0-0x118d33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void initFramePicInfo(DetectFramePicInfo *pDetectInfo)

{
  FramePicInfo *pFVar1;
  NaluInfo *pNVar2;
  DetectFramePicInfo *pDetectInfo_local;
  FramePicInfo *pFramePic;
  int i;
  
  pFVar1 = pDetectInfo->pCurFramePic;
  pFVar1->bValidFlag = 1;
  pFVar1->nlength = 0;
  pFVar1->pDataStartAddr = (char *)0x0;
  pFVar1->nPts = -1;
  pFVar1->nPcr = -1;
  pFVar1->nCurNaluIdx = 0;
  for (i = 0; i < 10; i = i + 1) {
    pDetectInfo->nCurFramePtsList[i] = -1;
  }
  if (0x20 < pFVar1->nMaxNaluNum) {
    pFVar1->nMaxNaluNum = 0x20;
    pNVar2 = realloc(pFVar1->pNaluInfoList,(long)pFVar1->nMaxNaluNum * 0x18);
    pFVar1->pNaluInfoList = pNVar2;
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: ********here2:pFramePic->pNaluInfoList=%p\n\n",_realloc,"cedarc",
             "initFramePicInfo",0x11c,pFVar1->pNaluInfoList);
    }
  }
  memset(pFVar1->pNaluInfoList,0,(long)pFVar1->nMaxNaluNum * 0x18);
  return;
}

