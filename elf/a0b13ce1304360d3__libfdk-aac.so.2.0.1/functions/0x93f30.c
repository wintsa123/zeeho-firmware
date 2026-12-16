// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00093f30
// 地址：0x93f30
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00093f30(int param_1,int *param_2,byte *param_3,int param_4,int *param_5)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;

  iVar2 = *param_5;
  if (0x20 < param_3[iVar2] || param_4 < iVar2) {
    iVar2 = 0;
    pbVar3 = param_3;
    while( true ) {
      pbVar3 = pbVar3 + 1;
      if ((0x1f < *pbVar3) || (param_4 <= iVar2 + 1)) break;
      iVar2 = iVar2 + 1;
    }
    *param_5 = iVar2;
  }
  *param_2 = param_4 - iVar2;
  iVar2 = *param_5;
  if (iVar2 <= param_4) {
    pbVar3 = param_3 + iVar2 + -1;
    while( true ) {
      pbVar1 = pbVar3 + 1;
      pbVar3[param_1 + ((1 - (int)param_3) - iVar2)] = *pbVar1;
      if (param_3 + param_4 == pbVar1) break;
      iVar2 = *param_5;
      pbVar3 = pbVar1;
    }
  }
  return 0;
}
