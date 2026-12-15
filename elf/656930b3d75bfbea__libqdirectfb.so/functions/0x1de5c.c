// 功能：读取并返回 this 偏移 0x500 处的字段。
// 名称：lineThickness
// 地址：0x1de5c
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::lineThickness() const */

undefined4 __thiscall QFontEngineFT::lineThickness(QFontEngineFT *this)

{
  return *(undefined4 *)(this + 0x500);
}
