// 功能：功能未能确认；可见对 function、get_device_record_path_abi_cxx11_ 的调用。
// rea decompile_all
// name: FUN_001b5834
// address: 0x1b5834
// body: available
// range: 0x1b5834-0x1b5837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001b5834(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  code *pcStack_48;
  function<void()> afStack_40 [16];
  code *pcStack_30;
  code *pcStack_28;
  code **appcStack_20 [2];
  code *pcStack_10;
  undefined1 *puStack_8;
  
  appcStack_20[0] = &pcStack_48;
  pcStack_48 = (code *)0x0;
  pcStack_10 = FUN_001b4b40;
  puStack_8 = &LAB_001b4d10;
  std::function<void()>::function(afStack_40,(function *)appcStack_20);
  if (pcStack_10 != (code *)0x0) {
    (*pcStack_10)((function *)appcStack_20,(function *)appcStack_20,3);
  }
  get_device_record_path_abi_cxx11_("SystemConfiguration");
  pcStack_48 = (code *)FUN_001b52a0(appcStack_20[0]);
  lVar1 = plist_dict_get_item(pcStack_48,*param_1);
  if (lVar1 == 0) {
    imux_log(6,"Failed to get value for key \'%s\'",*param_1);
    uVar2 = 0;
  }
  else {
    uVar2 = plist_copy();
  }
  if (appcStack_20[0] != &pcStack_10) {
    operator_delete(appcStack_20[0]);
  }
  if (pcStack_30 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (*pcStack_28)(afStack_40);
  if (pcStack_30 != (code *)0x0) {
    (*pcStack_30)(afStack_40,afStack_40,3);
  }
  return uVar2;
}

