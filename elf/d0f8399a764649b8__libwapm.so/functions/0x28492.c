// 功能：实现 WebRtcSpl_MaxAbsIndexW16：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：WebRtcSpl_MaxAbsIndexW16
// 地址：0x28492
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_MaxAbsIndexW16(short *param_1,int param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  short sVar4;

  sVar2 = *param_1;
  iVar3 = 1;
  iVar1 = 0;
  if (sVar2 < 0) {
    sVar2 = -sVar2;
  }
  for (; param_1 = param_1 + 1, iVar3 < param_2; iVar3 = (int)(short)((short)iVar3 + 1)) {
    sVar4 = *param_1;
    if (sVar4 < 0) {
      sVar4 = -sVar4;
    }
    if (sVar2 < sVar4) {
      iVar1 = iVar3;
    }
    if (sVar2 < sVar4) {
      sVar2 = sVar4;
    }
  }
  return iVar1;
}
