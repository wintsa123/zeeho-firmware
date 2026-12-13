// 功能：检查 OutputFixelFormat。
// rea decompile_all
// name: checkOutputFixelFormat
// address: 0x101d30
// body: available
// range: 0x101d30-0x101f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3e0d59484969aaa2f7271cdb401098f39b344aafca2dd88815cf9403c26e8493
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void checkOutputFixelFormat(VideoEngine *pEngine)

{
  uint32_t uVar1;
  bool bVar2;
  VideoEngine *pEngine_local;
  int need_judge;
  
  bVar2 = false;
  uVar1 = pEngine->ndecIpVersion;
  if (uVar1 == 0x31010) {
    bVar2 = (pEngine->videoStreamInfo).eCodecFormat == 0x116;
  }
  else if (uVar1 == 0x33010) {
    if (((((pEngine->videoStreamInfo).eCodecFormat == 0x116) ||
         ((pEngine->videoStreamInfo).eCodecFormat == 0x118)) ||
        ((pEngine->videoStreamInfo).eCodecFormat == 0x115)) ||
       ((pEngine->videoStreamInfo).eCodecFormat == 0x113)) {
      bVar2 = true;
    }
  }
  else if ((uVar1 == 0x30210) &&
          (((pEngine->videoStreamInfo).eCodecFormat == 0x116 ||
           ((pEngine->videoStreamInfo).eCodecFormat == 0x115)))) {
    bVar2 = true;
  }
  if (((bVar2) && ((pEngine->vconfig).bScaleDownEn == 0)) && ((pEngine->vconfig).bRotationEn == 0))
  {
    if ((pEngine->vconfig).eCtlAfbcMode == ENABLE_AFBC_JUST_BIG_SIZE) {
      if ((((pEngine->videoStreamInfo).nWidth < 1) || ((pEngine->videoStreamInfo).nHeight < 1)) &&
         (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: video stream info width or height invalid, probably error when afbc open!\n"
               ,(char *)CONCAT44(uRam00000000001180ac,_GLOBAL_LOG_LEVEL),"cedarc",
               "checkOutputFixelFormat",0x158);
      }
      if ((0xeff < (pEngine->videoStreamInfo).nWidth) ||
         (0x86f < (pEngine->videoStreamInfo).nHeight)) {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>:  force set pixelFormat to yv12 when enable afbc\n",_close,"cedarc"
                 ,"checkOutputFixelFormat",0x15d);
        }
        (pEngine->vconfig).eOutputPixelFormat = 4;
      }
    }
    else if ((pEngine->vconfig).eCtlAfbcMode == ENABLE_AFBC_ALL_SIZE) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>:  force set pixelFormat to yv12 when enable afbc\n",_close,"cedarc",
               "checkOutputFixelFormat",0x163);
      }
      (pEngine->vconfig).eOutputPixelFormat = 4;
    }
  }
  return;
}

