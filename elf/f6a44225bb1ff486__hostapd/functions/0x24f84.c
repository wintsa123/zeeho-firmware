// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00024f84
// 地址：0x24f84
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00024f84(undefined4 param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;

  pbVar3 = (byte *)(param_2 + 0x28);
  bVar2 = 0;
  while ((int)(pbVar3 + (-0x28 - param_2)) < *(int *)(param_2 + 0x48)) {
    pbVar4 = pbVar3 + 1;
    bVar1 = *pbVar3;
    pbVar3 = pbVar4;
    if (bVar2 < (bVar1 & 0x7f)) {
      bVar2 = bVar1 & 0x7f;
    }
  }
  return;
}
