// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a0fc
// 地址：0x1a0fc
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

byte * FUN_0001a0fc(byte *param_1,byte *param_2,uint param_3,byte *param_4)

{
  byte *pbVar1;
  byte *pbVar3;
  byte *pbVar2;
  byte *pbVar4;
  uint uVar5;

  if (param_4 < param_1 && param_3 < 4) {
    param_1[-2] = param_1[-2] | (byte)param_3;
    pbVar1 = param_1;
  }
  else if (param_3 < 0x20) {
    pbVar1 = param_1 + 1;
    *param_1 = (byte)param_3;
  }
  else {
    *param_1 = 0;
    for (uVar5 = param_3 - 0x1f; pbVar4 = param_1 + 1, 0xff < uVar5; uVar5 = uVar5 - 0xff) {
      *pbVar4 = 0;
      param_1 = pbVar4;
    }
    pbVar1 = param_1 + 2;
    *pbVar4 = (byte)uVar5;
  }
  pbVar4 = pbVar1 + -1;
  pbVar3 = param_2;
  do {
    pbVar2 = pbVar3 + 1;
    pbVar4 = pbVar4 + 1;
    *pbVar4 = *pbVar3;
    pbVar3 = pbVar2;
  } while (pbVar2 != param_2 + param_3);
  return pbVar1 + param_3;
}
