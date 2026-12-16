// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DomainNameLengthLimit，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00148654
// 地址：0x148654
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00148654(int param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  if (param_2 == 0) {
    return 0x23;
  }
  iVar2 = 0;
  iVar3 = param_4;
  if (*(int *)(param_2 + 8) != 0) {
    bVar1 = *(byte *)(param_1 + 0x1914);
    iVar2 = DomainNameLengthLimit(param_2 + 0x1164,param_2 + 0x1264,param_3,0x1914,param_4);
    param_3 = (uint)*(byte *)(param_1 + 0x1a54);
    param_4 = *(byte *)(param_1 + 0x1b54) + param_3 + 0xc;
    iVar2 = bVar1 + 1 + iVar2 + param_4;
  }
  iVar3 = DomainNameLengthLimit(param_2 + 0x1264,param_2 + 0x1364,param_3,param_4,iVar3);
  return iVar3 + iVar2 + 0x67;
}
