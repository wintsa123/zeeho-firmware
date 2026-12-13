// 功能：功能未能确认；可见对 memcpy、CdxStreamRead 的调用。
// rea decompile_all
// name: __id3Read
// address: 0x116d68
// body: available
// range: 0x116d68-0x116ec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t __id3Read(void *hself,void *buf,size_t sz)

{
  size_t __n;
  cdx_int32 cVar1;
  size_t sz_local;
  void *buf_local;
  void *hself_local;
  size_t readlen;
  ID3 *id3;
  size_t totalread;
  cdx_uint8 *data;
  
  totalread = 0;
  if (hself == (void *)0x0) {
    totalread = 0;
  }
  else {
    data = buf;
    for (sz_local = sz;
        ((*(long *)((long)hself + 0x78) != 0 && (*(long *)((long)hself + 0x90) != 0)) &&
        (sz_local != 0)); sz_local = sz_local - __n) {
      __n = sz_local;
      if (*(ulong *)((long)hself + 0x90) < sz_local) {
        __n = *(ulong *)((long)hself + 0x90);
      }
      memcpy(data,(void *)(*(long *)((long)hself + 0x78) + *(long *)((long)hself + 0x88)),__n);
      *(size_t *)((long)hself + 0x90) = *(long *)((long)hself + 0x90) - __n;
      *(size_t *)((long)hself + 0x88) = *(long *)((long)hself + 0x88) + __n;
      data = data + __n;
      totalread = totalread + __n;
    }
    if (sz_local != 0) {
      cVar1 = CdxStreamRead(*(CdxStreamT **)((long)hself + 0x70),data,(cdx_int32)sz_local);
      totalread = totalread + (long)cVar1;
    }
  }
  return totalread;
}

