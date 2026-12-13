// 功能：功能未能确认；可见对 __assert_fail、NEON_sshr 的调用。
// rea decompile_all
// name: FUN_001ac8d0
// address: 0x1ac8d0
// body: available
// range: 0x1ac8d0-0x1acee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ac94c to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ac994 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1acdf8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ace3c to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001ac8d0(long param_1,undefined8 param_2)

{
  long *plVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong *puVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  int local_194;
  undefined1 auStack_188 [8];
  ulong local_180;
  undefined1 auStack_178 [352];
  long local_18;
  byte local_2 [2];
  
  FUN_001ecd50(auStack_188,*(undefined8 *)(param_1 + 0x38));
  cVar2 = FUN_001b9594(param_1 + 8);
  if (cVar2 != '\0') {
    uVar8 = FUN_001caef4(param_2);
    if (0xa0 < uVar8) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("audio->num_frames_per_band() <= 160",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/echo_control_mobile_impl.cc"
                    ,100,
                    "int webrtc::EchoControlMobileImpl::ProcessRenderAudio(const webrtc::AudioBuffer*)"
                   );
    }
    iVar4 = FUN_001caedc(param_2);
    iVar5 = (**(code **)(**(long **)(param_1 + 0x30) + 0x50))();
    if (iVar4 != iVar5) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("audio->num_channels() == apm_->num_reverse_channels()",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/echo_control_mobile_impl.cc"
                    ,0x65,
                    "int webrtc::EchoControlMobileImpl::ProcessRenderAudio(const webrtc::AudioBuffer*)"
                   );
    }
    plVar1 = (long *)(param_1 + 0x60);
    lVar15 = tpidr_el0;
    if (*(char *)(lVar15 + 0x40) == '\0') {
      lVar15 = tpidr_el0;
      *(undefined1 *)(lVar15 + 0x40) = 1;
      cVar3 = cVar2;
    }
    else {
      cVar3 = '\0';
    }
    if (cVar3 != '\0') {
      FUN_001a4848(plVar1,*(long *)(param_1 + 0x70) - *(long *)(param_1 + 0x60) >> 1,
                   *(long *)(param_1 + 0x68) - *(long *)(param_1 + 0x60) >> 1);
      lVar15 = tpidr_el0;
      *(undefined1 *)(lVar15 + 0x40) = 0;
    }
    lVar15 = tpidr_el0;
    if (*(char *)(lVar15 + 0x40) == '\0') {
      lVar15 = tpidr_el0;
      *(undefined1 *)(lVar15 + 0x40) = 1;
      cVar3 = cVar2;
    }
    else {
      cVar3 = '\0';
    }
    if (cVar3 != '\0') {
      FUN_001a6254(plVar1);
      lVar15 = tpidr_el0;
      *(undefined1 *)(lVar15 + 0x40) = 0;
    }
    *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x60);
    iVar4 = 0;
    for (local_194 = 0; iVar5 = (**(code **)(**(long **)(param_1 + 0x30) + 0x48))(),
        local_194 < iVar5; local_194 = local_194 + 1) {
      for (iVar5 = 0; iVar7 = FUN_001caedc(param_2), iVar5 < iVar7; iVar5 = iVar5 + 1) {
        uVar9 = FUN_001b95a4(param_1 + 8,iVar4);
        puVar10 = (undefined8 *)FUN_001cafdc(param_2,iVar5);
        uVar18 = *puVar10;
        uVar11 = FUN_001caef4(param_2);
        iVar7 = FUN_001c6800(uVar9,uVar18,uVar11);
        if (iVar7 != 0) {
          uVar6 = FUN_001ab720();
          goto LAB_001aceb4;
        }
        local_18 = *(long *)(param_1 + 0x68);
        puVar10 = (undefined8 *)FUN_001cafdc(param_2,iVar5);
        uVar9 = *puVar10;
        plVar12 = (long *)FUN_001cafdc(param_2,iVar5);
        lVar19 = *plVar12;
        lVar13 = FUN_001caef4(param_2);
        lVar15 = tpidr_el0;
        if (*(char *)(lVar15 + 0x40) == '\0') {
          lVar15 = tpidr_el0;
          *(undefined1 *)(lVar15 + 0x40) = 1;
          cVar3 = cVar2;
        }
        else {
          cVar3 = '\0';
        }
        if (cVar3 != '\0') {
          lVar17 = *plVar1;
          lVar20 = NEON_sshr(local_18 - lVar17,1);
          lVar15 = *(long *)(param_1 + 0x68);
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_0019a198();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar14 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                    plVar1), lVar14 != 0)) {
            *(long *)(lVar14 + 0x18) = *(long *)(lVar14 + 0x18) + ((lVar15 - lVar17 >> 1) - lVar20);
          }
          lVar15 = tpidr_el0;
          *(undefined1 *)(lVar15 + 0x40) = 0;
        }
        lVar17 = *(long *)(param_1 + 0x70);
        lVar15 = *plVar1;
        FUN_001adf2c(plVar1,lVar15 + (local_18 - lVar15 & 0xfffffffffffffffeU),uVar9,
                     lVar19 + lVar13 * 2,0);
        uVar8 = *(long *)(param_1 + 0x70) - *plVar1 >> 1;
        if ((ulong)(lVar17 - lVar15 >> 1) < uVar8) {
          lVar15 = tpidr_el0;
          if (*(char *)(lVar15 + 0x40) == '\0') {
            lVar15 = tpidr_el0;
            *(undefined1 *)(lVar15 + 0x40) = 1;
            cVar3 = cVar2;
          }
          else {
            cVar3 = '\0';
          }
          if (cVar3 != '\0') {
            lVar15 = *(long *)(param_1 + 0x68);
            lVar13 = *plVar1;
            if (__gnu_profile::__get___state()::__state == 2) {
              FUN_0019a198();
            }
            if ((__gnu_profile::__get___state()::__state == 0) &&
               (lVar19 = FUN_00197028(__gnu_profile::__get__S_vector_size()::_S_vector_size,plVar1),
               lVar19 != 0)) {
              local_180 = (ulong)(int)uVar8;
              *(long *)(lVar19 + 0x60) =
                   (long)((float)(ulong)(long)(int)(lVar15 - lVar13 >> 1) +
                         (float)*(ulong *)(lVar19 + 0x60));
              *(long *)(lVar19 + 0x58) = *(long *)(lVar19 + 0x58) + 1;
              puVar16 = (ulong *)(lVar19 + 0x20);
              if (*(ulong *)(lVar19 + 0x20) < local_180) {
                puVar16 = &local_180;
              }
              *(ulong *)(lVar19 + 0x20) = *puVar16;
            }
            lVar15 = tpidr_el0;
            *(undefined1 *)(lVar15 + 0x40) = 0;
          }
          lVar15 = tpidr_el0;
          if (*(char *)(lVar15 + 0x40) == '\0') {
            lVar15 = tpidr_el0;
            *(undefined1 *)(lVar15 + 0x40) = 1;
            cVar3 = cVar2;
          }
          else {
            cVar3 = '\0';
          }
          if (cVar3 != '\0') {
            lVar15 = *(long *)(param_1 + 0x68);
            lVar13 = *plVar1;
            if (__gnu_profile::__get___state()::__state == 2) {
              FUN_0019a198();
            }
            if ((__gnu_profile::__get___state()::__state == 0) &&
               (lVar19 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                      plVar1), lVar19 != 0)) {
              *(long *)(lVar19 + 0x28) = *(long *)(lVar19 + 0x28) + (lVar15 - lVar13 >> 1);
            }
            lVar15 = tpidr_el0;
            *(undefined1 *)(lVar15 + 0x40) = 0;
          }
        }
        iVar4 = iVar4 + 1;
      }
    }
    if (*(long *)(param_1 + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> >; D = rtc::DefaultDeleter<webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> > >; rtc::scoped_ptr<T, D>::element_type = webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> >]"
                   );
    }
    cVar2 = FUN_001ae7a4(*(long *)(param_1 + 0x90),plVar1);
    if (cVar2 != '\0') {
      uVar6 = 0;
      goto LAB_001aceb4;
    }
    FUN_001abfe4(param_1);
    if (*(long *)(param_1 + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> >; D = rtc::DefaultDeleter<webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> > >; rtc::scoped_ptr<T, D>::element_type = webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> >]"
                   );
    }
    local_2[0] = FUN_001ae7a4(*(long *)(param_1 + 0x90),plVar1);
    local_2[1] = 1;
    if (local_2[0] == 0) {
      lVar15 = FUN_001aa5c8(local_2,local_2 + 1,
                            "render_signal_queue_->Insert(&render_queue_buffer_) == true");
    }
    else {
      lVar15 = 0;
    }
    if (lVar15 == 0) {
      uVar6 = 0;
      goto LAB_001aceb4;
    }
    FUN_001eb258(auStack_178,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/echo_control_mobile_impl.cc"
                 ,0x85,lVar15);
    FUN_001eb1e0(auStack_178);
  }
  uVar6 = 0;
LAB_001aceb4:
  FUN_001ecd6c(auStack_188);
  return uVar6;
}

