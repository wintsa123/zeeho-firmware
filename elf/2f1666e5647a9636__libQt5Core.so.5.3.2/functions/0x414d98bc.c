// 功能：析构 QPauseAnimation 对象。
// 名称：~QPauseAnimation
// 地址：0x414d98bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPauseAnimation::~QPauseAnimation() */

QPauseAnimation * __thiscall QPauseAnimation::~QPauseAnimation(QPauseAnimation *this)

{
  ~QPauseAnimation(this);
  operator_delete(this);
  return this;
}
