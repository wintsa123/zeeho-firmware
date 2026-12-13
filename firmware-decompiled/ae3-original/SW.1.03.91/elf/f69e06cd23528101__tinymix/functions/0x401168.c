// 功能：功能未能确认；可见对 mixer_get_num_ctls、mixer_get_ctl 的调用。
// rea decompile_all
// name: tinymix_list_controls
// address: 0x401168
// body: available
// range: 0x401168-0x401233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dfa981db7fe191520cf0e3b842feebb9e9ce1d5617ac74abb14043837bec9d3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void tinymix_list_controls(mixer *mixer)

{
  uint param1;
  uint param3;
  mixer_ctl *ctl_00;
  char *param4;
  char *param2;
  mixer *mixer_local;
  uint num_values;
  char *type;
  char *name;
  mixer_ctl *ctl;
  uint num_ctls;
  uint i;
  
  param1 = mixer_get_num_ctls(mixer);
  printf("Number of controls: %u\n",param1);
  printf("ctl\ttype\tnum\t%-40s value\n","name");
  for (i = 0; i < param1; i = i + 1) {
    ctl_00 = mixer_get_ctl(mixer,i);
    param4 = mixer_ctl_get_name(ctl_00);
    param2 = mixer_ctl_get_type_string(ctl_00);
    param3 = mixer_ctl_get_num_values(ctl_00);
    printf("%u\t%s\t%u\t%-40s",i,param2,param3,param4);
    tinymix_detail_control(mixer,param4,0);
  }
  return;
}

