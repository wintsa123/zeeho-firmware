// 功能：功能未能确认；检查 x 与掩码 0x80 按位与的结果是否为零。
// rea decompile_all
// name: Flac__bitreader_read_utf8_uint64
// address: 0x1b5e6c
// body: available
// range: 0x1b5e6c-0x1b6143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_bool Flac__bitreader_read_utf8_uint64
                   (cdx_uint8 *src,cdx_uint64 *val,cdx_uint8 *raw,uint *rawlen)

{
  uint uVar1;
  byte bVar2;
  uint *rawlen_local;
  cdx_uint8 *raw_local;
  cdx_uint64 *val_local;
  cdx_uint8 *src_local;
  cdx_int32 idx;
  uint i;
  cdx_uint32 x;
  cdx_uint64 v;
  
  x = 0;
  if (raw != (cdx_uint8 *)0x0) {
    bVar2 = *src;
    x = (cdx_uint32)bVar2;
    uVar1 = *rawlen;
    *rawlen = uVar1 + 1;
    raw[uVar1] = bVar2;
  }
  idx = (cdx_int32)(raw != (cdx_uint8 *)0x0);
  if ((x & 0x80) == 0) {
    v = (cdx_uint64)x;
    i = 0;
  }
  else if (((x & 0xc0) == 0) || ((x & 0x20) != 0)) {
    if (((x & 0xe0) == 0) || ((x & 0x10) != 0)) {
      if (((x & 0xf0) == 0) || ((x & 8) != 0)) {
        if (((x & 0xf8) == 0) || ((x & 4) != 0)) {
          if (((x & 0xfc) == 0) || ((x & 2) != 0)) {
            if (((x & 0xfe) == 0) || ((x & 1) != 0)) {
              *val = 0xffffffffffffffff;
              return 1;
            }
            v = 0;
            i = 6;
          }
          else {
            v = (ulong)x & 1;
            i = 5;
          }
        }
        else {
          v = (ulong)x & 3;
          i = 4;
        }
      }
      else {
        v = (ulong)x & 7;
        i = 3;
      }
    }
    else {
      v = (ulong)x & 0xf;
      i = 2;
    }
  }
  else {
    v = (ulong)x & 0x1f;
    i = 1;
  }
  while( true ) {
    if (i == 0) {
      *val = v;
      return 1;
    }
    bVar2 = src[idx];
    if (raw != (cdx_uint8 *)0x0) {
      uVar1 = *rawlen;
      *rawlen = uVar1 + 1;
      raw[uVar1] = bVar2;
    }
    if (((bVar2 & 0x80) == 0) || ((bVar2 & 0x40) != 0)) break;
    v = v << 6 | (ulong)bVar2 & 0x3f;
    i = i - 1;
    idx = idx + 1;
  }
  *val = 0xffffffffffffffff;
  return 1;
}

