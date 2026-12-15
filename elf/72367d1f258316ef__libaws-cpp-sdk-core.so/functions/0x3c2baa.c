// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>,void>
// 地址：0x3c2baa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::TracerProvider,
   Aws::Deleter<smithy::components::tracing::TracerProvider>
   >::unique_ptr<smithy::components::tracing::NoopTracerProvider,
   Aws::Deleter<smithy::components::tracing::NoopTracerProvider>,
   void>(std::unique_ptr<smithy::components::tracing::NoopTracerProvider,
   Aws::Deleter<smithy::components::tracing::NoopTracerProvider> >&&) */

unique_ptr<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
* __thiscall
std::
unique_ptr<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
::
unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>,void>
          (unique_ptr<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
           *this,unique_ptr *param_1)

{
  TracerProvider *pTVar1;
  type *ptVar2;
  Deleter *pDVar3;

  pTVar1 = (TracerProvider *)
           unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
           ::release((unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
                      *)param_1);
  ptVar2 = (type *)unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
                   ::get_deleter((unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
                                  *)param_1);
  pDVar3 = forward<Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>(ptVar2);
  __uniq_ptr_impl<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
  ::__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
            ((__uniq_ptr_impl<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
              *)this,pTVar1,pDVar3);
  return this;
}
