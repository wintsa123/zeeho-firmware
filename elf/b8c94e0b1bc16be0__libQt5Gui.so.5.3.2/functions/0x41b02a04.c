// 功能：QIconLoader：设置 ThemeName。
// 名称：setThemeName
// 地址：0x41b02a04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIconLoader::setThemeName(QString const&) */

void __thiscall QIconLoader::setThemeName(QIconLoader *this,QString *param_1)

{
  QString::operator=((QString *)(this + 0x10),param_1);
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}
