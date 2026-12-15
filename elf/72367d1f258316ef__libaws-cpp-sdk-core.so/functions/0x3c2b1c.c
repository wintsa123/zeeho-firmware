// 功能：析构 NoopMeterProvider 对象。
// 名称：~NoopMeterProvider
// 地址：0x3c2b1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopMeterProvider::~NoopMeterProvider() */

NoopMeterProvider * __thiscall
smithy::components::tracing::NoopMeterProvider::~NoopMeterProvider(NoopMeterProvider *this)

{
  *(undefined ***)this = &PTR__NoopMeterProvider_0065fcc0;
  MeterProvider::~MeterProvider((MeterProvider *)this);
  return this;
}
