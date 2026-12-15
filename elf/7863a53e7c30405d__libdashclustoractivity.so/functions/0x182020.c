// 功能：析构 ZeehoSet 对象。
// 名称：~ZeehoSet
// 地址：0x182020
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ZeehoSet::~ZeehoSet() */

ZeehoSet * __thiscall ZeehoSet::~ZeehoSet(ZeehoSet *this)

{
  *(undefined ***)this = &PTR_metaObject_0212be44;
  *(undefined **)(this + 8) = &DAT_0212bf88;
  FirstBaseWidget::~FirstBaseWidget((FirstBaseWidget *)this);
  return this;
}
