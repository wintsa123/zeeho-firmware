// 功能：实现 strikeOutPos：处理相关业务逻辑；调用 QFontMetricsF::strikeOutPos、ascent，返回处理结果。
// 名称：strikeOutPos
// 地址：0x41b132b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetricsF::strikeOutPos() const */

float __thiscall QFontMetricsF::strikeOutPos(QFontMetricsF *this)

{
  float fVar1;

  fVar1 = (float)ascent(this);
  return fVar1 / 3.0;
}
