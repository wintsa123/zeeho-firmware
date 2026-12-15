// 功能：功能未能确认；可见对 __assert_fail、__gnu_profile::__get___state 的调用。
// rea decompile_all
// name: FUN_001af5b0
// address: 0x1af5b0
// body: available
// range: 0x1af5b0-0x1af9bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1af638 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1af678 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001af5b0(long *param_1,undefined8 param_2)

{
  long *plVar1;
  char cVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long *plVar14;
  long lVar15;
  char local_d;
  undefined4 local_c;
  undefined1 auStack_8 [8];
  
  FUN_001ecd50(auStack_8,param_1[8]);
  plVar1 = param_1 + 1;
  cVar2 = FUN_001b9594(plVar1);
  if (cVar2 == '\0') {
    uVar7 = 0;
  }
  else if (((int)param_1[9] == 0) && (*(char *)((long)param_1 + 0x7c) == '\0')) {
    uVar7 = 0xfffffff5;
  }
  else {
    uVar8 = FUN_001caef4(param_2);
    if (0xa0 < uVar8) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("audio->num_frames_per_band() <= 160",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/gain_control_impl.cc"
                    ,0xbe,"int webrtc::GainControlImpl::ProcessCaptureAudio(webrtc::AudioBuffer*)");
    }
    iVar5 = FUN_001caedc(param_2);
    iVar6 = FUN_001b959c(plVar1);
    if (iVar5 != iVar6) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("audio->num_channels() == num_handles()",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/gain_control_impl.cc"
                    ,0xbf,"int webrtc::GainControlImpl::ProcessCaptureAudio(webrtc::AudioBuffer*)");
    }
    *(undefined1 *)((long)param_1 + 0x7d) = 0;
    iVar5 = 0;
    while( true ) {
      iVar6 = FUN_001b959c(plVar1);
      if (iVar6 <= iVar5) break;
      uVar9 = FUN_001b95a4(plVar1,iVar5);
      local_c = 0;
      local_d = '\0';
      uVar10 = FUN_001cafdc(param_2,iVar5);
      uVar11 = FUN_001caf04(param_2);
      uVar12 = FUN_001caef4(param_2);
      uVar13 = FUN_001cb074(param_2,iVar5);
      lVar15 = tpidr_el0;
      if (*(char *)(lVar15 + 0x40) == '\0') {
        lVar15 = tpidr_el0;
        *(undefined1 *)(lVar15 + 0x40) = 1;
        cVar4 = cVar2;
      }
      else {
        cVar4 = '\0';
      }
      if (cVar4 != '\0') {
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_0019a198();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar15 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                  param_1 + 0xc), lVar15 != 0)) {
          *(undefined1 *)(lVar15 + 0x38) = 0;
        }
        lVar15 = tpidr_el0;
        *(undefined1 *)(lVar15 + 0x40) = 0;
      }
      uVar7 = *(undefined4 *)(param_1[0xc] + (long)iVar5 * 4);
      plVar14 = (long *)(**(code **)(*(long *)param_1[6] + 0xf0))();
      uVar3 = (**(code **)(*plVar14 + 0x40))();
      iVar6 = FUN_001c94d8(uVar9,uVar10,uVar11,uVar12,uVar13,uVar7,&local_c,uVar3,&local_d);
      if (iVar6 != 0) {
        uVar7 = (**(code **)(*param_1 + 0xc0))(param_1,uVar9);
        goto LAB_001af994;
      }
      lVar15 = tpidr_el0;
      if (*(char *)(lVar15 + 0x40) == '\0') {
        lVar15 = tpidr_el0;
        *(undefined1 *)(lVar15 + 0x40) = 1;
        cVar4 = cVar2;
      }
      else {
        cVar4 = '\0';
      }
      if (cVar4 != '\0') {
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_0019a198();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar15 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                  param_1 + 0xc), lVar15 != 0)) {
          *(undefined1 *)(lVar15 + 0x38) = 0;
        }
        lVar15 = tpidr_el0;
        *(undefined1 *)(lVar15 + 0x40) = 0;
      }
      *(undefined4 *)(param_1[0xc] + (long)iVar5 * 4) = local_c;
      if (local_d == '\x01') {
        *(undefined1 *)((long)param_1 + 0x7d) = 1;
      }
      iVar5 = iVar5 + 1;
    }
    if ((int)param_1[9] == 0) {
      *(undefined4 *)(param_1 + 0xf) = 0;
      for (iVar5 = 0; iVar6 = FUN_001b959c(plVar1), iVar5 < iVar6; iVar5 = iVar5 + 1) {
        lVar15 = tpidr_el0;
        if (*(char *)(lVar15 + 0x40) == '\0') {
          lVar15 = tpidr_el0;
          *(undefined1 *)(lVar15 + 0x40) = 1;
          cVar4 = cVar2;
        }
        else {
          cVar4 = '\0';
        }
        if (cVar4 != '\0') {
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_0019a198();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar15 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                    param_1 + 0xc), lVar15 != 0)) {
            *(undefined1 *)(lVar15 + 0x38) = 0;
          }
          lVar15 = tpidr_el0;
          *(undefined1 *)(lVar15 + 0x40) = 0;
        }
        *(int *)(param_1 + 0xf) = (int)param_1[0xf] + *(int *)(param_1[0xc] + (long)iVar5 * 4);
      }
      iVar6 = FUN_001b959c(plVar1);
      iVar5 = 0;
      if (iVar6 != 0) {
        iVar5 = (int)param_1[0xf] / iVar6;
      }
      *(int *)(param_1 + 0xf) = iVar5;
    }
    *(undefined1 *)((long)param_1 + 0x7c) = 0;
    uVar7 = 0;
  }
LAB_001af994:
  FUN_001ecd6c(auStack_8);
  return uVar7;
}

