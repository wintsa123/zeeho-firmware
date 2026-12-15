// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007e088、FUN_0007ea8c、FUN_0007e1a0、FUN_0007e2a4，读写参数对象字段。
// 名称：FUN_0007d92c
// 地址：0x7d92c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007d92c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  FUN_0007e088(param_1,0x50,param_4 + 0x420,param_3);
  uVar3 = *(undefined4 *)(param_3 + 0x24);
  uVar2 = *(undefined4 *)(param_3 + 0x28);
  uVar1 = *(undefined4 *)(param_3 + 0x2c);
  *(undefined4 *)(param_4 + 0x400) = *(undefined4 *)(param_3 + 0x20);
  *(undefined4 *)(param_4 + 0x404) = uVar3;
  *(undefined4 *)(param_4 + 0x408) = uVar2;
  *(undefined4 *)(param_4 + 0x40c) = uVar1;
  uVar3 = *(undefined4 *)(param_3 + 0x34);
  uVar2 = *(undefined4 *)(param_3 + 0x38);
  uVar1 = *(undefined4 *)(param_3 + 0x3c);
  *(undefined4 *)(param_4 + 0x410) = *(undefined4 *)(param_3 + 0x30);
  *(undefined4 *)(param_4 + 0x414) = uVar3;
  *(undefined4 *)(param_4 + 0x418) = uVar2;
  *(undefined4 *)(param_4 + 0x41c) = uVar1;
  uVar3 = *(undefined4 *)(param_4 + 0x684);
  uVar2 = *(undefined4 *)(param_4 + 0x688);
  uVar1 = *(undefined4 *)(param_4 + 0x68c);
  *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_4 + 0x680);
  *(undefined4 *)(param_3 + 0x24) = uVar3;
  *(undefined4 *)(param_3 + 0x28) = uVar2;
  *(undefined4 *)(param_3 + 0x2c) = uVar1;
  uVar3 = *(undefined4 *)(param_4 + 0x690);
  uVar2 = *(undefined4 *)(param_4 + 0x694);
  uVar1 = *(undefined4 *)(param_4 + 0x698);
  *(undefined4 *)(param_3 + 0x3c) = *(undefined4 *)(param_4 + 0x69c);
  *(undefined4 *)(param_3 + 0x30) = uVar3;
  *(undefined4 *)(param_3 + 0x34) = uVar2;
  *(undefined4 *)(param_3 + 0x38) = uVar1;
  FUN_0007ea8c(param_4 + 0x400,param_4 + 0x3c0,0x28);
  FUN_0007e1a0(param_4 + 0x3c0,0x78,param_4,param_3 + 0x40);
  FUN_0007e2a4(param_4,0xf0,param_2,param_3 + 0x60);
  return;
}
