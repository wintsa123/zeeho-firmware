// 功能：实现 ProcessCaptureAudio：中止执行流程或报告断言失败；调用 webrtc::GainControlImpl::ProcessCaptureAudio、ProcessingComponent::is_component_enabled、AudioBuffer::samples_per_split_channel、AudioBuffer::num_channels、ProcessingComponent::num_handles，使用字符串 "audio->num_channels() == …
// 名称：ProcessCaptureAudio
// 地址：0x39e94
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::GainControlImpl::ProcessCaptureAudio(webrtc::AudioBuffer*) */

undefined4 __thiscall
webrtc::GainControlImpl::ProcessCaptureAudio(GainControlImpl *this,AudioBuffer *param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  char *__assertion;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  uint __line;
  undefined4 uVar11;
  ProcessingComponent *this_00;
  char local_2d;
  undefined4 local_2c [2];

  this_00 = (ProcessingComponent *)(this + 4);
  iVar3 = ProcessingComponent::is_component_enabled(this_00);
  uVar5 = 0;
  if (iVar3 != 0) {
    if ((*(int *)(this + 0x24) != 0) || (this[0x4c] != (GainControlImpl)0x0)) {
      iVar3 = AudioBuffer::samples_per_split_channel(param_1);
      if (iVar3 < 0xa1) {
        iVar3 = AudioBuffer::num_channels(param_1);
        iVar4 = ProcessingComponent::num_handles(this_00);
        if (iVar3 == iVar4) {
          iVar3 = 0;
          this[0x4d] = (GainControlImpl)0x0;
          while( true ) {
            iVar4 = ProcessingComponent::num_handles(this_00);
            if (iVar4 <= iVar3) {
              if (*(int *)(this + 0x24) == 0) {
                *(undefined4 *)(this + 0x48) = 0;
                for (iVar3 = 0; iVar4 = ProcessingComponent::num_handles(this_00), iVar3 < iVar4;
                    iVar3 = iVar3 + 1) {
                  *(int *)(this + 0x48) =
                       *(int *)(this + 0x48) + *(int *)(*(int *)(this + 0x3c) + iVar3 * 4);
                }
                uVar5 = ProcessingComponent::num_handles(this_00);
                uVar5 = FUN_000439a8(*(undefined4 *)(this + 0x48),uVar5);
                *(undefined4 *)(this + 0x48) = uVar5;
              }
              this[0x4c] = (GainControlImpl)0x0;
              return 0;
            }
            uVar5 = ProcessingComponent::handle(this_00,iVar3);
            local_2c[0] = 0;
            local_2d = '\0';
            uVar6 = AudioBuffer::low_pass_split_data(param_1,iVar3);
            uVar7 = AudioBuffer::high_pass_split_data(param_1,iVar3);
            sVar1 = AudioBuffer::samples_per_split_channel(param_1);
            uVar8 = AudioBuffer::low_pass_split_data(param_1,iVar3);
            uVar9 = AudioBuffer::high_pass_split_data(param_1,iVar3);
            uVar11 = *(undefined4 *)(*(int *)(this + 0x3c) + iVar3 * 4);
            piVar10 = (int *)(**(code **)(**(int **)(this + 0x20) + 0x4c))();
            sVar2 = (**(code **)(*piVar10 + 0x28))();
            iVar4 = WebRtcAgc_Process(uVar5,uVar6,uVar7,(int)sVar1,uVar8,uVar9,uVar11,local_2c,
                                      (int)sVar2,&local_2d);
            if (iVar4 != 0) break;
            *(undefined4 *)(*(int *)(this + 0x3c) + iVar3 * 4) = local_2c[0];
            iVar3 = iVar3 + 1;
            if (local_2d == '\x01') {
              this[0x4d] = (GainControlImpl)0x1;
            }
          }
          uVar5 = (**(code **)(*(int *)this + 100))(this,uVar5);
          return uVar5;
        }
        __line = 0x9f;
        __assertion = "audio->num_channels() == num_handles()";
      }
      else {
        __line = 0x9e;
        __assertion = "audio->samples_per_split_channel() <= 160";
      }
                    /* WARNING: Subroutine does not return */
      __assert_fail(__assertion,"src/modules/audio_processing/gain_control_impl.cc",__line,
                    "int webrtc::GainControlImpl::ProcessCaptureAudio(webrtc::AudioBuffer*)");
    }
    uVar5 = 0xfffffff5;
  }
  return uVar5;
}
