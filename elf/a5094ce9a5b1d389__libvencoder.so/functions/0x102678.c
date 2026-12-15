// 功能：功能未能确认；可见对 FrameBufferManagerCreate、CdcVeInitEncoderPerformance 的调用。
// rea decompile_all
// name: VideoEncInit
// address: 0x102678
// body: available
// range: 0x102678-0x102997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4f484880d395af8da69728f29692aa1e148cc1d409840e1f3a627c765ab249d9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int VideoEncInit(VideoEncoder *pEncoder,VencBaseConfig *pConfig)

{
  int iVar1;
  VideoEncoder pvVar2;
  VencBaseConfig *pConfig_local;
  VideoEncoder *pEncoder_local;
  VencContext *venc_ctx;
  int result;
  
  if (((pEncoder == (VideoEncoder *)0x0) || (pConfig == (VencBaseConfig *)0x0)) ||
     (*(int *)(pEncoder + 0x3d) != 0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mInitVideoEncoder, param is NULL\x1b[0m\n",
             CONCAT44(uRam00000000001160bc,_GLOBAL_LOG_LEVEL),"cedarc","VideoEncInit",0xe9);
    }
    iVar1 = 8;
  }
  else {
    pConfig->memops = pEncoder[0x3e];
    pConfig->veOpsS = pEncoder[0x3f];
    pConfig->pVeOpsSelf = pEncoder[0x40];
    pvVar2 = (VideoEncoder)
             FrameBufferManagerCreate
                       (*(undefined4 *)(pEncoder + 0xb),pConfig->memops,pEncoder[0x3f],
                        pEncoder[0x40]);
    pEncoder[2] = pvVar2;
    if (pEncoder[2] == (VideoEncoder)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mvenc_ctx->pFBM == NULL\x1b[0m\n",
               CONCAT44(uRam00000000001160bc,_GLOBAL_LOG_LEVEL),"cedarc","VideoEncInit",0xf7);
      }
      iVar1 = 6;
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: (f:%s, l:%d)\n",_CdcMallocCheckFlag,"cedarc","VideoEncInit",0xfb,
               "VideoEncInit",0xfb);
      }
      if (*(int *)((long)pEncoder + 0x1e4) == 0x1639) {
        if ((pConfig->nDstWidth < 0xf00) && (pConfig->nDstHeight < 0x870)) {
          CdcVeInitEncoderPerformance(pConfig->veOpsS,pConfig->pVeOpsSelf,0);
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: VeInitEncoderPerformance\n",_CdcMallocCheckFlag,"cedarc",
                   "VideoEncInit",0x106);
          }
        }
        else {
          CdcVeInitEncoderPerformance(pConfig->veOpsS,pConfig->pVeOpsSelf,1);
        }
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: (f:%s, l:%d)\n",_CdcMallocCheckFlag,"cedarc","VideoEncInit",0x10a,
               "VideoEncInit",0x10a);
      }
      memcpy(pEncoder + 3,pConfig,0x40);
      pEncoder[8] = pEncoder[0x3f];
      pEncoder[9] = pEncoder[0x40];
      iVar1 = (**(code **)((long)*pEncoder + 0x10))(pEncoder[1],pEncoder + 3);
      *(undefined4 *)(pEncoder + 0x3d) = 1;
    }
  }
  return iVar1;
}

