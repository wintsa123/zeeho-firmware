// 功能：功能未能确认；可见对 readStts 的调用。
// rea decompile_all
// name: movTimeToSample
// address: 0x131410
// body: available
// range: 0x131410-0x1315e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 movTimeToSample(CdxMovParser *p,cdx_int64 seconds)

{
  int iVar1;
  uint uVar2;
  cdx_uint32 cVar3;
  cdx_uint32 cVar4;
  MOVContext *c_00;
  ulong uVar5;
  cdx_int64 seconds_local;
  CdxMovParser *p_local;
  cdx_int32 sample_duration;
  cdx_int32 sample_count;
  cdx_int32 idx;
  cdx_uint64 duration_seek;
  cdx_int32 time_scale;
  cdx_int32 stream_idx;
  MOVContext *c;
  cdx_uint32 stts_idx;
  cdx_int32 sample_idx;
  cdx_int32 sample_count_acc;
  cdx_uint64 duration_acc;
  
  duration_acc = 0;
  sample_count_acc = 0;
  c_00 = p->privData;
  uVar2 = (uint)c_00->video_stream_idx;
  uVar5 = (ulong)(c_00->streams[(int)uVar2]->time_scale * seconds) / 1000;
  stts_idx = 0;
  while( true ) {
    if (p->exitFlag != 0) {
      return -1;
    }
    cVar3 = readStts(c_00,c_00->streams[(int)uVar2],stts_idx * 8);
    cVar4 = readStts(c_00,c_00->streams[(int)uVar2],stts_idx * 8 + 4);
    duration_acc = duration_acc + (long)(int)cVar3 * (long)(int)cVar4;
    sample_count_acc = sample_count_acc + cVar3;
    if ((uVar5 < duration_acc) || (c_00->streams[(int)uVar2]->stts_size < stts_idx)) break;
    stts_idx = stts_idx + 1;
  }
  if (cVar4 == 0) {
    if (_GLOBAL_LOG_LEVEL < 5) {
      printf("%s: %s <%s:%u>: Be careful: sample_duration is zero, set sample_idx to zero!\n",
             _MD5_Update,"awplayer","movTimeToSample",0x19d);
    }
    sample_idx = 0;
  }
  else {
    iVar1 = 0;
    if ((long)(int)cVar4 != 0) {
      iVar1 = (int)((duration_acc - uVar5) / (ulong)(long)(int)cVar4);
    }
    sample_idx = sample_count_acc - iVar1;
  }
  return sample_idx;
}

