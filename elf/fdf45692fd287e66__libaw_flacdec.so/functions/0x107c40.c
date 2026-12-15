// 功能：功能未能确认；可见对 AudioFLACframe_sync_ 的调用。
// rea decompile_all
// name: AudioFLAC_stream_decoder_process_until_end_of_stream
// address: 0x107c40
// body: available
// range: 0x107c40-0x107c83 inclusive
// range: 0x107c88-0x107cef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0c43bca84f729ca0a9c9b8c991b353737efb8992e11ef6541dc4cdde2443b824
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AudioFLAC_stream_decoder_process_until_end_of_stream(undefined8 *param_1)

{
  int iVar1;
  undefined1 auStack_4 [4];
  
LAB_00107c60:
  do {
    switch(*(undefined4 *)*param_1) {
    case 0:
      iVar1 = FUN_00105908(param_1);
      break;
    case 1:
      iVar1 = FUN_00105d58(param_1);
      break;
    case 2:
      goto switchD_00107c94_caseD_2;
    case 3:
      iVar1 = FUN_00106e78(param_1,auStack_4,1);
      break;
    case 4:
    case 7:
      goto switchD_00107c94_caseD_4;
    default:
      goto switchD_00107c94_caseD_5;
    }
    if (iVar1 == 0) {
switchD_00107c94_caseD_5:
      return 0;
    }
  } while( true );
switchD_00107c94_caseD_2:
  iVar1 = AudioFLACframe_sync_(param_1);
  if (iVar1 == 0) {
switchD_00107c94_caseD_4:
    return 1;
  }
  goto LAB_00107c60;
}

