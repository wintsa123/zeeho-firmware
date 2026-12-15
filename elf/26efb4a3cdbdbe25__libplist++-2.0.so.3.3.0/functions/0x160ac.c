// 功能：析构 Structure 对象。
// 名称：~Structure
// 地址：0x160ac
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Structure::~Structure() */

Structure * __thiscall PList::Structure::~Structure(Structure *this)

{
  *(undefined **)this = &DAT_00028d88;
  Node::~Node((Node *)this);
  return this;
}
