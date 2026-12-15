// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001a5d8c
// address: 0x1a5d8c
// body: available
// range: 0x1a5d8c-0x1a5f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a5e18 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a5e60 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001a5d8c(long param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long local_18;
  undefined1 auStack_8 [8];
  
  FUN_001e7cf0(auStack_8,*(undefined8 *)(param_1 + 0x40));
  cVar1 = FUN_001b3534(param_1 + 8);
  if (cVar1 == '\0') {
    uVar4 = 0;
  }
  else {
    cVar1 = (**(code **)(**(long **)(param_1 + 0x30) + 0xa8))();
    if (cVar1 == '\0') {
      uVar4 = 0xfffffff5;
    }
    else {
      uVar7 = FUN_001c4e94(param_2);
      if (0xa0 < uVar7) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("audio->num_frames_per_band() <= 160",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/echo_control_mobile_impl.cc"
                      ,0xb2,
                      "int webrtc::EchoControlMobileImpl::ProcessCaptureAudio(webrtc::AudioBuffer*)"
                     );
      }
      iVar2 = FUN_001c4e7c(param_2);
      iVar3 = (**(code **)(**(long **)(param_1 + 0x30) + 0x48))();
      if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("audio->num_channels() == apm_->num_output_channels()",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/echo_control_mobile_impl.cc"
                      ,0xb3,
                      "int webrtc::EchoControlMobileImpl::ProcessCaptureAudio(webrtc::AudioBuffer*)"
                     );
      }
      iVar2 = 0;
      iVar3 = 0;
      while( true ) {
        iVar6 = FUN_001c4e7c(param_2);
        if (iVar6 <= iVar2) break;
        lVar8 = FUN_001c5144(param_2,iVar2);
        plVar9 = (long *)FUN_001c4f7c(param_2,iVar2);
        local_18 = *plVar9;
        if (lVar8 == 0) {
          local_18 = 0;
          lVar8 = *plVar9;
        }
        for (iVar6 = 0; iVar5 = (**(code **)(**(long **)(param_1 + 0x30) + 0x50))(), iVar6 < iVar5;
            iVar6 = iVar6 + 1) {
          uVar10 = FUN_001b3544(param_1 + 8,iVar3);
          puVar11 = (undefined8 *)FUN_001c5014(param_2,iVar2);
          uVar13 = *puVar11;
          uVar12 = FUN_001c4e94(param_2);
          uVar4 = (**(code **)(**(long **)(param_1 + 0x30) + 0xa0))();
          iVar5 = FUN_001c084c(uVar10,lVar8,local_18,uVar13,uVar12,uVar4);
          if (iVar5 != 0) {
            uVar4 = FUN_001a56c0();
            goto LAB_001a5f5c;
          }
          iVar3 = iVar3 + 1;
        }
        iVar2 = iVar2 + 1;
      }
      uVar4 = 0;
    }
  }
LAB_001a5f5c:
  FUN_001e7d0c(auStack_8);
  return uVar4;
}

