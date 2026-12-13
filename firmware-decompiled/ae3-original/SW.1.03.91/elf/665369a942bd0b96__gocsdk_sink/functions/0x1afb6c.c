// 功能：功能未能确认；可见对 __assert_fail、__gnu_profile::__get___state 的调用。
// rea decompile_all
// name: FUN_001afb6c
// address: 0x1afb6c
// body: available
// range: 0x1afb6c-0x1afe4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1afbe0 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1afc20 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001afb6c(long *param_1,undefined8 param_2)

{
  long *plVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined4 local_c;
  undefined1 auStack_8 [8];
  
  FUN_001ecd50(auStack_8,param_1[8]);
  plVar1 = param_1 + 1;
  cVar2 = FUN_001b9594(plVar1);
  if (cVar2 == '\0') {
    uVar6 = 0;
  }
  else {
    uVar7 = FUN_001caef4(param_2);
    if (0xa0 < uVar7) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("audio->num_frames_per_band() <= 160",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/gain_control_impl.cc"
                    ,0x86,"int webrtc::GainControlImpl::AnalyzeCaptureAudio(webrtc::AudioBuffer*)");
    }
    iVar4 = FUN_001caedc(param_2);
    iVar5 = FUN_001b959c(plVar1);
    if (iVar4 != iVar5) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("audio->num_channels() == num_handles()",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/gain_control_impl.cc"
                    ,0x87,"int webrtc::GainControlImpl::AnalyzeCaptureAudio(webrtc::AudioBuffer*)");
    }
    if ((int)param_1[9] == 0) {
      iVar4 = FUN_001b959c(plVar1);
      FUN_001b18f4(param_1 + 0xc,(long)iVar4,param_1 + 0xf);
      iVar4 = 0;
      while( true ) {
        iVar5 = FUN_001b959c(plVar1);
        if (iVar5 <= iVar4) break;
        uVar8 = FUN_001b95a4(plVar1,iVar4);
        uVar9 = FUN_001cb074(param_2,iVar4);
        uVar10 = FUN_001caf04(param_2);
        uVar11 = FUN_001caef4(param_2);
        iVar5 = FUN_001c8464(uVar8,uVar9,uVar10,uVar11);
        if (iVar5 != 0) {
          uVar6 = (**(code **)(*param_1 + 0xc0))(param_1,uVar8);
          goto LAB_001afe28;
        }
        iVar4 = iVar4 + 1;
      }
      uVar6 = 0;
    }
    else if ((int)param_1[9] == 1) {
      iVar4 = 0;
      while( true ) {
        iVar5 = FUN_001b959c(plVar1);
        if (iVar5 <= iVar4) break;
        uVar8 = FUN_001b95a4(plVar1,iVar4);
        local_c = 0;
        uVar9 = FUN_001cb074(param_2,iVar4);
        uVar10 = FUN_001caf04(param_2);
        uVar11 = FUN_001caef4(param_2);
        iVar5 = FUN_001c87fc(uVar8,uVar9,uVar10,uVar11,(int)param_1[0xf],&local_c);
        lVar12 = tpidr_el0;
        if (*(char *)(lVar12 + 0x40) == '\0') {
          lVar12 = tpidr_el0;
          *(undefined1 *)(lVar12 + 0x40) = 1;
          cVar3 = cVar2;
        }
        else {
          cVar3 = '\0';
        }
        if (cVar3 != '\0') {
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_0019a198();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar12 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                    param_1 + 0xc), lVar12 != 0)) {
            *(undefined1 *)(lVar12 + 0x38) = 0;
          }
          lVar12 = tpidr_el0;
          *(undefined1 *)(lVar12 + 0x40) = 0;
        }
        *(undefined4 *)(param_1[0xc] + (long)iVar4 * 4) = local_c;
        if (iVar5 != 0) {
          uVar6 = (**(code **)(*param_1 + 0xc0))(param_1,uVar8);
          goto LAB_001afe28;
        }
        iVar4 = iVar4 + 1;
      }
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
    }
  }
LAB_001afe28:
  FUN_001ecd6c(auStack_8);
  return uVar6;
}

