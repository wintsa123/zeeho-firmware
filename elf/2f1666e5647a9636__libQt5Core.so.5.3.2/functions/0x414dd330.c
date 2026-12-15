// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x1c) 的值。
// 名称：progressMaximum
// 地址：0x414dd330
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::progressMaximum() const */

undefined4 __thiscall QFutureInterfaceBase::progressMaximum(QFutureInterfaceBase *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x1c);
}
