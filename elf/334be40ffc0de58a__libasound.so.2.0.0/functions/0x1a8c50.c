// 功能：功能未能确认；可见对 tplg_elem_free_list 的调用。
// rea decompile_all
// name: snd_tplg_free
// address: 0x1a8c50
// body: available
// range: 0x1a8c50-0x1a8d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a8d08 to 0x135f10 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void snd_tplg_free(void *param_1)

{
  if (*(void **)((long)param_1 + 0x98) != (void *)0x0) {
    free(*(void **)((long)param_1 + 0x98));
  }
  tplg_elem_free_list((long)param_1 + 0xa0);
  tplg_elem_free_list((long)param_1 + 0xb0);
  tplg_elem_free_list((long)param_1 + 0xc0);
  tplg_elem_free_list((long)param_1 + 0xd0);
  tplg_elem_free_list((long)param_1 + 0xe0);
  tplg_elem_free_list((long)param_1 + 0xf0);
  tplg_elem_free_list((long)param_1 + 0x100);
  tplg_elem_free_list((long)param_1 + 0x120);
  tplg_elem_free_list((long)param_1 + 0x150);
  tplg_elem_free_list((long)param_1 + 0x110);
  tplg_elem_free_list((long)param_1 + 0x160);
  tplg_elem_free_list((long)param_1 + 0x170);
  tplg_elem_free_list((long)param_1 + 400);
  tplg_elem_free_list((long)param_1 + 0x1a0);
  tplg_elem_free_list((long)param_1 + 0x1b0);
  tplg_elem_free_list((long)param_1 + 0x130);
  tplg_elem_free_list((long)param_1 + 0x140);
  tplg_elem_free_list((long)param_1 + 0x180);
  free(param_1);
  return;
}

