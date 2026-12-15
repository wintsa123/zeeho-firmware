// 功能：析构 SpSnd 对象。
// 名称：~SpSnd
// 地址：0x26784
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpSnd::~SpSnd() */

SpSnd * __thiscall SpSnd::~SpSnd(SpSnd *this)

{
  ~SpSnd(this);
  operator_delete(this,0x40);
  return this;
}
