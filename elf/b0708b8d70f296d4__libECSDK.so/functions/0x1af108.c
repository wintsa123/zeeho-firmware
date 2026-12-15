// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001af108
// 地址：0x1af108
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001af108(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;

  if (param_3 == 0) {
    return;
  }
  pbVar2 = (byte *)(param_2 + -1);
  pbVar1 = (byte *)(param_1 + -1);
  pbVar3 = pbVar2 + param_3;
  do {
    pbVar2 = pbVar2 + 1;
    bVar4 = *pbVar2;
    if (bVar4 - 0x61 < 0x1a) {
      bVar4 = bVar4 - 0x20;
    }
    pbVar1 = pbVar1 + 1;
    *pbVar1 = bVar4;
  } while ((*pbVar2 != 0) && (pbVar2 != pbVar3));
  return;
}
