// 功能：功能未能确认；可见对 getbits 的调用。
// rea decompile_all
// name: h265_read_golomb
// address: 0x112ef0
// body: available
// range: 0x112ef0-0x11307b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint h265_read_golomb(uchar *buffer,uint *init)

{
  uint uVar1;
  uchar uVar2;
  byte bVar3;
  uint uVar4;
  uint *init_local;
  uchar *buffer_local;
  uint m;
  uint x;
  uint n;
  uint len;
  uint v2;
  uint v;
  
  v = 0;
  len = 0;
  n = *init;
  while( true ) {
    uVar1 = n + 1;
    uVar2 = getbits(buffer,n,'\x01');
    n = uVar1;
    if (uVar2 != '\0') break;
    len = len + 1;
  }
  uVar1 = len + uVar1;
  while (n < uVar1) {
    uVar4 = uVar1 - n;
    if (8 < uVar4) {
      uVar4 = 8;
    }
    bVar3 = getbits(buffer,n,(uchar)uVar4);
    v = v | bVar3;
    n = n + uVar4;
    if (uVar1 - n < 9) {
      if (uVar1 != n) {
        v = v << (ulong)(uVar1 - n & 0x1f);
      }
    }
    else {
      v = v << 8;
    }
  }
  v2 = 1;
  for (n = 0; n < len; n = n + 1) {
    v2 = v2 * 2;
  }
  *init = uVar1;
  return (v2 + v) - 1;
}

