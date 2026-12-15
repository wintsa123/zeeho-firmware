// 功能：析构 AnimationPrivate 对象。
// 名称：~AnimationPrivate
// 地址：0x41fa5c1c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::AnimationPrivate::~AnimationPrivate() */

AnimationPrivate * __thiscall
spappframework::AnimationPrivate::~AnimationPrivate(AnimationPrivate *this)

{
  ~AnimationPrivate(this);
  operator_delete(this,0x2c);
  return this;
}
