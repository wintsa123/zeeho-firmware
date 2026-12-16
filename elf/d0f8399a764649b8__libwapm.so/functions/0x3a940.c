// 功能：实现 ProcessCaptureAudio：中止执行流程或报告断言失败；调用 webrtc::NoiseSuppressionImpl::ProcessCaptureAudio、ProcessingComponent::is_component_enabled、AudioBuffer::samples_per_split_channel、AudioBuffer::num_channels、ProcessingComponent::num_handles，使用字符串 "audio->num_channels(…
// 名称：ProcessCaptureAudio
// 地址：0x3a940
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::NoiseSuppressionImpl::ProcessCaptureAudio(webrtc::AudioBuffer*) */

undefined4 __thiscall
webrtc::NoiseSuppressionImpl::ProcessCaptureAudio(NoiseSuppressionImpl *this,AudioBuffer *param_1)

{
  int iVar1;
  char *__assertion;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint __line;
  ProcessingComponent *this_00;

  this_00 = (ProcessingComponent *)(this + 4);
  iVar1 = ProcessingComponent::is_component_enabled(this_00);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = AudioBuffer::samples_per_split_channel(param_1);
  if (iVar1 < 0xa1) {
    iVar1 = AudioBuffer::num_channels(param_1);
    iVar2 = ProcessingComponent::num_handles(this_00);
    if (iVar1 == iVar2) {
      iVar1 = 0;
      while( true ) {
        iVar2 = ProcessingComponent::num_handles(this_00);
        if (iVar2 <= iVar1) {
          return 0;
        }
        uVar3 = ProcessingComponent::handle(this_00,iVar1);
        uVar4 = ProcessingComponent::handle(this_00,iVar1);
        uVar5 = AudioBuffer::low_pass_split_data(param_1,iVar1);
        uVar6 = AudioBuffer::high_pass_split_data(param_1,iVar1);
        uVar7 = AudioBuffer::low_pass_split_data(param_1,iVar1);
        uVar8 = AudioBuffer::high_pass_split_data(param_1,iVar1);
        iVar2 = WebRtcNsx_Process(uVar4,uVar5,uVar6,uVar7,uVar8);
        if (iVar2 != 0) break;
        iVar1 = iVar1 + 1;
      }
                    /* WARNING: Could not recover jumptable at 0x0003a9f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*(int *)this + 0x30))(this,uVar3);
      return uVar3;
    }
    __line = 0x40;
    __assertion = "audio->num_channels() == num_handles()";
  }
  else {
    __line = 0x3f;
    __assertion = "audio->samples_per_split_channel() <= 160";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/modules/audio_processing/noise_suppression_impl.cc",__line,
                "int webrtc::NoiseSuppressionImpl::ProcessCaptureAudio(webrtc::AudioBuffer*)");
}
