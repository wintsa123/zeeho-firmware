// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025c58、FUN_00025ccc、FUN_0001cfe0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025d54
// 地址：0x25d54
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00025d54(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;

  if (*(int *)(param_2 + 0x24) != 0) {
    FUN_00025c58();
  }
  if (*(int *)(param_2 + 0x28) != 0) {
    FUN_00025ccc(param_1);
  }
  FUN_0001cfe0(param_1,*(undefined4 *)(param_2 + 0x10));
  if ((int)((uint)*(byte *)(param_2 + 0x37) << 0x1b) < 0) {
    FUN_0001cfe0(param_1,*(undefined4 *)(param_2 + 0x20));
    FUN_0001cfe0(param_1,param_2,extraout_r2_00,param_4);
    return;
  }
  FUN_0001cfe0(param_1,param_2,extraout_r2,param_4);
  return;
}
