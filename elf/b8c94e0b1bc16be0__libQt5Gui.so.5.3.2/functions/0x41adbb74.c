// 功能：析构 QPlatformTheme 对象。
// 名称：~QPlatformTheme
// 地址：0x41adbb74
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformTheme::~QPlatformTheme() */

QPlatformTheme * __thiscall QPlatformTheme::~QPlatformTheme(QPlatformTheme *this)

{
  *(undefined ***)this = &PTR__QPlatformTheme_41bf0d9c;
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  return this;
}
