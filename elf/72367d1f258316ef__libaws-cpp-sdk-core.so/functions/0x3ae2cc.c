// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<smithy::components::tracing::NoopTracer,void>
// 地址：0x3ae2cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<smithy::components::tracing::Tracer>::shared_ptr<smithy::components::tracing::NoopTracer,
   void>(std::shared_ptr<smithy::components::tracing::NoopTracer> const&) */

shared_ptr<smithy::components::tracing::Tracer> * __thiscall
std::shared_ptr<smithy::components::tracing::Tracer>::
shared_ptr<smithy::components::tracing::NoopTracer,void>
          (shared_ptr<smithy::components::tracing::Tracer> *this,shared_ptr *param_1)

{
  __shared_ptr<smithy::components::tracing::Tracer,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<smithy::components::tracing::NoopTracer,void>
            ((__shared_ptr<smithy::components::tracing::Tracer,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)param_1);
  return this;
}
