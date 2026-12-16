// 功能：析构 MonotonicCounter 对象。
// 名称：~MonotonicCounter
// 地址：0x3b7dd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::MonotonicCounter::~MonotonicCounter() */

MonotonicCounter * __thiscall
smithy::components::tracing::MonotonicCounter::~MonotonicCounter(MonotonicCounter *this)

{
  ~MonotonicCounter(this);
  operator_delete(this);
  return this;
}
