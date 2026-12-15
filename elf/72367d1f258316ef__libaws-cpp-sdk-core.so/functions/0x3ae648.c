// 功能：分配 NoopTracer 并封装为带 Aws::Deleter 的自定义 unique_ptr 返回。
// 名称：MakeUnique<smithy::components::tracing::NoopTracer>
// 地址：0x3ae648
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::NoopTracer,
   Aws::Deleter<smithy::components::tracing::NoopTracer> >
   Aws::MakeUnique<smithy::components::tracing::NoopTracer>(char const*) */

Aws * __thiscall Aws::MakeUnique<smithy::components::tracing::NoopTracer>(Aws *this,char *param_1)

{
  NoopTracer *pNVar1;

  pNVar1 = New<smithy::components::tracing::NoopTracer>(param_1);
  std::
  unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
  ::unique_ptr<Aws::Deleter<smithy::components::tracing::NoopTracer>,void>
            ((unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
              *)this,pNVar1);
  return this;
}
