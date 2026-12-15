// 功能：功能未能确认；可见对 AacProbe、GetBE32 的调用。
// rea decompile_all
// name: __AacParserProbe
// address: 0x1c4380
// body: available
// range: 0x1c4380-0x1c45ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_uint32 __AacParserProbe(CdxStreamProbeDataT *probeData)

{
  cdx_char *pcVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  cdx_int32 cVar5;
  cdx_uint32 cVar6;
  cdx_char *pcVar7;
  CdxStreamProbeDataT *probeData_local;
  int fsize;
  cdx_uint8 *end;
  cdx_uint8 *buf0;
  int score;
  cdx_uint8 *buf;
  cdx_uint8 *buf1;
  int frames;
  int first_frames;
  int max_frames;
  
  if (probeData->len < 7) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mProbe data is not enough.\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","__AacParserProbe",0x6dc);
    }
    score = 0;
  }
  else {
    max_frames = 0;
    first_frames = 0;
    pcVar7 = probeData->buf;
    pcVar1 = pcVar7 + ((ulong)probeData->len - 7);
    buf = pcVar7;
    while (buf < pcVar1) {
      frames = 0;
      for (buf1 = buf; buf1 < pcVar1; buf1 = buf1 + (int)lVar4) {
        cVar5 = AacProbe(buf1,(int)pcVar1 - (int)buf);
        if (cVar5 == 0) {
          if (buf != pcVar7) {
            frames = 0;
          }
          break;
        }
        cVar6 = GetBE32(buf1 + 3);
        uVar2 = cVar6 >> 0xd & 0x1fff;
        if (uVar2 < 7) break;
        lVar4 = (long)pcVar1 - (long)buf1;
        if ((long)(int)uVar2 < (long)pcVar1 - (long)buf1) {
          lVar4 = (long)(int)uVar2;
        }
        frames = frames + 1;
      }
      iVar3 = frames;
      if (frames < max_frames) {
        iVar3 = max_frames;
      }
      if (buf == pcVar7) {
        first_frames = frames;
      }
      max_frames = iVar3;
      buf = buf1 + 1;
    }
    score = 0;
    if (first_frames < 3) {
      if (max_frames < 0x65) {
        if (max_frames < 3) {
          if (0 < max_frames) {
            score = 1;
          }
        }
        else {
          score = 0x19;
        }
      }
      else {
        score = 0x32;
      }
    }
    else {
      score = 100;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: aac probe score %d\n",_pthread_join,"awplayer","__AacParserProbe",
             0x70e,score);
    }
    if ((uint)score < 0x19) {
      score = 0;
    }
  }
  return score;
}

