// 功能：功能未能确认；可见对 cdc_calloc、SbmStreamGetBufferSize 的调用。
// rea decompile_all
// name: SbmStreamUpdateDebugInfo
// address: 0x112e54
// body: available
// range: 0x112e54-0x1130bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int SbmStreamUpdateDebugInfo(SbmInterface *pSelf)

{
  int iVar1;
  int iVar2;
  int param4;
  int param7;
  int iVar3;
  char *param0;
  SbmInterface *pSelf_local;
  int nDataSize;
  int nFrameNum;
  int nBufSize;
  int count;
  char *pDebugInfo;
  SbmStream *pSbm;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: SbmStreamUpdateDebugInfo\n",_CdcMallocCheckFlag,"cedarc",
           "SbmStreamUpdateDebugInfo",0x2d3);
  }
  if (pSelf == (SbmInterface *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: update debug info failed\n",_VideoEngineGetFbmNum,"cedarc",
             "SbmStreamUpdateDebugInfo",0x2da);
    }
    iVar3 = -1;
  }
  else {
    param0 = (char *)cdc_calloc(1,0x2800,"SbmStreamUpdateDebugInfo",0x2de);
    if (param0 == (char *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc for pDebugInfo falied\x1b[0m\n",
               _pthread_mutex_init,"cedarc","SbmStreamUpdateDebugInfo",0x2e1);
      }
      iVar3 = -1;
    }
    else {
      iVar2 = SbmStreamGetBufferSize(pSelf);
      param4 = SbmStreamGetStreamFrameNum(pSelf);
      param7 = SbmStreamGetStreamDataSize(pSelf);
      iVar3 = iVar2 + 0xfffff;
      if (-1 < iVar2) {
        iVar3 = iVar2;
      }
      iVar2 = param7 + 0xfffff;
      if (-1 < param7) {
        iVar2 = param7;
      }
      iVar1 = param7 + 0x3ff;
      if (-1 < param7) {
        iVar1 = param7;
      }
      iVar3 = sprintf(param0,
                      "sbm: bufSize[%d MB], sbmType[%d], validNum[%d], validSize[%d MB,%d KB,%d B]\n"
                      ,iVar3 >> 0x14,pSelf->nType,param4,iVar2 >> 0x14,iVar1 >> 10,param7);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: count = %d\n",_CdcMallocCheckFlag,"cedarc",
               "SbmStreamUpdateDebugInfo",0x2ed,iVar3);
      }
      CdcVeProcInfoUpdate((VeOpsS *)pSelf[2].init,pSelf[2].destroy,param0,iVar3,0);
      cdc_free(param0);
      iVar3 = 0;
    }
  }
  return iVar3;
}

