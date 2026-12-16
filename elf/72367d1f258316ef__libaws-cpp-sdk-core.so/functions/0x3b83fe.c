// 功能：用 Aws 分配器分配并构造 NoopTracerProvider，把 NoopTracer 的 unique_ptr 参数转换为 shared_ptr 后转发给构造函数。
// 名称：New<smithy::components::tracing::NoopTracerProvider,std::unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>>
// 地址：0x3b83fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopTracerProvider*
   Aws::New<smithy::components::tracing::NoopTracerProvider,
   std::unique_ptr<smithy::components::tracing::NoopTracer,
   Aws::Deleter<smithy::components::tracing::NoopTracer> > >(char const*,
   std::unique_ptr<smithy::components::tracing::NoopTracer,
   Aws::Deleter<smithy::components::tracing::NoopTracer> >&&) */

NoopTracerProvider *
Aws::
New<smithy::components::tracing::NoopTracerProvider,std::unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>>
          (char *param_1,unique_ptr *param_2)

{
  unique_ptr *puVar1;
  NoopTracerProvider *pNVar2;
  shared_ptr<smithy::components::tracing::NoopTracer> asStack_20 [8];
  NoopTracerProvider *local_18;
  void *local_14;

  local_14 = (void *)Malloc(param_1,0xc);
  puVar1 = std::
           forward<std::unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>>
                     ((type *)param_2);
  std::shared_ptr<smithy::components::tracing::NoopTracer>::
  shared_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>,void>
            (asStack_20,puVar1);
  pNVar2 = operator_new(0xc,local_14);
  smithy::components::tracing::NoopTracerProvider::NoopTracerProvider(pNVar2,asStack_20);
  local_18 = pNVar2;
  std::shared_ptr<smithy::components::tracing::NoopTracer>::~shared_ptr(asStack_20);
  return local_18;
}
