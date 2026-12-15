// 功能：实现 WebRtcSpl_Energy：处理相关业务逻辑；调用 WebRtcSpl_GetScalingSquare，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：WebRtcSpl_Energy
// 地址：0x27ca4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_Energy(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  uVar1 = WebRtcSpl_GetScalingSquare(param_1,param_2,param_2);
  iVar2 = 0;
  for (iVar4 = 0; iVar4 < param_2; iVar4 = iVar4 + 1) {
    iVar3 = (int)*(short *)(param_1 + iVar4 * 2);
    iVar2 = iVar2 + (iVar3 * iVar3 >> (uVar1 & 0xff));
  }
  *param_3 = uVar1;
  return iVar2;
}
