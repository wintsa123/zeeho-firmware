// 功能：析构 QPlatformAccessibility 对象。
// 名称：~QPlatformAccessibility
// 地址：0x41ad799a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformAccessibility::~QPlatformAccessibility() */

QPlatformAccessibility * __thiscall
QPlatformAccessibility::~QPlatformAccessibility(QPlatformAccessibility *this)

{
  ~QPlatformAccessibility(this);
  operator_delete(this);
  return this;
}
