// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: vp8_vbv_update_read_pointer
// address: 0x104234
// body: available
// range: 0x104234-0x1043cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b205c7c09457c1b9fee3b84a9f171f3304cc1775e00a4a37446ca65708c71988
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vp8_vbv_update_read_pointer(vp8_dec_t *vp8Dec,u32 updateDataSize)

{
  u32 updateDataSize_local;
  vp8_dec_t *vp8Dec_local;
  
  if ((vp8Dec->sbmInfo).nSbmDataSize < updateDataSize) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mthe data size of pSbm buffer is smaller than the update data size.\n\x1b[0m\n"
             ,_FbmDestroy,"cedarc","vp8_vbv_update_read_pointer",0x153);
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mvp8Dec->sbmInfo.nSbmDataSize=%d\n\x1b[0m\n",_FbmDestroy,
             "cedarc","vp8_vbv_update_read_pointer",0x154,(ulong)(vp8Dec->sbmInfo).nSbmDataSize);
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mupdateDataSize=%d\n\x1b[0m\n",_FbmDestroy,"cedarc",
             "vp8_vbv_update_read_pointer",0x155,(ulong)updateDataSize);
    }
  }
  else if ((vp8Dec->sbmInfo).pSbmBufEnd < (vp8Dec->sbmInfo).readPtr + updateDataSize) {
    (vp8Dec->sbmInfo).readPtr =
         (vp8Dec->sbmInfo).readPtr + ((ulong)updateDataSize - (ulong)(vp8Dec->sbmInfo).nSbmBufSize);
    (vp8Dec->sbmInfo).nSbmDataSize = (vp8Dec->sbmInfo).nSbmDataSize - updateDataSize;
  }
  else {
    (vp8Dec->sbmInfo).readPtr = (vp8Dec->sbmInfo).readPtr + updateDataSize;
    (vp8Dec->sbmInfo).nSbmDataSize = (vp8Dec->sbmInfo).nSbmDataSize - updateDataSize;
  }
  return;
}

