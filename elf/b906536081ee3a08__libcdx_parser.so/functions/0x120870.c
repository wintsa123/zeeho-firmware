// 功能：功能未能确认；可见对 AsfSeekToTime 的调用。
// rea decompile_all
// name: AsfPsrCoreIoctrl
// address: 0x120870
// body: available
// range: 0x120870-0x1209d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int AsfPsrCoreIoctrl(AsfContextT *ctx,cdx_uint32 uCmd,void *uParam)

{
  cdx_int32 cVar1;
  void *uParam_local;
  cdx_uint32 uCmd_local;
  AsfContextT *ctx_local;
  int ret;
  int seconds;
  cdx_int64 seekPosUs;
  int i;
  
  if (uCmd == 1) {
    if (ctx->status != 0) {
      return -1;
    }
    ctx->status = 1;
  }
  else if (uCmd == 2) {
    cVar1 = AsfSeekToTime(ctx,(cdx_int32)(*(long *)uParam / 1000000));
    if (cVar1 < 0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: AsfSeekToTime() fail!\n",_usleep,"awplayer","AsfPsrCoreIoctrl",0x609
              );
      }
      return -1;
    }
    for (i = 0; i < ctx->nb_streams; i = i + 1) {
      if ((ctx->streams[i]->codec).codec_type == CDX_MEDIA_VIDEO) {
        ctx->streams[i]->discard_data = 1;
      }
    }
    ctx->status = 1;
  }
  return 0;
}

