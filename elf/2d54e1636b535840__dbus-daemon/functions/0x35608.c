// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f9f0、FUN_0001ff4c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00035608
// 地址：0x35608
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00035608(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0002f9f0(param_1 + 0x20);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0001ff4c(param_2);
  return 1;
}
