// 功能：检查 Flags。
// rea decompile_all
// name: checkFlags
// address: 0x123df8
// body: available
// range: 0x123df8-0x1240df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int checkFlags(VideoRenderComp *p)

{
  int iVar1;
  VideoRenderComp *p_local;
  int ret;
  int ret_1;
  
  while (p->bResetBufToDecoderFlag == 1) {
    iVar1 = ResetBufToDecoder(p);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: bResetBufToDecoderFlag=1, ret=%d, bHadGetVideoFbmBufInfoFlag=%d\n",
             _pthread_join,"awplayer","checkFlags",0x53e,iVar1,p->bHadGetVideoFbmBufInfoFlag);
    }
    if (iVar1 == 4) {
      iVar1 = AwMessageQueueWaitMessage(p->mq,5);
      if (iVar1 < 1) {
        BaseCompContinue(&p->base);
      }
      return -1;
    }
    iVar1 = AwMessageQueueWaitMessage(p->mq,5);
    if (0 < iVar1) {
      return -1;
    }
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: bHadGetVideoFbmBufInfoFlag %d\n",_pthread_join,"awplayer","checkFlags",
           0x54a,p->bHadGetVideoFbmBufInfoFlag);
  }
  do {
    while( true ) {
      if (p->bHadGetVideoFbmBufInfoFlag != 0) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: bHadSetBufferToDecoderFlag %d\n",_pthread_join,"awplayer",
                 "checkFlags",0x565,p->bHadSetBufferToDecoderFlag);
        }
        do {
          while( true ) {
            if (p->bHadSetBufferToDecoderFlag != 0) {
              if ((p->bHadGetBufferQueueToSF == 0) && (p->pLayerCtrl != (LayerCtrl *)0x0)) {
                LayerControl(p->pLayerCtrl,0x104,&p->bBufferQueueToSF);
                p->bHadGetBufferQueueToSF = 1;
              }
              return 0;
            }
            if (p->bHadSetLayerInfoFlag == 0) break;
            iVar1 = SetGpuBufferToDecoder(p);
            if (iVar1 != 0) {
              (*p->callback)(p->pUserData,0x48,(void *)0x0);
            }
            p->bHadSetBufferToDecoderFlag = 1;
          }
          iVar1 = AwMessageQueueWaitMessage(p->mq,5);
        } while (iVar1 < 1);
        return -1;
      }
      if (p->bEosFlag == 1) {
        (*p->callback)(p->pUserData,0x42,(void *)0x0);
        return -1;
      }
      iVar1 = RenderGetVideoFbmBufInfo(p);
      if (iVar1 != 0) break;
      p->bHadGetVideoFbmBufInfoFlag = 1;
    }
    if (iVar1 != -1) {
      return -1;
    }
    iVar1 = AwMessageQueueWaitMessage(p->mq,5);
  } while (iVar1 < 1);
  return -1;
}

