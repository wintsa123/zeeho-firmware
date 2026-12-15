// 功能：功能未能确认；可见对 FbmReturnBuffer 的调用。
// rea decompile_all
// name: mp4Divx311FlushPictures
// address: 0x1074e4
// body: available
// range: 0x1074e4-0x10771f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mp4Divx311FlushPictures(Mp4DecCtx *mp4_context)

{
  void *pvVar1;
  Mp4DecCtx *mp4_context_local;
  Mp4Divx311DecState *s;
  
  if (mp4_context != (Mp4DecCtx *)0x0) {
    pvVar1 = mp4_context->s;
    if ((((*(int *)((long)pvVar1 + 0x90) == 0) && (*(int *)((long)pvVar1 + 0x9c) == 0)) &&
        (*(int *)((long)pvVar1 + 0xa0) == 0)) && (*(int *)((long)pvVar1 + 0xa4) == 0)) {
      if (mp4_context->m_for != (VideoPicture *)0x0) {
        FbmReturnBuffer(mp4_context->pFbm,mp4_context->m_for,1);
        mp4_context->m_for = (VideoPicture *)0x0;
      }
      if (mp4_context->m_cur != (VideoPicture *)0x0) {
        FbmReturnBuffer(mp4_context->pFbm,mp4_context->m_cur,1);
        mp4_context->m_cur = (VideoPicture *)0x0;
      }
      if (mp4_context->m_bac != (VideoPicture *)0x0) {
        FbmReturnBuffer(mp4_context->pFbm,mp4_context->m_bac,1);
        mp4_context->m_bac = (VideoPicture *)0x0;
      }
    }
    else {
      if (mp4_context->m_for != (VideoPicture *)0x0) {
        FbmReturnBuffer(mp4_context->pFbm,mp4_context->m_for,0);
        mp4_context->m_for = (VideoPicture *)0x0;
      }
      if (mp4_context->m_cur != (VideoPicture *)0x0) {
        FbmReturnBuffer(mp4_context->pFbm,mp4_context->m_cur,0);
        mp4_context->m_cur = (VideoPicture *)0x0;
      }
      if (mp4_context->m_bac != (VideoPicture *)0x0) {
        FbmReturnBuffer(mp4_context->pFbm,mp4_context->m_bac,0);
        mp4_context->m_bac = (VideoPicture *)0x0;
      }
      if (mp4_context->m_rot_cur != (VideoPicture *)0x0) {
        FbmReturnBuffer(mp4_context->pFbmScaleDown,mp4_context->m_rot_cur,1);
        mp4_context->m_rot_cur = (VideoPicture *)0x0;
      }
      if (mp4_context->m_rot_bac != (VideoPicture *)0x0) {
        FbmReturnBuffer(mp4_context->pFbmScaleDown,mp4_context->m_rot_bac,1);
        mp4_context->m_rot_bac = (VideoPicture *)0x0;
      }
    }
  }
  return;
}

