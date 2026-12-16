// 功能：QTextFrameFormat：设置 Margin。
// 名称：setMargin
// 地址：0x41b246a6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFrameFormat::setMargin(float) */

void __thiscall QTextFrameFormat::setMargin(QTextFrameFormat *this,float param_1)

{
  QVariant aQStack_28 [20];

  ::QVariant::QVariant(aQStack_28,param_1);
  QTextFormat::setProperty((int)this,(QVariant *)0x4001);
  ::QVariant::~QVariant(aQStack_28);
  ::QVariant::QVariant(aQStack_28,param_1);
  QTextFormat::setProperty((int)this,(QVariant *)0x4005);
  ::QVariant::~QVariant(aQStack_28);
  ::QVariant::QVariant(aQStack_28,param_1);
  QTextFormat::setProperty((int)this,(QVariant *)0x4006);
  ::QVariant::~QVariant(aQStack_28);
  ::QVariant::QVariant(aQStack_28,param_1);
  QTextFormat::setProperty((int)this,(QVariant *)0x4007);
  ::QVariant::~QVariant(aQStack_28);
  ::QVariant::QVariant(aQStack_28,param_1);
  QTextFormat::setProperty((int)this,(QVariant *)0x4008);
  ::QVariant::~QVariant(aQStack_28);
  return;
}
