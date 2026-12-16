// 功能：析构 QParallelAnimationGroup 对象。
// 名称：~QParallelAnimationGroup
// 地址：0x414d903c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QParallelAnimationGroup::~QParallelAnimationGroup() */

QParallelAnimationGroup * __thiscall
QParallelAnimationGroup::~QParallelAnimationGroup(QParallelAnimationGroup *this)

{
  *(undefined ***)this = &PTR_metaObject_41786920;
  QAnimationGroup::~QAnimationGroup((QAnimationGroup *)this);
  return this;
}
