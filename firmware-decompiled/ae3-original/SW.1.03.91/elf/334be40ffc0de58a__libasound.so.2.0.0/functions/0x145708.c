// 功能：功能未能确认；可见对 snd_ctl_elem_tlv_command、__assert_fail 的调用。
// rea decompile_all
// name: snd_hctl_elem_tlv_command
// address: 0x145708
// body: available
// range: 0x145708-0x1457a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x145734 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1457a4 to 0x135c30 snd_ctl_elem_tlv_command (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void snd_hctl_elem_tlv_command(long param_1,long param_2)

{
  char *__assertion;
  uint __line;
  
  if (param_1 == 0) {
    __assertion = "elem";
    __line = 0x377;
  }
  else if (param_2 == 0) {
    __assertion = "tlv";
    __line = 0x378;
  }
  else {
    if (3 < *(uint *)(param_2 + 4)) {
      snd_ctl_elem_tlv_command(**(undefined8 **)(param_1 + 0x68),param_1,param_2);
      return;
    }
    __assertion = "tlv[SNDRV_CTL_TLVO_LEN] >= 4";
    __line = 0x379;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"hcontrol.c",__line,"snd_hctl_elem_tlv_command");
}

