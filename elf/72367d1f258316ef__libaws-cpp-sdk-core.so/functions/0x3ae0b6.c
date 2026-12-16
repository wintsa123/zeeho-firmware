// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x3ae0b6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::MeterProvider,
   Aws::Deleter<smithy::components::tracing::MeterProvider> >::~unique_ptr() */

unique_ptr<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
* __thiscall
std::
unique_ptr<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
::~unique_ptr(unique_ptr<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
              *this)

{
  MeterProvider **ppMVar1;
  Deleter<smithy::components::tracing::MeterProvider> *this_00;
  type *ptVar2;

  ppMVar1 = (MeterProvider **)
            __uniq_ptr_impl<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
            ::_M_ptr((__uniq_ptr_impl<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
                      *)this);
  if (*ppMVar1 != (MeterProvider *)0x0) {
    this_00 = (Deleter<smithy::components::tracing::MeterProvider> *)get_deleter(this);
    ptVar2 = move<smithy::components::tracing::MeterProvider*&>(ppMVar1);
    Aws::Deleter<smithy::components::tracing::MeterProvider>::operator()
              (this_00,*(MeterProvider **)ptVar2);
  }
  *ppMVar1 = (MeterProvider *)0x0;
  return this;
}
