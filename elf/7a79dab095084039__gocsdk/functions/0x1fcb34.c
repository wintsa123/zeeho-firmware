// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001fcb34
// address: 0x1fcb34
// body: available
// range: 0x1fcb34-0x1fcd03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1fcb94 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 FUN_001fcb34(long param_1,undefined8 param_2,ulong param_3,long param_4)

{
  ulong uVar1;
  undefined1 auStack_2d8 [120];
  undefined1 auStack_260 [120];
  undefined1 auStack_1e8 [240];
  undefined1 auStack_f8 [246];
  undefined2 local_2;
  
  local_2 = 0;
  if (0xf0 < param_3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("data_length <= 240",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/vad/vad_filterbank.c"
                  ,0x108,"WebRtcVad_CalculateFeatures");
  }
  FUN_001fc900(param_2,param_3,param_1 + 0x2a8,param_1 + 0x2b2,auStack_f8,auStack_1e8);
  FUN_001fc900(auStack_f8,param_3 >> 1,param_1 + 0x2aa,param_1 + 0x2b4,auStack_260,auStack_2d8);
  uVar1 = param_3 >> 2;
  FUN_001fc9a4(auStack_260,uVar1,0xb0,&local_2,param_4 + 10);
  FUN_001fc9a4(auStack_2d8,uVar1,0xb0,&local_2,param_4 + 8);
  FUN_001fc900(auStack_1e8,param_3 >> 1,param_1 + 0x2ac,param_1 + 0x2b6,auStack_260,auStack_2d8);
  FUN_001fc9a4(auStack_260,uVar1,0xb0,&local_2,param_4 + 6);
  FUN_001fc900(auStack_2d8,uVar1,param_1 + 0x2ae,param_1 + 0x2b8,auStack_f8,auStack_1e8);
  FUN_001fc9a4(auStack_f8,param_3 >> 3,0x110,&local_2,param_4 + 4);
  FUN_001fc900(auStack_1e8,param_3 >> 3,param_1 + 0x2b0,param_1 + 0x2ba,auStack_260,auStack_2d8);
  param_3 = param_3 >> 4;
  FUN_001fc9a4(auStack_260,param_3,0x170,&local_2,param_4 + 2);
  FUN_001fc834(auStack_2d8,param_3,param_1 + 700,auStack_f8);
  FUN_001fc9a4(auStack_f8,param_3,0x170,&local_2,param_4);
  return local_2;
}

