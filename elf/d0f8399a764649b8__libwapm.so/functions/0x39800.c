// 功能：实现 ProcessCaptureAudio：中止执行流程或报告断言失败；调用 webrtc::EchoControlMobileImpl::ProcessCaptureAudio、ProcessingComponent::is_component_enabled、AudioProcessingImpl::was_stream_delay_set、AudioBuffer::samples_per_split_channel、AudioBuffer::num_channels，使用字符串 "audio->num…
// 名称：ProcessCaptureAudio
// 地址：0x39800
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoControlMobileImpl::ProcessCaptureAudio(webrtc::AudioBuffer*) */

undefined4 __thiscall
webrtc::EchoControlMobileImpl::ProcessCaptureAudio(EchoControlMobileImpl *this,AudioBuffer *param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  char *__assertion;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint __line;
  int iVar9;
  int local_34;

  iVar3 = ProcessingComponent::is_component_enabled((ProcessingComponent *)(this + 4));
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = AudioProcessingImpl::was_stream_delay_set(*(AudioProcessingImpl **)(this + 0x20));
  if (iVar3 == 0) {
    return 0xfffffff5;
  }
  iVar3 = AudioBuffer::samples_per_split_channel(param_1);
  if (iVar3 < 0xa1) {
    iVar3 = AudioBuffer::num_channels(param_1);
    iVar4 = (**(code **)(**(int **)(this + 0x20) + 0x28))();
    if (iVar3 == iVar4) {
      iVar3 = 0;
      local_34 = 0;
      do {
        iVar4 = AudioBuffer::num_channels(param_1);
        if (iVar4 <= iVar3) {
          return 0;
        }
        iVar4 = AudioBuffer::low_pass_reference(param_1,iVar3);
        iVar5 = AudioBuffer::low_pass_split_data(param_1,iVar3);
        iVar9 = iVar5;
        if (iVar4 == 0) {
          iVar9 = 0;
          iVar4 = iVar5;
        }
        iVar5 = 0;
        while( true ) {
          iVar6 = (**(code **)(**(int **)(this + 0x20) + 0x30))();
          if (iVar6 <= iVar5) break;
          uVar7 = ProcessingComponent::handle((ProcessingComponent *)(this + 4),iVar5 + local_34);
          uVar8 = AudioBuffer::low_pass_split_data(param_1,iVar3);
          sVar1 = AudioBuffer::samples_per_split_channel(param_1);
          sVar2 = (**(code **)(**(int **)(this + 0x20) + 0x40))();
          iVar6 = WebRtcAecm_Process(uVar7,iVar4,iVar9,uVar8,(int)sVar1,(int)sVar2);
          if (iVar6 != 0) {
                    /* WARNING: Could not recover jumptable at 0x000398ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar7 = (**(code **)(*(int *)this + 0x44))(this,uVar7);
            return uVar7;
          }
          iVar5 = iVar5 + 1;
        }
        iVar3 = iVar3 + 1;
        local_34 = iVar5 + local_34;
      } while( true );
    }
    __line = 0x79;
    __assertion = "audio->num_channels() == apm_->num_output_channels()";
  }
  else {
    __line = 0x78;
    __assertion = "audio->samples_per_split_channel() <= 160";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/modules/audio_processing/echo_control_mobile_impl.cc",__line,
                "int webrtc::EchoControlMobileImpl::ProcessCaptureAudio(webrtc::AudioBuffer*)");
}
