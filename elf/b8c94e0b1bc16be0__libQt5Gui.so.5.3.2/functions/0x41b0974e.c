// 功能：返回表达式 (*(byte *)(*(int *)this + 0x38) & 0x1f) >> 4 的值。
// 名称：kerning
// 地址：0x41b0974e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::kerning() const */

uint __thiscall QFont::kerning(QFont *this)

{
  return (*(byte *)(*(int *)this + 0x38) & 0x1f) >> 4;
}
