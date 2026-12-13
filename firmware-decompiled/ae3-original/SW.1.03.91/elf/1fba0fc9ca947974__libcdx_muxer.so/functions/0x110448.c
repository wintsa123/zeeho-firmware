// 功能：功能未能确认；可见对 tsWriteBufferStream 的调用。
// rea decompile_all
// name: TsSectionWritePacket
// address: 0x110448
// body: available
// range: 0x110448-0x1104f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int TsSectionWritePacket(MpegTSSection *s,cdx_uint8 *packet)

{
  cdx_int32 cVar1;
  void *pvVar2;
  cdx_uint8 *packet_local;
  MpegTSSection *s_local;
  cdx_int32 ret;
  TsMuxContext_conflict *ctx;
  
  pvVar2 = s->opaque;
  if (*(char *)((long)pvVar2 + 0xe4) == '\0') {
    cVar1 = tsWriteBufferStream(*(CdxFsWriter **)((long)pvVar2 + 0x20),(char *)packet,0xbc);
    if ((cVar1 < 0) && (*(undefined1 *)((long)pvVar2 + 0xe4) = 1, _GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31msdcard may be disappeared!\x1b[0m\n",_pthread_cond_wait,
             "awplayer","TsSectionWritePacket",0x5b);
    }
  }
  else {
    cVar1 = -1;
  }
  return cVar1;
}

