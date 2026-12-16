// 功能：将调用转交给 WebRtcSpl_SynthesisQMF。
// 名称：SplittingFilterSynthesis
// 地址：0x3aa24
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::SplittingFilterSynthesis(short const*, short const*, short*, int*, int*) */

void webrtc::SplittingFilterSynthesis
               (short *param_1,short *param_2,short *param_3,int *param_4,int *param_5)

{
  WebRtcSpl_SynthesisQMF(param_1);
  return;
}
