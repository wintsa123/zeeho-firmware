// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant、QTextFormat::setProperty、QVariant::~QVariant。
// 名称：FUN_41b41f1c
// 地址：0x41b41f1c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b41f1c(int param_1,QStringList *param_2)

{
  QVariant aQStack_20 [20];

  QVariant::QVariant(aQStack_20,param_2);
  QTextFormat::setProperty(param_1,(QVariant *)0x2032);
  QVariant::~QVariant(aQStack_20);
  return;
}
