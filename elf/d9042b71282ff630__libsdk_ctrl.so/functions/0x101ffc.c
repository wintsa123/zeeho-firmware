// 功能：功能未能确认；可见对 mixer_get_num_ctls、sdk_log_tag_print 的调用。
// rea decompile_all
// name: tinymix_list_controls
// address: 0x101ffc
// body: available
// range: 0x101ffc-0x10210b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a65e3a866a5e2a93702b245c9916183586b7b8289be1db73cfe77d68d3ae741a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void tinymix_list_controls(mixer *mixer)

{
  uint uVar1;
  int param3;
  undefined8 uVar2;
  char *param4;
  char *param2;
  mixer *mixer_local;
  uint num_values;
  char *type;
  char *name;
  mixer_ctl *ctl;
  uint num_ctls;
  uint i;
  
  uVar1 = mixer_get_num_ctls(mixer);
  sdk_log_tag_print(5,&DAT_00104420,"(D) : ","Number of controls: %d\n",uVar1);
  sdk_log_tag_print(5,&DAT_00104420,"(D) : ","ctl\ttype\tnum\t%-40s value\n",&LAB_00104428);
  for (i = 0; i < uVar1; i = i + 1) {
    uVar2 = mixer_get_ctl(mixer,i);
    param4 = (char *)mixer_ctl_get_name(uVar2);
    param2 = (char *)mixer_ctl_get_type_string(uVar2);
    param3 = mixer_ctl_get_num_values(uVar2);
    printf("%d\t%s\t%d\t%-40s",i,param2,param3,param4);
    tinymix_detail_control(mixer,param4,0);
  }
  return;
}

