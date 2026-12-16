// 功能：析构 LastDataInfo 对象。
// 名称：~LastDataInfo
// 地址：0x1821d0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LastDataInfo::~LastDataInfo() */

LastDataInfo * __thiscall LastDataInfo::~LastDataInfo(LastDataInfo *this)

{
  ~LastDataInfo(this);
  operator_delete(this,0xb0);
  return this;
}
