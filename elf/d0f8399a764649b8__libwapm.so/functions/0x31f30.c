// 功能：实现 WebRtcAgc_AddFarendToDigital：设置、写入或发送数据；调用 WebRtcAgc_ProcessVad，读写参数对象字段，返回处理结果。
// 名称：WebRtcAgc_AddFarendToDigital
// 地址：0x31f30
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAgc_AddFarendToDigital(int param_1)

{
  WebRtcAgc_ProcessVad(param_1 + 200);
  return 0;
}
