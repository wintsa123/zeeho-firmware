// 功能：析构 QVariantAnimation 对象。
// 名称：~QVariantAnimation
// 地址：0x414d57f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariantAnimation::~QVariantAnimation() */

QVariantAnimation * __thiscall QVariantAnimation::~QVariantAnimation(QVariantAnimation *this)

{
  *(undefined ***)this = &PTR_metaObject_41786730;
  QAbstractAnimation::~QAbstractAnimation((QAbstractAnimation *)this);
  return this;
}
