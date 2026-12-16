// 功能：实现 ProcessCaptureAudio：中止执行流程或报告断言失败；调用 webrtc::HighPassFilterImpl::ProcessCaptureAudio、ProcessingComponent::is_component_enabled、AudioBuffer::samples_per_split_channel、samples_per_split_channel、__assert_fail，使用字符串 "int webrtc::HighPassFilterImpl::ProcessCa…
// 名称：ProcessCaptureAudio
// 地址：0x3a2e4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::HighPassFilterImpl::ProcessCaptureAudio(webrtc::AudioBuffer*) */

undefined4 __thiscall
webrtc::HighPassFilterImpl::ProcessCaptureAudio(HighPassFilterImpl *this,AudioBuffer *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  char *__assertion;
  int iVar12;
  short *psVar13;
  int iVar14;
  short *psVar15;
  uint __line;
  short *psVar16;
  char *__function;
  int iVar17;
  int iVar18;
  ProcessingComponent *this_00;

  this_00 = (ProcessingComponent *)(this + 4);
  iVar11 = ProcessingComponent::is_component_enabled(this_00);
  if (iVar11 != 0) {
    iVar11 = AudioBuffer::samples_per_split_channel(param_1);
    if (0xa0 < iVar11) {
      __line = 0x79;
      __function = "int webrtc::HighPassFilterImpl::ProcessCaptureAudio(webrtc::AudioBuffer*)";
      __assertion = "audio->samples_per_split_channel() <= 160";
LAB_0003a310:
                    /* WARNING: Subroutine does not return */
      __assert_fail(__assertion,"src/modules/audio_processing/high_pass_filter_impl.cc",__line,
                    __function);
    }
    for (iVar11 = 0; iVar12 = ProcessingComponent::num_handles(this_00), iVar11 < iVar12;
        iVar11 = iVar11 + 1) {
      psVar13 = (short *)ProcessingComponent::handle(this_00,iVar11);
      iVar12 = AudioBuffer::low_pass_split_data(param_1,iVar11);
      iVar14 = AudioBuffer::samples_per_split_channel(param_1);
      if (psVar13 == (short *)0x0) {
        __line = 0x34;
        __function =
        "int webrtc::{anonymous}::Filter(webrtc::{anonymous}::FilterState*, WebRtc_Word16*, int)";
        __assertion = "hpf != NULL";
        goto LAB_0003a310;
      }
      psVar15 = *(short **)(psVar13 + 6);
      psVar16 = (short *)(iVar12 + -2);
      iVar12 = 0;
      while (iVar12 < iVar14) {
        sVar8 = psVar15[4];
        iVar12 = iVar12 + 1;
        sVar1 = psVar13[3];
        sVar9 = psVar15[3];
        sVar2 = psVar13[5];
        sVar3 = psVar13[2];
        psVar16 = psVar16 + 1;
        sVar7 = *psVar16;
        sVar4 = *psVar15;
        sVar5 = psVar15[1];
        sVar6 = psVar15[2];
        psVar13[5] = psVar13[4];
        sVar10 = *psVar16;
        psVar13[3] = psVar13[1];
        psVar13[2] = *psVar13;
        iVar17 = (int)sVar2 * (int)sVar6 +
                 (int)psVar13[4] * (int)sVar5 +
                 (int)sVar7 * (int)sVar4 +
                 ((int)sVar8 * (int)sVar3 +
                 (int)sVar9 * (int)*psVar13 +
                 ((int)psVar13[1] * (int)sVar9 + (int)sVar1 * (int)sVar8 >> 0xf)) * 2;
        psVar13[4] = sVar10;
        *psVar13 = (short)((uint)(iVar17 * 8) >> 0x10);
        iVar18 = iVar17 + 0x800;
        psVar13[1] = ((short)iVar17 - (short)((iVar17 * 8 >> 0x10) << 0xd)) * 4;
        if (iVar18 < -0x8000000) {
          iVar18 = -0x8000000;
        }
        if (0x7fffffe < iVar18) {
          iVar18 = 0x7ffffff;
        }
        *psVar16 = (short)(iVar18 >> 0xc);
      }
    }
  }
  return 0;
}
