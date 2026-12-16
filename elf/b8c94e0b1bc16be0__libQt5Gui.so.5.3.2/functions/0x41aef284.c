// 功能：析构 QPlatformDialogHelper 对象。
// 名称：~QPlatformDialogHelper
// 地址：0x41aef284
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformDialogHelper::~QPlatformDialogHelper() */

QPlatformDialogHelper * __thiscall
QPlatformDialogHelper::~QPlatformDialogHelper(QPlatformDialogHelper *this)

{
  ~QPlatformDialogHelper(this);
  operator_delete(this);
  return this;
}
