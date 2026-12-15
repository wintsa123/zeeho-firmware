// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003673e、FUN_00022ea8、FUN_0003677e，读写参数对象字段，返回处理结果。
// 名称：FUN_000367d2
// 地址：0x367d2
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_000367d2(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  FUN_0003673e();
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  FUN_00022ea8();
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  FUN_00022ea8();
  uVar2 = *(undefined4 *)(param_2 + 0x14);
  uVar1 = *(undefined4 *)(param_2 + 0x18);
  *(int *)(param_1 + 0x18) = param_1 + 0x20;
  *(undefined4 *)(param_1 + 0x10) = 4;
  *(undefined4 *)(param_1 + 0x14) = 0;
  FUN_0003677e(param_1 + 0x10,uVar1,uVar2,param_1 + 0x20,param_4);
  uVar2 = *(undefined4 *)(param_2 + 0x34);
  uVar1 = *(undefined4 *)(param_2 + 0x38);
  *(int *)(param_1 + 0x38) = param_1 + 0x40;
  *(undefined4 *)(param_1 + 0x30) = 4;
  *(undefined4 *)(param_1 + 0x34) = 0;
  FUN_0003677e(param_1 + 0x30,uVar1,uVar2);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  FUN_00022ea8();
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  return param_1;
}
