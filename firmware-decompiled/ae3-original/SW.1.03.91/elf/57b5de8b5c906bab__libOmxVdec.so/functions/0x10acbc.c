// 功能：功能未能确认；可见对 getPortIndex 的调用。
// rea decompile_all
// name: AwOmxVdecPortGetProfileLevel
// address: 0x10acbc
// body: available
// range: 0x10acbc-0x10af0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE
AwOmxVdecPortGetProfileLevel(AwOmxVdecPort *mPort,OMX_VIDEO_PARAM_PROFILELEVELTYPE *value)

{
  VIDEO_PROFILE_LEVEL_TYPE *pVVar1;
  OMX_VIDEO_CODINGTYPE OVar2;
  OMX_U32 OVar3;
  OMX_VIDEO_PARAM_PROFILELEVELTYPE *value_local;
  AwOmxVdecPort *mPort_local;
  OMX_U32 nNumberOfProfiles;
  VIDEO_PROFILE_LEVEL_TYPE *pProfileLevel;
  OMX_ERRORTYPE eError;
  
  OVar3 = getPortIndex(mPort);
  value->nPortIndex = OVar3;
  OVar2 = (mPort->m_sPortDefType).format.video.eCompressionFormat;
  if (OVar2 == OMX_VIDEO_CodingMPEG4) {
    pProfileLevel = SupportedMPEG4ProfileLevels;
    nNumberOfProfiles = 0x10;
  }
  else if (OVar2 < OMX_VIDEO_CodingWMV) {
    if (OVar2 != OMX_VIDEO_CodingH263) {
LAB_0010ad84:
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: OMX_IndexParamVideoProfileLevelQuerySupported, Format[0x%x] not support\n"
               ,___gmon_start__,"omx_vdec","AwOmxVdecPortGetProfileLevel",0x156,
               (mPort->m_sPortDefType).format.video.eCompressionFormat);
      }
      return OMX_ErrorBadParameter;
    }
    pProfileLevel = SupportedH263ProfileLevels;
    nNumberOfProfiles = 9;
  }
  else if (OVar2 == OMX_VIDEO_CodingAVC) {
    pProfileLevel = SupportedAVCProfileLevels;
    nNumberOfProfiles = 0x31;
  }
  else {
    if (OVar2 != OMX_VIDEO_CodingHEVC) goto LAB_0010ad84;
    pProfileLevel = SupportedHEVCProfileLevels;
    nNumberOfProfiles = 10;
  }
  if (((int)value->nProfileIndex < 0) || (nNumberOfProfiles - 1 <= value->nProfileIndex)) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: pParamProfileLevel->nProfileIndex[0x%x] error!\n",___gmon_start__,
             "omx_vdec","AwOmxVdecPortGetProfileLevel",0x15e,(uint)value->nProfileIndex);
    }
    eError = OMX_ErrorBadParameter;
  }
  else {
    pVVar1 = pProfileLevel + value->nProfileIndex;
    if (pVVar1->nProfile == -1) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: pProfileLevel->nProfile error!\n",___gmon_start__,"omx_vdec",
               "AwOmxVdecPortGetProfileLevel",0x16e);
      }
      eError = OMX_ErrorNoMore;
    }
    else {
      value->eProfile = pVVar1->nProfile;
      value->eLevel = pVVar1->nLevel;
      eError = OMX_ErrorNone;
    }
  }
  return eError;
}

