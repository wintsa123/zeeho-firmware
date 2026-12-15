// 功能：析构 NoopUpDownCounter 对象。
// 名称：~NoopUpDownCounter
// 地址：0x3c23a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopUpDownCounter::~NoopUpDownCounter() */

NoopUpDownCounter * __thiscall
smithy::components::tracing::NoopUpDownCounter::~NoopUpDownCounter(NoopUpDownCounter *this)

{
  *(undefined ***)this = &PTR__NoopUpDownCounter_0065fd1c;
  UpDownCounter::~UpDownCounter((UpDownCounter *)this);
  return this;
}
