// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022530，操作全局量 DAT_00058ff4，根据条件分支处理，返回处理结果。
// 名称：FUN_000225b4
// 地址：0x225b4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_000225b4(undefined4 param_1)

{
  FUN_00022530();
  if (DAT_00058ff4 == -1) {
    DAT_00058ff4 = -2;
  }
  return param_1;
}
