// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022ef4、FUN_0003ae20，根据条件分支处理，返回处理结果。
// 名称：FUN_0003de4a
// 地址：0x3de4a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003de4a(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_00022ef4(*param_1);
  if (iVar1 == 0) {
    FUN_0003ae20(*param_1);
  }
  return param_1;
}
