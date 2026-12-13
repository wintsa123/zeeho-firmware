// 功能：读取 event_311_V1。
// rea decompile_all
// name: get_event_311_V1
// address: 0x11626c
// body: available
// range: 0x11626c-0x116407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


event_t get_event_311_V1(Mp4Stream *ld,item_t *items,int *indices)

{
  uint uVar1;
  ulong uVar2;
  int *indices_local;
  item_t *items_local;
  Mp4Stream *ld_local;
  u32 val;
  short dimension;
  
  dimension = 6;
  indices_local = indices;
  while( true ) {
    uVar2 = Mp4Showbits(ld,(int)dimension);
    uVar1 = indices_local[uVar2 & 0xffffffff];
    if ((uVar1 & 0xffff0000) == 0) break;
    Mp4Flushbits(ld,(int)dimension);
    dimension = (short)(uVar1 >> 0x10);
    indices_local = indices_local + ((ulong)uVar1 & 0xffff);
  }
  if (items[uVar1].value.level < 1) {
    if ((byte)items[uVar1].length < 3) {
      Mp4Flushbits(ld,(byte)items[uVar1].length - 1);
    }
    else {
      Mp4Flushbits(ld,(byte)items[uVar1].length - 2);
    }
  }
  else {
    Mp4Flushbits(ld,items[uVar1].length);
  }
  return items[uVar1].value;
}

