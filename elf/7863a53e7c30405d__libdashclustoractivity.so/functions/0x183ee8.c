// 功能：析构 VolumeSet 对象。
// 名称：~VolumeSet
// 地址：0x183ee8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* VolumeSet::~VolumeSet() */

VolumeSet * __thiscall VolumeSet::~VolumeSet(VolumeSet *this)

{
  ~VolumeSet(this);
  operator_delete(this,0xac);
  return this;
}
