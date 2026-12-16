// 功能：析构 QPlatformTheme 对象。
// 名称：~QPlatformTheme
// 地址：0x41adbbda
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformTheme::~QPlatformTheme() */

QPlatformTheme * __thiscall QPlatformTheme::~QPlatformTheme(QPlatformTheme *this)

{
  ~QPlatformTheme(this);
  operator_delete(this);
  return this;
}
