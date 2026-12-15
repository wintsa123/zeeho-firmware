// 功能：功能未能确认；可见对 CdcVeUnInitEncoderPerformance、FrameBufferManagerDestroy 的调用。
// rea decompile_all
// name: VideoEncUnInit
// address: 0x102998
// body: available
// range: 0x102998-0x102b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4f484880d395af8da69728f29692aa1e148cc1d409840e1f3a627c765ab249d9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int VideoEncUnInit(VideoEncoder *pEncoder)

{
  int iVar1;
  VideoEncoder *pEncoder_local;
  VencContext *venc_ctx;
  
  if (*(int *)(pEncoder + 0x3d) == 0) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: the VideoEnc is not init currently\n\n",___gmon_start__,"cedarc",
             "VideoEncUnInit",0x11d);
    }
    iVar1 = -1;
  }
  else {
    (**(code **)((long)*pEncoder + 0x18))(pEncoder[1]);
    if (*(int *)((long)pEncoder + 0x1e4) == 0x1639) {
      if ((*(uint *)((long)pEncoder + 0x24) < 0xf00) && (*(uint *)(pEncoder + 5) < 0x870)) {
        CdcVeUnInitEncoderPerformance(pEncoder[8],pEncoder[9],0);
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: VeUninitEncoderPerformance\n",_CdcMallocCheckFlag,"cedarc",
                 "VideoEncUnInit",0x12f);
        }
      }
      else {
        CdcVeUnInitEncoderPerformance(pEncoder[8],pEncoder[9],1);
      }
    }
    if (pEncoder[2] != (VideoEncoder)0x0) {
      FrameBufferManagerDestroy(pEncoder[2]);
      pEncoder[2] = (VideoEncoder)0x0;
    }
    *(undefined4 *)(pEncoder + 0x3d) = 0;
    iVar1 = 0;
  }
  return iVar1;
}

