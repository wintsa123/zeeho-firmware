// 功能：通过过程链接表转发对 PList::Node::Node 的调用。
// 名称：Node
// 地址：0x15b2c
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void __thiscall PList::Node::Node(Node *this,void *param_1,Node *param_2)

{
  Node(this,param_1,param_2);
  return;
}
