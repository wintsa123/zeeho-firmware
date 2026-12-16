// 功能：析构 NoopTracerProvider 对象。
// 名称：~NoopTracerProvider
// 地址：0x3c2a28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopTracerProvider::~NoopTracerProvider() */

NoopTracerProvider * __thiscall
smithy::components::tracing::NoopTracerProvider::~NoopTracerProvider(NoopTracerProvider *this)

{
  ~NoopTracerProvider(this);
  operator_delete(this);
  return this;
}
