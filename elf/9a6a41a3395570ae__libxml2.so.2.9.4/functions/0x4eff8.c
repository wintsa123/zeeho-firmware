// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c3b0c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0004eff8
// 地址：0x4eff8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0004eff8(undefined4 param_1,uint param_2,byte *param_3,byte *param_4,byte *param_5)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 extraout_r1;
  byte *pbVar4;

  pbVar4 = (byte *)0x0;
  if (param_3 != (byte *)0x0) {
    bVar1 = *param_3;
    param_2 = (short)(ushort)bVar1 * 0x1e + param_2;
    pbVar4 = param_3;
    while( true ) {
      uVar2 = (uint)bVar1;
      pbVar4 = pbVar4 + 1;
      if (uVar2 == 0) break;
      bVar1 = *pbVar4;
      param_2 = param_2 ^ (param_2 >> 3) + param_2 * 0x20 + uVar2;
    }
  }
  param_2 = param_2 ^ (param_2 >> 3) + param_2 * 0x20;
  if (param_4 != (byte *)0x0) {
    bVar1 = *param_4;
    pbVar3 = param_4;
    while (bVar1 != 0) {
      pbVar3 = pbVar3 + 1;
      pbVar4 = (byte *)((param_2 >> 3) + param_2 * 0x20 + (uint)bVar1);
      param_2 = param_2 ^ (uint)pbVar4;
      bVar1 = *pbVar3;
    }
  }
  param_2 = (param_2 >> 3) + param_2 * 0x20 ^ param_2;
  if (param_5 != (byte *)0x0) {
    bVar1 = *param_5;
    pbVar3 = param_5;
    while (pbVar4 = (byte *)0x0, bVar1 != 0) {
      pbVar3 = pbVar3 + 1;
      param_5 = (byte *)((param_2 >> 3) + param_2 * 0x20 + (uint)bVar1);
      param_2 = param_2 ^ (uint)param_5;
      bVar1 = *pbVar3;
    }
  }
  FUN_000c3b0c(param_2,param_1,pbVar4,param_5,param_4);
  return extraout_r1;
}
