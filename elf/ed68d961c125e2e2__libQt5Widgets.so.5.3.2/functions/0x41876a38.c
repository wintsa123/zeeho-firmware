// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_41876a38
// 地址：0x41876a38
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41876a38(int *param_1)

{
  if (param_1[2] < *param_1) {
    return true;
  }
  return param_1[3] < param_1[1];
}
