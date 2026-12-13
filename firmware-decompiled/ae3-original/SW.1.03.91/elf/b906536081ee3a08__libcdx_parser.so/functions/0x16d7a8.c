// 功能：功能未能确认；可见对 bytestream_get_be16 的调用。
// rea decompile_all
// name: DtsProbe
// address: 0x16d7a8
// body: available
// range: 0x16d7a8-0x16da37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 DtsProbe(cdx_char *buf,cdx_int32 len)

{
  uint uVar1;
  int iVar2;
  cdx_uint32 cVar3;
  cdx_int32 cVar4;
  cdx_int32 len_local;
  cdx_char *buf_local;
  cdx_int32 markers [3];
  cdx_char *dp;
  cdx_int32 max;
  cdx_int32 sum;
  cdx_uint32 state;
  cdx_char *d;
  
  markers[0] = 0;
  markers[1] = 0;
  markers[2] = 0;
  state = 0xffffffff;
  for (d = buf; d < buf + (long)len + -2; d = d + 2) {
    dp = d;
    uVar1 = state << 0x10;
    cVar3 = bytestream_get_be16(&dp);
    state = uVar1 | cVar3;
    if ((state == 0x7ffe8001) || (state == 0xfe7f0180)) {
      markers[0] = markers[0] + 1;
    }
    if ((state == 0x1fffe800) && (cVar3 = bytestream_get_be16(&dp), (cVar3 & 0xfff0) == 0x7f0)) {
      markers[1] = markers[1] + 1;
    }
    if ((state == 0xff1f00e8) && (cVar3 = bytestream_get_be16(&dp), (cVar3 & 0xf0ff) == 0xf007)) {
      markers[2] = markers[2] + 1;
    }
  }
  sum = markers[0] + markers[1] + markers[2];
  max = (cdx_int32)(markers[0] < markers[1]);
  if (markers[max] < markers[2]) {
    max = 2;
  }
  if (3 < markers[max]) {
    iVar2 = 0;
    if (markers[max] != 0) {
      iVar2 = len / markers[max];
    }
    if ((iVar2 < 0x8000) && (sum * 3 < markers[max] * 4)) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: It\'s DTS\n",_MD5_Final,"awplayer","DtsProbe",0xa9);
      }
      return 1;
    }
  }
  if (sum == 0) {
    cVar4 = 0;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: It\'s DTS\n",_MD5_Final,"awplayer","DtsProbe",0xae);
    }
    cVar4 = 1;
  }
  return cVar4;
}

