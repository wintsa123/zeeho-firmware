// 功能：析构 UpDownCounter 对象。
// 名称：~UpDownCounter
// 地址：0x3b7c04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::UpDownCounter::~UpDownCounter() */

UpDownCounter * __thiscall
smithy::components::tracing::UpDownCounter::~UpDownCounter(UpDownCounter *this)

{
  ~UpDownCounter(this);
  operator_delete(this);
  return this;
}
