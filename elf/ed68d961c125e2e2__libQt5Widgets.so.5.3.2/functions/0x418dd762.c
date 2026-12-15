// 功能：返回表达式 *(uint *)(*(int *)(this + 4) + 0x110) & 0xf0 的值。
// 名称：frameShadow
// 地址：0x418dd762
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFrame::frameShadow() const */

uint __thiscall QFrame::frameShadow(QFrame *this)

{
  return *(uint *)(*(int *)(this + 4) + 0x110) & 0xf0;
}
