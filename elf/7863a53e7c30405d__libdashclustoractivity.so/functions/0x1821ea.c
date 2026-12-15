// 功能：析构 CurrentDataInfo 对象。
// 名称：~CurrentDataInfo
// 地址：0x1821ea
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::~CurrentDataInfo() */

CurrentDataInfo * __thiscall CurrentDataInfo::~CurrentDataInfo(CurrentDataInfo *this)

{
  ~CurrentDataInfo(this);
  operator_delete(this,0xb0);
  return this;
}
