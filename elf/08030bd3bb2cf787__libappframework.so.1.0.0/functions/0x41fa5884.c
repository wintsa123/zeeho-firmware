// 功能：析构 Notify 对象。
// 名称：~Notify
// 地址：0x41fa5884
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Notify::~Notify() */

Notify * __thiscall spappframework::Notify::~Notify(Notify *this)

{
  ~Notify(this);
  operator_delete(this,0x2c);
  return this;
}
