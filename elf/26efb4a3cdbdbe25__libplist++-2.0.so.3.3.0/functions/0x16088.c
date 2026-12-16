// 功能：构造 Structure 对象。
// 名称：Structure
// 地址：0x16088
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Structure::Structure(plist_type, PList::Node*) */

Structure * __thiscall PList::Structure::Structure(Structure *this)

{
  Node::Node();
  *(undefined **)this = &DAT_00028d88;
  return this;
}
