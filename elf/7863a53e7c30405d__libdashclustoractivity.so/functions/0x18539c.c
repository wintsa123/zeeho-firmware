// 功能：析构 CircleProgress 对象。
// 名称：~CircleProgress
// 地址：0x18539c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CircleProgress::~CircleProgress() */

CircleProgress * __thiscall CircleProgress::~CircleProgress(CircleProgress *this)

{
  *(undefined ***)this = &PTR_metaObject_0212ea64;
  *(undefined **)(this + 8) = &DAT_0212eb34;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
