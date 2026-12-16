// 功能：实现 WebRtcSpl_RandU：处理相关业务逻辑；调用 WebRtcSpl_IncreaseSeed，返回处理结果。
// 名称：WebRtcSpl_RandU
// 地址：0x2861c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_RandU(void)

{
  int iVar1;

  iVar1 = WebRtcSpl_IncreaseSeed();
  return iVar1 >> 0x10;
}
