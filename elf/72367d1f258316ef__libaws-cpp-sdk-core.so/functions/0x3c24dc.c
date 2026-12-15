// 功能：析构 NoopMonotonicCounter 对象。
// 名称：~NoopMonotonicCounter
// 地址：0x3c24dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopMonotonicCounter::~NoopMonotonicCounter() */

NoopMonotonicCounter * __thiscall
smithy::components::tracing::NoopMonotonicCounter::~NoopMonotonicCounter(NoopMonotonicCounter *this)

{
  *(undefined ***)this = &PTR__NoopMonotonicCounter_0065fd08;
  MonotonicCounter::~MonotonicCounter((MonotonicCounter *)this);
  return this;
}
