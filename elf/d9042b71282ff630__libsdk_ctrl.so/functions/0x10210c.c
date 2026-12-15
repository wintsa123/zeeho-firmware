// 功能：功能未能确认；可见对 mixer_ctl_get_num_enums、mixer_ctl_get_enum_string 的调用。
// rea decompile_all
// name: tinymix_print_enum
// address: 0x10210c
// body: available
// range: 0x10210c-0x10221b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a65e3a866a5e2a93702b245c9916183586b7b8289be1db73cfe77d68d3ae741a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void tinymix_print_enum(mixer_ctl *ctl,int print_all)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  int print_all_local;
  mixer_ctl *ctl_local;
  char *string;
  uint num_enums;
  uint i;
  
  uVar1 = mixer_ctl_get_num_enums(ctl);
  for (i = 0; i < uVar1; i = i + 1) {
    uVar3 = mixer_ctl_get_enum_string(ctl,i);
    if (print_all == 0) {
      uVar2 = mixer_ctl_get_value(ctl,0);
      if (uVar2 == i) {
        sdk_log_tag_print(5,&DAT_00104420,"(D) : ",&DAT_00104470,uVar3);
      }
    }
    else {
      uVar2 = mixer_ctl_get_value(ctl,0);
      if (uVar2 == i) {
        puVar4 = &DAT_00104460;
      }
      else {
        puVar4 = &DAT_00104420;
      }
      sdk_log_tag_print(5,&DAT_00104420,"(D) : ","\t%s%s",puVar4,uVar3);
    }
  }
  return;
}

