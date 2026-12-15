// 功能：实现 ProcessStream：中止执行流程或报告断言失败；调用 webrtc::LevelEstimatorImpl::ProcessStream、ProcessingComponent::is_component_enabled、ProcessingComponent::handle、AudioBuffer::is_muted、AudioBuffer::data，使用字符串 "void webrtc::{anonymous}::Level::Process(int1…"，并访问全局量 LAB_0003a…
// 名称：ProcessStream
// 地址：0x3a670
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::LevelEstimatorImpl::ProcessStream(webrtc::AudioBuffer*) */

undefined4 __thiscall
webrtc::LevelEstimatorImpl::ProcessStream(LevelEstimatorImpl *this,AudioBuffer *param_1)

{
  int iVar1;
  double *pdVar2;
  char *__assertion;
  short *psVar3;
  uint __line;
  char *__function;
  short *psVar5;
  short *psVar4;
  uint in_fpscr;
  double dVar6;
  double dVar7;

  iVar1 = ProcessingComponent::is_component_enabled((ProcessingComponent *)(this + 4));
  if (iVar1 != 0) {
    pdVar2 = (double *)ProcessingComponent::handle((ProcessingComponent *)(this + 4),0);
    iVar1 = AudioBuffer::is_muted(param_1);
    if (iVar1 == 0) {
      psVar3 = (short *)AudioBuffer::data(param_1,0);
      iVar1 = AudioBuffer::num_channels(param_1);
      if (1 < iVar1) {
        AudioBuffer::CopyAndMix((int)param_1);
        psVar3 = (short *)AudioBuffer::mixed_data(param_1,0);
      }
      iVar1 = AudioBuffer::samples_per_channel(param_1);
      if (psVar3 == (short *)0x0) {
        __line = 0x29;
        __function = "void webrtc::{anonymous}::Level::Process(int16_t*, int)";
        __assertion = "data != NULL";
LAB_0003a6ac:
                    /* WARNING: Subroutine does not return */
        __assert_fail(__assertion,"src/modules/audio_processing/level_estimator_impl.cc",__line,
                      __function);
      }
      if (iVar1 < 1) {
        __line = 0x2a;
        __function = "void webrtc::{anonymous}::Level::Process(int16_t*, int)";
        __assertion = "length > 0";
        goto LAB_0003a6ac;
      }
      dVar7 = 0.0;
      psVar4 = psVar3;
      do {
        psVar5 = psVar4 + 1;
        dVar6 = (double)VectorSignedToFloat((int)*psVar4,(byte)(in_fpscr >> 0x16) & 3);
        dVar7 = dVar7 + dVar6 * dVar6;
        psVar4 = psVar5;
      } while (psVar3 + iVar1 != psVar5);
      *pdVar2 = *pdVar2 + dVar7;
    }
    else {
      iVar1 = AudioBuffer::samples_per_channel(param_1);
      if (iVar1 < 1) {
        __line = 0x30;
        __function = "void webrtc::{anonymous}::Level::ProcessMuted(int)";
        __assertion = "length > 0";
        goto LAB_0003a6ac;
      }
    }
    *(int *)(pdVar2 + 1) = iVar1 + *(int *)(pdVar2 + 1);
  }
  return 0;
}
