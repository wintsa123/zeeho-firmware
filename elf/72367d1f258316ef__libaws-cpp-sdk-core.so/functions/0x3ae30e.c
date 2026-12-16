// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x3ae30e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::NoopGaugeHandle,
   Aws::Deleter<smithy::components::tracing::NoopGaugeHandle> >::~unique_ptr() */

unique_ptr<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
* __thiscall
std::
unique_ptr<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
::~unique_ptr(unique_ptr<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
              *this)

{
  NoopGaugeHandle **ppNVar1;
  Deleter<smithy::components::tracing::NoopGaugeHandle> *this_00;
  type *ptVar2;

  ppNVar1 = (NoopGaugeHandle **)
            __uniq_ptr_impl<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
            ::_M_ptr((__uniq_ptr_impl<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
                      *)this);
  if (*ppNVar1 != (NoopGaugeHandle *)0x0) {
    this_00 = (Deleter<smithy::components::tracing::NoopGaugeHandle> *)get_deleter(this);
    ptVar2 = move<smithy::components::tracing::NoopGaugeHandle*&>(ppNVar1);
    Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>::operator()
              (this_00,*(NoopGaugeHandle **)ptVar2);
  }
  *ppNVar1 = (NoopGaugeHandle *)0x0;
  return this;
}
