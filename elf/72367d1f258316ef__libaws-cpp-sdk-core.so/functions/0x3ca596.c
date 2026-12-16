// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
// 地址：0x3ca596
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<smithy::components::tracing::TracerProvider,
   Aws::Deleter<smithy::components::tracing::TracerProvider>
   >::__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopTracerProvider>
   >(smithy::components::tracing::TracerProvider*,
   Aws::Deleter<smithy::components::tracing::NoopTracerProvider>&&) */

__uniq_ptr_impl<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
* __thiscall
std::
__uniq_ptr_impl<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
::__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
          (__uniq_ptr_impl<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
           *this,TracerProvider *param_1,Deleter *param_2)

{
  Deleter *pDVar1;
  TracerProvider *local_18;
  __uniq_ptr_impl<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
  *local_14;

  local_18 = param_1;
  local_14 = this;
  pDVar1 = forward<Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>((type *)param_2);
  tuple<smithy::components::tracing::TracerProvider*,Aws::Deleter<smithy::components::tracing::TracerProvider>>
  ::
  tuple<smithy::components::tracing::TracerProvider*&,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>,true>
            ((tuple<smithy::components::tracing::TracerProvider*,Aws::Deleter<smithy::components::tracing::TracerProvider>>
              *)this,&local_18,pDVar1);
  return local_14;
}
