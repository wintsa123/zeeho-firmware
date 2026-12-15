// 功能：读取并返回 this 偏移 8 处的字段。
// 名称：GetParent
// 地址：0x15f2c
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Node::GetParent() const */

undefined4 __thiscall PList::Node::GetParent(Node *this)

{
  return *(undefined4 *)(this + 8);
}
