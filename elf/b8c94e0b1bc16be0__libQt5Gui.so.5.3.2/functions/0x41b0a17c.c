// 功能：实现 pixelSize：检查条件或比较数据并返回判断结果；调用 QFontInfo::pixelSize、QFontPrivate::engineForScript，返回处理结果。
// 名称：pixelSize
// 地址：0x41b0a17c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontInfo::pixelSize() const */

int __thiscall QFontInfo::pixelSize(QFontInfo *this)

{
  int iVar1;

  iVar1 = QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  return (int)*(float *)(iVar1 + 0x1c);
}
