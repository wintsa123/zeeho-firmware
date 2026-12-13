// 功能：功能未能确认；可见对 CdxStreamClose 的调用。
// rea decompile_all
// name: matroska_read_close
// address: 0x18cba8
// body: available
// range: 0x18cba8-0x18ce57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 matroska_read_close(CdxMkvParser *p)

{
  long *plVar1;
  void *__ptr;
  long lVar2;
  CdxMkvParser *p_local;
  AVStream *st;
  MatroskaTrack *track;
  MatroskaDemuxContext *matroska;
  cdx_uint32 stream;
  cdx_int32 n;
  
  plVar1 = p->priv_data;
  for (stream = 0; stream < *(uint *)(plVar1 + 4); stream = stream + 1) {
    __ptr = (void *)plVar1[(ulong)stream + 5];
    if (__ptr != (void *)0x0) {
      if (*(long *)((long)__ptr + 0x10) != 0) {
        free(*(void **)((long)__ptr + 0x10));
        *(undefined8 *)((long)__ptr + 0x10) = 0;
      }
      if (*(long *)((long)__ptr + 0xa8) != 0) {
        free(*(void **)((long)__ptr + 0xa8));
        *(undefined8 *)((long)__ptr + 0xa8) = 0;
      }
      free(__ptr);
      plVar1[(ulong)stream + 5] = 0;
    }
  }
  if (plVar1[0xb5] != 0) {
    free((void *)plVar1[0xb5]);
    plVar1[0xb5] = 0;
  }
  if (plVar1[0x322] != 0) {
    free((void *)plVar1[0x322]);
    plVar1[0x322] = 0;
  }
  if (plVar1[0x328] != 0) {
    free((void *)plVar1[0x328]);
    plVar1[0x328] = 0;
  }
  if (plVar1[0xb1] != 0) {
    free((void *)plVar1[0xb1]);
    plVar1[0xb1] = 0;
  }
  if (plVar1[0xbe] != 0) {
    free((void *)plVar1[0xbe]);
    plVar1[0xbe] = 0;
  }
  for (n = 0; n < (int)plVar1[0x6a]; n = n + 1) {
    lVar2 = plVar1[(long)n + 0x6b];
    if (*(long *)(lVar2 + 0x60) != 0) {
      free(*(void **)(lVar2 + 0x60));
      *(undefined8 *)(lVar2 + 0x60) = 0;
    }
    if (*(long *)(lVar2 + 0x70) != 0) {
      free(*(void **)(lVar2 + 0x70));
      *(undefined8 *)(lVar2 + 0x70) = 0;
    }
    free((void *)plVar1[(long)n + 0x6b]);
    plVar1[(long)n + 0x6b] = 0;
  }
  if (*plVar1 != 0) {
    CdxStreamClose((CdxStreamT *)*plVar1);
    *plVar1 = 0;
  }
  if (plVar1[0x31b] != 0) {
    free((void *)plVar1[0x31b]);
  }
  if (plVar1[0x326] != 0) {
    free((void *)plVar1[0x326]);
  }
  return 0;
}

