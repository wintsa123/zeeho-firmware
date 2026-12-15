// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x54) 的值。
// 名称：strength
// 地址：0x41990b0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapColorizeFilter::strength() const */

undefined4 __thiscall QPixmapColorizeFilter::strength(QPixmapColorizeFilter *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x54);
}
