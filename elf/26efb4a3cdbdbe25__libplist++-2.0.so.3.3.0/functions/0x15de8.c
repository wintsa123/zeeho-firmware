// 功能：构造 Node 对象。
// 名称：Node
// 地址：0x15de8
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Node::Node(PList::Node*) */

void __thiscall PList::Node::Node(Node *this,Node *param_1)

{
  *(Node **)(this + 8) = param_1;
  *(undefined **)this = &DAT_00028d68;
  return;
}
