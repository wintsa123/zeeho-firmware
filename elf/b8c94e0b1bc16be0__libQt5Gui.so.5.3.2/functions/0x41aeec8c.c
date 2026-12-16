// 功能：实现 keyboardAutoRepeatRate：处理相关业务逻辑；调用 QStyleHints::keyboardAutoRepeatRate、FUN_41aeeab4、QVariant::toInt、QVariant::~QVariant，返回处理结果。
// 名称：keyboardAutoRepeatRate
// 地址：0x41aeec8c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleHints::keyboardAutoRepeatRate() const */

undefined4 QStyleHints::keyboardAutoRepeatRate(void)

{
  undefined4 uVar1;
  QVariant aQStack_20 [20];

  FUN_41aeeab4(aQStack_20,5);
  uVar1 = ::QVariant::toInt((bool *)aQStack_20);
  ::QVariant::~QVariant(aQStack_20);
  return uVar1;
}
