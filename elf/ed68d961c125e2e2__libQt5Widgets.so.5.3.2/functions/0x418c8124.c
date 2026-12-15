// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QBrush::operator_cast_to_QVariant、QTextFormat::setProperty、QVariant::~QVariant。
// 名称：FUN_418c8124
// 地址：0x418c8124
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c8124(int param_1)

{
  QBrush aQStack_20 [20];

  QBrush::operator_cast_to_QVariant(aQStack_20);
  QTextFormat::setProperty(param_1,(QVariant *)0x821);
  QVariant::~QVariant((QVariant *)aQStack_20);
  return;
}
