// 功能：功能未能确认；可见对 __assert_fail、__gnu_profile::__get___state 的调用。
// rea decompile_all
// name: FUN_001a9df0
// address: 0x1a9df0
// body: available
// range: 0x1a9df0-0x1aa2a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a9e64 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1aa1c4 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1aa208 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001a9df0(long *param_1,undefined8 param_2)

{
  long *plVar1;
  long *plVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong *puVar15;
  long lVar16;
  int iVar17;
  undefined1 auStack_188 [8];
  ulong local_180;
  undefined1 auStack_178 [352];
  long local_18;
  byte local_2 [2];
  
  FUN_001e7cf0(auStack_188,param_1[7]);
  plVar1 = param_1 + 1;
  cVar3 = FUN_001b3534(plVar1);
  if (cVar3 != '\0') {
    uVar7 = FUN_001c4e94(param_2);
    if (0xa0 < uVar7) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("audio->num_frames_per_band() <= 160",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/gain_control_impl.cc"
                    ,0x4b,"int webrtc::GainControlImpl::ProcessRenderAudio(webrtc::AudioBuffer*)");
    }
    plVar2 = param_1 + 0x11;
    FUN_001a84b0(plVar2,0);
    for (iVar17 = 0; iVar6 = FUN_001b353c(plVar1), iVar17 < iVar6; iVar17 = iVar17 + 1) {
      uVar8 = FUN_001b3544(plVar1,iVar17);
      uVar9 = FUN_001c4e94(param_2);
      iVar6 = FUN_001c26d4(uVar8,uVar9);
      if (iVar6 != 0) {
        uVar5 = (**(code **)(*param_1 + 0xc0))(param_1,uVar8);
        goto LAB_001aa280;
      }
      local_18 = param_1[0x12];
      uVar8 = FUN_001c5608(param_2);
      lVar10 = FUN_001c5608(param_2);
      lVar11 = FUN_001c4e94(param_2);
      lVar13 = tpidr_el0;
      if (*(char *)(lVar13 + 0x40) == '\0') {
        lVar13 = tpidr_el0;
        *(undefined1 *)(lVar13 + 0x40) = 1;
        cVar4 = cVar3;
      }
      else {
        cVar4 = '\0';
      }
      if (cVar4 != '\0') {
        lVar16 = *plVar2;
        lVar14 = local_18 - lVar16;
        lVar13 = param_1[0x12];
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar12 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,plVar2
                                 ), lVar12 != 0)) {
          *(long *)(lVar12 + 0x18) =
               *(long *)(lVar12 + 0x18) + ((lVar13 - lVar16 >> 1) - (lVar14 >> 1));
        }
        lVar13 = tpidr_el0;
        *(undefined1 *)(lVar13 + 0x40) = 0;
      }
      lVar14 = param_1[0x13];
      lVar13 = *plVar2;
      FUN_001a7ecc(plVar2,lVar13 + (local_18 - lVar13 & 0xfffffffffffffffeU),uVar8,
                   lVar10 + lVar11 * 2,0);
      uVar7 = param_1[0x13] - *plVar2 >> 1;
      if ((ulong)(lVar14 - lVar13 >> 1) < uVar7) {
        lVar13 = tpidr_el0;
        if (*(char *)(lVar13 + 0x40) == '\0') {
          lVar13 = tpidr_el0;
          *(undefined1 *)(lVar13 + 0x40) = 1;
          cVar4 = cVar3;
        }
        else {
          cVar4 = '\0';
        }
        if (cVar4 != '\0') {
          lVar13 = param_1[0x12];
          lVar10 = *plVar2;
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_00195138();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar11 = FUN_00191fc8(__gnu_profile::__get__S_vector_size()::_S_vector_size,plVar2),
             lVar11 != 0)) {
            local_180 = (ulong)(int)uVar7;
            *(long *)(lVar11 + 0x60) =
                 (long)((float)(ulong)(long)(int)(lVar13 - lVar10 >> 1) +
                       (float)*(ulong *)(lVar11 + 0x60));
            *(long *)(lVar11 + 0x58) = *(long *)(lVar11 + 0x58) + 1;
            puVar15 = (ulong *)(lVar11 + 0x20);
            if (*(ulong *)(lVar11 + 0x20) < local_180) {
              puVar15 = &local_180;
            }
            *(ulong *)(lVar11 + 0x20) = *puVar15;
          }
          lVar13 = tpidr_el0;
          *(undefined1 *)(lVar13 + 0x40) = 0;
        }
        lVar13 = tpidr_el0;
        if (*(char *)(lVar13 + 0x40) == '\0') {
          lVar13 = tpidr_el0;
          *(undefined1 *)(lVar13 + 0x40) = 1;
          cVar4 = cVar3;
        }
        else {
          cVar4 = '\0';
        }
        if (cVar4 != '\0') {
          lVar13 = param_1[0x12];
          lVar10 = *plVar2;
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_00195138();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar11 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                    plVar2), lVar11 != 0)) {
            *(long *)(lVar11 + 0x28) = *(long *)(lVar11 + 0x28) + (lVar13 - lVar10 >> 1);
          }
          lVar13 = tpidr_el0;
          *(undefined1 *)(lVar13 + 0x40) = 0;
        }
      }
    }
    if (param_1[0x17] == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> >; D = rtc::DefaultDeleter<webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> > >; rtc::scoped_ptr<T, D>::element_type = webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> >]"
                   );
    }
    cVar3 = FUN_001a8744(param_1[0x17],plVar2);
    if (cVar3 != '\0') {
      uVar5 = 0;
      goto LAB_001aa280;
    }
    FUN_001a9960(param_1);
    if (param_1[0x17] == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> >; D = rtc::DefaultDeleter<webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> > >; rtc::scoped_ptr<T, D>::element_type = webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> >]"
                   );
    }
    local_2[0] = FUN_001a8744(param_1[0x17],plVar2);
    local_2[1] = 1;
    if (local_2[0] == 0) {
      lVar13 = FUN_001a4568(local_2,local_2 + 1,
                            "render_signal_queue_->Insert(&render_queue_buffer_) == true");
    }
    else {
      lVar13 = 0;
    }
    if (lVar13 == 0) {
      uVar5 = 0;
      goto LAB_001aa280;
    }
    FUN_001e61f8(auStack_178,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/gain_control_impl.cc"
                 ,0x62,lVar13);
    FUN_001e6180(auStack_178);
  }
  uVar5 = 0;
LAB_001aa280:
  FUN_001e7d0c(auStack_188);
  return uVar5;
}

