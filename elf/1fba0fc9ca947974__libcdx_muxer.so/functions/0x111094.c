// 功能：功能未能确认；可见对 memcpy、tsWriteBufferStream 的调用。
// rea decompile_all
// name: tsWritePcrTable
// address: 0x111094
// body: available
// range: 0x111094-0x11134b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 tsWritePcrTable(TsMuxContext_conflict *s,cdx_int64 pts)

{
  uint32_t uVar1;
  cdx_int32 cVar2;
  void *pvVar3;
  cdx_int64 pts_local;
  TsMuxContext_conflict *s_local;
  uint8_t buffer [188];
  cdx_int32 ret;
  longlong pcr;
  TsWriter *ts;
  
  pvVar3 = s->priv_data;
  if (s->is_sdcard_disappear == '\0') {
    memset(buffer,0xff,0xbc);
    buffer[0] = 0x47;
    buffer[1] = 0x50;
    buffer[2] = 0;
    uVar1 = s->pcr_counter;
    s->pcr_counter = uVar1 + 1;
    buffer[3] = (byte)uVar1 | 0x20;
    s->pcr_counter = s->pcr_counter & 0xf;
    buffer[4] = 0xb7;
    buffer[5] = 0x10;
    buffer[6] = (uint8_t)(pts >> 0x19);
    buffer[7] = (uint8_t)(pts >> 0x11);
    buffer[8] = (uint8_t)(pts >> 9);
    buffer[9] = (uint8_t)(pts >> 1);
    buffer[10] = (uint8_t)(pts << 7);
    buffer[0xb] = 0;
    *(int *)((long)pvVar3 + 0x70) = *(int *)((long)pvVar3 + 0x70) + 0xbc;
    *(long *)((long)pvVar3 + 0x78) = *(long *)((long)pvVar3 + 0x78) + 0xbc;
    memcpy(*(void **)((long)pvVar3 + 0x80),buffer,0xbc);
    *(long *)((long)pvVar3 + 0x80) = *(long *)((long)pvVar3 + 0x80) + 0xbc;
    if (*(ulong *)((long)pvVar3 + 0x68) < *(ulong *)((long)pvVar3 + 0x80)) {
      *(undefined8 *)((long)pvVar3 + 0x80) = *(undefined8 *)((long)pvVar3 + 0x60);
    }
    if ((s->output_buffer_mode != 2) && (0x2efff < *(uint *)((long)pvVar3 + 0x70))) {
      cVar2 = tsWriteBufferStream((s->fs_writer_info).mp_fs_writer,*(char **)((long)pvVar3 + 0x88),
                                  0x5e00);
      if (cVar2 < 0) {
        s->is_sdcard_disappear = '\x01';
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) sdcard may be disappeared!\x1b[0m\n",
                 _pthread_cond_wait,"awplayer","tsWritePcrTable",0x1dc,"tsWritePcrTable",0x1dc);
        }
        return cVar2;
      }
      *(long *)((long)pvVar3 + 0x88) = *(long *)((long)pvVar3 + 0x88) + 0x5e00;
      *(int *)((long)pvVar3 + 0x70) = *(int *)((long)pvVar3 + 0x70) + -0x5e00;
      *(int *)((long)pvVar3 + 0x90) = *(int *)((long)pvVar3 + 0x90) + 1;
      if (*(ulong *)((long)pvVar3 + 0x68) < *(ulong *)((long)pvVar3 + 0x88)) {
        *(undefined8 *)((long)pvVar3 + 0x88) = *(undefined8 *)((long)pvVar3 + 0x60);
      }
    }
    cVar2 = 0;
  }
  else {
    cVar2 = -1;
  }
  return cVar2;
}

