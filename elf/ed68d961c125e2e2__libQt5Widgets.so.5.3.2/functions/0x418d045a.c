// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::QWidget、QWidget::setAttribute、FUN_418d0370、FUN_418d0248，操作全局量 PTR_LAB_419940fc_1_41a31570、PTR_LAB_419942ac_1_41a31640，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418d045a
// 地址：0x418d045a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidget * FUN_418d045a(QWidget *param_1,undefined4 param_2,int param_3)

{
  QWidget::QWidget(param_1,param_2,9);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined ***)param_1 = &PTR_LAB_419940fc_1_41a31570;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_419942ac_1_41a31640;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0x80000000;
  QWidget::setAttribute(param_1,0x50,1);
  param_1[0x28] = (QWidget)0x0;
  if (param_3 == 0) {
    FUN_418d0370(param_1);
  }
  else {
    FUN_418d0248(param_1,param_3);
  }
  return param_1;
}
