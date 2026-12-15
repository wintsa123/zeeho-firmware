// 功能：构造 QPlatformTheme 对象。
// 名称：QPlatformTheme
// 地址：0x41adbc6c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformTheme::QPlatformTheme() */

QPlatformTheme * __thiscall QPlatformTheme::QPlatformTheme(QPlatformTheme *this)

{
  QPlatformThemePrivate *this_00;

  *(undefined ***)this = &PTR__QPlatformTheme_41bf0d9c;
  this_00 = operator_new(8);
  QPlatformThemePrivate::QPlatformThemePrivate(this_00);
  *(QPlatformThemePrivate **)(this + 4) = this_00;
  return this;
}
