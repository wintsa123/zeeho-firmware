// 功能：析构 QPlatformDialogHelper 对象。
// 名称：~QPlatformDialogHelper
// 地址：0x41aef264
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformDialogHelper::~QPlatformDialogHelper() */

QPlatformDialogHelper * __thiscall
QPlatformDialogHelper::~QPlatformDialogHelper(QPlatformDialogHelper *this)

{
  *(undefined ***)this = &PTR_metaObject_41bf3a24;
  QObject::~QObject((QObject *)this);
  return this;
}
