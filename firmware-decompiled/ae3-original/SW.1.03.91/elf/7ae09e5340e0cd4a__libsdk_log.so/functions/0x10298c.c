// 功能：功能未能确认；可见对 qsort 的调用。
// rea decompile_all
// name: sortTags
// address: 0x10298c
// body: available
// range: 0x10298c-0x102ae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8c5354416eba908675a175c7a4f39b8400447502ac87ec64eb2d64f2d6e8d58f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sortTags(EventTagMap *map)

{
  EventTagMap *map_local;
  int i;
  
  qsort(map->tagArray,(long)map->numTags,0x10,compareEventTags);
  i = 1;
  while( true ) {
    if (map->numTags <= i) {
      return 0;
    }
    if (map->tagArray[i].tagIndex == map->tagArray[(long)i + -1].tagIndex) break;
    i = i + 1;
  }
  fprintf(_stderr,"%s: duplicate tag entries (%d:%s and %d:%s)\n","EventTagMap",
          map->tagArray[i].tagIndex,map->tagArray[i].tagStr,map->tagArray[(long)i + -1].tagIndex,
          map->tagArray[(long)i + -1].tagStr);
  return -1;
}

