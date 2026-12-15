// 功能：析构 QVariantAnimation 对象。
// 名称：~QVariantAnimation
// 地址：0x414d5810
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariantAnimation::~QVariantAnimation() */

QVariantAnimation * __thiscall QVariantAnimation::~QVariantAnimation(QVariantAnimation *this)

{
  ~QVariantAnimation(this);
  operator_delete(this);
  return this;
}
