// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad74a4，操作全局量 DAT_41bfa730，根据条件分支处理，返回处理结果。
// 名称：FUN_41ad71ea
// 地址：0x41ad71ea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41ad71ea(undefined4 param_1)

{
  FUN_41ad74a4();
  if (DAT_41bfa730 == -1) {
    DAT_41bfa730 = -2;
  }
  return param_1;
}
