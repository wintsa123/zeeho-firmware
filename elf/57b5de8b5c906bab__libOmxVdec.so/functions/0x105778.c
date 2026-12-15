// 功能：功能未能确认；可见对 OmxTimedWaitSem、OmxTryPostSem 的调用。
// rea decompile_all
// name: decoderCallbackProcess
// address: 0x105778
// body: available
// range: 0x105778-0x105a73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int decoderCallbackProcess(void *pSelf,int eMessageId,void *param)

{
  void *param_local;
  int eMessageId_local;
  void *pSelf_local;
  OMX_BUFFERHEADERTYPE *pInBufHdr;
  OMX_BUFFERHEADERTYPE *pOutBufHdr;
  AwOmxVdec *impl;
  
  if (eMessageId == 4) {
    *(undefined4 *)((long)pSelf + 0x3e0) = 1;
    (**(code **)((long)pSelf + 0x1c8))(pSelf,*(undefined8 *)((long)pSelf + 0x1e0),1,0x80001009,0,0);
    return 0;
  }
  if (eMessageId < 5) {
    if (eMessageId == 1) {
      (**(code **)((long)pSelf + 0x1d8))(pSelf,*(undefined8 *)((long)pSelf + 0x1e0),param);
      return 0;
    }
    if (eMessageId < 2) {
      if (eMessageId == 0) {
        (**(code **)((long)pSelf + 0x1d0))(pSelf,*(undefined8 *)((long)pSelf + 0x1e0),param);
        return 0;
      }
    }
    else {
      if (eMessageId == 2) {
        *(undefined4 *)((long)pSelf + 0x3bc) = 1;
        return 0;
      }
      if (eMessageId == 3) {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: *******AW_OMX_CB_PORT_CHANGE\n",_pthread_mutex_init,"omx_vdec",
                 "decoderCallbackProcess",0x38a);
        }
        *(undefined4 *)((long)pSelf + 0x3c8) = 1;
        (**(code **)((long)pSelf + 0x1c8))(pSelf,*(undefined8 *)((long)pSelf + 0x1e0),3,1,0,0);
        return 0;
      }
    }
  }
  else {
    if (eMessageId == 9) {
      *(undefined8 *)((long)pSelf + 1000) = *(undefined8 *)param;
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: ****need flush pics num:%ld\n",_pthread_mutex_init,"omx_vdec",
               "decoderCallbackProcess",0x398,*(long *)((long)pSelf + 1000));
      }
      *(undefined4 *)((long)pSelf + 0x3c4) = 1;
      OmxTimedWaitSem(*(OmxSemHandle *)((long)pSelf + 0x378),-1);
      OmxTryPostSem(*(OmxSemHandle *)((long)pSelf + 0x390));
      (**(code **)(*(long *)((long)pSelf + 0x370) + 0x90))(*(undefined8 *)((long)pSelf + 0x370));
      return 0;
    }
    if (eMessageId < 10) {
      if (eMessageId == 8) {
        memcpy((void *)((long)pSelf + 0x318),param,0x38);
        return 0;
      }
    }
    else {
      if (eMessageId == 10) {
        (**(code **)(*(long *)((long)pSelf + 0x370) + 0x98))(*(undefined8 *)((long)pSelf + 0x370));
        return 0;
      }
      if (eMessageId == 0xb) {
        *(undefined4 *)((long)pSelf + 0x3d0) = 1;
        return 0;
      }
    }
  }
  if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: Warning: maybe msg(%d) is not defined!!\n",___gmon_start__,"omx_vdec",
           "decoderCallbackProcess",0x3ab,eMessageId);
  }
  return 0;
}

