// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDockWidget::features，返回处理结果。
// 名称：FUN_418d501c
// 地址：0x418d501c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_418d501c(QDockWidget *param_1,uint param_2)

{
  uint uVar1;

  uVar1 = QDockWidget::features(param_1);
  return (param_2 & ~uVar1) == 0;
}
