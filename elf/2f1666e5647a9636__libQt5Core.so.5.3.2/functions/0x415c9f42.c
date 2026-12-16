// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x48) 的值。
// 名称：senderObject
// 地址：0x415c9f42
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSignalTransition::senderObject() const */

undefined4 __thiscall QSignalTransition::senderObject(QSignalTransition *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x48);
}
