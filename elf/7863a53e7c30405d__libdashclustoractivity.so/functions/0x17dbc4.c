// 功能：析构 PassNumberSeclect 对象。
// 名称：~PassNumberSeclect
// 地址：0x17dbc4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PassNumberSeclect::~PassNumberSeclect() */

PassNumberSeclect * __thiscall PassNumberSeclect::~PassNumberSeclect(PassNumberSeclect *this)

{
  ~PassNumberSeclect(this);
  operator_delete(this,0x58);
  return this;
}
