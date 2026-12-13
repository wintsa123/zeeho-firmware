// 功能：功能未能确认；可见对 snd_config_test_id、snd_config_get_integer 的调用。
// rea decompile_all
// name: snd_func_private_card_driver
// address: 0x13f6cc
// body: available
// range: 0x13f6cc-0x13f7d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_func_private_card_driver
              (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  void *local_18;
  undefined8 uStack_10;
  undefined4 local_8 [2];
  
  iVar1 = snd_config_test_id(param_4,"card");
  if (iVar1 == 0) {
    iVar1 = snd_config_get_integer(param_4,local_8);
    if (iVar1 < 0) {
      (*(code *)snd_lib_error)
                ("confmisc.c",0x2d8,"snd_func_private_card_driver",0,"field card is not an integer")
      ;
    }
    else {
      iVar1 = snd_determine_driver(local_8[0],&local_18);
      if (-1 < iVar1) {
        iVar1 = snd_config_get_id(param_3,&uStack_10);
        if (-1 < iVar1) {
          iVar1 = snd_config_imake_string(param_1,uStack_10,local_18);
        }
        free(local_18);
      }
    }
  }
  else {
    iVar1 = -0x16;
    (*(code *)snd_lib_error)
              ("confmisc.c",0x2d3,"snd_func_private_card_driver",0,"field card not found");
  }
  return iVar1;
}

