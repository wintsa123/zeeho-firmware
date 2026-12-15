// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant、QTextFormat::setProperty、QVariant::~QVariant。
// 名称：FUN_41b3435a
// 地址：0x41b3435a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3435a(float param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iStack_20 = param_2;
  iStack_1c = param_3;
  uStack_18 = param_4;
  uStack_14 = param_5;
  QVariant::QVariant((QVariant *)&iStack_20,param_1);
  QTextFormat::setProperty(param_2,(QVariant *)0x1048);
  QVariant::~QVariant((QVariant *)&iStack_20);
  QVariant::QVariant((QVariant *)&iStack_20,param_3);
  QTextFormat::setProperty(param_2,(QVariant *)0x1049);
  QVariant::~QVariant((QVariant *)&iStack_20);
  return;
}
