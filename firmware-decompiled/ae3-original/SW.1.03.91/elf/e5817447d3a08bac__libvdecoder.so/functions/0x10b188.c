// 功能：检查 DebugConfig。
// rea decompile_all
// name: checkDebugConfig
// address: 0x10b188
// body: available
// range: 0x10b188-0x10b603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int checkDebugConfig(VideoDecoderContext *p)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  ulong uVar5;
  VideoDecoderContext *p_local;
  char *pSaveStreamPath;
  int nSaveStreamConfig;
  
  if (p->bSaveStreamFlag == 0) {
    iVar2 = CdcGetConfigParamterInt("vdecoder_save_bitstream",0);
    pcVar4 = (char *)CdcGetConfigParamterString("vdecoder_save_bitstream_path",&LAB_0011f7f0);
    if (iVar2 == 1) {
      p->bSaveStreamFlag = 1;
      iVar3 = strcmp(pcVar4,"null");
      if (iVar3 == 0) {
        fpStream = (FILE *)fopen(fpStreamPath,"wb");
      }
      else {
        fpStream = (FILE *)fopen(pcVar4,"wb");
      }
      if (fpStream != (FILE *)0x0) {
        p->bSaveStreamFlag = 1;
      }
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: bSaveStreamFlag = %d, nSaveStreamConfig = %d, fpstream = %p, path = %s\n"
             ,_realloc,"cedarc","checkDebugConfig",0x10f,p->bSaveStreamFlag,iVar2,fpStream,pcVar4);
    }
  }
  else {
    fpStream = (FILE *)fopen(fpStreamPath,"wb");
    if ((fpStream == (FILE *)0x0) && (p->bSaveStreamFlag = 0, _GLOBAL_LOG_LEVEL < 6)) {
      printf("%s: %s <%s:%u>: open bitstream file failed!\n",_VideoEngineGetFbmNum,"cedarc",
             "checkDebugConfig",0x116);
    }
  }
  if (p->bSaveSpecialStreamFlag == 0) {
    iVar2 = CdcGetConfigParamterInt("vdecoder_save_special_bitstream",0);
    p->bSaveSpecialStreamFlag = iVar2;
    pcVar4 = (char *)CdcGetConfigParamterString
                               ("vdecoder_save_special_bitstream_path",&LAB_0011f7f0);
    p->pSaveSpecialPath = pcVar4;
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: p->bSaveSpecialStreamFlag = %d, p->pSaveSpecialPath = %s\n",
           _CdcMallocCheckFlag,"cedarc","checkDebugConfig",0x125,p->bSaveSpecialStreamFlag,
           p->pSaveSpecialPath);
  }
  if (p->bSavePicFlag == 0) {
    iVar2 = CdcGetConfigParamterInt("vdecoder_save_picture_en",0);
    p->bSavePicFlag = iVar2;
    iVar2 = CdcGetConfigParamterInt("vdecoder_save_picture_start_num",0);
    p->nSavePicStartNum = iVar2;
    iVar2 = CdcGetConfigParamterInt("vdecoder_save_picture_total_num",0);
    p->nSavePicToatalNum = iVar2;
    pcVar4 = (char *)CdcGetConfigParamterString("vdecoder_save_picture_path",&LAB_0011f7f0);
    p->pSavePicPath = pcVar4;
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: bSavePicFlag = %d, startNum = %d, totalNum = %d, path = %s\n",
           _CdcMallocCheckFlag,"cedarc","checkDebugConfig",0x137,p->bSavePicFlag,p->nSavePicStartNum
           ,p->nSavePicToatalNum,p->pSavePicPath);
  }
  if (p->bShowSpeedInfo == 0) {
    iVar2 = CdcGetConfigParamterInt("vdecoder_show_speed_info",0);
    p->bShowSpeedInfo = iVar2;
  }
  if (p->bShowLogFlag == 0) {
    iVar2 = CdcGetConfigParamterInt("vdecoder_printf_log",0);
    p->bShowLogFlag = iVar2;
    CdcGetConfigParamterInt("cdc_log_level",4);
    log_set_level();
    uVar1 = _pthread_mutex_init;
    if (_GLOBAL_LOG_LEVEL < 7) {
      uVar5 = CdcGetConfigParamterInt("cdc_log_level",4);
      printf("%s: %s <%s:%u>: \x1b[40;31mnow cedarc log level:%d\x1b[0m\n",uVar1,"cedarc",
             "checkDebugConfig",0x14b,uVar5 & 0xffffffff);
    }
  }
  return 0;
}

