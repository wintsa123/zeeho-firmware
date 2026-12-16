// 功能：BaseControl：读取 Instance。
// 名称：getInstance
// 地址：0x41e982b8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::getInstance() */

BaseControl * BaseControl::getInstance(void)

{
  BaseControl *this;

  if (baseCtrl == (BaseControl *)0x0) {
    this = operator_new(0x28);
    BaseControl(this,(QObject *)0x0);
    baseCtrl = this;
  }
  return baseCtrl;
}
