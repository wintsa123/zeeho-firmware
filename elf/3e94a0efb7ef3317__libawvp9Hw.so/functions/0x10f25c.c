// 功能：功能未能确认；可见对 SwGetBits 的调用。
// rea decompile_all
// name: SetupFrameSize
// address: 0x10f25c
// body: available
// range: 0x10f25c-0x10f3ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SetupFrameSize(StrmData *rb,Vp9HwDecodeContext *pVp9HwContext)

{
  u32 uVar1;
  long lVar2;
  Vp9HwDecodeContext *pVp9HwContext_local;
  StrmData *rb_local;
  Vp9Decoder *dec;
  Vp9DecContainer *dec_cont;
  Vp9HwDecode *pVp9HwDec;
  
  lVar2 = *(long *)((long)pVp9HwContext->pVp9HwDec + 0xd0);
  uVar1 = SwGetBits(rb,0x10);
  *(u32 *)(lVar2 + 0x11a8) = uVar1 + 1;
  uVar1 = SwGetBits(rb,0x10);
  *(u32 *)(lVar2 + 0x11ac) = uVar1 + 1;
  uVar1 = SwGetBits(rb,1);
  *(u32 *)(lVar2 + 0x11d4) = uVar1;
  if (*(int *)(lVar2 + 0x11d4) == 0) {
    *(undefined4 *)(lVar2 + 0x11b0) = *(undefined4 *)(lVar2 + 0x11a8);
    *(undefined4 *)(lVar2 + 0x11b4) = *(undefined4 *)(lVar2 + 0x11ac);
  }
  else {
    uVar1 = SwGetBits(rb,0x10);
    *(u32 *)(lVar2 + 0x11b0) = uVar1 + 1;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: scaled_frame_width=%d\n\n",_getpagesize,"cedarc","SetupFrameSize",0x56
             ,*(int *)(lVar2 + 0x11b0));
    }
    uVar1 = SwGetBits(rb,0x10);
    *(u32 *)(lVar2 + 0x11b4) = uVar1 + 1;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: scaled_frame_height=%d\n\n",_getpagesize,"cedarc","SetupFrameSize",
             0x59,*(int *)(lVar2 + 0x11b4));
    }
  }
  return;
}

