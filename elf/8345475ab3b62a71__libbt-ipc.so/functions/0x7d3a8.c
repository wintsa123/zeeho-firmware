// 功能：将调用转交给 internal_CalculateFramelen，不传入参数。
// 名称：OI_CODEC_SBC_CalculateFramelen
// 地址：0x7d3a8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void OI_CODEC_SBC_CalculateFramelen(void)

{
  internal_CalculateFramelen();
  return;
}
