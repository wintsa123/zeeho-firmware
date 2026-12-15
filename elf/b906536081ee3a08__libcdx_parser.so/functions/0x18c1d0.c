// 功能：功能未能确认；可见对 CdxStreamTell 的调用。
// rea decompile_all
// name: matroska_find_keyframe
// address: 0x18c1d0
// body: available
// range: 0x18c1d0-0x18c60b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 matroska_find_keyframe
                    (CdxMkvParser *p,cdx_int32 direction,cdx_int32 next_index,cdx_int32 ms)

{
  undefined8 *puVar1;
  long lVar2;
  cdx_int64 cVar3;
  long lVar4;
  cdx_int32 ms_local;
  cdx_int32 next_index_local;
  cdx_int32 direction_local;
  CdxMkvParser *p_local;
  AVStream *st;
  MatroskaDemuxContext *matroska;
  cdx_int32 index;
  
  puVar1 = p->priv_data;
  lVar2 = puVar1[(long)(int)*(short *)((long)puVar1 + 0x64e) + 5];
  if (*(long *)(lVar2 + 0xa8) == 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m--- error, the index_entries is NULL\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","matroska_find_keyframe",0x1109);
    }
    return -1;
  }
  if (next_index == 0) {
    if (direction == 0) {
      index = 0;
      while ((index < *(int *)(lVar2 + 0xb0) + -1 &&
             (*(long *)(*(long *)(lVar2 + 0xa8) + (long)index * 0x10 + 8) < (long)ms))) {
        index = index + 1;
      }
    }
    else {
      index = *(int *)(lVar2 + 0xb0);
      do {
        index = index + -1;
        if (index < 0) break;
      } while ((long)ms < *(long *)(*(long *)(lVar2 + 0xa8) + (long)index * 0x10 + 8));
    }
    if ((index < 0) || (*(int *)(lVar2 + 0xb0) <= index)) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: index = %d, st->nb_index_entries = %d\n",_pthread_join,"awplayer",
               "matroska_find_keyframe",0x1122,index,*(int *)(lVar2 + 0xb0));
      }
      return -1;
    }
    *(cdx_int32 *)(puVar1 + 0xb2) = index;
  }
  else if (next_index == 1) {
    if (direction == 0) {
      index = *(int *)(puVar1 + 0xb2) + 1;
    }
    else {
      index = *(int *)(puVar1 + 0xb2) + -1;
    }
    if ((index < 0) || (*(int *)(lVar2 + 0xb0) <= index)) {
      return -1;
    }
    *(cdx_int32 *)(puVar1 + 0xb2) = index;
  }
  else {
    cVar3 = CdxStreamTell((CdxStreamT *)*puVar1);
    p->pos = cVar3;
    if (p->pos < 0) {
      return -1;
    }
    index = 0;
    while (((index < *(int *)(lVar2 + 0xb0) &&
            (*(long *)(*(long *)(lVar2 + 0xa8) + (long)index * 0x10) <= p->pos)) &&
           ((*(long *)(*(long *)(lVar2 + 0xa8) + (long)index * 0x10 + 8) + -1000) * 1000000 <=
            *(long *)(lVar2 + 0x58)))) {
      index = index + 1;
    }
    if (*(int *)(lVar2 + 0xb0) <= index) {
      return 1;
    }
  }
  *(undefined4 *)(puVar1 + 0x45) = *(undefined4 *)((long)puVar1 + 0x334);
  *(undefined4 *)(puVar1 + 0xab) = 0;
  p->pos = *(cdx_int64 *)(*(long *)(lVar2 + 0xa8) + (long)index * 0x10);
  puVar1[0xb4] = 1;
  if (ms != 0) {
    *(undefined4 *)((long)puVar1 + 0x594) = 1;
  }
  puVar1[0xb3] = lVar2;
  *(undefined4 *)(puVar1 + 0xab) = 0;
  *(undefined4 *)(puVar1 + 0xbf) = 0;
  *(undefined4 *)(puVar1 + 0xc0) = 0;
  *(undefined4 *)(puVar1 + 0xaf) = 0;
  *(undefined4 *)((long)puVar1 + 0x57c) = 0;
  lVar4 = puVar1[(long)p->AudioStreamIndex + 5];
  *(long *)(lVar4 + 0x58) = *(long *)(*(long *)(lVar2 + 0xa8) + (long)index * 0x10 + 8) * 1000000;
  *(undefined8 *)(lVar2 + 0x58) = *(undefined8 *)(lVar4 + 0x58);
  return 0;
}

