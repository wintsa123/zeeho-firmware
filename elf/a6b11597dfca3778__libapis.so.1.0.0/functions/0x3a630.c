// 功能：析构 DisplayControlPrivate 对象。
// 名称：~DisplayControlPrivate
// 地址：0x3a630
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControlPrivate::~DisplayControlPrivate() */

DisplayControlPrivate * __thiscall
DisplayControlPrivate::~DisplayControlPrivate(DisplayControlPrivate *this)

{
  dispctrl::SPDispControl::ReleaseInstance(*(SPDispControl **)(this + 8));
  return this;
}
