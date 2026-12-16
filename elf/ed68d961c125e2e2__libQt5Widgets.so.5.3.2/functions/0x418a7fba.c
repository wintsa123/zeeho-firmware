// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_418a7fba
// 地址：0x418a7fba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418a7fba(int *param_1)

{
  if ((param_1 == (int *)0x0) || (*param_1 < 3)) {
    return (int *)0x0;
  }
  if (param_1[1] != 3) {
    param_1 = (int *)0x0;
  }
  return param_1;
}
