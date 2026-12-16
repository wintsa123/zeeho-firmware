// 功能：实现 WebRtcSpl_DivW32HiLow：处理相关业务逻辑；调用 WebRtcSpl_DivW32W16，返回处理结果。
// 名称：WebRtcSpl_DivW32HiLow
// 地址：0x27ba6
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_DivW32HiLow(uint param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;

  sVar1 = WebRtcSpl_DivW32W16(0x1fffffff);
  iVar2 = (int)sVar1;
  uVar3 = (param_2 * iVar2 + (iVar2 * param_3 >> 0xf)) * -2 + 0x7fffffff;
  uVar3 = ((int)uVar3 >> 0x10) * iVar2 + ((int)(iVar2 * ((uVar3 & 0xffff) >> 1)) >> 0xf);
  iVar2 = (int)(uVar3 * 2) >> 0x10;
  return (((int)param_1 >> 0x10) * iVar2 + ((int)(((int)param_1 >> 0x10) * (uVar3 & 0x7fff)) >> 0xf)
         + ((int)(iVar2 * ((param_1 & 0xffff) >> 1)) >> 0xf)) * 8;
}
