// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: snd_pcm_sw_params_current
// address: 0x15d120
// body: available
// range: 0x15d120-0x15d227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15d158 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 snd_pcm_sw_params_current(long param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  if (param_1 == 0 || param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pcm && params","pcm.c",0x17b8,"snd_pcm_sw_params_current");
  }
  if ((*(byte *)(param_1 + 0x32) & 1) == 0) {
    (*(code *)snd_err_msg)("pcm.c",0x17ba,"snd_pcm_sw_params_current",0,"PCM not set up");
    uVar1 = 0xfffffffb;
  }
  else {
    FUN_001574d0();
    param_2[0x12] = 0x2000e;
    *param_2 = *(undefined4 *)(param_1 + 0x60);
    param_2[0x13] = *(undefined4 *)(param_1 + 100);
    param_2[1] = *(undefined4 *)(param_1 + 0x68);
    param_2[2] = 0;
    *(undefined8 *)(param_2 + 4) = *(undefined8 *)(param_1 + 0x70);
    *(char *)((long)param_2 + 0x87) = (char)*(undefined4 *)(param_1 + 0x78);
    *(undefined8 *)(param_2 + 6) = 1;
    *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_1 + 0x80);
    *(undefined8 *)(param_2 + 10) = *(undefined8 *)(param_1 + 0x88);
    *(undefined8 *)(param_2 + 0xc) = *(undefined8 *)(param_1 + 0x90);
    *(undefined8 *)(param_2 + 0xe) = *(undefined8 *)(param_1 + 0x98);
    *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_1 + 0xa0);
    FUN_001574e4(param_1);
    uVar1 = 0;
  }
  return uVar1;
}

