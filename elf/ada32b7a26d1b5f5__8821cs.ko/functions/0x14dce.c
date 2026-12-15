// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014dce
// 地址：0x14dce
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00014dce(uint *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;

  if (param_4 == 0) {
    return;
  }
  pbVar6 = (byte *)(param_3 + -1);
  pbVar7 = (byte *)(param_2 + -1);
  do {
    pbVar6 = pbVar6 + 1;
    bVar2 = *pbVar6;
    uVar5 = *param_1 + 1 & 0xff;
    bVar1 = *(byte *)((int)param_1 + uVar5 + 8);
    uVar4 = param_1[1] + (uint)bVar1 & 0xff;
    bVar3 = *(byte *)((int)param_1 + uVar4 + 8);
    *param_1 = uVar5;
    param_1[1] = uVar4;
    *(byte *)((int)param_1 + uVar4 + 8) = bVar1;
    *(byte *)((int)param_1 + uVar5 + 8) = bVar3;
    pbVar7 = pbVar7 + 1;
    *pbVar7 = bVar2 ^ *(byte *)((int)param_1 + ((uint)bVar1 + (uint)bVar3 & 0xff) + 8);
  } while (pbVar6 != (byte *)(param_3 + param_4 + -1));
  return;
}
