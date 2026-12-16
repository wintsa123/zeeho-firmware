// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x104、0x1200、0x1204。
// 名称：FUN_0011731e
// 地址：0x11731e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0011731e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int local_c;

  local_c = 1000;
  iVar2 = *(int *)(param_1 + 0x104);
  (**(code **)(iVar2 + 0xdc))(param_1,0x1200,param_2);
  (**(code **)(iVar2 + 0xdc))(param_1,0x1204,param_3);
  (**(code **)(iVar2 + 0xdc))(param_1,0x1208,param_4);
  do {
    iVar1 = (**(code **)(iVar2 + 0xd8))(param_1,0x1208);
    if (-1 < iVar1) {
      return 0;
    }
    local_c = local_c + -1;
  } while (local_c != 0);
  return 0x26;
}
