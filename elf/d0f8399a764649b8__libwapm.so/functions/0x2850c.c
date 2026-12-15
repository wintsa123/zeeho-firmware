// 功能：实现 WebRtcSpl_MaxIndexW16：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：WebRtcSpl_MaxIndexW16
// 地址：0x2850c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_MaxIndexW16(short *param_1,int param_2)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short sVar7;

  iVar6 = 1;
  sVar7 = *param_1;
  iVar5 = 0;
  while (sVar2 = (short)iVar6, sVar2 < param_2) {
    psVar1 = param_1 + iVar6;
    iVar6 = iVar6 + 1;
    sVar3 = *psVar1;
    iVar4 = (int)sVar2;
    if (*psVar1 <= sVar7) {
      sVar3 = sVar7;
      iVar4 = iVar5;
    }
    iVar5 = iVar4;
    sVar7 = sVar3;
  }
  return iVar5;
}
