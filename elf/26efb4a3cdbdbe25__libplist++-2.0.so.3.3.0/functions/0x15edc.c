// 功能：析构 Node 对象。
// 名称：~Node
// 地址：0x15edc
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Node::~Node() */

Node * __thiscall PList::Node::~Node(Node *this)

{
  *(undefined **)this = &DAT_00028d68;
  if (*(int *)(this + 8) == 0) {
    plist_free(*(undefined4 *)(this + 4));
    return this;
  }
  return this;
}
