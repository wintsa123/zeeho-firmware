// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QWindow::geometry，读写参数对象字段，返回处理结果。
// 名称：FUN_41992598
// 地址：0x41992598
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41992598(int *param_1,int param_2,int param_3,int param_4)

{
  QWindow::geometry();
  *param_1 = (param_3 - (int)param_1) + 1;
  param_1[1] = (param_4 - param_2) + 1;
  return param_1;
}
