// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001a26c
// 地址：0x1a26c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001a26c(int *param_1,int param_2,uint *param_3,int *param_4,uint param_5,uint param_6)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;

  if ((param_2 == 0) || (*param_4 == 0)) {
    uVar4 = param_5 - *param_3;
    uVar5 = (param_6 - param_3[1]) - (uint)(param_5 < *param_3);
  }
  else {
    uVar4 = *param_3 - param_5;
    uVar5 = (param_3[1] - param_6) - (uint)(*param_3 < param_5);
  }
  pbVar6 = (byte *)*param_1;
  pbVar2 = pbVar6;
  do {
    pbVar3 = pbVar2;
    bVar1 = (byte)uVar4;
    uVar4 = uVar4 >> 7 | uVar5 << 0x19;
    uVar5 = uVar5 >> 7;
    *pbVar3 = bVar1 | 0x80;
    pbVar2 = pbVar3 + 1;
  } while (uVar4 != 0 || uVar5 != 0);
  *pbVar3 = bVar1 & 0x7f;
  *param_1 = (int)(pbVar3 + 1 + (*param_1 - (int)pbVar6));
  *param_3 = param_5;
  param_3[1] = param_6;
  *param_4 = 1;
  return;
}
