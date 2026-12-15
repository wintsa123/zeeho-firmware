// 功能：功能未能确认；函数体调用了 FUN_004161dc、FUN_00416304。
// rea decompile_all
// name: FUN_0042a858
// address: 0x42a858
// body: available
// range: 0x42a858-0x42a96b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42a92c to 0x44d358 FUN_0044d358 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x42a960 to 0x44d4b4 FUN_0044d4b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042a858(long param_1,long param_2)

{
  undefined4 uVar1;
  
  *(byte *)(param_1 + 0xd35) = *(byte *)(param_1 + 0xd35) & 0xfb;
  FUN_004161dc(2,
               "P2P: Start WPS Enrollee for peer %02x:%02x:%02x:%02x:%02x:%02x dev_addr %02x:%02x:%02x:%02x:%02x:%02x wps_method %d"
               ,*(undefined1 *)(param_2 + 0xb2),*(undefined1 *)(param_2 + 0xb3),
               *(undefined1 *)(param_2 + 0xb4),*(undefined1 *)(param_2 + 0xb5),
               *(undefined1 *)(param_2 + 0xb6),*(undefined1 *)(param_2 + 0xb7),
               *(undefined1 *)(param_2 + 0xac),*(undefined1 *)(param_2 + 0xad),
               *(undefined1 *)(param_2 + 0xae),*(undefined1 *)(param_2 + 0xaf),
               *(undefined1 *)(param_2 + 0xb0),*(undefined1 *)(param_2 + 0xb1),
               *(undefined4 *)(param_2 + 0xb8));
  FUN_00416304(2,"P2P: Start WPS Enrollee for SSID",param_2 + 0x1c,*(undefined8 *)(param_2 + 0x40));
  FUN_0045e66c(param_1);
  FUN_0042a804(param_1 + 0xba0,param_2);
  if (*(int *)(param_2 + 0xb8) == 3) {
    FUN_0044d358(param_1,param_2 + 0xb2,1);
    return;
  }
  if (*(int *)(param_1 + 0xc48) == 5) {
    uVar1 = 8;
  }
  else {
    uVar1 = 5;
    if (*(int *)(param_1 + 0xc48) != 2) {
      uVar1 = 0;
    }
  }
  FUN_0044d4b4(param_1,param_2 + 0xb2,param_1 + 0xc3c,1,uVar1);
  return;
}

