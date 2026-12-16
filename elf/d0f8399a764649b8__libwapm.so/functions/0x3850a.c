// 功能：实现 AnalyzeReverseStream：解析输入并执行相应处理流程；调用 webrtc::AudioProcessingImpl::AnalyzeReverseStream、CriticalSectionScoped::CriticalSectionScoped、AudioBuffer::DeinterleaveFrom、AudioBuffer::data、AudioBuffer::low_pass_split_data，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：AnalyzeReverseStream
// 地址：0x3850a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::AnalyzeReverseStream(webrtc::AudioFrame*) */

int webrtc::AudioProcessingImpl::AnalyzeReverseStream(AudioFrame *param_1)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  int *piVar4;
  int *piVar5;
  int in_r1;
  int iVar6;
  CriticalSectionScoped aCStack_24 [4];

  CriticalSectionScoped::CriticalSectionScoped
            (aCStack_24,*(CriticalSectionWrapper **)(param_1 + 0x30));
  if (in_r1 == 0) {
    iVar6 = -5;
  }
  else if (*(int *)(in_r1 + 0x1e10) == *(int *)(param_1 + 0x3c)) {
    if ((uint)*(byte *)(in_r1 + 0x1e14) == *(uint *)(param_1 + 0x50)) {
      if ((uint)*(ushort *)(in_r1 + 0x1e0c) == *(uint *)(param_1 + 0x44)) {
        AudioBuffer::DeinterleaveFrom(*(AudioFrame **)(param_1 + 0x34));
        if (*(int *)(param_1 + 0x3c) == 32000) {
          for (iVar6 = 0; iVar6 < *(int *)(param_1 + 0x50); iVar6 = iVar6 + 1) {
            psVar1 = (short *)AudioBuffer::data(*(AudioBuffer **)(param_1 + 0x34),iVar6);
            psVar2 = (short *)AudioBuffer::low_pass_split_data
                                        (*(AudioBuffer **)(param_1 + 0x34),iVar6);
            psVar3 = (short *)AudioBuffer::high_pass_split_data
                                        (*(AudioBuffer **)(param_1 + 0x34),iVar6);
            piVar4 = (int *)AudioBuffer::analysis_filter_state1
                                      (*(AudioBuffer **)(param_1 + 0x34),iVar6);
            piVar5 = (int *)AudioBuffer::analysis_filter_state2
                                      (*(AudioBuffer **)(param_1 + 0x34),iVar6);
            SplittingFilterAnalysis(psVar1,psVar2,psVar3,piVar4,piVar5);
          }
        }
        iVar6 = EchoCancellationImpl::ProcessRenderAudio
                          (*(EchoCancellationImpl **)(param_1 + 8),*(AudioBuffer **)(param_1 + 0x34)
                          );
        if ((iVar6 == 0) &&
           (iVar6 = EchoControlMobileImpl::ProcessRenderAudio
                              (*(EchoControlMobileImpl **)(param_1 + 0xc),
                               *(AudioBuffer **)(param_1 + 0x34)), iVar6 == 0)) {
          iVar6 = GainControlImpl::ProcessRenderAudio
                            (*(GainControlImpl **)(param_1 + 0x10),*(AudioBuffer **)(param_1 + 0x34)
                            );
        }
      }
      else {
        iVar6 = -8;
      }
    }
    else {
      iVar6 = -9;
    }
  }
  else {
    iVar6 = -7;
  }
  CriticalSectionScoped::~CriticalSectionScoped(aCStack_24);
  return iVar6;
}
