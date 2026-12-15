// 功能：功能未能确认；可见对 malloc、memset 的调用。
// rea decompile_all
// name: prob_mpg
// address: 0x16df10
// body: available
// range: 0x16df10-0x16e127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 prob_mpg(Stream *st)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  void *pvVar6;
  Stream *st_local;
  cdx_int32 frame_rate_table [16];
  VideoMetaData *videoMetaData;
  cdx_uint32 tmp;
  cdx_uint8 *ptr;
  cdx_uint32 code;
  
  frame_rate_table[0] = 0;
  frame_rate_table[1] = 0x5da8;
  frame_rate_table[2] = 24000;
  frame_rate_table[3] = 25000;
  frame_rate_table[4] = 0x7512;
  frame_rate_table[5] = 30000;
  frame_rate_table[6] = 50000;
  frame_rate_table[7] = 0xea24;
  frame_rate_table[8] = 60000;
  frame_rate_table[9] = 0;
  frame_rate_table[10] = 0;
  frame_rate_table[0xb] = 0;
  frame_rate_table[0xc] = 0;
  frame_rate_table[0xd] = 0;
  frame_rate_table[0xe] = 0;
  frame_rate_table[0xf] = 0;
  code = 0xffffffff;
  pbVar5 = st->probeBuf;
  do {
    ptr = pbVar5;
    if (st->probeBuf + ((ulong)st->probeDataSize - 6) < ptr) {
      return 0;
    }
    code = code << 8 | (uint)*ptr;
    pbVar5 = ptr + 1;
  } while (code != 0x1b3);
  bVar1 = ptr[1];
  bVar2 = ptr[2];
  bVar3 = ptr[3];
  bVar4 = ptr[4];
  if (st->metadata == (void *)0x0) {
    pvVar6 = malloc(0x1c);
    st->metadata = pvVar6;
    memset(st->metadata,0,0x1c);
  }
  else if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: may be created yet.\n",_usleep,"awplayer","prob_mpg",0x137);
  }
  pvVar6 = st->metadata;
  *(uint *)((long)pvVar6 + 0x10) = ((uint)bVar1 << 0x18 | (uint)bVar2 << 0x10) >> 0x14;
  *(uint *)((long)pvVar6 + 0x14) = ((uint)bVar2 << 0x10 & 0xfff00 | (uint)bVar3 << 8) >> 8;
  *(cdx_int32 *)((long)pvVar6 + 4) = frame_rate_table[bVar4 & 0xf];
  *(uint *)((long)pvVar6 + 0x18) =
       ((uint)ptr[5] << 10 | (uint)ptr[6] << 2 | (uint)(ptr[7] >> 6)) * 400;
  return 0;
}

