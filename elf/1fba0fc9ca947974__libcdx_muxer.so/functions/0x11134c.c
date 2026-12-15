// 功能：功能未能确认；可见对 tsWritePat、tsWritePmt 的调用。
// rea decompile_all
// name: tsRetransmitSiInfo
// address: 0x11134c
// body: available
// range: 0x11134c-0x1116e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 tsRetransmitSiInfo(TsMuxContext_conflict *s,cdx_int64 pts,int idx)

{
  cdx_int32 cVar1;
  void *pvVar2;
  int idx_local;
  cdx_int64 pts_local;
  TsMuxContext_conflict *s_local;
  TsWriter *ts;
  int i;
  
  pvVar2 = s->priv_data;
  if (s->output_buffer_mode == 2) {
    if ((s->pat_pmt_counter == 4) || (s->pat_pmt_flag == 1)) {
      s->pat_pmt_counter = 0;
      s->pat_pmt_flag = 0;
      cVar1 = tsWritePat(s);
      if (cVar1 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) tsWritePat() failed\x1b[0m\n",
                 _pthread_cond_wait,"awplayer","tsRetransmitSiInfo",0x1f9,"tsRetransmitSiInfo",0x1f9
                );
        }
        return -1;
      }
      for (i = 0; i < *(int *)((long)pvVar2 + 0x48); i = i + 1) {
        cVar1 = tsWritePmt(s,*(MpegTSService **)(*(long *)((long)pvVar2 + 0x30) + (long)i * 8));
        if (cVar1 < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) tsWritePmt() failed\x1b[0m\n",
                   _pthread_cond_wait,"awplayer","tsRetransmitSiInfo",0x201,"tsRetransmitSiInfo",
                   0x201);
          }
          return -1;
        }
      }
    }
    if ((idx == 0) && (cVar1 = tsWritePcrTable(s,pts), cVar1 < 0)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) tsWritePcrTable() failed\x1b[0m\n",
               _pthread_cond_wait,"awplayer","tsRetransmitSiInfo",0x20a,"tsRetransmitSiInfo",0x20a);
      }
      return -1;
    }
  }
  else if (*(int *)((long)pvVar2 + 0x40) == *(int *)((long)pvVar2 + 0x44)) {
    *(undefined4 *)((long)pvVar2 + 0x40) = 0;
    cVar1 = tsWritePat(s);
    if (cVar1 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) tsWritePat() failed\x1b[0m\n",
               _pthread_cond_wait,"awplayer","tsRetransmitSiInfo",0x215,"tsRetransmitSiInfo",0x215);
      }
      return -1;
    }
    for (i = 0; i < *(int *)((long)pvVar2 + 0x48); i = i + 1) {
      cVar1 = tsWritePmt(s,*(MpegTSService **)(*(long *)((long)pvVar2 + 0x30) + (long)i * 8));
      if (cVar1 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) tsWritePat() failed\x1b[0m\n",
                 _pthread_cond_wait,"awplayer","tsRetransmitSiInfo",0x21c,"tsRetransmitSiInfo",0x21c
                );
        }
        return -1;
      }
    }
    cVar1 = tsWritePcrTable(s,pts);
    if (cVar1 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) tsWritePcrTable() failed\x1b[0m\n",
               _pthread_cond_wait,"awplayer","tsRetransmitSiInfo",0x222,"tsRetransmitSiInfo",0x222);
      }
      return -1;
    }
  }
  return 0;
}

