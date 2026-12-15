// 功能：实现 AnalyzeCaptureAudio：中止执行流程或报告断言失败；调用 webrtc::GainControlImpl::AnalyzeCaptureAudio、ProcessingComponent::is_component_enabled、AudioBuffer::samples_per_split_channel、AudioBuffer::num_channels、ProcessingComponent::num_handles，使用字符串 "audio->num_channels() == …
// 名称：AnalyzeCaptureAudio
// 地址：0x39d6c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::GainControlImpl::AnalyzeCaptureAudio(webrtc::AudioBuffer*) */

undefined4 __thiscall
webrtc::GainControlImpl::AnalyzeCaptureAudio(GainControlImpl *this,AudioBuffer *param_1)

{
  short sVar1;
  int iVar2;
  char *__assertion;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint __line;
  ProcessingComponent *this_00;
  undefined4 local_2c [2];

  this_00 = (ProcessingComponent *)(this + 4);
  iVar2 = ProcessingComponent::is_component_enabled(this_00);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = AudioBuffer::samples_per_split_channel(param_1);
  if (iVar2 < 0xa1) {
    iVar2 = AudioBuffer::num_channels(param_1);
    iVar3 = ProcessingComponent::num_handles(this_00);
    if (iVar2 == iVar3) {
      iVar2 = 0;
      if (*(int *)(this + 0x24) == 0) {
        while( true ) {
          iVar3 = ProcessingComponent::num_handles(this_00);
          if (iVar3 <= iVar2) {
            return 0;
          }
          uVar4 = ProcessingComponent::handle(this_00,iVar2);
          uVar5 = AudioBuffer::low_pass_split_data(param_1,iVar2);
          uVar6 = AudioBuffer::high_pass_split_data(param_1,iVar2);
          sVar1 = AudioBuffer::samples_per_split_channel(param_1);
          iVar3 = WebRtcAgc_AddMic(uVar4,uVar5,uVar6,(int)sVar1);
          if (iVar3 != 0) break;
          iVar2 = iVar2 + 1;
        }
      }
      else {
        if (*(int *)(this + 0x24) != 1) {
          return 0;
        }
        iVar2 = 0;
        while( true ) {
          iVar3 = ProcessingComponent::num_handles(this_00);
          if (iVar3 <= iVar2) {
            return 0;
          }
          uVar4 = ProcessingComponent::handle(this_00,iVar2);
          local_2c[0] = 0;
          uVar5 = AudioBuffer::low_pass_split_data(param_1,iVar2);
          uVar6 = AudioBuffer::high_pass_split_data(param_1,iVar2);
          sVar1 = AudioBuffer::samples_per_split_channel(param_1);
          iVar3 = WebRtcAgc_VirtualMic
                            (uVar4,uVar5,uVar6,(int)sVar1,*(undefined4 *)(this + 0x48),local_2c);
          *(undefined4 *)(*(int *)(this + 0x3c) + iVar2 * 4) = local_2c[0];
          if (iVar3 != 0) break;
          iVar2 = iVar2 + 1;
        }
      }
      uVar4 = (**(code **)(*(int *)this + 100))(this,uVar4);
      return uVar4;
    }
    __line = 0x69;
    __assertion = "audio->num_channels() == num_handles()";
  }
  else {
    __line = 0x68;
    __assertion = "audio->samples_per_split_channel() <= 160";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/modules/audio_processing/gain_control_impl.cc",__line,
                "int webrtc::GainControlImpl::AnalyzeCaptureAudio(webrtc::AudioBuffer*)");
}
