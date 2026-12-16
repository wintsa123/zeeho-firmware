// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_41bbd9b6
// 地址：0x41bbd9b6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41bbd9b6(int *param_1)

{
  if ((*param_1 < 0) || (param_1[1] < 0)) {
    return false;
  }
  return param_1[3] != 0;
}
