// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003bef0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002688c
// 地址：0x2688c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002688c(int param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 0x50) << 0x1f) < 0) {
    return;
  }
  FUN_0003bef0(param_1 + 4,*(undefined4 *)(param_1 + 0x44));
  *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) | 1;
  return;
}
