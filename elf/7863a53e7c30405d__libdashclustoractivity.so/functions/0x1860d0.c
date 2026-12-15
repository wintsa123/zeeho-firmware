// 功能：析构 Upgrade 对象。
// 名称：~Upgrade
// 地址：0x1860d0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::~Upgrade() */

Upgrade * __thiscall Upgrade::~Upgrade(Upgrade *this)

{
  *(undefined ***)this = &PTR_metaObject_0212f51c;
  *(undefined **)(this + 8) = &DAT_0212f660;
  QTimer::~QTimer((QTimer *)(this + 0xb4));
  BaseDeviceWidget::~BaseDeviceWidget((BaseDeviceWidget *)this);
  return this;
}
