// 功能：功能未能确认；可见对 memcpy、cdc_malloc 的调用。
// rea decompile_all
// name: SbmStreamInit
// address: 0x111a68
// body: available
// range: 0x111a68-0x111e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int SbmStreamInit(SbmInterface *pSelf,SbmConfig *pSbmConfig)

{
  int iVar1;
  _func_int_SbmInterface_ptr_VideoStreamDataInfo_ptr_conflict *p_Var2;
  SbmConfig *pSbmConfig_local;
  SbmInterface *pSelf_local;
  int ret;
  SbmStream *pSbm;
  int i;
  char *pSbmBuf;
  
  if (pSbmConfig == (SbmConfig *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m pSbmConfig is null\x1b[0m\n",_pthread_mutex_init,"cedarc",
             "SbmStreamInit",0x48);
    }
    iVar1 = -1;
  }
  else if (pSbmConfig->nSbmBufferTotalSize < 1) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m pSbmConfig->nBufferSize(%d) is invalid\x1b[0m\n",
             _pthread_mutex_init,"cedarc","SbmStreamInit",0x4e,
             (ulong)(uint)pSbmConfig->nSbmBufferTotalSize);
    }
    iVar1 = -1;
  }
  else {
    memcpy(&pSelf[1].nType,pSbmConfig,0x30);
    if (pSelf[1].nType == 1) {
      pSbmBuf = (char *)cdc_malloc(pSelf[1].bUseNewVeMemoryProgram,"SbmStreamInit",0x55);
    }
    else {
      pSbmBuf = CdcMemPalloc((ScMemOpsS *)pSelf[1].updateProcInfo,pSelf[1].bUseNewVeMemoryProgram,
                             pSelf[2].init,pSelf[2].destroy);
    }
    if (pSbmBuf == (char *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mpSbmBuf == NULL.\x1b[0m\n",_pthread_mutex_init,"cedarc",
               "SbmStreamInit",0x5c);
      }
      iVar1 = -1;
    }
    else {
      p_Var2 = (_func_int_SbmInterface_ptr_VideoStreamDataInfo_ptr_conflict *)
               cdc_malloc(0x20000,"SbmStreamInit",0x60);
      pSelf[1].flushStream = p_Var2;
      if (pSelf[1].flushStream == (_func_int_SbmInterface_ptr_VideoStreamDataInfo_ptr_conflict *)0x0
         ) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31msbm->frameFifo.pFrames == NULL.\x1b[0m\n",
                 _pthread_mutex_init,"cedarc","SbmStreamInit",100);
        }
        cdc_free(pSelf);
        if (pSelf[1].nType == 1) {
          cdc_free(pSbmBuf);
        }
        else {
          CdcMemPfree((ScMemOpsS *)pSelf[1].updateProcInfo,pSbmBuf,pSelf[2].init,pSelf[2].destroy);
        }
        iVar1 = -1;
      }
      else {
        memset(pSelf[1].flushStream,0,0x20000);
        for (i = 0; i < 0x800; i = i + 1) {
          *(int *)(pSelf[1].flushStream + (long)i * 0x40 + 0x28) = i;
        }
        iVar1 = pthread_mutex_init((pthread_mutex_t *)(pSelf + 1),(pthread_mutexattr_t *)0x0);
        if (iVar1 == 0) {
          pSelf[1].getStreamDataSize = (_func_int_SbmInterface_ptr *)pSbmBuf;
          pSelf[1].requestBuffer =
               (_func_int_SbmInterface_ptr_int_char_ptr_ptr_int_ptr *)
               (pSbmBuf + (long)pSelf[1].bUseNewVeMemoryProgram + -1);
          *(int *)&pSelf[1].addStream = pSelf[1].bUseNewVeMemoryProgram;
          pSelf[1].requestStream =
               (_func_VideoStreamDataInfo_ptr_SbmInterface_ptr_conflict *)pSbmBuf;
          *(undefined4 *)&pSelf[1].returnStream = 0;
          *(undefined4 *)&pSelf[1].getBufferWritePointer = 0x800;
          *(undefined4 *)((long)&pSelf[1].getBufferWritePointer + 4) = 0;
          *(undefined4 *)&pSelf[1].getBufferDataInfo = 0;
          *(undefined4 *)((long)&pSelf[1].getBufferDataInfo + 4) = 0;
          *(undefined4 *)&pSelf[1].setEos = 0;
          *(undefined4 *)((long)&pSelf[1].setEos + 4) = 0;
          iVar1 = 0;
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mpthread_mutex_init failed.\x1b[0m\n",
                   _pthread_mutex_init,"cedarc","SbmStreamInit",0x76);
          }
          cdc_free(pSelf[1].flushStream);
          cdc_free(pSelf);
          if (pSelf[1].nType == 1) {
            cdc_free(pSbmBuf);
          }
          else {
            CdcMemPfree((ScMemOpsS *)pSelf[1].updateProcInfo,pSbmBuf,pSelf[2].init,pSelf[2].destroy)
            ;
          }
          iVar1 = -1;
        }
      }
    }
  }
  return iVar1;
}

