// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x104、0x1002，反编译提示：通过 iVar3 + 200 处的函数指针间接调用。
// 名称：FUN_000c02b2
// 地址：0xc02b2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_000c02b2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x104);
  uVar2 = (**(code **)(iVar3 + 200))(param_1,0x1002,param_3,*(code **)(iVar3 + 200),param_4);
  (**(code **)(iVar3 + 0xcc))(param_1,0x1002,uVar2 & 0xfe);
  bVar1 = (**(code **)(iVar3 + 200))(param_1,0x1002);
  (**(code **)(iVar3 + 0xcc))(param_1,0x1002,bVar1 | 1);
  return;
}
