// 功能：实现 defaultFont：处理相关业务逻辑；调用 QPlatformFontDatabase::defaultFont、QString::fromLatin1_helper、QFont::QFont、FUN_41ad6ade，使用字符串 "Helvetica"，返回处理结果。
// 名称：defaultFont
// 地址：0x41b54d44
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformFontDatabase::defaultFont() const */

QPlatformFontDatabase * __thiscall QPlatformFontDatabase::defaultFont(QPlatformFontDatabase *this)

{
  undefined4 local_14 [2];

  local_14[0] = QString::fromLatin1_helper("Helvetica",9);
  QFont::QFont((QFont *)this,(QString *)local_14,-1,-1,false);
  FUN_41ad6ade((QString *)local_14);
  return this;
}
