// 功能：功能未能确认；可见对 lock、unlock 的调用。
// rea decompile_all
// name: SbmFrameRequestFramePic
// address: 0x11bea4
// body: available
// range: 0x11bea4-0x11c12f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

VideoStreamDataInfo_conflict * SbmFrameRequestFramePic(SbmInterface *pSelf)

{
  int iVar1;
  VideoStreamDataInfo_conflict *param6;
  longlong param7;
  longlong param7_00;
  SbmInterface *pSelf_local;
  FramePicInfo *pFramePic;
  SbmFrame *pSbm;
  
  if (pSelf == (SbmInterface *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mthe_222,pSbm == NULL.\x1b[0m\n",_pthread_mutex_init,
             "cedarc","SbmFrameRequestFramePic",0x3a9);
    }
    param6 = (VideoStreamDataInfo_conflict *)0x0;
  }
  else {
    iVar1 = lock((SbmFrame *)pSelf);
    if (iVar1 == 0) {
      if (*(int *)&pSelf[2].reset == 0) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: nUnReadFramePicNum == 0.\n",_CdcMallocCheckFlag,"cedarc",
                 "SbmFrameRequestFramePic",0x3b2);
        }
        unlock((SbmFrame *)pSelf);
        param6 = (VideoStreamDataInfo_conflict *)0x0;
      }
      else {
        param6 = (VideoStreamDataInfo_conflict *)
                 (pSelf[2].init + (long)*(int *)((long)&pSelf[2].reset + 4) * 0x50);
        if (param6 == (VideoStreamDataInfo_conflict *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mrequest framePic failed\x1b[0m\n",_pthread_mutex_init
                   ,"cedarc","SbmFrameRequestFramePic",0x3ba);
          }
          unlock((SbmFrame *)pSelf);
          param6 = (VideoStreamDataInfo_conflict *)0x0;
        }
        else {
          *(int *)((long)&pSelf[2].reset + 4) = *(int *)((long)&pSelf[2].reset + 4) + 1;
          *(int *)&pSelf[2].reset = *(int *)&pSelf[2].reset + -1;
          if (*(int *)&pSelf[2].destroy <= *(int *)((long)&pSelf[2].reset + 4)) {
            *(undefined4 *)((long)&pSelf[2].reset + 4) = 0;
          }
          if (*(int *)&pSelf[5].getBufferSize == 1) {
            if (_GLOBAL_LOG_LEVEL < 4) {
              param7._0_4_ = param6->bIsFirstPart;
              param7._4_4_ = param6->bIsLastPart;
              printf("%s: %s <%s:%u>: sbm request stream, pos = %d, pFrame = %p, pts = %lld\n",
                     _realloc,"cedarc","SbmFrameRequestFramePic",0x3c6,
                     *(int *)((long)&pSelf[2].reset + 4),param6,param7);
            }
          }
          else if (_GLOBAL_LOG_LEVEL < 5) {
            param7_00._0_4_ = param6->bIsFirstPart;
            param7_00._4_4_ = param6->bIsLastPart;
            printf("%s: %s <%s:%u>: sbm request stream, pos = %d, pFrame = %p, pts = %lld\n",
                   _sem_getvalue,"cedarc","SbmFrameRequestFramePic",0x3c6,
                   *(int *)((long)&pSelf[2].reset + 4),param6,param7_00);
          }
          unlock((SbmFrame *)pSelf);
        }
      }
    }
    else {
      param6 = (VideoStreamDataInfo_conflict *)0x0;
    }
  }
  return param6;
}

