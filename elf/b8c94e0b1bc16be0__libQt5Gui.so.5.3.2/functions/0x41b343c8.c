// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant、QTextFormat::setProperty、QVariant::~QVariant。
// 名称：FUN_41b343c8
// 地址：0x41b343c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b343c8(int param_1,int param_2)

{
  QVariant aQStack_20 [20];

  QVariant::QVariant(aQStack_20,param_2);
  QTextFormat::setProperty(param_1,(QVariant *)0x1010);
  QVariant::~QVariant(aQStack_20);
  return;
}
