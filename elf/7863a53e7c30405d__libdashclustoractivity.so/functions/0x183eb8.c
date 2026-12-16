// 功能：析构 VolumeSet 对象。
// 名称：~VolumeSet
// 地址：0x183eb8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* VolumeSet::~VolumeSet() */

VolumeSet * __thiscall VolumeSet::~VolumeSet(VolumeSet *this)

{
  *(undefined ***)this = &PTR_metaObject_0212d628;
  *(undefined **)(this + 8) = &DAT_0212d76c;
  FirstBaseWidget::~FirstBaseWidget((FirstBaseWidget *)this);
  return this;
}
