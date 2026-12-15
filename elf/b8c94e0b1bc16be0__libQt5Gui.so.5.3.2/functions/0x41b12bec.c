// 功能：实现 overlinePos：处理相关业务逻辑；调用 QFontMetrics::overlinePos、ascent，返回处理结果。
// 名称：overlinePos
// 地址：0x41b12bec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetrics::overlinePos() const */

int __thiscall QFontMetrics::overlinePos(QFontMetrics *this)

{
  int iVar1;

  iVar1 = ascent(this);
  return iVar1 + 1;
}
