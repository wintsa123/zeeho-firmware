// 功能：功能未能确认；可见对 ebml_read_element_id、ebml_read_element_length 的调用。
// rea decompile_all
// name: ebml_read_uint
// address: 0x183978
// body: available
// range: 0x183978-0x183ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 ebml_read_uint(MatroskaDemuxContext *matroska,cdx_uint32 *id,cdx_uint64 *num)

{
  cdx_int32 cVar1;
  cdx_uint64 *num_local;
  cdx_uint32 *id_local;
  MatroskaDemuxContext *matroska_local;
  cdx_uint8 t [16];
  cdx_uint64 rlength;
  cdx_int32 size;
  CdxStreamT *pb;
  cdx_int32 res;
  cdx_int32 n;
  
  pb = matroska->fp;
  n = 0;
  res = ebml_read_element_id(matroska,id,(cdx_int32 *)0x0);
  if (-1 < res) {
    res = ebml_read_element_length(matroska,&rlength);
    if (-1 < res) {
      size = (int)rlength;
      if (((int)rlength < 1) || (8 < (int)rlength)) {
        return -0x16;
      }
      *num = 0;
      if ((0 < (int)rlength - n) &&
         (cVar1 = CdxStreamRead(pb,t + n,(int)rlength - n), cVar1 < size - n)) {
        return -5;
      }
      while (cVar1 = n, n = n + 1, cVar1 < size) {
        *num = *num << 8 | (ulong)t[cVar1];
      }
      return 0;
    }
  }
  return res;
}

