// 功能：构造 Key 对象。
// 名称：Key
// 地址：0x17d3c
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Key::Key(void*, PList::Node*) */

Key * __thiscall PList::Key::Key(Key *this,void *param_1,Node *param_2)

{
  Node::Node((Node *)this,param_1,param_2);
  *(undefined ***)this = &PTR__Key_00028e74;
  return this;
}
