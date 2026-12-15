// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022ef4、FUN_00034b48，根据条件分支处理，返回处理结果。
// 名称：FUN_0003600c
// 地址：0x3600c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003600c(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_00022ef4(*param_1);
  if (iVar1 == 0) {
    FUN_00034b48(*param_1);
  }
  return param_1;
}
