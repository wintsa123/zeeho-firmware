// 功能：析构 QPlatformThemePrivate 对象。
// 名称：~QPlatformThemePrivate
// 地址：0x41adbb9c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformThemePrivate::~QPlatformThemePrivate() */

QPlatformThemePrivate * __thiscall
QPlatformThemePrivate::~QPlatformThemePrivate(QPlatformThemePrivate *this)

{
  QPalette *this_00;

  this_00 = *(QPalette **)(this + 4);
  *(undefined ***)this = &PTR__QPlatformThemePrivate_41bf0ddc;
  if (this_00 != (QPalette *)0x0) {
    QPalette::~QPalette(this_00);
    operator_delete(this_00);
  }
  return this;
}
