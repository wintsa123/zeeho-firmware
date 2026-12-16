// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x3ae6dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::NoopTracerProvider,
   Aws::Deleter<smithy::components::tracing::NoopTracerProvider> >::~unique_ptr() */

unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
* __thiscall
std::
unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
::~unique_ptr(unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
              *this)

{
  NoopTracerProvider **ppNVar1;
  Deleter<smithy::components::tracing::NoopTracerProvider> *this_00;
  type *ptVar2;

  ppNVar1 = (NoopTracerProvider **)
            __uniq_ptr_impl<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
            ::_M_ptr((__uniq_ptr_impl<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
                      *)this);
  if (*ppNVar1 != (NoopTracerProvider *)0x0) {
    this_00 = (Deleter<smithy::components::tracing::NoopTracerProvider> *)get_deleter(this);
    ptVar2 = move<smithy::components::tracing::NoopTracerProvider*&>(ppNVar1);
    Aws::Deleter<smithy::components::tracing::NoopTracerProvider>::operator()
              (this_00,*(NoopTracerProvider **)ptVar2);
  }
  *ppNVar1 = (NoopTracerProvider *)0x0;
  return this;
}
