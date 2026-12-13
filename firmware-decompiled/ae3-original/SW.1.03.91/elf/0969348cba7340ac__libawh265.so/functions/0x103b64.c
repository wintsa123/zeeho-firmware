// 功能：功能未能确认；可见对 HevcCallocNormal、HevcSliceHeaderDefaultValue 的调用。
// rea decompile_all
// name: HevcDecInitContext
// address: 0x103b64
// body: available
// range: 0x103b64-0x103eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcDecInitContext(HevcContex *pHevcDec)

{
  s32 sVar1;
  HevcStreamInfo *pHVar2;
  uint64_t uVar3;
  HevcContex *pHevcDec_local;
  s32 nRet;
  HevcControlInfo *pCi;
  s32 i;
  
  pHVar2 = HevcCallocNormal(1,0x2fc0);
  pHevcDec->pStreamInfo = pHVar2;
  if (pHevcDec->pStreamInfo == (HevcStreamInfo *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m h265 decoder initial. calloc error \x1b[0m\n",_FbmDestroy,
             "cedarc","HevcDecInitContext",0xa0);
    }
    sVar1 = -1;
  }
  else {
    pHevcDec->bIsFirstPicture = 1;
    pHevcDec->pStreamInfo->bFindKeyFrameOnly = 1;
    pHevcDec->pStreamInfo->bStreamWithStartCode = -1;
    pHevcDec->pStreamInfo->bSearchNextStartCode = 1;
    pHevcDec->b10BitStreamFlag = -1;
    pHevcDec->bPreHdrFlag = -1;
    for (i = 0; i < 0x18; i = i + 1) {
      pHevcDec->PtsList[i] = -1;
    }
    for (i = 0; i < 0x14; i = i + 1) {
      pHevcDec->DPB[i].nIndex = i;
    }
    pHevcDec->nMaxRa = 0x7fffffff;
    HevcSliceHeaderDefaultValue(&pHevcDec->SliceHeader);
    sVar1 = HevcInitRegisterSettingInfo(pHevcDec);
    if (-1 < sVar1) {
      (pHevcDec->ControlInfo).secOutputEnabled = (uint)(pHevcDec->pConfig->bScaleDownEn != 0);
      (pHevcDec->ControlInfo).bScaleDownEnable = pHevcDec->pConfig->bScaleDownEn;
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: pHevcDec->pConfig->bScaleDownEn = %d\n",___gmon_start__,"cedarc",
               "HevcDecInitContext",0xcc,pHevcDec->pConfig->bScaleDownEn);
      }
      if ((pHevcDec->ControlInfo).secOutputEnabled == 0) {
        (pHevcDec->ControlInfo).secPixelFormatReg = (pHevcDec->ControlInfo).priPixelFormatReg;
        (pHevcDec->ControlInfo).nHorizonScaleDownRatio = 0;
        (pHevcDec->ControlInfo).nVerticalScaleDownRatio = 0;
        (pHevcDec->ControlInfo).bRotationEnable = 0;
        (pHevcDec->ControlInfo).nRotationDegree = 0;
      }
      else {
        (pHevcDec->ControlInfo).secPixelFormatReg = (pHevcDec->ControlInfo).priPixelFormatReg;
        (pHevcDec->ControlInfo).nHorizonScaleDownRatio = pHevcDec->pConfig->nHorizonScaleDownRatio;
        (pHevcDec->ControlInfo).nVerticalScaleDownRatio = pHevcDec->pConfig->nVerticalScaleDownRatio
        ;
        (pHevcDec->ControlInfo).bRotationEnable = 0;
        (pHevcDec->ControlInfo).nRotationDegree = 0;
      }
      uVar3 = CdcVeGetIcVeVersion(pHevcDec->pConfig->veOpsS,pHevcDec->pConfig->pVeOpsSelf);
      pHevcDec->nIcVersion = uVar3;
      pHevcDec->nDecIpVersion = pHevcDec->nIcVersion >> 0x20;
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>:  get the nIcversion = %llx, nDecIpVersion = %llx\n",___gmon_start__,
               "cedarc","HevcDecInitContext",0xe4,pHevcDec->nIcVersion,pHevcDec->nDecIpVersion);
      }
      sVar1 = 0;
    }
  }
  return sVar1;
}

