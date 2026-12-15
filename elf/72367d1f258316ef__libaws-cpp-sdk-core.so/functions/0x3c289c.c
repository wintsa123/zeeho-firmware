// 功能：析构 NoopTracer 对象。
// 名称：~NoopTracer
// 地址：0x3c289c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopTracer::~NoopTracer() */

NoopTracer * __thiscall smithy::components::tracing::NoopTracer::~NoopTracer(NoopTracer *this)

{
  *(undefined ***)this = &PTR__NoopTracer_0065fd58;
  Tracer::~Tracer((Tracer *)this);
  return this;
}
