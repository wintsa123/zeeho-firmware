// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b270、FUN_0002b2ec、FUN_0002b2b0、FUN_0002b244，读写参数对象字段。
// 名称：FUN_000261b0
// 地址：0x261b0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000261b0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  FUN_0002b270(param_1,-*(int *)(param_2 + 0x58));
  FUN_0002b2ec(param_1,-*(int *)(param_2 + 0x78));
  FUN_0002b2b0(param_1);
  FUN_0002b244(param_1,extraout_r1,extraout_r2,param_4);
  return;
}
