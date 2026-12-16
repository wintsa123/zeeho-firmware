// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAbstractButton::QAbstractButton、QWidget::setFocusPolicy，操作全局量 PTR_LAB_418d4a9a_1_41a2a080、PTR_LAB_418d6b64_1_41a2a15c，读写参数对象字段，返回处理结果。
// 名称：FUN_418d4d88
// 地址：0x418d4d88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractButton * FUN_418d4d88(QAbstractButton *param_1,QWidget *param_2)

{
  QAbstractButton::QAbstractButton(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_418d4a9a_1_41a2a080;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_418d6b64_1_41a2a15c;
  QWidget::setFocusPolicy((QWidget *)param_1,0);
  return param_1;
}
