// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007e088、FUN_0007ea8c、FUN_0007e2a4，读写参数对象字段。
// 名称：FUN_0007d6e4
// 地址：0x7d6e4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007d6e4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  FUN_0007e088(param_1,0xa0,param_4 + 0x40,param_3);
  uVar3 = *(undefined4 *)(param_3 + 0x24);
  uVar2 = *(undefined4 *)(param_3 + 0x28);
  uVar1 = *(undefined4 *)(param_3 + 0x2c);
  *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(param_3 + 0x20);
  *(undefined4 *)(param_4 + 0x24) = uVar3;
  *(undefined4 *)(param_4 + 0x28) = uVar2;
  *(undefined4 *)(param_4 + 0x2c) = uVar1;
  uVar3 = *(undefined4 *)(param_3 + 0x34);
  uVar2 = *(undefined4 *)(param_3 + 0x38);
  uVar1 = *(undefined4 *)(param_3 + 0x3c);
  *(undefined4 *)(param_4 + 0x30) = *(undefined4 *)(param_3 + 0x30);
  *(undefined4 *)(param_4 + 0x34) = uVar3;
  *(undefined4 *)(param_4 + 0x38) = uVar2;
  *(undefined4 *)(param_4 + 0x3c) = uVar1;
  uVar3 = *(undefined4 *)(param_4 + 0x524);
  uVar2 = *(undefined4 *)(param_4 + 0x528);
  uVar1 = *(undefined4 *)(param_4 + 0x52c);
  *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_4 + 0x520);
  *(undefined4 *)(param_3 + 0x24) = uVar3;
  *(undefined4 *)(param_3 + 0x28) = uVar2;
  *(undefined4 *)(param_3 + 0x2c) = uVar1;
  uVar1 = *(undefined4 *)(param_4 + 0x53c);
  uVar3 = *(undefined4 *)(param_4 + 0x534);
  uVar2 = *(undefined4 *)(param_4 + 0x538);
  *(undefined4 *)(param_3 + 0x30) = *(undefined4 *)(param_4 + 0x530);
  *(undefined4 *)(param_3 + 0x34) = uVar3;
  *(undefined4 *)(param_3 + 0x38) = uVar2;
  *(undefined4 *)(param_3 + 0x3c) = uVar1;
  FUN_0007ea8c(param_4 + 0x20,param_4,0x50);
  FUN_0007e2a4(param_4,0xf0,param_2,param_3 + 0x40);
  return;
}
