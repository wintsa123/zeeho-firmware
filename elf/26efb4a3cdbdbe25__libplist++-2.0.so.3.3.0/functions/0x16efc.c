// 功能：析构 Dictionary 对象。
// 名称：~Dictionary
// 地址：0x16efc
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Dictionary::~Dictionary() */

Dictionary * __thiscall PList::Dictionary::~Dictionary(Dictionary *this)

{
  ~Dictionary(this);
  operator_delete(this,0x24);
  return this;
}
