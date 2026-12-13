// 功能：功能未能确认；可见对 __assert_fail、__gnu_profile::__get___state 的调用。
// rea decompile_all
// name: FUN_001e03f8
// address: 0x1e03f8
// body: available
// range: 0x1e03f8-0x1e1087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e05f8 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e0e80 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e03f8(long *param_1,long *param_2,ulong param_3,ulong param_4)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  int iVar8;
  undefined1 *puVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  ulong local_308 [2];
  int local_2f8;
  int local_2f4;
  int local_2f0 [3];
  undefined4 local_2e4;
  int local_2e0 [3];
  undefined4 local_2d4;
  ulong local_2d0;
  ulong local_2c8;
  undefined1 auStack_2c0 [352];
  long *local_160;
  undefined8 *local_150;
  long *local_148;
  undefined8 *local_140;
  undefined8 *local_130;
  long *local_128;
  undefined8 *local_120;
  long *local_110;
  long *local_108;
  long *local_100;
  long *local_f8;
  long *local_f0;
  long *local_e0;
  long *local_d0;
  undefined8 *local_c0;
  undefined8 *local_b0;
  undefined8 *local_a0;
  undefined8 *local_90;
  undefined8 *local_80;
  undefined8 *local_70;
  long *local_68;
  undefined8 *local_60;
  undefined8 *local_50;
  undefined8 *local_40;
  undefined8 *local_30;
  undefined8 *local_20;
  undefined8 *local_10;
  long *local_8;
  
  puVar9 = (undefined1 *)(param_4 & 0xffffffff);
  local_2f4 = (int)param_4 / 100;
  local_2f8 = (int)param_3;
  local_308[0] = param_3;
  if (local_2f8 == local_2f4) {
    lVar2 = 0;
  }
  else {
    lVar2 = FUN_001e6bc4(&local_2f8,&local_2f4,"static_cast<int>(length) == sample_rate_hz / 100");
  }
  if (lVar2 != 0) {
    puVar9 = auStack_2c0;
    FUN_001e61f8(puVar9,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/vad/voice_activity_detector.cc"
                 ,0x28,lVar2);
    FUN_001e6180(puVar9);
  }
  if (0x140 < local_308[0]) {
    lVar2 = FUN_001e6f98(local_308,&DAT_0021d7d8,"length <= kMaxLength");
  }
  if (lVar2 != 0) {
    puVar9 = auStack_2c0;
    FUN_001e61f8(puVar9,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/vad/voice_activity_detector.cc"
                 ,0x29,lVar2);
    FUN_001e6180(puVar9);
  }
  plVar11 = param_2;
  if ((int)puVar9 != 16000) {
    local_2f0[0] = FUN_001f3a48(param_1 + 7,(ulong)puVar9 & 0xffffffff,16000,1);
    local_2f0[1] = 0;
    if (local_2f0[0] == 0) {
      lVar3 = lVar2;
    }
    else {
      lVar3 = FUN_001e6bc4(local_2f0,local_2f0 + 1,
                           "resampler_.ResetIfNeeded(sample_rate_hz, kSampleRateHz, kNumChannels) == 0"
                          );
    }
    if (lVar3 != 0) {
      FUN_001e61f8(auStack_2c0,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/vad/voice_activity_detector.cc"
                   ,0x2f,lVar3);
      FUN_001e6180(auStack_2c0);
    }
    plVar11 = param_1 + 0x2bd;
    FUN_001f3aa8(param_1 + 7,param_2,local_308[0],plVar11,0xa0,local_308);
  }
  if (local_308[0] != 0xa0) {
    lVar2 = FUN_001e6f98(local_308,&DAT_0021d7e0,"length == kLength10Ms");
  }
  if (lVar2 != 0) {
    FUN_001e61f8(auStack_2c0,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/vad/voice_activity_detector.cc"
                 ,0x33,lVar2);
    FUN_001e6180(auStack_2c0);
  }
  if (param_1[0x2b2] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::StandaloneVad; D = rtc::DefaultDeleter<webrtc::StandaloneVad>; rtc::scoped_ptr<T, D>::element_type = webrtc::StandaloneVad]"
                 );
  }
  local_2f0[2] = FUN_001df648(param_1[0x2b2],plVar11,local_308[0]);
  local_2e4 = 0;
  if (local_2f0[2] != 0) {
    lVar2 = FUN_001e6bc4(local_2f0 + 2,&local_2e4,
                         "standalone_vad_->AddAudio(resampled_ptr, length) == 0");
  }
  if (lVar2 != 0) {
    FUN_001e61f8(auStack_2c0,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/vad/voice_activity_detector.cc"
                 ,0x38,lVar2);
    FUN_001e6180(auStack_2c0);
  }
  FUN_001dfdb0(param_1 + 0x14,plVar11,local_308[0],param_1 + 0x2e5);
  uVar10 = param_1[0x2f5];
  lVar3 = tpidr_el0;
  if (*(char *)(lVar3 + 0x40) == '\0') {
    lVar3 = tpidr_el0;
    *(undefined1 *)(lVar3 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar3 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,param_1),
       lVar3 != 0)) {
      *(undefined1 *)(lVar3 + 0x38) = 0;
    }
    lVar3 = tpidr_el0;
    *(undefined1 *)(lVar3 + 0x40) = 0;
  }
  if ((ulong)(param_1[2] - *param_1 >> 3) < uVar10) {
    lVar3 = tpidr_el0;
    if (*(char *)(lVar3 + 0x40) == '\0') {
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 1;
      lVar3 = param_1[1];
      lVar5 = *param_1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar4 = FUN_00191fc8(__gnu_profile::__get__S_vector_size()::_S_vector_size,param_1),
         lVar4 != 0)) {
        local_2d0 = (long)(int)uVar10;
        *(long *)(lVar4 + 0x60) =
             (long)((float)(ulong)(long)(int)(lVar3 - lVar5 >> 3) + (float)*(ulong *)(lVar4 + 0x60))
        ;
        *(long *)(lVar4 + 0x58) = *(long *)(lVar4 + 0x58) + 1;
        puVar7 = (ulong *)(lVar4 + 0x20);
        if (*(ulong *)(lVar4 + 0x20) < (ulong)(long)(int)uVar10) {
          puVar7 = &local_2d0;
        }
        *(ulong *)(lVar4 + 0x20) = *puVar7;
      }
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 0;
    }
    lVar3 = tpidr_el0;
    if (*(char *)(lVar3 + 0x40) == '\0') {
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 1;
      lVar3 = param_1[1];
      lVar5 = *param_1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar4 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,param_1),
         lVar4 != 0)) {
        *(long *)(lVar4 + 0x28) = *(long *)(lVar4 + 0x28) + (lVar3 - lVar5 >> 3);
      }
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 0;
    }
  }
  uVar6 = param_1[1] - *param_1 >> 3;
  if (uVar6 < uVar10) {
    FUN_001e17f8(param_1,uVar10 - uVar6);
  }
  else if (uVar10 < uVar6) {
    param_1[1] = *param_1 + uVar10 * 8;
  }
  plVar11 = param_1 + 3;
  uVar10 = param_1[0x2f5];
  lVar3 = tpidr_el0;
  if (*(char *)(lVar3 + 0x40) == '\0') {
    lVar3 = tpidr_el0;
    *(undefined1 *)(lVar3 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar3 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,plVar11),
       lVar3 != 0)) {
      *(undefined1 *)(lVar3 + 0x38) = 0;
    }
    lVar3 = tpidr_el0;
    *(undefined1 *)(lVar3 + 0x40) = 0;
  }
  if ((ulong)(param_1[5] - param_1[3] >> 3) < uVar10) {
    lVar3 = tpidr_el0;
    if (*(char *)(lVar3 + 0x40) == '\0') {
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 1;
      lVar3 = param_1[4];
      lVar5 = param_1[3];
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar4 = FUN_00191fc8(__gnu_profile::__get__S_vector_size()::_S_vector_size,plVar11),
         lVar4 != 0)) {
        local_2c8 = (long)(int)uVar10;
        *(long *)(lVar4 + 0x60) =
             (long)((float)(ulong)(long)(int)(lVar3 - lVar5 >> 3) + (float)*(ulong *)(lVar4 + 0x60))
        ;
        *(long *)(lVar4 + 0x58) = *(long *)(lVar4 + 0x58) + 1;
        puVar7 = (ulong *)(lVar4 + 0x20);
        if (*(ulong *)(lVar4 + 0x20) < (ulong)(long)(int)uVar10) {
          puVar7 = &local_2c8;
        }
        *(ulong *)(lVar4 + 0x20) = *puVar7;
      }
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 0;
    }
    lVar3 = tpidr_el0;
    if (*(char *)(lVar3 + 0x40) == '\0') {
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 1;
      lVar3 = param_1[4];
      lVar5 = param_1[3];
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar4 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,plVar11),
         lVar4 != 0)) {
        *(long *)(lVar4 + 0x28) = *(long *)(lVar4 + 0x28) + (lVar3 - lVar5 >> 3);
      }
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 0;
    }
  }
  uVar6 = param_1[4] - param_1[3] >> 3;
  if (uVar6 < uVar10) {
    FUN_001e17f8(plVar11,uVar10 - uVar6);
  }
  else if (uVar10 < uVar6) {
    param_1[4] = param_1[3] + uVar10 * 8;
  }
  local_160 = (long *)param_1[3];
  plVar12 = param_1 + 0x2f1;
  local_110 = local_160;
  local_108 = plVar11;
  local_100 = local_160;
  local_f8 = plVar11;
  local_f0 = local_160;
  local_e0 = local_160;
  local_d0 = local_160;
  for (lVar3 = (long)param_1 +
               ((((param_1[4] - (long)local_160 >> 3) + 0x2f0) * 8 + 8) - (long)(param_1 + 0x2f1))
               >> 3; plVar11 = local_f8, 0 < lVar3; lVar3 = lVar3 + -1) {
    *local_100 = *plVar12;
    lVar5 = tpidr_el0;
    if (*(char *)(lVar5 + 0x40) == '\0') {
      lVar5 = tpidr_el0;
      *(undefined1 *)(lVar5 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar5 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,plVar11),
         lVar5 != 0)) {
        *(long *)(lVar5 + 0x20) = *(long *)(lVar5 + 0x20) + 1;
      }
      lVar5 = tpidr_el0;
      *(undefined1 *)(lVar5 + 0x40) = 0;
    }
    local_100 = local_100 + 1;
    plVar12 = plVar12 + 1;
  }
  if (param_1[0x2f5] != 0) {
    lVar3 = param_1[0x2f6];
    if ((char)lVar3 == '\0') {
      local_120 = (undefined8 *)param_1[1];
      local_130 = (undefined8 *)*param_1;
      local_128 = param_1;
      local_60 = local_120;
      local_50 = local_130;
      local_40 = local_120;
      local_30 = local_120;
      local_20 = local_130;
      local_8 = param_1;
      for (local_10 = local_130; plVar11 = local_8, local_10 != local_30; local_10 = local_10 + 1) {
        *local_10 = 0x3fe0000000000000;
        lVar3 = tpidr_el0;
        if (*(char *)(lVar3 + 0x40) == '\0') {
          lVar3 = tpidr_el0;
          *(undefined1 *)(lVar3 + 0x40) = 1;
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_00195138();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar3 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                   plVar11), lVar3 != 0)) {
            *(long *)(lVar3 + 0x20) = *(long *)(lVar3 + 0x20) + 1;
          }
          lVar3 = tpidr_el0;
          *(undefined1 *)(lVar3 + 0x40) = 0;
        }
      }
      lVar3 = param_1[0x2b2];
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::StandaloneVad; D = rtc::DefaultDeleter<webrtc::StandaloneVad>; rtc::scoped_ptr<T, D>::element_type = webrtc::StandaloneVad]"
                     );
      }
      lVar5 = tpidr_el0;
      if (*(char *)(lVar5 + 0x40) == '\0') {
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar5 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,param_1
                                ), lVar5 != 0)) {
          *(undefined1 *)(lVar5 + 0x38) = 0;
        }
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 0;
      }
      local_2e0[0] = FUN_001df6b0(lVar3,*param_1,param_1[1] - *param_1 >> 3);
      local_2e0[1] = 0;
      if (local_2e0[0] < 0) {
        lVar2 = FUN_001e6bc4(local_2e0,local_2e0 + 1,
                             "standalone_vad_->GetActivity(&chunkwise_voice_probabilities_[0], chunkwise_voice_probabilities_.size()) >= 0"
                            );
      }
      puVar9 = (undefined1 *)0x0;
      if (lVar2 != 0) {
        puVar9 = auStack_2c0;
        FUN_001e61f8(puVar9,
                     "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/vad/voice_activity_detector.cc"
                     ,0x4c,lVar2);
        FUN_001e6180(puVar9);
      }
      iVar8 = (int)puVar9;
      lVar3 = tpidr_el0;
      if (*(char *)(lVar3 + 0x40) == '\0') {
        lVar3 = tpidr_el0;
        *(undefined1 *)(lVar3 + 0x40) = 1;
        iVar8 = 1;
      }
      if (iVar8 != 0) {
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar3 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,param_1
                                ), lVar3 != 0)) {
          *(undefined1 *)(lVar3 + 0x38) = 0;
        }
        lVar3 = tpidr_el0;
        *(undefined1 *)(lVar3 + 0x40) = 0;
      }
      local_2e0[2] = FUN_001df428(param_1 + 0x2b3,param_1 + 0x2e5,*param_1);
      local_2d4 = 0;
      if (local_2e0[2] < 0) {
        lVar2 = FUN_001e6bc4(local_2e0 + 2,&local_2d4,
                             "pitch_based_vad_.VoicingProbability( features_, &chunkwise_voice_probabilities_[0]) >= 0"
                            );
      }
      if (lVar2 != 0) {
        FUN_001e61f8(auStack_2c0,
                     "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/vad/voice_activity_detector.cc"
                     ,0x4f,lVar2);
        FUN_001e6180(auStack_2c0);
      }
    }
    else {
      local_140 = (undefined8 *)param_1[1];
      local_150 = (undefined8 *)*param_1;
      local_148 = param_1;
      local_c0 = local_140;
      local_b0 = local_150;
      local_a0 = local_140;
      local_90 = local_140;
      local_80 = local_150;
      local_68 = param_1;
      for (local_70 = local_150; plVar11 = local_68, local_70 != local_90; local_70 = local_70 + 1)
      {
        *local_70 = 0x3f847ae147ae147b;
        lVar2 = tpidr_el0;
        if (*(char *)(lVar2 + 0x40) == '\0') {
          lVar2 = tpidr_el0;
          *(undefined1 *)(lVar2 + 0x40) = 1;
          cVar1 = (char)lVar3;
        }
        else {
          cVar1 = '\0';
        }
        if (cVar1 != '\0') {
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_00195138();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar2 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                   plVar11), lVar2 != 0)) {
            *(long *)(lVar2 + 0x20) = *(long *)(lVar2 + 0x20) + 1;
          }
          lVar2 = tpidr_el0;
          *(undefined1 *)(lVar2 + 0x40) = 0;
        }
      }
    }
    *(float *)(param_1 + 6) = (float)*(double *)(param_1[1] + -8);
  }
  return;
}

