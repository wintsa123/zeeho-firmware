// 功能：功能未能确认；可见对 CdxStreamSeek 的调用。
// rea decompile_all
// name: movTimeToSampleSidx
// address: 0x1315e4
// body: available
// range: 0x1315e4-0x1317c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 movTimeToSampleSidx(CdxMovParser *p,int seconds,int stream_index,int type)

{
  cdx_int32 cVar1;
  undefined8 *puVar2;
  CdxStreamT *stream;
  long lVar3;
  ulong uVar4;
  int type_local;
  int stream_index_local;
  int seconds_local;
  CdxMovParser *p_local;
  cdx_uint64 offset;
  cdx_uint64 time;
  cdx_uint32 time_scale;
  MOVSidx *sidx;
  int ret;
  CdxStreamT *pb;
  MOVContext *s;
  int i;
  int sidx_idx;
  
  puVar2 = p->privData;
  stream = (CdxStreamT *)*puVar2;
  sidx_idx = 0;
  lVar3 = puVar2[0x11];
  uVar4 = ((long)seconds * (ulong)*(uint *)(puVar2[(long)stream_index + 0x28] + 0x68)) / 1000;
  if (*(int *)(puVar2 + 0x5d) == 0) {
    if (lVar3 == 0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: --- sidx is NULL, cannot seek\n",_usleep,"awplayer",
               "movTimeToSampleSidx",0x1bd);
      }
      cVar1 = 0;
    }
    else {
      i = 0;
      while ((i < *(int *)(puVar2 + 0x12) && (*(ulong *)(lVar3 + (long)i * 0x20) <= uVar4))) {
        sidx_idx = i;
        i = i + 1;
      }
      *(undefined8 *)(puVar2[(long)stream_index + 0x28] + 0x150) =
           *(undefined8 *)(lVar3 + (long)sidx_idx * 0x20);
      cVar1 = CdxStreamSeek(stream,*(cdx_int64 *)(lVar3 + (long)sidx_idx * 0x20 + 8),0);
      if (cVar1 < 0) {
        cVar1 = -1;
      }
      else {
        cVar1 = 0;
      }
    }
  }
  else {
    *(ulong *)(puVar2[(long)stream_index + 0x28] + 0x150) = uVar4;
    cVar1 = 0;
  }
  return cVar1;
}

