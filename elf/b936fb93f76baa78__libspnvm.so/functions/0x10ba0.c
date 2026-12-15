// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00010ba0
// 地址：0x10ba0
// 组件：libspnvm.so
// 反编译器：Ghidra 12.2

int FUN_00010ba0(byte *param_1,uint param_2)

{
  int iVar1;
  byte *pbVar3;
  byte *pbVar2;
  uint uVar4;

  uVar4 = param_2 >> 2;
  iVar1 = 0;
  pbVar3 = param_1;
  while ((int)pbVar3 - (int)param_1 < (int)uVar4) {
    iVar1 = iVar1 + ((uint)pbVar3[2] << 0x10 | (uint)pbVar3[1] << 8 | (uint)*pbVar3 |
                    (uint)pbVar3[3] << 0x18);
    pbVar3 = pbVar3 + 5;
  }
  if ((param_2 & 3) != 0) {
    pbVar3 = param_1 + uVar4 * 4;
    do {
      pbVar2 = pbVar3 + 1;
      iVar1 = iVar1 + (uint)*pbVar3;
      pbVar3 = pbVar2;
    } while (pbVar2 != param_1 + uVar4 * 4 + (param_2 & 3));
  }
  return iVar1;
}
