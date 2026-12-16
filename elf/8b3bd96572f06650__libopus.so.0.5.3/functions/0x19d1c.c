// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019bac，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00019d1c
// 地址：0x19d1c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

byte * FUN_00019d1c(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;

  pbVar3 = (byte *)(param_2 + -1);
  uVar2 = *(uint *)(param_1 + 0x1c);
  do {
    uVar1 = uVar2;
    pbVar4 = pbVar3 + (1 - param_2);
    pbVar3 = pbVar3 + 1;
    uVar2 = (*(uint *)(param_1 + 0x1c) >> (param_3 & 0xff)) * (uint)*pbVar3;
  } while (*(uint *)(param_1 + 0x20) < uVar2);
  *(uint *)(param_1 + 0x1c) = uVar1 - uVar2;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) - uVar2;
  FUN_00019bac();
  return pbVar4;
}
