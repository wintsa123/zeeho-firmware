// 功能：析构 Animation 对象。
// 名称：~Animation
// 地址：0x41fa5bd0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Animation::~Animation() */

Animation * __thiscall spappframework::Animation::~Animation(Animation *this)

{
  ~Animation(this);
  operator_delete(this,0x10);
  return this;
}
