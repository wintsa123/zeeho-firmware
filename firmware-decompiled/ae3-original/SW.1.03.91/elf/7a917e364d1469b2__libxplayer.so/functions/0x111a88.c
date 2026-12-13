// 功能：功能未能确认；可见对 StreamCacheIsWMV3KeyFrame、StreamCacheIsMpeg12KeyFrame 的调用。
// rea decompile_all
// name: StreamCacheIsKeyFrame
// address: 0x111a88
// body: available
// range: 0x111a88-0x111b9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "EVIDEOCODECFORMAT": Some values do not have unique names */

int StreamCacheIsKeyFrame(StreamCache *c,CacheNode *pNode)

{
  EVIDEOCODECFORMAT EVar1;
  uint uVar2;
  int iVar3;
  CacheNode *pNode_local;
  StreamCache *c_local;
  
  if (c->eVideoCodecFormat == VIDEO_CODEC_FORMAT_UNKNOWN) {
    uVar2 = (uint)(pNode->eMediaType == 1);
  }
  else if (((c->eContainerFormat == CDX_PARSER_TS) || (c->eContainerFormat == CDX_PARSER_BD)) ||
          (c->eContainerFormat == CDX_PARSER_HLS)) {
    EVar1 = c->eVideoCodecFormat;
    if (EVar1 == VIDEO_CODEC_FORMAT_WMV3) {
      uVar2 = StreamCacheIsWMV3KeyFrame(pNode);
    }
    else {
      if (EVar1 < VIDEO_CODEC_FORMAT_VP6) {
        if (EVar1 - VIDEO_CODEC_FORMAT_MPEG1 < 2) {
          iVar3 = StreamCacheIsMpeg12KeyFrame(pNode);
          return iVar3;
        }
      }
      else {
        if (EVar1 == VIDEO_CODEC_FORMAT_H264) {
          iVar3 = StreamCacheIsH264KeyFrame(pNode);
          return iVar3;
        }
        if (EVar1 == VIDEO_CODEC_FORMAT_H265) {
          iVar3 = StreamCacheIsH265KeyFrame(pNode);
          return iVar3;
        }
      }
      uVar2 = 0;
    }
  }
  else if (((pNode->nFlags & 8U) == 0) || (pNode->eMediaType != 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

