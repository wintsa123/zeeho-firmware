// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000293f4，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00029c9c
// 地址：0x29c9c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_00029c9c(byte *param_1,int param_2,int param_3,undefined4 param_4)

{
  int extraout_r2;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  undefined8 uVar5;

  pbVar4 = param_1 + param_3;
  param_3 = param_3 + param_2;
  uVar2 = 0;
  do {
    pbVar4 = pbVar4 + -1;
    uVar1 = (uint)*(byte *)(param_3 + -1);
    uVar3 = *pbVar4 - uVar1;
    uVar5 = FUN_000293f4(uVar3,param_2,(byte *)(param_3 + -1),uVar1,param_4);
    param_2 = (int)((ulonglong)uVar5 >> 0x20);
    uVar2 = (uVar2 ^ uVar3) & (uint)uVar5 ^ uVar3;
    param_3 = extraout_r2;
  } while (param_1 != pbVar4);
  return uVar2;
}
