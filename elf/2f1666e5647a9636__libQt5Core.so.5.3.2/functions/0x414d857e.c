// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 100) 的值。
// 名称：currentAnimation
// 地址：0x414d857e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSequentialAnimationGroup::currentAnimation() const */

undefined4 __thiscall QSequentialAnimationGroup::currentAnimation(QSequentialAnimationGroup *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 100);
}
