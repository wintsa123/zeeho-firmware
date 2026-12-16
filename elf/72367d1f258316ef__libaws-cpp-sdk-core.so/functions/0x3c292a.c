// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>,void>
// 地址：0x3c292a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<smithy::components::tracing::NoopTracer>::shared_ptr<smithy::components::tracing::NoopTracer,
   Aws::Deleter<smithy::components::tracing::NoopTracer>,
   void>(std::unique_ptr<smithy::components::tracing::NoopTracer,
   Aws::Deleter<smithy::components::tracing::NoopTracer> >&&) */

shared_ptr<smithy::components::tracing::NoopTracer> * __thiscall
std::shared_ptr<smithy::components::tracing::NoopTracer>::
shared_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>,void>
          (shared_ptr<smithy::components::tracing::NoopTracer> *this,unique_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>&>
                     (param_1);
  __shared_ptr<smithy::components::tracing::NoopTracer,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>,void>
            ((__shared_ptr<smithy::components::tracing::NoopTracer,(__gnu_cxx::_Lock_policy)2> *)
             this,(unique_ptr *)ptVar1);
  return this;
}
