// 功能：实现 ProcessRenderAudio：中止执行流程或报告断言失败；调用 webrtc::EchoControlMobileImpl::ProcessRenderAudio、ProcessingComponent::is_component_enabled、AudioBuffer::samples_per_split_channel、AudioBuffer::num_channels、ProcessingComponent::handle，使用字符串 "audio->num_channels() == a…
// 名称：ProcessRenderAudio
// 地址：0x39728
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoControlMobileImpl::ProcessRenderAudio(webrtc::AudioBuffer const*) */

undefined4 __thiscall
webrtc::EchoControlMobileImpl::ProcessRenderAudio(EchoControlMobileImpl *this,AudioBuffer *param_1)

{
  short sVar1;
  int iVar2;
  char *__assertion;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint __line;

  iVar2 = ProcessingComponent::is_component_enabled((ProcessingComponent *)(this + 4));
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = AudioBuffer::samples_per_split_channel(param_1);
  if (iVar2 < 0xa1) {
    iVar2 = AudioBuffer::num_channels(param_1);
    iVar3 = (**(code **)(**(int **)(this + 0x20) + 0x30))();
    if (iVar2 == iVar3) {
      iVar3 = 0;
      iVar2 = 0;
      do {
        iVar4 = (**(code **)(**(int **)(this + 0x20) + 0x28))();
        if (iVar4 <= iVar3) {
          return 0;
        }
        iVar4 = 0;
        while( true ) {
          iVar5 = AudioBuffer::num_channels(param_1);
          if (iVar5 <= iVar4) break;
          uVar6 = ProcessingComponent::handle((ProcessingComponent *)(this + 4),iVar4 + iVar2);
          uVar7 = AudioBuffer::low_pass_split_data(param_1,iVar4);
          sVar1 = AudioBuffer::samples_per_split_channel(param_1);
          iVar5 = WebRtcAecm_BufferFarend(uVar6,uVar7,(int)sVar1);
          if (iVar5 != 0) {
                    /* WARNING: Could not recover jumptable at 0x000397d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar6 = (**(code **)(*(int *)this + 0x44))(this,uVar6);
            return uVar6;
          }
          iVar4 = iVar4 + 1;
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar4 + iVar2;
      } while( true );
    }
    __line = 0x56;
    __assertion = "audio->num_channels() == apm_->num_reverse_channels()";
  }
  else {
    __line = 0x55;
    __assertion = "audio->samples_per_split_channel() <= 160";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/modules/audio_processing/echo_control_mobile_impl.cc",__line,
                "int webrtc::EchoControlMobileImpl::ProcessRenderAudio(const webrtc::AudioBuffer*)")
  ;
}
