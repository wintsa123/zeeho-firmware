// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007aca4、FUN_00073080、ResetIfNeeded、FUN_00072600、FUN_00072144，使用字符串 "resampler_.ResetIfNeeded(sample_rate_hz, kSam…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006d27c
// 地址：0x6d27c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006d27c(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  void *__dest;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 local_fc;
  int local_f8 [3];
  undefined4 local_ec;
  int local_e8 [3];
  undefined4 local_dc;
  undefined1 auStack_d8 [180];
  int local_24;

  local_24 = __stack_chk_guard;
  local_fc = param_3;
  if (param_4 != 16000) {
    local_f8[0] = FUN_0007aca4(param_1 + 7,param_4,16000,1);
    local_f8[1] = 0;
    if ((local_f8[0] != 0) &&
       (iVar2 = FUN_00073080(local_f8,local_f8 + 1,
                             "resampler_.ResetIfNeeded(sample_rate_hz, kSampleRateHz, kNumChannels) == 0"
                            ), iVar2 != 0)) {
      FUN_00072600(auStack_d8,
                   "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/vad/voice_activity_detector.cc"
                   ,0x2f,iVar2);
                    /* WARNING: Subroutine does not return */
      FUN_00072144(auStack_d8);
    }
    FUN_0007acfc(param_1 + 7,param_2,local_fc,param_1 + 0x460,0xa0,&local_fc);
    param_2 = param_1 + 0x460;
  }
  local_f8[2] = FUN_0006c494(param_1[0x450],param_2,local_fc);
  local_ec = 0;
  if ((local_f8[2] != 0) &&
     (iVar2 = FUN_00073080(local_f8 + 2,&local_ec,
                           "standalone_vad_->AddAudio(resampled_ptr, length) == 0"), iVar2 != 0)) {
    FUN_00072600(auStack_d8,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/vad/voice_activity_detector.cc"
                 ,0x38,iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_d8);
  }
  FUN_0006cc38(param_1 + 0x16,param_2,local_fc,param_1 + 0x4b0);
  puVar1 = (undefined4 *)param_1[1];
  uVar7 = param_1[0x4d0];
  uVar5 = (int)puVar1 - *param_1 >> 3;
  if (uVar5 < uVar7) {
    uVar5 = uVar7 - uVar5;
    if (uVar5 != 0) {
      if ((uint)(param_1[2] - (int)puVar1 >> 3) < uVar5) {
        FUN_0006d118(param_1);
        uVar7 = param_1[0x4d0];
      }
      else {
        uVar6 = uVar5;
        puVar3 = puVar1;
        do {
          uVar6 = uVar6 - 1;
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3 = puVar3 + 2;
        } while (uVar6 != 0);
        param_1[1] = (int)(puVar1 + uVar5 * 2);
      }
    }
  }
  else if (uVar7 < uVar5) {
    param_1[1] = *param_1 + uVar7 * 8;
  }
  __dest = (void *)param_1[3];
  puVar1 = (undefined4 *)param_1[4];
  uVar5 = (int)puVar1 - (int)__dest >> 3;
  if (uVar5 < uVar7) {
    uVar7 = uVar7 - uVar5;
    if (uVar7 != 0) {
      if ((uint)(param_1[5] - (int)puVar1 >> 3) < uVar7) {
        FUN_0006d118(param_1 + 3);
        __dest = (void *)param_1[3];
        uVar5 = param_1[4] - (int)__dest >> 3;
      }
      else {
        uVar5 = uVar7;
        puVar3 = puVar1;
        do {
          uVar5 = uVar5 - 1;
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3 = puVar3 + 2;
        } while (uVar5 != 0);
        param_1[4] = (int)(puVar1 + uVar7 * 2);
        uVar5 = (int)(puVar1 + uVar7 * 2) - (int)__dest >> 3;
      }
    }
  }
  else if (uVar7 < uVar5) {
    uVar5 = (int)(uVar7 * 8) >> 3;
    param_1[4] = (int)((int)__dest + uVar7 * 8);
  }
  if (uVar5 << 3 != 0) {
    memmove(__dest,param_1 + 0x4c8,uVar5 << 3);
  }
  if (param_1[0x4d0] != 0) {
    if ((char)param_1[0x4d1] == '\0') {
      puVar4 = (undefined4 *)param_1[1];
      puVar3 = (undefined4 *)*param_1;
      for (puVar1 = puVar3; puVar1 != puVar4; puVar1 = puVar1 + 2) {
        *puVar1 = 0;
        puVar1[1] = 0x3fe00000;
      }
      local_e8[0] = FUN_0006c4e8(param_1[0x450],puVar3,(int)puVar4 - (int)puVar3 >> 3);
      local_e8[1] = 0;
      if ((local_e8[0] < 0) &&
         (iVar2 = FUN_00073080(local_e8,local_e8 + 1,
                               "standalone_vad_->GetActivity(&chunkwise_voice_probabilities_[0], chunkwise_voice_probabilities_.size()) >= 0"
                              ), iVar2 != 0)) {
        FUN_00072600(auStack_d8,
                     "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/vad/voice_activity_detector.cc"
                     ,0x4c);
                    /* WARNING: Subroutine does not return */
        FUN_00072144(auStack_d8);
      }
      local_e8[2] = FUN_0006c1e8(param_1 + 0x452,param_1 + 0x4b0,*param_1);
      local_dc = 0;
      if ((local_e8[2] < 0) &&
         (iVar2 = FUN_00073080(local_e8 + 2,&local_dc,
                               "pitch_based_vad_.VoicingProbability( features_, &chunkwise_voice_probabilities_[0]) >= 0"
                              ), iVar2 != 0)) {
        FUN_00072600(auStack_d8,
                     "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/vad/voice_activity_detector.cc"
                     ,0x4f);
                    /* WARNING: Subroutine does not return */
        FUN_00072144(auStack_d8);
      }
      param_1[6] = (int)(float)*(double *)(param_1[1] + -8);
    }
    else {
      puVar1 = (undefined4 *)*param_1;
      puVar4 = (undefined4 *)param_1[1];
      puVar3 = puVar1;
      if (puVar1 != puVar4) {
        do {
          puVar8 = puVar3 + 2;
          *puVar3 = 0x47ae147b;
          puVar3[1] = 0x3f847ae1;
          puVar1 = puVar4;
          puVar3 = puVar8;
        } while (puVar4 != puVar8);
      }
      param_1[6] = (int)(float)*(double *)(puVar1 + -2);
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
