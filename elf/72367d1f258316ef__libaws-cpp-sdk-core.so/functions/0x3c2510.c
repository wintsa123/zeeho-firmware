// 功能：析构 NoopMonotonicCounter 对象。
// 名称：~NoopMonotonicCounter
// 地址：0x3c2510
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopMonotonicCounter::~NoopMonotonicCounter() */

NoopMonotonicCounter * __thiscall
smithy::components::tracing::NoopMonotonicCounter::~NoopMonotonicCounter(NoopMonotonicCounter *this)

{
  ~NoopMonotonicCounter(this);
  operator_delete(this);
  return this;
}
