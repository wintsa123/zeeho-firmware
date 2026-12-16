// 功能：实现 style：处理相关业务逻辑；调用 QFontInfo::style、QFontPrivate::engineForScript，返回处理结果。
// 名称：style
// 地址：0x41b0a1ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontInfo::style() const */

byte __thiscall QFontInfo::style(QFontInfo *this)

{
  int iVar1;

  iVar1 = QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  return *(byte *)(iVar1 + 0x24) & 3;
}
