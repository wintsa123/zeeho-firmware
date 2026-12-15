// 功能：析构 DoubleClickDelegate 对象。
// 名称：~DoubleClickDelegate
// 地址：0x181664
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DoubleClickDelegate::~DoubleClickDelegate() */

DoubleClickDelegate * __thiscall
DoubleClickDelegate::~DoubleClickDelegate(DoubleClickDelegate *this)

{
  *(undefined ***)this = &PTR_metaObject_0212b758;
  AbstractDoubleClickDelegate<Music>::~AbstractDoubleClickDelegate
            ((AbstractDoubleClickDelegate<Music> *)this);
  return this;
}
