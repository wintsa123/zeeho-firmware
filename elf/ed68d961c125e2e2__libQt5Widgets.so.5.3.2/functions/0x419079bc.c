// 功能：QFocusFrame：初始化 StyleOption。
// 名称：initStyleOption
// 地址：0x419079bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFocusFrame::initStyleOption(QStyleOption*) const */

void __thiscall QFocusFrame::initStyleOption(QFocusFrame *this,QStyleOption *param_1)

{
  if (param_1 == (QStyleOption *)0x0) {
    return;
  }
  QStyleOption::init(param_1,(QWidget *)this);
  return;
}
