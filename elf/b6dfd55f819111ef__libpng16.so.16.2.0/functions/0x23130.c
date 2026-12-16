// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x804、0x1004。
// 名称：FUN_00023130
// 地址：0x23130
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00023130(int param_1,byte *param_2)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;

  if (*(char *)(param_1 + 8) == '\0') {
    pbVar2 = param_2 + *(int *)(param_1 + 4);
    for (; param_2 != pbVar2; param_2 = param_2 + 1) {
      *param_2 = ~*param_2;
    }
    return;
  }
  if (*(short *)(param_1 + 8) == 0x804) {
    uVar1 = *(uint *)(param_1 + 4);
    for (uVar3 = 0; uVar3 < uVar1; uVar3 = uVar3 + 2) {
      param_2[uVar3] = ~param_2[uVar3];
    }
    return;
  }
  if (*(short *)(param_1 + 8) == 0x1004) {
    uVar1 = *(uint *)(param_1 + 4);
    pbVar2 = param_2;
    while ((uint)((int)pbVar2 - (int)param_2) < uVar1) {
      *pbVar2 = ~*pbVar2;
      pbVar2[1] = ~pbVar2[1];
      pbVar2 = pbVar2 + 4;
    }
  }
  return;
}
