// 功能：析构 PkwhDataInfo 对象。
// 名称：~PkwhDataInfo
// 地址：0x182808
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PkwhDataInfo::~PkwhDataInfo() */

PkwhDataInfo * __thiscall PkwhDataInfo::~PkwhDataInfo(PkwhDataInfo *this)

{
  ~PkwhDataInfo(this);
  operator_delete(this,0x1b8);
  return this;
}
