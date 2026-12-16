// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e2f40，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00042198
// 地址：0x42198
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

byte * FUN_00042198(byte *param_1,undefined4 *param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;

  uVar3 = FUN_000e2f40();
  bVar2 = *param_1;
  pbVar1 = param_1;
  while (bVar2 - 0x30 < 10) {
    pbVar1 = pbVar1 + 1;
    bVar2 = *pbVar1;
  }
  if (bVar2 == 0x24) {
    *param_2 = uVar3;
    param_1 = pbVar1 + 1;
  }
  return param_1;
}
