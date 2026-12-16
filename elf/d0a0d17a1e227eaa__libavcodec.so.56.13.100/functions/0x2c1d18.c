// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_002c1d18
// 地址：0x2c1d18
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002c1d18(int param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar2 = *(int *)(param_1 + 0xc);
  if (param_2 < 0) {
    return iVar2 + -0xd4;
  }
  iVar4 = 0;
  iVar5 = 0;
  iVar3 = iVar2;
  do {
    pbVar1 = (byte *)(iVar3 + 0x50);
    iVar5 = iVar5 + 1;
    iVar3 = iVar3 + 0xd4;
    iVar4 = iVar4 + (uint)*pbVar1;
  } while (iVar4 <= param_2);
  return iVar2 + iVar5 * 0xd4 + -0xd4;
}
