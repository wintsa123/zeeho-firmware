// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetTextControl::QWidgetTextControl、QWidgetTextControl::setAcceptRichText，操作全局量 PTR_LAB_41913a08_1_41a2c2a4，读写参数对象字段，返回处理结果。
// 名称：FUN_41914308
// 地址：0x41914308
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetTextControl * FUN_41914308(QWidgetTextControl *param_1,QObject *param_2)

{
  QWidgetTextControl::QWidgetTextControl(param_1,param_2);
  *(QObject **)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined ***)param_1 = &PTR_LAB_41913a08_1_41a2c2a4;
  QWidgetTextControl::setAcceptRichText(param_1,false);
  return param_1;
}
