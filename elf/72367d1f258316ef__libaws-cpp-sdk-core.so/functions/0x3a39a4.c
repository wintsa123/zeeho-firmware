// 功能：析构 TelemetryProvider 对象。
// 名称：~TelemetryProvider
// 地址：0x3a39a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::TelemetryProvider::~TelemetryProvider() */

TelemetryProvider * __thiscall
smithy::components::tracing::TelemetryProvider::~TelemetryProvider(TelemetryProvider *this)

{
  ~TelemetryProvider(this);
  operator_delete(this);
  return this;
}
