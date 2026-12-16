// 功能：析构 ComList 对象。
// 名称：~ComList
// 地址：0x41ea35c8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComList::~ComList() */

ComList * __thiscall ComList::~ComList(ComList *this)

{
  ~ComList(this);
  operator_delete(this,0x20);
  return this;
}
