// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001bc848
// address: 0x1bc848
// body: available
// range: 0x1bc848-0x1bc96b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1bc8c4 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001bc848(long param_1,undefined8 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_8 [8];
  
  FUN_001ecd50(auStack_8,*(undefined8 *)(param_1 + 0x38));
  cVar1 = FUN_001b9594(param_1 + 8);
  if (cVar1 == '\0') {
    uVar6 = 0;
  }
  else if (*(char *)(param_1 + 0x41) == '\0') {
    uVar4 = FUN_001caef4(param_2);
    if (0xa0 < uVar4) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("audio->num_frames_per_band() <= 160",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/voice_detection_impl.cc"
                    ,0x43,
                    "int webrtc::VoiceDetectionImpl::ProcessCaptureAudio(webrtc::AudioBuffer*)");
    }
    uVar6 = FUN_001b95a4(param_1 + 8,0);
    uVar2 = (**(code **)(**(long **)(param_1 + 0x30) + 0x38))();
    uVar5 = FUN_001cb668(param_2);
    iVar3 = FUN_001fe7dc(uVar6,uVar2,uVar5,*(undefined8 *)(param_1 + 0x50));
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 0x40) = 0;
      FUN_001caecc(param_2,1);
      uVar6 = 0;
    }
    else if (iVar3 == 1) {
      *(undefined1 *)(param_1 + 0x40) = 1;
      FUN_001caecc(param_2,0);
      uVar6 = 0;
    }
    else {
      uVar6 = 0xffffffff;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x41) = 0;
    uVar6 = 0;
  }
  FUN_001ecd6c(auStack_8);
  return uVar6;
}

