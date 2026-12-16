// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x4c) 的值。
// 名称：initialState
// 地址：0x415c8df6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QState::initialState() const */

undefined4 __thiscall QState::initialState(QState *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x4c);
}
