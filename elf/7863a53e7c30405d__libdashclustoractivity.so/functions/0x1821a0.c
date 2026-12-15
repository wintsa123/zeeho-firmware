// 功能：析构 LastDataInfo 对象。
// 名称：~LastDataInfo
// 地址：0x1821a0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LastDataInfo::~LastDataInfo() */

LastDataInfo * __thiscall LastDataInfo::~LastDataInfo(LastDataInfo *this)

{
  *(undefined ***)this = &PTR_metaObject_0212bfd4;
  *(undefined **)(this + 8) = &DAT_0212c124;
  CurrentDataInfo::~CurrentDataInfo((CurrentDataInfo *)this);
  return this;
}
