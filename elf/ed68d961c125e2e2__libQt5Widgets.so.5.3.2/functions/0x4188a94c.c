// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_4188a94c
// 地址：0x4188a94c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4188a94c(int *param_1)

{
  if (param_1[2] < *param_1) {
    return false;
  }
  return param_1[1] <= param_1[3];
}
