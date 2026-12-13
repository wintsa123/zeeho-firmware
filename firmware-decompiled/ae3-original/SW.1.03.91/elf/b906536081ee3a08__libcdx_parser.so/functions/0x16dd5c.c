// 功能：功能未能确认；可见对 getbits8 的调用。
// rea decompile_all
// name: cdx_read_golomb
// address: 0x16dd5c
// body: available
// range: 0x16dd5c-0x16debb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_uint32 cdx_read_golomb(cdx_uint8 *buffer,cdx_uint32 *init)

{
  cdx_uint32 cVar1;
  uint uVar2;
  cdx_uint8 cVar3;
  byte bVar4;
  uint uVar5;
  cdx_uint32 *init_local;
  cdx_uint8 *buffer_local;
  cdx_uint32 k;
  cdx_uint32 y;
  cdx_uint32 m;
  cdx_uint32 len;
  cdx_uint32 w2;
  cdx_uint32 w;
  
  w = 0;
  len = 0;
  m = *init;
  while( true ) {
    cVar1 = m + 1;
    cVar3 = getbits8(buffer,m,'\x01');
    m = cVar1;
    if (cVar3 != '\0') break;
    len = len + 1;
  }
  uVar2 = len + cVar1;
  while (m < uVar2) {
    uVar5 = uVar2 - m;
    if (8 < uVar5) {
      uVar5 = 8;
    }
    bVar4 = getbits8(buffer,m,(cdx_uint8)uVar5);
    w = w | bVar4;
    m = m + uVar5;
    if (8 < uVar2 - m) {
      w = w << 8;
    }
  }
  w2 = 1;
  for (m = 0; m < len; m = m + 1) {
    w2 = w2 * 2;
  }
  *init = uVar2;
  return (w2 + w) - 1;
}

