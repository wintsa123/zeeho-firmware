// 功能：功能未能确认；可见对 MoovGetBe32 的调用。
// rea decompile_all
// name: _MovParseStts
// address: 0x128190
// body: available
// range: 0x128190-0x12838f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _MovParseStts(MOVContext *c,MOV_atom_t a)

{
  cdx_int32 cVar1;
  cdx_uint32 cVar2;
  int iVar3;
  cdx_uint32 cVar4;
  cdx_uint32 cVar5;
  cdx_uint8 *pcVar6;
  MOVStreamContext *pMVar7;
  MOV_atom_t a_local;
  MOVContext *c_local;
  cdx_uint64 sample_duration;
  cdx_uint64 sample_count;
  cdx_uint32 entries;
  MOVStreamContext *st;
  uint8_t *buffer;
  int size;
  int i;
  cdx_uint64 sample_count_total;
  cdx_uint64 duration_total;
  uint offset;
  
  a_local.size = a.size;
  pcVar6 = c->moov_buffer;
  pMVar7 = c->streams[c->nb_streams + -1];
  duration_total = 0;
  sample_count_total = 0;
  cVar2 = MoovGetBe32(pcVar6 + (a.offset + 4));
  offset = a.offset + 8;
  if ((cVar2 == 0) && (_GLOBAL_LOG_LEVEL < 6)) {
    printf("%s: %s <%s:%u>: ---- stts entries is %d, careful\n",_usleep,"awplayer","_MovParseStts",
           0x3a2,0);
  }
  if ((int)(a_local.size - 0x10) < 1) {
    iVar3 = 0;
  }
  else if (cVar2 < 0x1fffffff) {
    pMVar7->stts_size = cVar2;
    pMVar7->stts_offset = offset;
    if ((pMVar7->codec).codecType == CODEC_TYPE_VIDEO) {
      for (i = 0; (uint)i < cVar2; i = i + 1) {
        cVar4 = MoovGetBe32(pcVar6 + offset);
        sample_count_total = sample_count_total + cVar4;
        cVar5 = MoovGetBe32(pcVar6 + (offset + 4));
        duration_total = duration_total + (ulong)cVar4 * (ulong)cVar5;
        offset = offset + 8;
      }
      cVar1 = 0;
      if (sample_count_total != 0) {
        cVar1 = (cdx_int32)(duration_total / sample_count_total);
      }
      pMVar7->sample_duration = cVar1;
    }
    iVar3 = 0;
  }
  else {
    iVar3 = -1;
  }
  return iVar3;
}

