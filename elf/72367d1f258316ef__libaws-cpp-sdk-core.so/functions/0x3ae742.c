// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x3ae742
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::NoopMeterProvider,
   Aws::Deleter<smithy::components::tracing::NoopMeterProvider> >::~unique_ptr() */

unique_ptr<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
* __thiscall
std::
unique_ptr<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
::~unique_ptr(unique_ptr<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
              *this)

{
  NoopMeterProvider **ppNVar1;
  Deleter<smithy::components::tracing::NoopMeterProvider> *this_00;
  type *ptVar2;

  ppNVar1 = (NoopMeterProvider **)
            __uniq_ptr_impl<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
            ::_M_ptr((__uniq_ptr_impl<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
                      *)this);
  if (*ppNVar1 != (NoopMeterProvider *)0x0) {
    this_00 = (Deleter<smithy::components::tracing::NoopMeterProvider> *)get_deleter(this);
    ptVar2 = move<smithy::components::tracing::NoopMeterProvider*&>(ppNVar1);
    Aws::Deleter<smithy::components::tracing::NoopMeterProvider>::operator()
              (this_00,*(NoopMeterProvider **)ptVar2);
  }
  *ppNVar1 = (NoopMeterProvider *)0x0;
  return this;
}
