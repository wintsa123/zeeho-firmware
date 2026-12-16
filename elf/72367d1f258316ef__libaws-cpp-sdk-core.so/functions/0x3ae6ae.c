// 功能：分配 NoopTracerProvider，将传入的 NoopTracer unique_ptr 转发构造，返回带 Deleter 的 unique_ptr。
// 名称：MakeUnique<smithy::components::tracing::NoopTracerProvider,std::unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>>
// 地址：0x3ae6ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::NoopTracerProvider,
   Aws::Deleter<smithy::components::tracing::NoopTracerProvider> >
   Aws::MakeUnique<smithy::components::tracing::NoopTracerProvider,
   std::unique_ptr<smithy::components::tracing::NoopTracer,
   Aws::Deleter<smithy::components::tracing::NoopTracer> > >(char const*,
   std::unique_ptr<smithy::components::tracing::NoopTracer,
   Aws::Deleter<smithy::components::tracing::NoopTracer> >&&) */

Aws * __thiscall
Aws::
MakeUnique<smithy::components::tracing::NoopTracerProvider,std::unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>>
          (Aws *this,char *param_1,unique_ptr *param_2)

{
  unique_ptr *puVar1;
  NoopTracerProvider *pNVar2;

  puVar1 = std::
           forward<std::unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>>
                     ((type *)param_2);
  pNVar2 = New<smithy::components::tracing::NoopTracerProvider,std::unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>>
                     (param_1,puVar1);
  std::
  unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
  ::unique_ptr<Aws::Deleter<smithy::components::tracing::NoopTracerProvider>,void>
            ((unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
              *)this,pNVar2);
  return this;
}
