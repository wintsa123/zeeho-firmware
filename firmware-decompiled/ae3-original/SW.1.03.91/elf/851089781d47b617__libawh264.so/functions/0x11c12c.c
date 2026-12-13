// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: H264ControlEnableAfbc
// address: 0x11c12c
// body: available
// range: 0x11c12c-0x11c2af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void H264ControlEnableAfbc(H264DecCtx *h264DecCtx,H264Context *hCtx)

{
  void *pvVar1;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  H264Dec *h264Dec;
  
  pvVar1 = h264DecCtx->pH264Dec;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: DecIpVersion:%llx afbc mode:%d width:%d height:%d\n",_cdc_malloc,
           "cedarc","H264ControlEnableAfbc",0x41e,*(ulonglong *)((long)pvVar1 + 0x10),
           (h264DecCtx->vconfig).eCtlAfbcMode,hCtx->nFrmMbWidth,hCtx->nFrmMbHeight);
  }
  if ((*(long *)((long)pvVar1 + 0x10) == 0x33010) && (hCtx->bFrameMbsOnlyFlag == '\x01')) {
    if ((h264DecCtx->vconfig).eCtlAfbcMode == DISABLE_AFBC_ALL_SIZE) {
      hCtx->bEnableAfbcFlag = '\0';
    }
    else if ((h264DecCtx->vconfig).eCtlAfbcMode == ENABLE_AFBC_ALL_SIZE) {
      hCtx->bEnableAfbcFlag = '\x01';
    }
    else if ((h264DecCtx->vconfig).eCtlAfbcMode == ENABLE_AFBC_JUST_BIG_SIZE) {
      if ((hCtx->nFrmMbWidth < 0xf00) && (hCtx->nFrmMbHeight < 0x870)) {
        hCtx->bEnableAfbcFlag = '\0';
      }
      else {
        hCtx->bEnableAfbcFlag = '\x01';
      }
    }
    else {
      hCtx->bEnableAfbcFlag = '\0';
    }
  }
  else {
    hCtx->bEnableAfbcFlag = '\0';
  }
  return;
}

