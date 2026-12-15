// 功能：析构 Tracer 对象。
// 名称：~Tracer
// 地址：0x3b82e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::Tracer::~Tracer() */

Tracer * __thiscall smithy::components::tracing::Tracer::~Tracer(Tracer *this)

{
  ~Tracer(this);
  operator_delete(this);
  return this;
}
