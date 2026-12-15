// 功能：实现 italic：处理相关业务逻辑；调用 QFontInfo::italic、QFontPrivate::engineForScript，根据条件分支处理，返回处理结果。
// 名称：italic
// 地址：0x41b0a194
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontInfo::italic() const */

byte __thiscall QFontInfo::italic(QFontInfo *this)

{
  byte bVar1;
  int iVar2;

  iVar2 = QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  bVar1 = *(byte *)(iVar2 + 0x24) & 3;
  if ((*(byte *)(iVar2 + 0x24) & 3) != 0) {
    bVar1 = 1;
  }
  return bVar1;
}
