// 功能：功能未能确认；可见对 mixer_ctl_get_elem_info 的调用。
// rea decompile_all
// name: mixer_get_ctl
// address: 0x4021c8
// body: available
// range: 0x4021c8-0x402247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dfa981db7fe191520cf0e3b842feebb9e9ce1d5617ac74abb14043837bec9d3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


mixer_ctl * mixer_get_ctl(mixer *mixer,uint id)

{
  _Bool _Var1;
  mixer_ctl *ctl_00;
  uint id_local;
  mixer *mixer_local;
  mixer_ctl *ctl;
  
  if ((mixer == (mixer *)0x0) || (mixer->count <= id)) {
    ctl_00 = (mixer_ctl *)0x0;
  }
  else {
    ctl_00 = mixer->ctl + id;
    _Var1 = mixer_ctl_get_elem_info(ctl_00);
    if (!_Var1) {
      ctl_00 = (mixer_ctl *)0x0;
    }
  }
  return ctl_00;
}

