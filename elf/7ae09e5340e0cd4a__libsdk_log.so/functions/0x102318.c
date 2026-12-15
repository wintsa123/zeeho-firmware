// 功能：功能未能确认；可见对 countMapLines、calloc 的调用。
// rea decompile_all
// name: processFile
// address: 0x102318
// body: available
// range: 0x102318-0x1023fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8c5354416eba908675a175c7a4f39b8400447502ac87ec64eb2d64f2d6e8d58f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int processFile(EventTagMap *map)

{
  int iVar1;
  EventTag *pEVar2;
  EventTagMap *map_local;
  EventTag *tagArray;
  
  iVar1 = countMapLines(map);
  map->numTags = iVar1;
  if (map->numTags < 0) {
    iVar1 = -1;
  }
  else {
    pEVar2 = calloc(1,(long)map->numTags << 4);
    map->tagArray = pEVar2;
    if (map->tagArray == (EventTag *)0x0) {
      iVar1 = -1;
    }
    else {
      iVar1 = parseMapLines(map);
      if (iVar1 == 0) {
        iVar1 = sortTags(map);
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = -1;
        }
      }
      else {
        fprintf(_stderr,"%s: file parse failed\n","EventTagMap");
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}

