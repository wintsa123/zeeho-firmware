// 功能：实现 ProcessCaptureAudio：中止执行流程或报告断言失败；调用 webrtc::EchoCancellationImpl::ProcessCaptureAudio、ProcessingComponent::is_component_enabled、AudioProcessingImpl::was_stream_delay_set、AudioBuffer::samples_per_split_channel、AudioBuffer::num_channels，使用字符串 "audio->num_…
// 名称：ProcessCaptureAudio
// 地址：0x391a0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoCancellationImpl::ProcessCaptureAudio(webrtc::AudioBuffer*) */

int __thiscall
webrtc::EchoCancellationImpl::ProcessCaptureAudio(EchoCancellationImpl *this,AudioBuffer *param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  char *__assertion;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint __line;
  short local_2a [3];

  iVar3 = ProcessingComponent::is_component_enabled((ProcessingComponent *)(this + 4));
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = AudioProcessingImpl::was_stream_delay_set(*(AudioProcessingImpl **)(this + 0x20));
    if ((iVar4 != 0) &&
       ((this[0x24] == (EchoCancellationImpl)0x0 || (this[0x34] != (EchoCancellationImpl)0x0)))) {
      iVar4 = AudioBuffer::samples_per_split_channel(param_1);
      if (iVar4 < 0xa1) {
        iVar4 = AudioBuffer::num_channels(param_1);
        iVar3 = (**(code **)(**(int **)(this + 0x20) + 0x28))();
        if (iVar4 == iVar3) {
          iVar3 = 0;
          this[0x35] = (EchoCancellationImpl)0x0;
          iVar4 = 0;
          do {
            iVar5 = AudioBuffer::num_channels(param_1);
            if (iVar5 <= iVar3) {
              this[0x34] = (EchoCancellationImpl)0x0;
              return 0;
            }
            iVar5 = 0;
            while( true ) {
              iVar6 = (**(code **)(**(int **)(this + 0x20) + 0x30))();
              if (iVar6 <= iVar5) break;
              uVar7 = ProcessingComponent::handle((ProcessingComponent *)(this + 4),iVar5 + iVar4);
              uVar8 = AudioBuffer::low_pass_split_data(param_1,iVar3);
              uVar9 = AudioBuffer::high_pass_split_data(param_1,iVar3);
              uVar10 = AudioBuffer::low_pass_split_data(param_1,iVar3);
              uVar11 = AudioBuffer::high_pass_split_data(param_1,iVar3);
              sVar1 = AudioBuffer::samples_per_split_channel(param_1);
              sVar2 = (**(code **)(**(int **)(this + 0x20) + 0x40))();
              iVar6 = WebRtcAec_Process(uVar7,uVar8,uVar9,uVar10,uVar11,(int)sVar1,(int)sVar2,
                                        *(undefined4 *)(this + 0x30));
              if ((iVar6 != 0) &&
                 (iVar6 = (**(code **)(*(int *)this + 0x68))(this,uVar7), iVar6 != -0xd)) {
                return iVar6;
              }
              local_2a[0] = 0;
              iVar6 = WebRtcAec_get_echo_status(uVar7,local_2a);
              if (iVar6 != 0) {
                iVar4 = (**(code **)(*(int *)this + 0x68))(this,uVar7);
                return iVar4;
              }
              iVar5 = iVar5 + 1;
              if (local_2a[0] == 1) {
                this[0x35] = (EchoCancellationImpl)0x1;
              }
            }
            iVar3 = iVar3 + 1;
            iVar4 = iVar5 + iVar4;
          } while( true );
        }
        __line = 0x77;
        __assertion = "audio->num_channels() == apm_->num_output_channels()";
      }
      else {
        __line = 0x76;
        __assertion = "audio->samples_per_split_channel() <= 160";
      }
                    /* WARNING: Subroutine does not return */
      __assert_fail(__assertion,"src/modules/audio_processing/echo_cancellation_impl.cc",__line,
                    "int webrtc::EchoCancellationImpl::ProcessCaptureAudio(webrtc::AudioBuffer*)");
    }
    iVar4 = -0xb;
  }
  return iVar4;
}
