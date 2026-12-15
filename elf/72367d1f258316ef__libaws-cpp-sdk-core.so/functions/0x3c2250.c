// 功能：取回 unique_ptr<NoopGaugeHandle,Aws::Deleter<NoopGaugeHandle>> 的删除器对象。
// 名称：_M_deleter
// 地址：0x3c2250
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<smithy::components::tracing::NoopGaugeHandle,
   Aws::Deleter<smithy::components::tracing::NoopGaugeHandle> >::_M_deleter() */

type * __thiscall
std::
__uniq_ptr_impl<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
::_M_deleter(__uniq_ptr_impl<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
             *this)

{
  type *ptVar1;

  ptVar1 = get<1u,smithy::components::tracing::NoopGaugeHandle*,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
                     ((tuple *)this);
  return ptVar1;
}
