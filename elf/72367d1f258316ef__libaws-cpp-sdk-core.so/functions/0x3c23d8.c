// 功能：析构 NoopUpDownCounter 对象。
// 名称：~NoopUpDownCounter
// 地址：0x3c23d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopUpDownCounter::~NoopUpDownCounter() */

NoopUpDownCounter * __thiscall
smithy::components::tracing::NoopUpDownCounter::~NoopUpDownCounter(NoopUpDownCounter *this)

{
  ~NoopUpDownCounter(this);
  operator_delete(this);
  return this;
}
