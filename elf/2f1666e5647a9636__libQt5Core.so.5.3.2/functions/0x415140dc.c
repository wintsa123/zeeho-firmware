// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x7c) 的值。
// 名称：state
// 地址：0x415140dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::state() const */

undefined4 __thiscall QTimeLine::state(QTimeLine *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x7c);
}
