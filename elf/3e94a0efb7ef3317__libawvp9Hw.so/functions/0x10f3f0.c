// 功能：功能未能确认；可见对 SwGetBits、abort 的调用。
// rea decompile_all
// name: SetupFrameSizeWithRefs
// address: 0x10f3f0
// body: available
// range: 0x10f3f0-0x10f7d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10f61c to 0x1041e0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10f72c to 0x1041e0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10f7c8 to 0x1041e0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0010f630) */
/* WARNING: Removing unreachable block (ram,0x0010f674) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int SetupFrameSizeWithRefs(StrmData *rb,Vp9HwDecodeContext *pVp9HwContext)

{
  int iVar1;
  u32 uVar2;
  uint param7;
  int iVar3;
  long lVar4;
  Vp9HwDecodeContext *pVp9HwContext_local;
  StrmData *rb_local;
  u32 index;
  u32 tmp;
  s32 i;
  u32 prev_height;
  u32 prev_width;
  DecAsicBuffers *asic_buff;
  Vp9Decoder *dec;
  Vp9DecContainer *dec_cont;
  Vp9HwDecode *pVp9HwDec;
  s32 found;
  
  lVar4 = *(long *)((long)pVp9HwContext->pVp9HwDec + 0xd0);
  *(undefined4 *)(lVar4 + 0x11d8) = 0;
  iVar3 = *(int *)(lVar4 + 0x11a8);
  iVar1 = *(int *)(lVar4 + 0x11ac);
  uVar2 = SwGetBits(rb,1);
  if (uVar2 == 0) {
    *(undefined4 *)(lVar4 + 0x11d8) = 1;
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: *********here1: dec->resolution_change = 1\n\n",_close,"cedarc",
             "SetupFrameSizeWithRefs",0x97);
    }
                    /* WARNING: Subroutine does not return */
    abort();
  }
  param7 = Vp9BufferQueueGetRef(*(BufferQueue *)(lVar4 + 0x9bf0),*(u32 *)(lVar4 + 0x122c));
  if (param7 < *(uint *)(lVar4 + 0x9be4)) {
    *(undefined4 *)(lVar4 + 0x11a8) = *(undefined4 *)(lVar4 + 0x300 + (ulong)param7 * 0x58 + 0x8d0);
    *(undefined4 *)(lVar4 + 0x11ac) = *(undefined4 *)(lVar4 + 0x300 + (ulong)param7 * 0x58 + 0x8d4);
    if (_GLOBAL_LOG_LEVEL < 5) {
      printf("%s: %s <%s:%u>: here3:dec->width=%d, dec->height=%d, index=%d\n\n",___gmon_start__,
             "cedarc","SetupFrameSizeWithRefs",0x92,*(int *)(lVar4 + 0x11a8),
             *(int *)(lVar4 + 0x11ac),param7);
    }
    if ((iVar3 != *(int *)(lVar4 + 0x11a8)) || (iVar1 != *(int *)(lVar4 + 0x11ac))) {
      *(undefined4 *)(lVar4 + 0x11d8) = 1;
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: *********here2: dec->resolution_change = 1\n\n",_close,"cedarc",
               "SetupFrameSizeWithRefs",0xaa);
      }
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar2 = SwGetBits(rb,1);
    *(u32 *)(lVar4 + 0x11d4) = uVar2;
    if (*(int *)(lVar4 + 0x11d4) != 0) {
      uVar2 = SwGetBits(rb,0x10);
      *(u32 *)(lVar4 + 0x11b0) = uVar2 + 1;
      uVar2 = SwGetBits(rb,0x10);
      *(u32 *)(lVar4 + 0x11b4) = uVar2 + 1;
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: here3\n\n",_close,"cedarc","SetupFrameSizeWithRefs",0xce);
      }
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar3 = 0;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m*****get ref frame buffer failed, index=%d\n\x1b[0m\n",
             CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","SetupFrameSizeWithRefs",0x8a
             ,(ulong)param7);
    }
    iVar3 = 1;
  }
  return iVar3;
}

