// 功能：构造 NoopTracer 对象。
// 名称：NoopTracer
// 地址：0x3b8300
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopTracer::NoopTracer() */

NoopTracer * __thiscall smithy::components::tracing::NoopTracer::NoopTracer(NoopTracer *this)

{
  Tracer::Tracer((Tracer *)this);
  *(undefined ***)this = &PTR__NoopTracer_0065fd58;
  return this;
}
