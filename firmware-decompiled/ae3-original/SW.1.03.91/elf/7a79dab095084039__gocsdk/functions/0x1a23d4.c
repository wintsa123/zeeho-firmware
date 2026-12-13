// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001a23d4
// address: 0x1a23d4
// body: available
// range: 0x1a23d4-0x1a260f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a2470 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a24b8 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a2588) */

int FUN_001a23d4(long param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  int iVar12;
  undefined1 auStack_8 [8];
  
  FUN_001e7cf0(auStack_8,*(undefined8 *)(param_1 + 0x40));
  cVar1 = FUN_001b3534();
  if (cVar1 == '\0') {
    iVar2 = 0;
  }
  else {
    cVar1 = (**(code **)(**(long **)(param_1 + 0x30) + 0xa8))();
    if (cVar1 == '\0') {
      iVar2 = -0xb;
    }
    else if ((*(char *)(param_1 + 0x48) == '\0') || (*(char *)(param_1 + 0x54) != '\0')) {
      uVar5 = FUN_001c4e94(param_2);
      if (0xa0 < uVar5) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("audio->num_frames_per_band() <= 160",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/echo_cancellation_impl.cc"
                      ,0xb0,
                      "int webrtc::EchoCancellationImpl::ProcessCaptureAudio(webrtc::AudioBuffer*)")
        ;
      }
      iVar2 = FUN_001c4e7c(param_2);
      iVar3 = (**(code **)(**(long **)(param_1 + 0x30) + 0x48))();
      if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("audio->num_channels() == apm_->num_output_channels()",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/echo_cancellation_impl.cc"
                      ,0xb1,
                      "int webrtc::EchoCancellationImpl::ProcessCaptureAudio(webrtc::AudioBuffer*)")
        ;
      }
      *(undefined1 *)(param_1 + 0x55) = 0;
      iVar12 = 0;
      for (iVar3 = 0; iVar2 = FUN_001c4e7c(param_2), iVar3 < iVar2; iVar3 = iVar3 + 1) {
        for (iVar11 = 0; iVar2 = (**(code **)(**(long **)(param_1 + 0x30) + 0x50))(), iVar11 < iVar2
            ; iVar11 = iVar11 + 1) {
          uVar6 = FUN_001b3544(param_1 + 8,iVar12);
          uVar7 = FUN_001c52f4(param_2,iVar3);
          uVar8 = FUN_001c4ea4(param_2);
          uVar9 = FUN_001c538c(param_2,iVar3);
          uVar10 = FUN_001c4e94(param_2);
          uVar4 = (**(code **)(**(long **)(param_1 + 0x30) + 0xa0))();
          iVar2 = FUN_001bfec0(uVar6,uVar7,uVar8,uVar9,uVar10,uVar4,*(undefined4 *)(param_1 + 0x50))
          ;
          if ((iVar2 != 0) && (iVar2 = FUN_001a19f8(), iVar2 != -0xd)) goto LAB_001a25e8;
          iVar2 = FUN_001c0254(uVar6);
          if (iVar2 != 0) {
            iVar2 = FUN_001a19f8();
            goto LAB_001a25e8;
          }
          iVar12 = iVar12 + 1;
        }
      }
      *(undefined1 *)(param_1 + 0x54) = 0;
      iVar2 = 0;
    }
    else {
      iVar2 = -0xb;
    }
  }
LAB_001a25e8:
  FUN_001e7d0c(auStack_8);
  return iVar2;
}

