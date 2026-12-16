// 功能：析构 TelemetryProvider 对象。
// 名称：~TelemetryProvider
// 地址：0x3a394c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::TelemetryProvider::~TelemetryProvider() */

TelemetryProvider * __thiscall
smithy::components::tracing::TelemetryProvider::~TelemetryProvider(TelemetryProvider *this)

{
  *(undefined ***)this = &PTR__TelemetryProvider_0065fd8c;
  RunShutDown(this);
  std::function<void()>::~function((function<void()> *)(this + 0x24));
  std::function<void()>::~function((function<void()> *)(this + 0x14));
  std::
  unique_ptr<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
  ::~unique_ptr((unique_ptr<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
                 *)(this + 0x10));
  std::
  unique_ptr<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
  ::~unique_ptr((unique_ptr<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
                 *)(this + 0xc));
  return this;
}
