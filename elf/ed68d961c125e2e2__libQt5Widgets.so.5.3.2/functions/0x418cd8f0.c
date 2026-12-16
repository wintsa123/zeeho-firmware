// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::QWidget、QSizePolicy::setControlType、QWidget::setSizePolicy、QWidget::setAttribute，操作全局量 PTR_LAB_419937d8_1_41a31204、PTR_LAB_41993bac_1_41a312d4，读写参数对象字段，返回处理结果。
// 名称：FUN_418cd8f0
// 地址：0x418cd8f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidget * FUN_418cd8f0(QWidget *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  QWidget::QWidget(param_1,param_3,0,param_4,param_1);
  *(undefined4 *)(param_1 + 0x18) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined ***)param_1 = &PTR_LAB_419937d8_1_41a31204;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41993bac_1_41a312d4;
  local_1c = 0x10000;
  QSizePolicy::setControlType((QSizePolicy *)&local_1c,1);
  QWidget::setSizePolicy(param_1,local_1c);
  QWidget::setAttribute(param_1,0x49,1);
  return param_1;
}
