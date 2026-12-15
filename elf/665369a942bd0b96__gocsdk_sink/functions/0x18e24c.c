// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0018e24c
// address: 0x18e24c
// body: available
// range: 0x18e24c-0x18e60f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18e298 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18e2c8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18e2f8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18e388 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18e560 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18e5a0 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0018e24c(long param_1,long param_2)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_170 [8];
  undefined8 local_168;
  undefined8 local_160;
  long local_158;
  undefined8 local_150;
  undefined8 local_148;
  long local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  
  lVar9 = param_1 + 0x48;
  FUN_001ecd50(&local_168,lVar9);
  if (*(undefined8 **)(param_1 + 0x88) == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                 );
  }
  FUN_001a8760(**(undefined8 **)(param_1 + 0x88));
  if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                 );
  }
  FUN_001abfe4(*(undefined8 *)(*(long *)(param_1 + 0x88) + 8));
  if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                 );
  }
  FUN_001af9c0(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x10));
  FUN_001ecd6c(&local_168);
  if (param_2 == 0) {
    iVar5 = -5;
  }
  else {
    iVar5 = *(int *)(param_2 + 0x1e28);
    bVar2 = iVar5 != 8000 && iVar5 != 16000;
    if (iVar5 != 8000 && iVar5 != 16000) {
      if (iVar5 == 32000) {
        bVar2 = false;
      }
      else if (iVar5 == 48000) {
        bVar2 = false;
      }
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      iVar5 = -7;
    }
    else {
      if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                     );
      }
      cVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 0x88) + 8) + 8))();
      cVar4 = '\0';
      if ((cVar3 != '\0') && (16000 < *(int *)(param_2 + 0x1e28))) {
        cVar4 = cVar3;
      }
      if (cVar4 == '\0') {
        puVar7 = &local_168;
        for (lVar8 = 3; lVar8 != -1; lVar8 = lVar8 + -1) {
          *(undefined4 *)puVar7 = 0;
          *(undefined4 *)((long)puVar7 + 4) = 0;
          *(undefined1 *)(puVar7 + 1) = 0;
          puVar7[2] = 0;
          puVar7 = puVar7 + 3;
        }
        FUN_001ecd50(auStack_170,lVar9);
        local_168 = *(undefined8 *)(param_1 + 0x98);
        local_160 = *(undefined8 *)(param_1 + 0xa0);
        local_158 = *(undefined8 *)(param_1 + 0xa8);
        local_150 = *(undefined8 *)(param_1 + 0xb0);
        local_148 = *(undefined8 *)(param_1 + 0xb8);
        local_140 = *(undefined8 *)(param_1 + 0xc0);
        local_138 = *(undefined8 *)(param_1 + 200);
        uStack_130 = *(undefined8 *)(param_1 + 0xd0);
        local_128 = *(undefined8 *)(param_1 + 0xd8);
        uStack_120 = *(undefined8 *)(param_1 + 0xe0);
        local_118 = *(undefined8 *)(param_1 + 0xe8);
        uStack_110 = *(undefined8 *)(param_1 + 0xf0);
        FUN_001ecd6c(auStack_170);
        piVar1 = (int *)(param_2 + 0x1e28);
        local_158 = (long)((*piVar1 * 10) / 1000);
        local_150 = *(undefined8 *)piVar1;
        local_168 = *(undefined8 *)piVar1;
        local_140 = local_158;
        FUN_001ecd50(auStack_170,param_1 + 8);
        iVar5 = FUN_0018bdc8(param_1,&local_168);
        if (iVar5 == 0) {
          FUN_001ecd6c(auStack_170);
          FUN_001ecd50(auStack_170,lVar9);
          if (*(long *)(param_2 + 0x1e20) == *(long *)(param_1 + 0xa8)) {
            if (*(long *)(param_1 + 0x160) == 0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("impl_.get() != nullptr",
                            "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                            ,0x195,
                            "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioBuffer; D = rtc::DefaultDeleter<webrtc::AudioBuffer>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioBuffer]"
                           );
            }
            FUN_001cbd8c(*(long *)(param_1 + 0x160),param_2);
            iVar5 = FUN_0018d754(param_1);
            if (iVar5 == 0) {
              lVar9 = *(long *)(param_1 + 0x160);
              if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("impl_.get() != nullptr",
                              "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                              ,0x195,
                              "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioBuffer; D = rtc::DefaultDeleter<webrtc::AudioBuffer>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioBuffer]"
                             );
              }
              uVar6 = FUN_0018d2e8(param_1);
              uVar6 = FUN_0018bddc(param_1,uVar6);
              FUN_001cbaec(lVar9,param_2,uVar6);
              iVar5 = 0;
            }
          }
          else {
            iVar5 = -8;
          }
          FUN_001ecd6c(auStack_170);
        }
        else {
          FUN_001ecd6c(auStack_170);
        }
      }
      else {
        cVar4 = FUN_001e86a4(4);
        if (cVar4 == '\0') {
          iVar5 = -3;
        }
        else {
          FUN_001e84fc((ostream *)&local_168,
                       "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/audio_processing_impl.cc"
                       ,0x298,4);
          std::__ostream_insert<char,std::char_traits<char>>
                    ((ostream *)&local_168,"AECM only supports 16 or 8 kHz sample rates",0x2b);
          FUN_001e86d0(&local_168);
          iVar5 = -3;
        }
      }
    }
  }
  return iVar5;
}

