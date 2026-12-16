// 功能：析构 SpTableList 对象。
// 名称：~SpTableList
// 地址：0x41fe8bec
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpTableList::~SpTableList() */

SpTableList * __thiscall SpTableList::~SpTableList(SpTableList *this)

{
  ~SpTableList(this);
  operator_delete(this,0x54);
  return this;
}
