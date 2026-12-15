// 功能：移除 simple_element。
// rea decompile_all
// name: remove_simple_element
// address: 0x10cb80
// body: available
// range: 0x10cb80-0x10ccff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1a9566dda8b8054e3ba0c2a893548b0efc6f75942de7a2cbc3defba5fe0975df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int remove_simple_element(snd_hctl_elem_t *hp,int remove_mixer)

{
  snd_mixer_elem_t *elem_00;
  undefined8 *__ptr;
  int remove_mixer_local;
  snd_hctl_elem_t *hp_local;
  snd_selem_item_head_t *head;
  snd_mixer_elem_t *elem;
  int i;
  
  elem_00 = hp->private_data;
  i = 0;
  while( true ) {
    if (4 < i) {
      return -2;
    }
    __ptr = elem_00->items[i];
    if ((__ptr != (undefined8 *)0x0) && (hp == (snd_hctl_elem_t *)*__ptr)) break;
    i = i + 1;
  }
  elem_00->items[i] = (void *)0x0;
  if (i == 0) {
    if ((elem_00->caps & 4) != 0) {
      elem_00->items[1] = (void *)0x0;
    }
  }
  else if ((i == 2) && ((elem_00->caps & 0x40) != 0)) {
    elem_00->items[3] = (void *)0x0;
  }
  free(__ptr);
  if (remove_mixer == 0) {
    return 0;
  }
  i = 0;
  while( true ) {
    if (4 < i) {
      remove_mixer_elem(elem_00);
      return 0;
    }
    if (elem_00->items[i] != (void *)0x0) break;
    i = i + 1;
  }
  return 0;
}

