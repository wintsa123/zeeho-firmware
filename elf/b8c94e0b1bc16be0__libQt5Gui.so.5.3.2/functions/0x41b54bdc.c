// 功能：析构 QPlatformFontDatabase 对象。
// 名称：~QPlatformFontDatabase
// 地址：0x41b54bdc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformFontDatabase::~QPlatformFontDatabase() */

QPlatformFontDatabase * __thiscall
QPlatformFontDatabase::~QPlatformFontDatabase(QPlatformFontDatabase *this)

{
  ~QPlatformFontDatabase(this);
  operator_delete(this);
  return this;
}
