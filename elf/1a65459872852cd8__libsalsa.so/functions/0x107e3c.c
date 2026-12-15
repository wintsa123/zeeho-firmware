// 功能：功能未能确认；可见对 interval_check_empty 的调用。
// rea decompile_all
// name: snd_interval_refine_min
// address: 0x107e3c
// body: available
// range: 0x107e3c-0x107fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1a9566dda8b8054e3ba0c2a893548b0efc6f75942de7a2cbc3defba5fe0975df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_interval_refine_min(snd_interval_t *i,uint min,int openmin,int integer)

{
  int iVar1;
  int integer_local;
  int openmin_local;
  uint min_local;
  snd_interval_t *i_local;
  int changed;
  
  changed = 0;
  if (i->empty == 0) {
    if (i->min < min) {
      i->min = min;
      i->openmin = openmin;
      changed = 1;
    }
    else if (((min == i->min) && (i->openmin == 0)) && (openmin != 0)) {
      i->openmin = 1;
      changed = 1;
    }
    if ((i->integer == 0) && (integer != 0)) {
      i->integer = 1;
      changed = 1;
    }
    if ((i->integer != 0) && (i->openmin != 0)) {
      i->min = i->min + 1;
      i->openmin = 0;
    }
    iVar1 = interval_check_empty(i);
    if (iVar1 != 0) {
      changed = -0x16;
    }
  }
  else {
    changed = -2;
  }
  return changed;
}

