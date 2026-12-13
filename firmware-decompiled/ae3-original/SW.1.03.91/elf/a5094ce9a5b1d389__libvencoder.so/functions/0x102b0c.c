// 功能：功能未能确认；可见对 AllocateInputBuffer 的调用。
// rea decompile_all
// name: AllocInputBuffer
// address: 0x102b0c
// body: available
// range: 0x102b0c-0x102c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4f484880d395af8da69728f29692aa1e148cc1d409840e1f3a627c765ab249d9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int AllocInputBuffer(VideoEncoder *pEncoder,VencAllocateBufferParam *pBufferParam)

{
  int iVar1;
  VencAllocateBufferParam *pBufferParam_local;
  VideoEncoder *pEncoder_local;
  VencContext *venc_ctx;
  
  if ((pEncoder == (VideoEncoder *)0x0) || (pBufferParam == (VencAllocateBufferParam *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mInitVideoEncoder, param is NULL\x1b[0m\n",
             CONCAT44(uRam00000000001160bc,_GLOBAL_LOG_LEVEL),"cedarc","AllocInputBuffer",0x143);
    }
    iVar1 = 8;
  }
  else if (pEncoder[2] == (VideoEncoder)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mvenc_ctx->pFBM == NULL, must call InitVideoEncoder firstly\x1b[0m\n"
             ,CONCAT44(uRam00000000001160bc,_GLOBAL_LOG_LEVEL),"cedarc","AllocInputBuffer",0x14a);
    }
    iVar1 = 7;
  }
  else {
    iVar1 = AllocateInputBuffer(pEncoder[2],pBufferParam);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mallocat inputbuffer failed\x1b[0m\n",
               CONCAT44(uRam00000000001160bc,_GLOBAL_LOG_LEVEL),"cedarc","AllocInputBuffer",0x151);
      }
      iVar1 = 6;
    }
  }
  return iVar1;
}

