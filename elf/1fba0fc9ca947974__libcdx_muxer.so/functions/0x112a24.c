// 功能：功能未能确认；可见对 tsWriteBufferStream 的调用。
// rea decompile_all
// name: TsWriteTrailer
// address: 0x112a24
// body: available
// range: 0x112a24-0x112bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 TsWriteTrailer(TsMuxContext_conflict *s)

{
  cdx_int32 cVar1;
  void *pvVar2;
  TsMuxContext_conflict *s_local;
  cdx_int32 ret;
  TsWriter *ts;
  cdx_uint32 i;
  
  pvVar2 = s->priv_data;
  if (s->output_buffer_mode != 2) {
    for (i = *(int *)((long)pvVar2 + 0x90) << 7; (ulong)i < *(ulong *)((long)pvVar2 + 0x78) / 0xbc;
        i = i + 1) {
      if (*(ulong *)((long)pvVar2 + 0x68) < *(ulong *)((long)pvVar2 + 0x88)) {
        *(undefined8 *)((long)pvVar2 + 0x88) = *(undefined8 *)((long)pvVar2 + 0x60);
      }
      cVar1 = tsWriteBufferStream((s->fs_writer_info).mp_fs_writer,*(char **)((long)pvVar2 + 0x88),
                                  0xbc);
      if (cVar1 < 0) {
        s->is_sdcard_disappear = '\x01';
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) tsWriteBufferStream() failed\x1b[0m\n",
                 _pthread_cond_wait,"awplayer","TsWriteTrailer",0x3df,"TsWriteTrailer",0x3df);
        }
        return cVar1;
      }
      *(long *)((long)pvVar2 + 0x88) = *(long *)((long)pvVar2 + 0x88) + 0xbc;
    }
    *(undefined8 *)((long)pvVar2 + 0x88) = *(undefined8 *)((long)pvVar2 + 0x60);
    *(undefined8 *)((long)pvVar2 + 0x80) = *(undefined8 *)((long)pvVar2 + 0x88);
    *(undefined4 *)((long)pvVar2 + 0x70) = 0;
    *(undefined4 *)((long)pvVar2 + 0x90) = 0;
    *(undefined8 *)((long)pvVar2 + 0x78) = 0;
  }
  return 0;
}

