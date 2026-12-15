// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007e424、FUN_0007e95c、FUN_0007dde4，读写参数对象字段。
// 名称：FUN_0007d5d4
// 地址：0x7d5d4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007d5d4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  FUN_0007e424(param_1,0x1e0,param_4 + 0x40,param_3);
  uVar3 = *(undefined4 *)(param_3 + 0x44);
  uVar2 = *(undefined4 *)(param_3 + 0x48);
  uVar1 = *(undefined4 *)(param_3 + 0x4c);
  *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(param_3 + 0x40);
  *(undefined4 *)(param_4 + 0x24) = uVar3;
  *(undefined4 *)(param_4 + 0x28) = uVar2;
  *(undefined4 *)(param_4 + 0x2c) = uVar1;
  uVar3 = *(undefined4 *)(param_3 + 0x54);
  uVar2 = *(undefined4 *)(param_3 + 0x58);
  uVar1 = *(undefined4 *)(param_3 + 0x5c);
  *(undefined4 *)(param_4 + 0x30) = *(undefined4 *)(param_3 + 0x50);
  *(undefined4 *)(param_4 + 0x34) = uVar3;
  *(undefined4 *)(param_4 + 0x38) = uVar2;
  *(undefined4 *)(param_4 + 0x3c) = uVar1;
  uVar3 = *(undefined4 *)(param_4 + 0x7a4);
  uVar2 = *(undefined4 *)(param_4 + 0x7a8);
  uVar1 = *(undefined4 *)(param_4 + 0x7ac);
  *(undefined4 *)(param_3 + 0x40) = *(undefined4 *)(param_4 + 0x7a0);
  *(undefined4 *)(param_3 + 0x44) = uVar3;
  *(undefined4 *)(param_3 + 0x48) = uVar2;
  *(undefined4 *)(param_3 + 0x4c) = uVar1;
  uVar1 = *(undefined4 *)(param_4 + 0x7bc);
  uVar3 = *(undefined4 *)(param_4 + 0x7b4);
  uVar2 = *(undefined4 *)(param_4 + 0x7b8);
  *(undefined4 *)(param_3 + 0x50) = *(undefined4 *)(param_4 + 0x7b0);
  *(undefined4 *)(param_3 + 0x54) = uVar3;
  *(undefined4 *)(param_3 + 0x58) = uVar2;
  *(undefined4 *)(param_3 + 0x5c) = uVar1;
  FUN_0007e95c(param_4 + 0x20,param_4,0xa0);
  FUN_0007dde4(param_4,0x140,param_2,param_3 + 0x60);
  return;
}
