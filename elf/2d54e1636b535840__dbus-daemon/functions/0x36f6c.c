// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002eb20、FUN_0002e754、FUN_0002eaa4、thunk_FUN_00032730，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00036f6c
// 地址：0x36f6c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00036f6c(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0002eb20(*(undefined4 *)(param_1 + 0x18));
    FUN_0002e754(*(undefined4 *)(param_1 + 0x1c));
    FUN_0002eaa4(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(int *)(param_1 + 0xc) < 0) {
    return;
  }
  thunk_FUN_00032730(*(int *)(param_1 + 0xc),0);
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  return;
}
