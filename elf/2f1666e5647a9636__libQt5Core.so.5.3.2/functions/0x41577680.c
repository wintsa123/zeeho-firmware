// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415736dc、chdir、FUN_414d7bbc，返回处理结果。
// 名称：FUN_41577680
// 地址：0x41577680
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41577680(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  FUN_415736dc(&local_14,param_1,param_3,param_4,param_1);
  uVar1 = chdir((char *)(*(int *)(local_14 + 0xc) + local_14));
  FUN_414d7bbc(&local_14);
  return ~uVar1 >> 0x1f;
}
