// 功能：实现 strikeOutPos：处理相关业务逻辑；调用 QFontMetrics::strikeOutPos、ascent，根据条件分支处理，返回处理结果。
// 名称：strikeOutPos
// 地址：0x41b12bf6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetrics::strikeOutPos() const */

int __thiscall QFontMetrics::strikeOutPos(QFontMetrics *this)

{
  int iVar1;

  iVar1 = ascent(this);
  iVar1 = iVar1 / 3;
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  return iVar1;
}
