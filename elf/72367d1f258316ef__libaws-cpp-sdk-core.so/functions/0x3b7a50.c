// 功能：构造 NoopGaugeHandle 对象。
// 名称：NoopGaugeHandle
// 地址：0x3b7a50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopGaugeHandle::NoopGaugeHandle() */

NoopGaugeHandle * __thiscall
smithy::components::tracing::NoopGaugeHandle::NoopGaugeHandle(NoopGaugeHandle *this)

{
  GaugeHandle::GaugeHandle((GaugeHandle *)this);
  *(undefined ***)this = &PTR__NoopGaugeHandle_0065fd30;
  return this;
}
