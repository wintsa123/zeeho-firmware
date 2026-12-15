// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415020cc，操作全局量 DAT_4178d460，根据条件分支处理，返回处理结果。
// 名称：FUN_414fefc4
// 地址：0x414fefc4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_414fefc4(undefined4 param_1)

{
  FUN_415020cc();
  if (DAT_4178d460 == -1) {
    DAT_4178d460 = -2;
  }
  return param_1;
}
