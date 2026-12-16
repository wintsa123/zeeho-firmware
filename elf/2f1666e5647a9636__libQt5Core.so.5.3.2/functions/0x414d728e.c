// 功能：析构 QPropertyAnimation 对象。
// 名称：~QPropertyAnimation
// 地址：0x414d728e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPropertyAnimation::~QPropertyAnimation() */

QPropertyAnimation * __thiscall QPropertyAnimation::~QPropertyAnimation(QPropertyAnimation *this)

{
  *(undefined ***)this = &PTR_metaObject_417867b0;
  QAbstractAnimation::stop((QAbstractAnimation *)this);
  QVariantAnimation::~QVariantAnimation((QVariantAnimation *)this);
  return this;
}
