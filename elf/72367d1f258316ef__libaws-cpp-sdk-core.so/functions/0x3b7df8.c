// 功能：构造 NoopMonotonicCounter 对象。
// 名称：NoopMonotonicCounter
// 地址：0x3b7df8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopMonotonicCounter::NoopMonotonicCounter() */

NoopMonotonicCounter * __thiscall
smithy::components::tracing::NoopMonotonicCounter::NoopMonotonicCounter(NoopMonotonicCounter *this)

{
  MonotonicCounter::MonotonicCounter((MonotonicCounter *)this);
  *(undefined ***)this = &PTR__NoopMonotonicCounter_0065fd08;
  return this;
}
